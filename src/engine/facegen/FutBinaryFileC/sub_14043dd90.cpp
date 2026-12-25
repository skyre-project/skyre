// name: ResizeUInt32Vector  // src: GUESS (confidence: medium) (resizes a 4-byte-element {begin,end,cap} vector, zero-fills growth, 1.5x realloc, frees old block)
// sub_14043dd90: resize(n) on a vector<int>-like {begin,end,capEnd}; zero-fills growth,
// reallocates with 1.5x capacity growth, frees the old block (big-block header aware).
#include "types/Struct_14043b4d0.h"
#include <string.h>
#include <stdlib.h>
#include "skd_ints.h"

namespace {
// Struct_14043dd90_vec: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14043dd90_vec {
    void* unk00;                        // 00
    void* unk08;                        // 08
    void* unk10;                        // 10
};
static_assert(sizeof(Struct_14043dd90_vec) == 0x18, "Struct_14043dd90_vec layout");
}

extern "C" unsigned long long MemoryManager_AllocAligned_0ec50(unsigned long long bytes);  // 14010ec50
extern "C" void operator_delete_sized(void* p);  // 1415a743c
extern "C" void crt_Xlength_error_3e210();  // 14043e210

extern "C" char* sub_14043dd90(Struct_14043b4d0* vec /* src: GUESS (high) */, unsigned long long newCount /* src: GUESS (high) */) {
    char* end = (char*)vec->unk08;  // src: GUESS (high)
    char* ret = (char*)vec->unk00;  // src: GUESS (medium)
    unsigned long long oldCount = (unsigned long long)(end - (char*)vec->unk00) >> 2;  // src: GUESS (high)
    unsigned long long oldCap = (unsigned long long)((char*)vec->unk10 - (char*)vec->unk00) >> 2;  // src: GUESS (high)
    if (newCount > oldCap) {
        if (newCount > 0x3FFFFFFFFFFFFFFFULL)
            crt_Xlength_error_3e210();
        u64 growth = oldCap >> 1;  // src: GUESS (medium)
        unsigned long long newCap;  // src: GUESS (medium)
        if (oldCap <= 0x3FFFFFFFFFFFFFFFULL - growth) {
            newCap = growth + oldCap;
            if (newCap < newCount)
                newCap = newCount;
        } else {
            newCap = newCount;
        }
        u64 capBytes = 4 * newCap;  // src: GUESS (medium)
        u64 allocBytes = 4 * newCap;  // src: GUESS (medium)
        if (newCap > 0x3FFFFFFFFFFFFFFFULL)
            allocBytes = 0xFFFFFFFFFFFFFFFFULL;
        char* newData = (char*)MemoryManager_AllocAligned_0ec50(allocBytes);  // src: GUESS (medium)
        memset(newData + 4 * oldCount, 0, 4 * (newCount - oldCount));
        memmove(newData, vec->unk00, (char*)vec->unk08 - (char*)vec->unk00);
        char* oldData = (char*)vec->unk00;  // src: GUESS (medium)
        if (oldData) {
            if ((((unsigned long long)((char*)vec->unk10 - oldData)) & 0xFFFFFFFFFFFFFFFCULL) >= 0x1000) {
                char* header = *(char**)(oldData - 8);  // src: GUESS (medium)
                if ((unsigned long long)(oldData - header - 8) > 0x1F)
                    _invalid_parameter_noinfo_noreturn();
                oldData = header;
            }
            operator_delete_sized(oldData);
        }
        vec->unk00 = newData;
        vec->unk08 = newData + 4 * newCount;
        ret = newData + capBytes;
        vec->unk10 = newData + capBytes;
    } else if (newCount <= oldCount) {
        if (newCount != oldCount) {
            ret += 4 * newCount;
            vec->unk08 = ret;
        }
    } else {
        unsigned long long fillBytes = 4 * (newCount - oldCount);  // src: GUESS (medium)
        memset(end, 0, fillBytes);
        vec->unk08 = end + fillBytes;
        return end + fillBytes;
    }
    return ret;  // src: GUESS (low)
}
