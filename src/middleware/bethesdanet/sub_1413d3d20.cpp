// name: FixedStringW::FixedStringW_Utf8_1413d3d20  // src: GUESS (confidence: medium) (converts a UTF-8 text, its length taken with strlen, to UTF-16, stores it and returns the string)
// sub_1413d3d20: computes n = sub_14128eb90(a2), calls sub_1413d6de0(a1, a2, n + 1), returns a1.
extern "C" unsigned long long bnet_StringLength(void* a);  // 14128eb90
extern "C" void FixedStringW_Assign_Utf8_d6de0(void* a1, void* text, unsigned long long n);  // 1413d6de0

extern "C" void* sub_1413d3d20(void* self, void* object /* src: GUESS (low) */) {
    unsigned long long n = bnet_StringLength(object);
    FixedStringW_Assign_Utf8_d6de0(self, object, n + 1);
    return self;
}
