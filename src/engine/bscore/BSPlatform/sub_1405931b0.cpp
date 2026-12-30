// name: ReleaseTypedRefHolder  // src: GUESS (confidence: low) (switches on type id at obj+0x18 for a flag, then releases a refcounted holder at slots[1])
// sub_1405931b0: type-id switch returning a flag, then release of the ref-counted holder at a2[1].
#include <windows.h>
#include <intrin.h>

// Opaque_1405931b0_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1405931b0_ctx;

namespace {
// Struct_1405931b0_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405931b0_obj {
    unsigned char _pad_0[0x18];
    int resultCode;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x1C];
    unsigned char unk38[0x8];  // 38  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1405931b0_obj) == 0x40, "Struct_1405931b0_obj layout");
}

namespace {
// Struct_1405931b0_slots: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1405931b0_slots {
    void* result;                        // 00  src: GUESS (low)
    void* refBlock;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1405931b0_slots) == 0x10, "Struct_1405931b0_slots layout");
}

extern "C" void sub_140586f30(void* p);

extern "C" unsigned char sub_1405931b0(Opaque_1405931b0_ctx* ctx /* src: GUESS (low) */, Struct_1405931b0_slots* slots /* src: GUESS (low) */) {
    Struct_1405931b0_obj* obj = (Struct_1405931b0_obj*)slots->result;  // src: GUESS (low)
    unsigned char flag;  // src: GUESS (medium)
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
        flag = 1;
        break;
    default:
        flag = 0;
        break;
    }
    // Type id 0 has an embedded member that needs its own release.
    if (!obj->resultCode)
        sub_140586f30(&obj->unk38);
    volatile long* refCount = (volatile long*)slots->refBlock;  // src: GUESS (medium)
    if (refCount) {
        // Last strong reference: destroy the object, then drop the weak count.
        if (!(_InterlockedExchangeAdd(refCount + 2, -1) - 1)) {
            (*(void (**)(void*))(*(char**)refCount))((void*)refCount);
            if (_InterlockedExchangeAdd(refCount + 3, -1) == 1)
                (*(void (**)(void*))(*(char**)refCount + 8))((void*)refCount);
        }
    }
    return flag;  // src: GUESS (low)
}
