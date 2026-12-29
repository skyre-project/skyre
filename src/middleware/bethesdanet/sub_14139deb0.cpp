// name: FixedString::FixedString_Format_14139deb0  // src: GUESS (confidence: medium) (passes a format and its arguments on to FixedString::Format and returns the string)
// sub_14139deb0: variadic forwarder; builds va_list from the stack home slots and calls sub_14139dee0(a1, a2, va), returns a1.
extern "C" void FixedString_Format_9dee0(void* self, const char* format, char* va);  // 14139dee0

extern "C" void* sub_14139deb0(void* self, const char* format /* src: GUESS (medium) */, ...) {
    char* va = (char*)&format + 8;
    FixedString_Format_9dee0(self, format, va);
    return self;
}
