// name: Vector_Tidy  // src: GUESS (confidence: medium) (frees buffer at +0x28, validates the 0x1000 large-allocation header, zeroes begin/end/capacity point)
// sub_140139790: ~pair<> frees buffer at +0x28 (validated header if large), zeroes +0x28/+0x30/+0x38
extern "C" void operator_delete_sized();  // 1415a743c
extern "C" __declspec(dllimport) __declspec(noreturn) void __cdecl _invalid_parameter_noinfo_noreturn(void);

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_140139790(unsigned long long* vecFields /* src: GUESS (medium) */) {
    unsigned long long* self = vecFields;
    unsigned long long buffer = self[5];
    long long result;
    if (buffer) {
        if (((self[7] - buffer) & 0xFFFFFFFFFFFFFFF8ULL) >= 0x1000) {
            unsigned long long hdr = *(unsigned long long*)(buffer - 8);
            if (buffer - hdr - 8 > 0x1F)
                _invalid_parameter_noinfo_noreturn();
            buffer = hdr;
        }
        ((void (*)(unsigned long long))operator_delete_sized)(buffer);
        result = 0;
        self[5] = 0;
        self[6] = 0;
        self[7] = 0;
    }
    return result;
}
