// name: FixedString::FixedString_Format_14139c0a0  // src: GUESS (confidence: medium) (passes a format and its arguments on to FixedString::Format and returns the string)
// sub_14139c0a0: variadic (a1, fmt, ...) forwarder; passes va_list pointer to sub_14139cc00 and returns a1.
extern "C" void FixedString_Format_9cc00(long long a1, const char* a2, void* va);  // 14139cc00

extern "C" long long sub_14139c0a0(long long a1, const char* a2, ...) {
    void* va = (char*)&a2 + sizeof(void*);
    FixedString_Format_9cc00(a1, a2, va);
    return a1;
}
