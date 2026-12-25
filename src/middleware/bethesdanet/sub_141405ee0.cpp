// name: std::vector<0xA0>::reserve  // src: GUESS (confidence: high) (capacity check for a 160-byte-element vector; grows via std::vector<>::_Reallocate or aborts if oversized)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_141405ee0: capacity check for a 160-byte-element vector; grows via sub_141402ee0 or aborts if oversized.
extern "C" __declspec(noreturn) void std_vector_Xlen_741a0(void);
extern "C" void* std_vector_0xA0_Reallocate(void* self, unsigned long long n);  // 141402ee0

extern "C" unsigned long long* sub_141405ee0(long long* object /* src: GUESS (low) */, unsigned long long a2) {
    long long capacityBytes = object[2] - object[0];
    long long q = capacityBytes / 0xA0;
    unsigned long long result = (unsigned long long)q >> 63;
    if (a2 > (unsigned long long)q) {
        if (a2 > 0x199999999999999ULL)
            std_vector_Xlen_741a0();
        return (unsigned long long*)std_vector_0xA0_Reallocate(object, a2);
    }
    return (unsigned long long*)result;
}
