// name: FixedStringW::FixedStringW_Utf8_1412fa070  // src: GUESS (confidence: medium) (converts a UTF-8 text, its length taken with strlen, to UTF-16, stores it and returns the string)
// sub_1412fa070: n = sub_14128eb90(a2); sub_1412fd9f0(a1, a2, n + 1); return a1;
extern "C" unsigned long long bnet_StringLength(void* p);  // 14128eb90
extern "C" void FixedString_Assign_fd9f0(void* dst, void* src, unsigned long long n);  // 1412fd9f0

extern "C" void* sub_1412fa070(void* self, void* object /* src: GUESS (low) */) {
    unsigned long long n = bnet_StringLength(object);
    FixedString_Assign_fd9f0(self, object, n + 1);
    return self;
}
