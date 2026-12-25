// name: FixedStringW::FixedStringW_Utf8_14141d8b0  // src: GUESS (confidence: medium) (converts a UTF-8 text, its length taken with strlen, to UTF-16, stores it and returns the string)
// sub_14141d8b0: n = sub_14128eb90(a2); sub_14141ffa0(a1, a2, n + 1); return a1;
extern "C" unsigned long long bnet_StringLength(void* p);  // 14128eb90
extern "C" void FixedStringW_AssignFromChar(void* dst, void* src, unsigned long long n);  // 14141ffa0

extern "C" void* sub_14141d8b0(void* self, void* object /* src: GUESS (low) */) {
    unsigned long long n = bnet_StringLength(object);
    FixedStringW_AssignFromChar(self, object, n + 1);
    return self;
}
