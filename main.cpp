#include <cstddef>

/*
Недостатки явного интерфейса:
1. Пользователь обязан выделять память под результат
2. Нет информации о размере результата, пользователь должен сам вычислять
3. Неизвестно, хватает ли места в массиве c для записи результата
*/

template<class T>
T * merge(const T * const * a, size_t sa, const size_t * sai, T * c)
{
  size_t * pos = new size_t[sa];
  T * out = c;

  try
  {
    for (size_t i = 0; (i < sa); ++i)
    {
      pos[i] = 0;
    }

    while (true)
    {
      size_t min_i = sa;

      for (size_t i = 0; (i < sa); ++i)
      {
        if ((pos[i] >= sai[i]))
        {
          continue;
        }

        if ((min_i == sa) || (a[i][pos[i]] < a[min_i][pos[min_i]]))  // оператор сравнения <
        {
          min_i = i;
        }
      }

      if ((min_i == sa))
      {
        break;
      }

      *out = a[min_i][pos[min_i]];  // оператор копирующего присваивания

      ++out;
      ++pos[min_i];
    }
  }
  catch (...)
  {
    delete[] pos;
    throw;
  }

  delete[] pos;
  return out;
}

int main()
{}
