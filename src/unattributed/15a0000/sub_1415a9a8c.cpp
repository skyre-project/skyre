// name: wcsncpy_s  // src: EXE (import thunk: jumps to wcsncpy_s of api-ms-win-crt-string-l1-1-0.dll through the import table)
// sub_1415a9a8c: CRT import thunk for wcsncpy_s
#include <stddef.h>

extern "C" __declspec(dllimport) int wcsncpy_s(wchar_t* Destination, size_t SizeInWords, const wchar_t* Source, size_t MaxCount);

extern "C" int sub_1415a9a8c(wchar_t* Destination, size_t SizeInWords, const wchar_t* Source, size_t MaxCount) {
    return wcsncpy_s(Destination, SizeInWords, Source, MaxCount);
}
