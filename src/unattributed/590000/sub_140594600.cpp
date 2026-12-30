// name: CheckObjectTypeAndReleaseRef  // src: GUESS (confidence: low) (switches on type at obj+0x18 returning a bool, runs callback for type 0, then releases refcounted pa)
// sub_140594600: classify object type (returns bool), optional sub_140587e10 on type 0, release refcounted pair in a3[1].
#include <windows.h>
#include <intrin.h>

// Opaque_140594600_context: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140594600_context;

namespace {
// Struct_140594600_handle: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140594600_handle {
    void* record;                        // 00  src: GUESS (low)
    void* refPair;                        // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_140594600_handle) == 0x10, "Struct_140594600_handle layout");
}

namespace {
// Struct_140594600_obj: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140594600_obj {
    unsigned char _pad_0[0x18];
    int type;  // 18  src: GUESS (low)
    unsigned char _pad_1C[0x8];
    int payloadSize;  // 24  src: GUESS (low)
    unsigned char _pad_28[0x10];
    unsigned char payload[0x1];  // 38 only its address is used: extent unknown  src: GUESS (low)
};
static_assert(sizeof(Struct_140594600_obj) == 0x3C, "Struct_140594600_obj layout");
}

extern "C" void sub_140587e10(unsigned int, void*, int);

extern "C" bool sub_140594600(Opaque_140594600_context* context /* src: GUESS (low) */, unsigned int flags /* src: GUESS (low) */, Struct_140594600_handle* handle /* src: GUESS (medium) */) {
    Struct_140594600_obj* obj = (Struct_140594600_obj*)handle->record;  // src: GUESS (medium)
    int type = obj->type;  // src: GUESS (medium)
    bool isMatch;  // src: GUESS (medium)
    switch (type) {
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
        isMatch = true;
        break;
    default:
        isMatch = false;
        break;
    }
    // type 0 objects need an extra callback before the release
    if (type == 0)
        sub_140587e10(flags, &obj->payload, obj->payloadSize);
    volatile long* refPair = (volatile long*)handle->refPair;  // src: GUESS (medium)
    // drop one reference; the last owner destroys the object and then its control block
    if (refPair) {
        if (_InterlockedExchangeAdd(refPair + 2, -1) == 1) {
            void* owner = (void*)refPair;  // src: GUESS (low)
            (*(void (**)(void*))(*(char**)owner))(owner);
            if (_InterlockedExchangeAdd(refPair + 3, -1) == 1)
                (*(void (**)(void*))(*(char**)owner + 8))(owner);
        }
    }
    return isMatch;  // src: GUESS (low)
}
