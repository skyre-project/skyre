// name: hkRefPtr<hkStreamReader>::setAndDontIncrementRefCount  // src: GUESS (confidence: medium) (the closest library function by code (stage gap, score 0.635))
// locals: src: GUESS (confidence: medium) (named from their use)
#include <windows.h>

namespace {
// Struct_140c5a930_v2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c5a930_v2 {
    unsigned char _pad_0[0xA];
    unsigned short refCount;               // 0A  src: GUESS (medium)
    int externalRefCount;                          // 0C  src: GUESS (low)
};
static_assert(sizeof(Struct_140c5a930_v2) == 0x10, "Struct_140c5a930_v2 layout");
}

namespace {
// Struct_140c5a930_v5: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c5a930_v5 {
    void* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x2];
    unsigned short refCount;               // 0A  src: GUESS (medium)
    int externalRefCount;                          // 0C  src: GUESS (low)
};
static_assert(sizeof(Struct_140c5a930_v5) == 0x10, "Struct_140c5a930_v5 layout");
}

extern "C" void* sub_140c5a930(void** self, void** newRef /* src: GUESS (medium) */) {
    Struct_140c5a930_v2* newObject = (Struct_140c5a930_v2*)*newRef;
    if (newObject) {
        ++newObject->refCount;
        ++newObject->externalRefCount;
    }
    Struct_140c5a930_v5* oldObject = (Struct_140c5a930_v5*)*self;
    if (oldObject) {
        --oldObject->refCount;
        if (--oldObject->externalRefCount == 0) {
            (*(void (**)(void*, int))(oldObject->vtbl))(oldObject, 1);
            void* r = *newRef;
            *self = r;
            return r;
        }
    }
    void* r = *newRef;
    *self = r;
    return r;
}
