// name: Array_ChangeBuffer  // src: GUESS (confidence: low) (frees old block via aligned-header check, then sets first/last/end from new buffer and capacity)
// FID_conflict:_Change_array (4-byte element vector: free old block, reset first/last/end)
#include <stdint.h>
#include <windows.h>

extern "C" void operator_delete_sized();  // 1415a743c
extern "C" __declspec(dllimport) __declspec(noreturn) void __cdecl _invalid_parameter_noinfo_noreturn(void);

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" unsigned int* sub_1401365a0(char** vecFields /* src: GUESS (medium) */, unsigned int* newBuffer /* src: GUESS (medium) */, long long newSize /* src: GUESS (medium) */, long long newCapacity /* src: GUESS (medium) */) {
    char* oldBuffer = *vecFields;
    if (oldBuffer) {
        if (((uintptr_t)(vecFields[2] - oldBuffer) & ~(uintptr_t)3) >= 0x1000) {
            uintptr_t d = (uintptr_t)oldBuffer - *(uintptr_t*)(oldBuffer - 8) - 8;
            if (d > 0x1F)
                _invalid_parameter_noinfo_noreturn();
            oldBuffer = *(char**)(oldBuffer - 8);
        }
        ((void (*)(char*))operator_delete_sized)(oldBuffer);
    }
    *(unsigned int**)vecFields = newBuffer;
    vecFields[1] = (char*)(newBuffer + newSize);
    unsigned int* result = newBuffer + newCapacity;
    vecFields[2] = (char*)result;
    return result;
}
