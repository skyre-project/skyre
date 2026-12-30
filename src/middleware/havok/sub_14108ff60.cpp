// name: hkMalleableConstraintCinfo::CloneData  // src: LE_MAP (by vtable slot, confidence: high: slot 0x1 of hkConstraintCinfo; the LE vtable of the class has the same number of slots and this function there; 3 of 3 other sourced functions in this slot have the name)
// sub_14108ff60: clone/initialize 0x40-byte object from [rcx+8] and invoke sub_1410910a0
#include "types/hkMalleableConstraintCinfo.h"
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_14108ff60_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14108ff60_a2 {
    unsigned char _pad_0[0x20];
    unsigned char bridgeAtom[0x18];          // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned int strength;                 // 38  src: GUESS (low)
};
static_assert(sizeof(Struct_14108ff60_a2) == 0x3C, "Struct_14108ff60_a2 layout");
}

namespace {
// Struct_14108ff60_mem: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14108ff60_mem {
    unsigned char _pad_0[0x8];
    unsigned short memSizeAndFlags;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14108ff60_mem) == 0xA, "Struct_14108ff60_mem layout");
}

namespace {
// Struct_14108ff60_src: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14108ff60_src {
    unsigned char _pad_0[0x18];
    void* childData;  // 18  src: GUESS (medium)
    unsigned char _pad_20[0x18];
    unsigned int strength;  // 38  src: GUESS (low)
    unsigned char _pad_3C[0x4];
};
static_assert(sizeof(Struct_14108ff60_src) == 0x40, "Struct_14108ff60_src layout");
}

struct RefObj;

extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" unsigned int DAT_14325a844;

extern "C" char* ahkpMalleableConstraintData_ctor(char* self);  // 141090810
extern "C" long long bhkConstraintManager_Clone(char* newChild, char* a2);  // 1410cf530
extern "C" void ahkpMalleableConstraintData_SetChild(char* self, char* obj);  // 14108fed0
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770
extern "C" char* hkpBridgeConstraintAtom_init(char* a, char* b);  // 140b70360
extern "C" void hkConstraintCinfo_CloneData(char* a1, char* newChild);  // 1410910a0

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
}  // namespace

extern "C" void sub_14108ff60(hkMalleableConstraintCinfo* cinfoIn /* src: GUESS (medium) */, Struct_14108ff60_a2* dataOut /* src: GUESS (medium) */, char* cloneOpts /* src: GUESS (medium) */) {
    TagScope scope(0x32);
    Struct_14108ff60_src* src = (Struct_14108ff60_src*)cinfoIn->unk08;
    if (!dataOut) {
        hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        hkMemoryAllocator* heap = tls->heap;
        Struct_14108ff60_mem* mem = (Struct_14108ff60_mem*)(char*)heap->blockAlloc(0x40);
        mem->memSizeAndFlags = 0x40;
        dataOut = (Struct_14108ff60_a2*)ahkpMalleableConstraintData_ctor((char*)mem);
    }

    char* sub = (char*)src->childData;
    if (sub) {
        char* cloned = (char*)bhkConstraintManager_Clone(sub, cloneOpts);
        if (cloned) {
            ahkpMalleableConstraintData_SetChild((char*)dataOut, cloned);
            hkReferencedObject_RemoveReference((RefObj*)cloned);
        }
    }

    dataOut->strength = src->strength;
    hkpBridgeConstraintAtom_init((char*)&dataOut->bridgeAtom, (char*)dataOut);
    ((void(__fastcall*)(char*, char*, char*))hkConstraintCinfo_CloneData)((char*)cinfoIn, (char*)dataOut, cloneOpts);
}
