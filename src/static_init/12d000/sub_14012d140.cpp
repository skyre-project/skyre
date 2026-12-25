// name: std::_Copy_memmove  // src: GUESS (confidence: medium) (memmove of [first,last to dest, returns dest+count, the MSVC STL trivial-copy pattern)
// sub_14012d140: memmove [first,last) to dest; returns dest + (last - first)
extern "C" void* crt_memmove(void*, const void*, unsigned long long);  // 1415a97f2

extern "C" char* sub_14012d140(char* first, char* last, char* dest) {
    long long n = last - first;
    crt_memmove(dest, first, (unsigned long long)n);
    return dest + n;
}
