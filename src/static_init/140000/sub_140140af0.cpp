// name: ReleaseVectorBuffer  // src: GUESS (confidence: medium) (frees buffer via sub_1415a743c, handles over-aligned header pointer, zeroes begin/end/cap)
// sub_140140af0: vector<T*> destructor (free buffer via sub_1415a743c, zero begin/end/cap)
#include <stdint.h>

extern "C" void operator_delete_sized();  // 1415a743c
extern "C" __declspec(noreturn) void _invalid_parameter_noinfo_noreturn();

extern "C" __int64 sub_140140af0(void** a1) {
    char* v2 = (char*)a1[0];
    __int64 result;
    if (v2) {
        if ((((uintptr_t)a1[2] - (uintptr_t)v2) & ~(uintptr_t)7) >= 0x1000) {
            uintptr_t d = (uintptr_t)v2 - *(uintptr_t*)(v2 - 8) - 8;
            if (d > 0x1F)
                _invalid_parameter_noinfo_noreturn();
            v2 = *(char**)(v2 - 8);
        }
        ((void (*)(void*))operator_delete_sized)(v2);
        result = 0;
        a1[0] = 0;
        a1[1] = 0;
        a1[2] = 0;
    }
    return result;
}
