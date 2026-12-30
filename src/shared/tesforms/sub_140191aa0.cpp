// name: ResolveHandleToBaseRef  // src: GUESS (confidence: medium) (resolves packed handle via GetSmartPointer, gets base ref, copies entry fields to out)
#include "types/NiRefObject.h"
#include "types/TESWorldSpace.h"
#include <intrin.h>

namespace {
// Struct_RefRel_p: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_RefRel_p {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // +20
    unsigned char unk28[0x8];  // 28
};
}
struct TESForm;
struct TESObjectREFR;

namespace {
// Struct_140191aa0_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140191aa0_entry {
    unsigned char _pad_0[0x4];
    int positionX;                          // 04  src: GUESS (low)
    int positionY;                          // 08  src: GUESS (low)
    int positionZ;                          // 0C  src: GUESS (low)
};
static_assert(sizeof(Struct_140191aa0_entry) == 0x10, "Struct_140191aa0_entry layout");
}

namespace {
// Struct_140191aa0_outRef: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140191aa0_outRef {
    int positionX;                          // 00  src: GUESS (low)
    int positionY;                          // 04  src: GUESS (low)
    int positionZ;                          // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
    void* basePtr;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_140191aa0_outRef) == 0x18, "Struct_140191aa0_outRef layout");
}
// sub_140191aa0: lookup via sub_14017ed00, optional sub_1402f3d30 call, refcount release via guard, copy 3 dwords + ptr to out.
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_7ed00(void* handle /* src: GUESS (medium) */, void* out /* src: GUESS (medium) */);  // 14017ed00
extern "C" TESForm* TESObjectREFR_GetSpace(TESObjectREFR* s /* src: GUESS (medium) */);  // 1402f3d30

namespace {
struct RefRel {
    char* p;  // src: GUESS (medium) smart pointer whose refcount is released on scope exit
    RefRel(char* x /* src: GUESS (medium) */) : p(x) {}
    ~RefRel() {
        if (p && ((_InterlockedExchangeAdd((volatile long*)&((Struct_RefRel_p*)p)->unk28[0], -1) - 1) & 0x3ff) == 0)
            ((NiRefObject*)&((Struct_RefRel_p*)p)->unk20[0])->DeleteThis();
    }
};
}

extern "C" int sub_140191aa0(Struct_140191aa0_entry* entry /* src: GUESS (medium) */, Struct_140191aa0_outRef* outRef /* src: GUESS (medium) */) {
    unsigned handleValue = *(unsigned*)entry;  // src: GUESS (medium) packed handle key
    TESWorldSpace* basePtr = 0;  // src: GUESS (medium) resolved base reference, null if lookup fails
    {
        char* smartPtr = 0;  // src: GUESS (medium) out value of the smart pointer lookup
        BSPointerHandleManagerInterface_GetSmartPointer_7ed00(&handleValue, &smartPtr);
        RefRel g(smartPtr);  // src: GUESS (medium) scope guard that releases smartPtr's refcount
        if (smartPtr)
            basePtr = (TESWorldSpace*)TESObjectREFR_GetSpace((TESObjectREFR*)smartPtr);
    }
    outRef->positionX = entry->positionX;
    outRef->positionY = entry->positionY;
    outRef->positionZ = entry->positionZ;
    outRef->basePtr = basePtr;
    return entry->positionZ;  // src: GUESS (low)
}
