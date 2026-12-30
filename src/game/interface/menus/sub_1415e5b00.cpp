// name: UI_bottomBar::ShowButton  // src: GUESS (confidence: medium) (clears sizer item bit 0x800 of the n-th button; items with that bit are not drawn)
// sub_1415e5b00: look up box-sizer child by index, clear flag 0x800 in its +8 dword; returns true on success
#include "types/Struct_1415e56b0.h"
#include "global_names.h"  // global names

namespace {
// Struct_1415e5b00_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1415e5b00_unk00 {
    unsigned char _pad_0[0xE0];
    unsigned char unkE0[0x8];  // E0  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1415e5b00_unk00) == 0xE8, "Struct_1415e5b00_unk00 layout");
}

namespace {
// Struct_1415e5b00_childEntry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415e5b00_childEntry {
    unsigned char _pad_0[0x8];
    unsigned int layoutFlags;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1415e5b00_childEntry) == 0x10, "Struct_1415e5b00_childEntry layout");
}

namespace {
// Struct_1415e5b00_sizerObj: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1415e5b00_sizerObj {
    Struct_1415e5b00_unk00* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x50];
    void* childList;                        // 58  src: GUESS (low)
    void* childListEnd;                        // 60  src: GUESS (medium)
};
static_assert(sizeof(Struct_1415e5b00_sizerObj) == 0x68, "Struct_1415e5b00_sizerObj layout");
}
extern "C" bool I_bottomBar_FindNthVisibleChild(void* self, int target, void* outJ, void* outI);
extern "C" char DAT_141b5a398[];

extern "C" bool sub_1415e5b00(Struct_1415e56b0* self, int target /* src: GUESS (medium) */) {
    unsigned int childIdx;  // src: GUESS (medium) (out index from sub_1415e56b0 "J")
    unsigned int sizerIdx;  // src: GUESS (medium) (out index from sub_1415e56b0 "I")
    if (!I_bottomBar_FindNthVisibleChild(self, target, &childIdx, &sizerIdx))
        return 0;
    Struct_1415e5b00_sizerObj* sizerObj = (Struct_1415e5b00_sizerObj*)((char**)self->sizers)[(unsigned long long)sizerIdx];  // src: GUESS (medium)
    if (sizerObj->vtbl == (void*)Sizing_mpBoxSizer_vftable) {
        // Sizer-type object: child list is at +0x58..+0x60; out-of-range index clears the null slot
        char* childList = (char*)sizerObj->childList;  // src: GUESS (medium)
        long long childCount = ((char*)sizerObj->childListEnd - childList) >> 3;  // src: GUESS (medium)
        if ((unsigned long long)childIdx < (unsigned long long)childCount) {
            Struct_1415e5b00_childEntry* childEntry = (Struct_1415e5b00_childEntry*)*(char**)(childList + 8 * (unsigned long long)childIdx);  // src: GUESS (medium)
            childEntry->layoutFlags &= 0xfffff7ffu;
            return 1;
        } else {
            *(unsigned int*)((char*)0 + 8) &= 0xfffff7ffu;
            return 1;
        }
    } else {
        // Other types resolve the child through their virtual slot 0xE0
        Struct_1415e5b00_childEntry* resolvedChild = (Struct_1415e5b00_childEntry*)(*(char* (**)(void*, unsigned int))(sizerObj->vtbl)->unkE0)(sizerObj, childIdx);  // src: GUESS (medium)
        resolvedChild->layoutFlags &= 0xfffff7ffu;
        return 1;
    }
}
