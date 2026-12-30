// name: ReleaseTypedObjectRef  // src: GUESS (confidence: low) (switches on object type id to return a flag, clears holder array at self+0x38, then drops refcounted)
// Switch on object type id, reset/destroy a holder array at a1+0x38, release refcounted a2[1]; returns bool flag.
#include "polymorphic_object.h"
#include <intrin.h>
struct BSPlatform__BSUserContent;

namespace {
// Struct_1405934c0_object: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405934c0_object {
    unsigned char _pad_0[0x18];
    int resultCode;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x1C];
    unsigned char content[0x8];  // 38  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1405934c0_object) == 0x40, "Struct_1405934c0_object layout");
}

namespace {
// Struct_1405934c0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405934c0_self {
    unsigned char _pad_0[0x38];
    unsigned char contents[0x18];          // 38  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    int count;                          // 50  src: GUESS (low)
    unsigned char _pad_54[0x4];
};
static_assert(sizeof(Struct_1405934c0_self) == 0x58, "Struct_1405934c0_self layout");
}

namespace {
// Struct_1405934c0_holderArr: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1405934c0_holderArr {
    void* entries;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    unsigned int entryCount;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_1405934c0_holderArr) == 0x18, "Struct_1405934c0_holderArr layout");
}

namespace {
// Struct_1405934c0_objRef_unk00: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_1405934c0_objRef::unk00; class not known)
struct Struct_1405934c0_objRef_unk00 {
    unsigned char _pad_0[0x18];
    int unk18;  // 18
    unsigned char _pad_1C[0x8];
    unsigned int unk24;  // 24
};
static_assert(sizeof(Struct_1405934c0_objRef_unk00) == 0x28, "Struct_1405934c0_objRef_unk00 layout");
}

namespace {
// Struct_1405934c0_objRef: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1405934c0_objRef {
    Struct_1405934c0_objRef_unk00* response;  // 00  src: GUESS (medium)
    void* controlBlock;                           // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1405934c0_objRef) == 0x10, "Struct_1405934c0_objRef layout");
}

extern "C" void BSPlatform_NotifyUserContentEvent(unsigned int ecx, void* rdx, unsigned int r8d, bool r9b);  // 140587640
extern "C" unsigned int BSTArray_AppendAndInitElement(void* rcx, BSPlatform__BSUserContent* rdx);  // 140585a50
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0

extern "C" __int64 sub_1405934c0(Struct_1405934c0_self* self /* src: GUESS (low) */, Struct_1405934c0_objRef* objRef /* src: GUESS (medium) */) {
    bool isFlagged;  // src: GUESS (medium)
    switch (objRef->response->unk18) {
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
        isFlagged = true;
        break;
    default:
        isFlagged = false;
        break;
    }
    int count = self->count;  // src: GUESS (medium)
    if (count)
        self->count = --count;
    Struct_1405934c0_object* object = (Struct_1405934c0_object*)objRef->response;  // src: GUESS (medium)
    Struct_1405934c0_holderArr* holderArr = (Struct_1405934c0_holderArr*)&self->contents;  // src: GUESS (medium)
    if (!object->resultCode) {
        BSTArray_AppendAndInitElement(holderArr, (BSPlatform__BSUserContent*)&object->content);
        count = self->count;
    }
    if (!count) {
        BSPlatform_NotifyUserContentEvent(0x25, holderArr, objRef->response->unk24, true);
        char* entry = (char*)holderArr->entries;  // src: GUESS (medium)
        if (entry) {
            unsigned entryCount = holderArr->entryCount;  // src: GUESS (medium)
            if (entryCount) {
                size_t remaining = entryCount;  // src: GUESS (medium)
                do {
                    ((PolymorphicObject*)entry)->DeletingDtor(0);
                    entry += 0x2a8;
                    --remaining;
                } while (remaining);
            }
            BSTArrayHeapAllocator_Deallocate(holderArr);
            holderArr->entryCount = 0;
        }
    }
    volatile long* refCount = (volatile long*)objRef->controlBlock;  // src: GUESS (medium)
    if (refCount) {
        // Last strong reference: destroy the object, then drop the weak count.
        if (!_InterlockedDecrement(refCount + 2)) {
            (*(void (**)(volatile long*))(*(char**)refCount))(refCount);
            if (_InterlockedExchangeAdd(refCount + 3, -1) == 1)
                (*(void (**)(volatile long*))(*(char**)refCount + 8))(refCount);
        }
    }
    return isFlagged;  // src: GUESS (low)
}
