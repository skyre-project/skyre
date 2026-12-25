// name: Array_ChangeBuffer  // src: GUESS (confidence: low) (frees old block via aligned-header check, then sets first/last/end from new buffer and capacity)
// FID_conflict:_Change_array (4-byte element vector: free old block, reset first/last/end)
#include <stdint.h>
#include <windows.h>

extern "C" void operator_delete_sized();  // 1415a743c
extern "C" __declspec(dllimport) __declspec(noreturn) void __cdecl _invalid_parameter_noinfo_noreturn(void);

extern "C" unsigned int* sub_1401365a0(char** a1, unsigned int* newBuffer /* src: GUESS (medium) */, long long newSize /* src: GUESS (medium) */, long long newCapacity /* src: GUESS (medium) */) {
    char* v6 = *a1;
    if (v6) {
        if (((uintptr_t)(a1[2] - v6) & ~(uintptr_t)3) >= 0x1000) {
            uintptr_t d = (uintptr_t)v6 - *(uintptr_t*)(v6 - 8) - 8;
            if (d > 0x1F)
                _invalid_parameter_noinfo_noreturn();
            v6 = *(char**)(v6 - 8);
        }
        ((void (*)(char*))operator_delete_sized)(v6);
    }
    *(unsigned int**)a1 = newBuffer;
    a1[1] = (char*)(newBuffer + newSize);
    unsigned int* result = newBuffer + newCapacity;
    a1[2] = (char*)result;
    return result;
}
