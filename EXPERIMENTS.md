# Эксперименты сборки

MSVC: точные сообщения с номерами строк; абсолютный путь к временной папке удалён. Сломанные программы не запускаются. Исправленные версии собраны и проверены отдельно.

## header_semicolon.cpp

```text
header_semicolon.cpp
header_semicolon.cpp(3): error C2447: '{': missing function header (old-style formal list?)
```

## missing_return.cpp

```text
missing_return.cpp
missing_return.cpp(1): warning C4100: 'c': unreferenced parameter
missing_return.cpp(1): warning C4100: 'b': unreferenced parameter
missing_return.cpp(1): warning C4100: 'a': unreferenced parameter
missing_return.cpp(1) : error C4716: 'total': must return a value
```

## integer_average.cpp

```text
integer_average.cpp
```

Реальный вывод при делителе 3: `101`. Правильные два теста с 3.0 приведены в TEST_RESULTS.md.