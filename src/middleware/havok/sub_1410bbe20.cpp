// name: hkBreakableConstraintCinfo::CloneData  // src: LE_MAP (by vtable slot, confidence: high: slot 0x1 of hkConstraintCinfo; the LE vtable of the class has the same number of slots and this function there; 3 of 3 other sourced functions in this slot have the name)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1410bbe20: initializes or clones ahkpBreakableConstraintData under TLS alloc tag 0x32
#include "types/hkBreakableConstraintCinfo.h"
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_1410bbe20_v4: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410bbe20_v4 {
    void* vtbl;                        // 00  src: GUESS (medium)
    unsigned int memSizeAndFlags;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned long long unk10;           // 10
    unsigned short unk18;               // 18
    unsigned char _pad_1A[0x16];
    unsigned long long unk30;  // 30
    unsigned char _pad_38[0x4];
    unsigned int threshold;                 // 3C  src: GUESS (medium)
    unsigned short removeOnBreak;               // 40  src: GUESS (low)
    unsigned char _pad_42[0x6];
};
static_assert(sizeof(Struct_1410bbe20_v4) == 0x48, "Struct_1410bbe20_v4 layout");
}

namespace {
// Struct_1410bbe20_v8: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1410bbe20_v8 {
    unsigned char _pad_0[0x30];
    void* childConstraint;  // 30  src: GUESS (medium)
    unsigned char _pad_38[0x4];
    float threshold;                        // 3C  src: GUESS (medium)
    unsigned char removeOnBreak;                // 40  src: GUESS (low)
    unsigned char _pad_41[0x7];
};
static_assert(sizeof(Struct_1410bbe20_v8) == 0x48, "Struct_1410bbe20_v8 layout");
}

struct RefObj;

extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" unsigned int DAT_14325a844;
extern "C" char vtbl_141a90058[];

extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770
extern "C" void hkConstraintCinfo_CloneData(char* a1, char* newChild);  // 1410910a0
extern "C" char* ahkpBreakableConstraintData_ctor(char* self, RefObj* a2);  // 1410bbd70
extern "C" long long bhkConstraintManager_Clone(char* newChild, char* a2);  // 1410cf530

namespace {
struct TagScope {
    unsigned old;
    __forceinline TagScope(unsigned tag) : old(core1_tlsAllocTag) {
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope() {
        core1_tlsAllocTag = old;
    }
};
}

extern "C" void sub_1410bbe20(hkBreakableConstraintCinfo* self /* src: GUESS (medium) */, char* oldData /* src: GUESS (medium) */, char* cloneOpts /* src: GUESS (medium) */) {
    TagScope scope(0x32);
    Struct_1410bbe20_v8* unk08 = (Struct_1410bbe20_v8*)self->unk08;
    Struct_1410bbe20_v4* breakableData = (Struct_1410bbe20_v4*)oldData;
    if (!oldData) {
        hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        hkMemoryAllocator* alloc = tls->heap;
        breakableData = (Struct_1410bbe20_v4*)(char*)alloc->blockAlloc(0x48);
        breakableData->memSizeAndFlags = 0x1FFFF;
        breakableData->unk10 = 0;
        breakableData->unk18 = 1;
        breakableData->unk30 = 0;
        breakableData->vtbl = vtbl_141a90058;
        breakableData->threshold = 0x41200000;
        breakableData->removeOnBreak = 0;
    }
    char* unk30 = (char*)unk08->childConstraint;
    if (unk30) {
        RefObj* refObj = (RefObj*)bhkConstraintManager_Clone(unk30, cloneOpts);
        if (refObj) {
            ahkpBreakableConstraintData_ctor((char*)breakableData, refObj);
            hkReferencedObject_RemoveReference(refObj);
        }
    }
    *(float*)&breakableData->threshold = unk08->threshold;
    *(uint8_t*)&breakableData->removeOnBreak = unk08->removeOnBreak;
    reinterpret_cast<void(__fastcall*)(char*, char*, char*)>(&hkConstraintCinfo_CloneData)((char*)self, (char*)breakableData, cloneOpts);
}
