// name: swscanf_1413da890  // src: GUESS (confidence: high) (varargs wrapper over __stdio_common_vswscanf (wide scanf with locale=NULL, count=-1))
// sub_1413da890: varargs wrapper over __stdio_common_vswscanf (wide scanf with locale=NULL, count=-1)
extern "C" void* crt_local_stdio_scanf_options();  // 1402d6b10
extern "C" __declspec(dllimport) int __stdio_common_vswscanf(unsigned long long, wchar_t*, size_t, wchar_t*, void*, char*);

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" int sub_1413da890(wchar_t* Buffer, wchar_t* Format, ...) {
    char* va = (char*)&Format + sizeof(Format);
    unsigned long long* scanOptions = (unsigned long long*)crt_local_stdio_scanf_options();
    return __stdio_common_vswscanf(*scanOptions | 1ULL, Buffer, -1, Format, nullptr, va);
}
