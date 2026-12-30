// name: ReleaseTaggedObjectRef  // src: GUESS (confidence: low) (switches on object type tag at +0x18, notifies tag-0 objects, then drops a refcounted second slot an)
// sub_1405936a0: classify object type tag (+0x18), conditional sub_140587640 call, then release refcounted a2[1].
#include "types/NiRefObject.h"
#include <intrin.h>

// Opaque_1405936a0_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1405936a0_ctx;

namespace {
// Struct_1405936a0_obj: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1405936a0_obj {
    unsigned char _pad_0[0x18];
    int resultCode;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x8];
    int unk24;  // 24
    unsigned char _pad_28[0x10];
    unsigned char unk38[0x1];  // 38 only its address is used: extent unknown
};
static_assert(sizeof(Struct_1405936a0_obj) == 0x3C, "Struct_1405936a0_obj layout");
}

namespace {
// Struct_1405936a0_objRef: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1405936a0_objRef {
    void* result;                        // 00  src: GUESS (low)
    void* refCountBlock;                        // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_1405936a0_objRef) == 0x10, "Struct_1405936a0_objRef layout");
}

extern "C" void BSPlatform_NotifyUserContentEvent(unsigned int, void*, unsigned int, bool);  // 140587640

extern "C" unsigned char sub_1405936a0(Opaque_1405936a0_ctx* ctx /* src: GUESS (low) */, Struct_1405936a0_objRef* objRef /* src: GUESS (medium) */) {
    unsigned char isListedType;  // src: GUESS (medium) (result of the type-tag switch)
    Struct_1405936a0_obj* obj = (Struct_1405936a0_obj*)objRef->result;  // src: GUESS (medium) (object pointed to by the first slot)
    switch (obj->resultCode) {
    case 0:
    case 0x24:
    case 0x2B:
    case 0x2C:
    case 0x2D:
    case 0x41:
    case 0x43:
    case 0x55:
    case 0x6F:
    case 0x70:
    case 0x87:
    case 0x91:
    case 0xAC:
        isListedType = 1;
        break;
    default:
        isListedType = 0;
        break;
    }
    // Tag 0 objects get an extra notification call before the release.
    if (!obj->resultCode)
        BSPlatform_NotifyUserContentEvent(0x26u, &obj->unk38, obj->unk24, 0);
    NiRefObject* refCountBlock = (NiRefObject*)objRef->refCountBlock;  // src: GUESS (medium) (second slot holds a refcounted handle)
    if (refCountBlock) {
        // Strong count (+8) drops to zero: destroy the payload, then drop the weak count (+0xC).
        if (_InterlockedExchangeAdd((volatile long*)&refCountBlock->_refCount, -1) == 1) {
            ((void (*)(void*))(*(NiRefObject_vtbl**)refCountBlock)->__vecDelDtor)(refCountBlock);
            if (_InterlockedExchangeAdd((volatile long*)&refCountBlock->unk0C, -1) == 1)
                refCountBlock->DeleteThis();
        }
    }
    return isListedType;
}
