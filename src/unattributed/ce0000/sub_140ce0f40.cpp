// name: MemSwapViaTemp  // src: GUESS (confidence: medium) (three memmove calls through a temp buffer swap two regions; quicksort callers suggest an element swa)
// sub_140ce0f40 -- CRT 3-way rotate through a temp: sub_1415a97f2(c,a,n); sub_1415a97f2(a,b,n); sub_1415a97f2(b,c,n)
// with the memmove_s-style parameter validation (EINVAL=0x16 + invalid_parameter) inlined per call.
#include "types/Struct_141619d30.h"
#include "skd_ints.h"
extern "C" __declspec(dllimport) int* __cdecl _errno(void);
extern "C" __declspec(dllimport) void __cdecl _invalid_parameter_noinfo(void);
extern "C" void* crt_memmove(Struct_141619d30*, const Struct_141619d30*, unsigned long long);  // 1415a97f2: memmove (static CRT)

extern "C" void sub_140ce0f40(Struct_141619d30* first /* src: GUESS (medium) */, Struct_141619d30* second /* src: GUESS (medium) */,
                              Struct_141619d30* temp /* src: GUESS (medium) */, unsigned count /* src: GUESS (high) */) {
    u64 size = count;  // src: GUESS (high)
    if (count != 0) {
        // stash first into the temp buffer
        if (temp == 0 || first == 0) {
            *_errno() = 0x16;
            _invalid_parameter_noinfo();
        } else
            crt_memmove(temp, first, size);
    }
    if (size != 0) {
        // first <- second
        if (first == 0 || second == 0) {
            *_errno() = 0x16;
            _invalid_parameter_noinfo();
        } else
            crt_memmove(first, second, size);
        if (size != 0) {
            // second <- temp (saved first)
            if (second == 0 || temp == 0) {
                *_errno() = 0x16;
                _invalid_parameter_noinfo();
            } else
                crt_memmove(second, temp, size);
        }
    }
}
