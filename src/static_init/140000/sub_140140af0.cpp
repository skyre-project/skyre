// name: ReleaseVectorBuffer  // src: GUESS (confidence: medium) (frees buffer via sub_1415a743c, handles over-aligned header pointer, zeroes begin/end/cap)
// sub_140140af0: vector<T*> destructor (free buffer via sub_1415a743c, zero begin/end/cap)
#include <stdint.h>

extern "C" void operator_delete_sized();  // 1415a743c
extern "C" __declspec(noreturn) void _invalid_parameter_noinfo_noreturn();

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" __int64 sub_140140af0(void** vecFields /* src: GUESS (medium) */) {
    char* bufferBase = (char*)vecFields[0];
    __int64 result;
    if (bufferBase) {
        if ((((uintptr_t)vecFields[2] - (uintptr_t)bufferBase) & ~(uintptr_t)7) >= 0x1000) {
            uintptr_t d = (uintptr_t)bufferBase - *(uintptr_t*)(bufferBase - 8) - 8;
            if (d > 0x1F)
                _invalid_parameter_noinfo_noreturn();
            bufferBase = *(char**)(bufferBase - 8);
        }
        ((void (*)(void*))operator_delete_sized)(bufferBase);
        result = 0;
        vecFields[0] = 0;
        vecFields[1] = 0;
        vecFields[2] = 0;
    }
    return result;
}
