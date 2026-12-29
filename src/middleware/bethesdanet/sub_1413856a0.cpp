// name: FixedStringW::FixedStringW_Utf8_1413856a0  // src: GUESS (confidence: medium) (converts a UTF-8 text, its length taken with strlen, to UTF-16, stores it and returns the string)
// sub_1413856a0: computes size(a2)+1, calls sub_1413859b0(a1,a2,n), returns a1
extern "C" unsigned long long bnet_StringLength(void* p);  // 14128eb90
extern "C" void FixedStringW_Assign_859b0(void* self, void* str, unsigned long long n);  // 1413859b0

extern "C" void* sub_1413856a0(void* self, void* object /* src: GUESS (low) */) {
    unsigned long long n = bnet_StringLength(object);
    FixedStringW_Assign_859b0(self, object, n + 1);
    return self;
}
