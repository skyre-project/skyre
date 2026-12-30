// name: GFxTextParagraph::AppendTermNull  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.822, 5 matched callees agree; declared void GFxTextParagraph::AppendTermNull(GFxTextAllocator *,GFxTextFormat const *))
// sub_140e3ca90 -- string-table append: if the last UTF-16 element isn't a terminator, reserve (trimming a
// trailing NUL), bump the revision counter at +0x44, write a terminator and register the interned key object
// for the new entry.
#include "types/GFxTextFormat.h"
#include "types/BSScaleformResourceTable.h"
#include "mem_tag_ref20_rwlock_guards.h"

namespace {
// Struct_140e3ca90_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e3ca90_self {
    unsigned char _pad_0[0x44];
    short modCounter;  // 44  src: GUESS (low)
};
static_assert(sizeof(Struct_140e3ca90_self) == 0x46, "Struct_140e3ca90_self layout");
}
typedef unsigned long long u64;
extern "C" void GFxTextFormat_dtor(void*);  // 140d403b0
extern "C" short* GFxTextParagraph_TextBuffer_CreatePosition(void*, BSScaleformResourceTable*, unsigned long long, long long);  // 140e3df90
extern "C" void GRangeDataArray_GPtr_GArrayLH_GRangeData_2_GArrayDefaultPolicy_ExpandRange(void*, unsigned long long, long long);  // 140e3e690
extern "C" int* GFxTextAllocator_AllocateTextFormat(BSScaleformResourceTable*, long long);  // 140dfe290
extern "C" void GRangeDataArray_SetRange(void*, void*);  // 140e45670
namespace {
static __forceinline short* At(u64* v, u64 idx) {
    if (v[0] == 0) return 0;
    if (idx >= v[1]) return 0;
    return &((short*)v[0])[idx];
}
struct Loc {
    u64 a;
    u64 b;
    int* c;
};
}
extern "C" void sub_140e3ca90(u64* self, BSScaleformResourceTable* pallocator /* name src: FO4_PDB */, GFxTextFormat* pdefTextFmt /* name src: FO4_PDB */) {
    u64 count = self[1];  // src: GUESS (medium)
    if (count != 0) {
        if (*At(self, count - 1) == 0) return;
    }
    if (count != 0) {
        u64 lastIdx = count - 1;  // src: GUESS (high)
        if (*At(self, lastIdx) == 0) count = lastIdx;
    }
    short* termSlot = GFxTextParagraph_TextBuffer_CreatePosition(self, pallocator, count, 1);  // src: GUESS (medium)
    GRangeDataArray_GPtr_GArrayLH_GRangeData_2_GArrayDefaultPolicy_ExpandRange(self + 4, count, 1);
    ((Struct_140e3ca90_self*)self)->modCounter = ((Struct_140e3ca90_self*)self)->modCounter + 1;
    if (termSlot != 0) {
        *termSlot = 0;
        if (self[5] == 0 && pdefTextFmt != 0) {
            int* keyObj = GFxTextAllocator_AllocateTextFormat(pallocator, (long long)pdefTextFmt);  // src: GUESS (medium)
            Loc loc;  // src: GUESS (medium)
            loc.b = 1;
            if (keyObj != 0) *keyObj = *keyObj + 1;
            loc.a = count;
            loc.c = keyObj;
            GRangeDataArray_SetRange(self + 4, &loc);
            int* locKey = loc.c;  // src: GUESS (low)
            if (locKey != 0) {
                *locKey = *locKey - 1;
                if (*locKey == 0) {
                    GFxTextFormat_dtor(locKey);
                    AllocFree(locKey);
                }
            }
            if (keyObj != 0) {
                *keyObj = *keyObj - 1;
                if (*keyObj == 0) {
                    GFxTextFormat_dtor(keyObj);
                    AllocFree(keyObj);
                }
            }
        }
    }
}
