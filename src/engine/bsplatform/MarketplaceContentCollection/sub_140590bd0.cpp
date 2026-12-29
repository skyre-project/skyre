// name: MarketplaceContentCollection::RemoveContent  // src: GUESS (confidence: low) (looks up a key into a temp vector, dispatches event 0x3B, then frees the buffer)
// sub_140590bd0: builds a local ptr-vector, runs lookup 0x3B, validates block header, frees via sub_1415a743c.
#include <windows.h>
#include <intrin.h>
#include "skd_ints.h"

struct PtrVec;

extern "C" long long vector_void_ptr_Emplace_reallocate(void* v, void* where, void* val);  // 14011a950
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c
extern "C" void BSPlatform_DispatchListenerEvent(unsigned int code, void* arg2, unsigned int arg3);  // 1415bb460
extern "C" __declspec(noreturn) void _invalid_parameter_noinfo_noreturn(void);

extern "C" void sub_140590bd0(s64 key /* src: GUESS (low) */) {
    struct Vec {  // src: GUESS (medium) local pointer vector type
        s64 b;  // src: GUESS (low) begin pointer
        s64 m;  // src: GUESS (low) mid/cursor pointer
        s64 e;  // src: GUESS (low) end pointer
    };
    Vec vec;  // src: GUESS (medium) local pointer vector
    vec.b = 0;
    _ReadWriteBarrier();  // keeps the zero-init stores from being elided
    vec.m = 0;
    vec.e = 0;
    u64 val = key;  // src: GUESS (low) key widened for lookup
    try {
        vector_void_ptr_Emplace_reallocate(&vec, nullptr, &val);
        // BSPlatform::DispatchListenerEvent (known name, comment only)
        BSPlatform_DispatchListenerEvent(0x3B, &vec, 0);
        long long first = vec.b;  // src: GUESS (medium) first element of the vector
        if (first) {
            long long block = first;  // src: GUESS (medium) block to free
            if (((unsigned long long)(vec.e - first) & ~7ULL) >= 0x1000) {
                // large allocation: the header word before the data holds the real block start
                block = *(long long*)(first - 8);
                if ((unsigned long long)(first - block - 8) > 0x1F)
                    _invalid_parameter_noinfo_noreturn();
            }
            ((void (*)(long long))operator_delete_sized)(block);
        }
    } catch (...) {
        throw;
    }
}
