// name: FixedString::FixedString_Format_14147c280  // src: GUESS (confidence: medium) (passes a format and its arguments on to FixedString::Format and returns the string)
// Variadic forwarder: calls sub_14147c2b0(a1, a2, va_cursor) and returns a1.
extern "C" void bnet_FixedString_wchar_t_16_FormatV(void*, void*, void*);  // 14147c2b0
extern "C" void* sub_14147c280(void* self, void* format /* src: GUESS (medium) */, ...) {
    char* va = (char*)&format + sizeof(void*);
    bnet_FixedString_wchar_t_16_FormatV(self, format, va);
    return self;
}
