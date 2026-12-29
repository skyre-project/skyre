// name: ResetElementStorage  // src: GUESS (confidence: low) (destroys range, frees old block 0x1000 large-alloc header check, then sets begin/end/cap to a2 + 0x5)
// sub_14013cd00: reset {begin,end,cap} to a2 + 0x58*n, releasing the previous block if present.
#include <stdint.h>

extern "C" void UI_MarkdownText_DestroyRecordRange(char* first, char* last);  // 14013c6e0
extern "C" void operator_delete_sized();  // 1415a743c
extern "C" void _invalid_parameter_noinfo_noreturn();

extern "C" __int64 sub_14013cd00(void* a1, char* newBuffer /* src: GUESS (medium) */, __int64 newSize /* src: GUESS (medium) */, __int64 newCapacity /* src: GUESS (medium) */) {
    char** p = (char**)a1;
    char* v9 = p[0];
    if (v9) {
        UI_MarkdownText_DestroyRecordRange(v9, p[1]);
        v9 = p[0];
        __int64 q = ((__int64)(p[2] - p[0])) / 0x58;
        unsigned long long sz = (unsigned long long)(q * 0x58);
        if (sz >= 0x1000) {
            if ((unsigned long long)(v9 - *(char**)(v9 - 8) - 8) > 0x1F)
                _invalid_parameter_noinfo_noreturn();
            v9 = *(char**)(v9 - 8);
        }
        ((void (*)(char*))operator_delete_sized)(v9);
    }
    p[0] = newBuffer;
    p[1] = newBuffer + 0x58 * newSize;
    __int64 result = (__int64)(newBuffer + 0x58 * newCapacity);
    p[2] = (char*)result;
    return result;
}
