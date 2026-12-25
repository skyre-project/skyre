// name: Vector_Tidy  // src: GUESS (confidence: medium) (frees buffer at +0x28, validates the 0x1000 large-allocation header, zeroes begin/end/capacity point)
// sub_140139790: ~pair<> frees buffer at +0x28 (validated header if large), zeroes +0x28/+0x30/+0x38
extern "C" void operator_delete_sized();  // 1415a743c
extern "C" __declspec(dllimport) __declspec(noreturn) void __cdecl _invalid_parameter_noinfo_noreturn(void);

extern "C" long long sub_140139790(unsigned long long* a1) {
    unsigned long long* self = a1;
    unsigned long long v2 = self[5];
    long long result;
    if (v2) {
        if (((self[7] - v2) & 0xFFFFFFFFFFFFFFF8ULL) >= 0x1000) {
            unsigned long long hdr = *(unsigned long long*)(v2 - 8);
            if (v2 - hdr - 8 > 0x1F)
                _invalid_parameter_noinfo_noreturn();
            v2 = hdr;
        }
        ((void (*)(unsigned long long))operator_delete_sized)(v2);
        result = 0;
        self[5] = 0;
        self[6] = 0;
        self[7] = 0;
    }
    return result;
}
