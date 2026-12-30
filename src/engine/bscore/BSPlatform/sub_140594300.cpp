// name: BSTSmartPointer_ReleaseChecked  // src: GUESS (confidence: low) (switches on type id at +0x18 for a bool, then releases a refcounted block in objRef[1])
// sub_140594300: type-id switch -> bool result, conditional call, and refcount release of a2[1]
#include <windows.h>
#include <intrin.h>

// Opaque_140594300_unusedCtx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140594300_unusedCtx;

namespace {
// Struct_140594300_objRef_unk00: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_140594300_objRef::unk00; class not known)
struct Struct_140594300_objRef_unk00 {
    unsigned char _pad_0[0x18];
    int unk18;  // 18
    unsigned char _pad_1C[0x8];
    int unk24;  // 24
    unsigned char _pad_28[0x10];
    unsigned char unk38[0x8];  // 38  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140594300_objRef_unk00) == 0x40, "Struct_140594300_objRef_unk00 layout");
}

namespace {
// Struct_140594300_objRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140594300_objRef {
    Struct_140594300_objRef_unk00* result;  // 00  src: GUESS (low)
    void* refCountBlock;                           // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_140594300_objRef) == 0x10, "Struct_140594300_objRef layout");
}

extern "C" void BSPlatform_NotifyUserContentEvent(unsigned int, void*, unsigned int, bool);  // 140587640

extern "C" unsigned char sub_140594300(Opaque_140594300_unusedCtx* unusedCtx /* src: GUESS (low) */, Struct_140594300_objRef* objRef /* src: GUESS (medium) */) {
    unsigned char result;  // src: GUESS (medium) 1 when the type id is in the accepted set
    switch (objRef->result->unk18) {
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
        result = 1;
        break;
    default:
        result = 0;
        break;
    }
    if (!objRef->result->unk18)
        BSPlatform_NotifyUserContentEvent(0x2A, &objRef->result->unk38, objRef->result->unk24, 1);
    // objRef[1] holds a refcounted block: slot 2 is the strong count, slot 3 the weak count
    volatile long* refCountBlock = (volatile long*)objRef->refCountBlock;  // src: GUESS (medium)
    if (refCountBlock) {
        if (_InterlockedExchangeAdd(refCountBlock + 2, -1) == 1) {
            (*(void (**)(volatile long*))(*(char**)refCountBlock))(refCountBlock);
            if (_InterlockedExchangeAdd(refCountBlock + 3, -1) == 1)
                (*(void (**)(volatile long*))(*(char**)refCountBlock + 8))(refCountBlock);
        }
    }
    return result;
}
