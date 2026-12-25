// name: FixedString::FixedString_Format_14128d960  // src: GUESS (confidence: medium) (passes a format and its arguments on to FixedString::Format and returns the string)
extern "C" void FixedString_AppendFormat(void* a1, const char* a2, void* va);  // 14128dce0

extern "C" void* sub_14128d960(void* self, const char* a2, ...) {
    char* va = (char*)&a2 + sizeof(a2);
    FixedString_AppendFormat(self, a2, va);
    return self;
}
