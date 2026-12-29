// name: ReleaseHeapBlockOnShutdown  // src: GUESS (confidence: low) (queries a block via code 0x14, frees it via sub_1415a743c, with large-allocation header check; unatt)
#include "skd_ints.h"
// sub_1405ac260: calls sub_1405abe20(1,a1), allocates via sub_1415bb460(0x14,&buf,0), validates the block, then calls sub_1415a743c.
extern "C" void sub_1405abe20(unsigned char, unsigned char);
extern "C" void BSPlatform_DispatchListenerEvent(unsigned int code, void* arg2, unsigned int arg3);  // 1415bb460
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c
extern "C" __declspec(dllimport) void _invalid_parameter_noinfo_noreturn();

extern "C" void sub_1405ac260(char flag /* src: GUESS (low) */) {
    try {
        sub_1405abe20(1, flag);
        unsigned long long block[3];  // src: GUESS (medium)
        block[0] = 0;
        block[1] = 0;
        block[2] = 0;
        BSPlatform_DispatchListenerEvent(0x14, &block[0], 0);
        unsigned long long ptr = block[0];  // src: GUESS (medium)
        if (ptr) {
            unsigned long long size = (block[2] - ptr) & ~7ULL;  // src: GUESS (medium)
            u64 base = ptr;  // src: GUESS (medium)
            if (size >= 0x1000) {
                ptr = *(unsigned long long*)(ptr - 8);
                if (base - ptr - 8 > 0x1F)
                    _invalid_parameter_noinfo_noreturn();
            }
            operator_delete_sized((void*)(ptr), (size) >= 0x1000 ? (size) + 0x27 : (size));  // retail frees (p, size); this was sub_1415a743c() with no arguments
        }
    } catch (...) {
        throw;
    }
}
