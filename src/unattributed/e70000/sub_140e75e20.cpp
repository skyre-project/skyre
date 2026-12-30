// name: G_LowerBoundSliced<GArrayLH<GFxTextHighlightDesc, 2, GArrayDefaultPolicy>, unsigned int, int (__cdecl*)(GFxTextHighlightDesc const &, unsigned int)>  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.778; declared unsigned __int64 G_LowerBoundSliced<GArrayLH<GFxTextHighlightDesc,2,GArrayDefaultPolicy>,unsigned int,int (__cdecl*)(GFxTextHighlightDesc const &,unsigned int)>(GArrayLH<GFxTextHighlightDesc,2,GArrayDefaultPolicy> const &,unsigned __int64,unsigned __int64,unsigned int const &,int (__cdecl*)(GFxTextHighlightDesc const &,unsigned int)))
#include "skd_ints.h"

namespace {
// Struct_140e75e20_table: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e75e20_table {
    void* entries;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e75e20_table) == 0x8, "Struct_140e75e20_table layout");
}
// sub_140e75e20: lower-bound binary search over 64-byte records with predicate a5

extern "C" long long sub_140e75e20(Struct_140e75e20_table* table /* src: GUESS (medium) */, s64 begin /* src: GUESS (medium) */, s64 end /* src: GUESS (medium) */, unsigned int* key /* src: GUESS (medium) */, int (*pred)(void*, unsigned int) /* src: GUESS (medium) */) {
    s64 remaining = end - begin;  // src: GUESS (medium)
    s64 lo = begin;  // src: GUESS (medium)
    while (remaining > 0) {
        s64 half = remaining >> 1;  // src: GUESS (high)
        // records are 64 bytes each, so index scales by << 6
        if (pred((char*)table->entries + ((half + lo) << 6), *key)) {
            lo += half + 1;
            remaining += -1 - half;
        } else {
            remaining = half;
        }
    }
    return lo;  // src: GUESS (low)
}
