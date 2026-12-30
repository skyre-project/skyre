// name: bhkContactListenerArray::~bhkContactListenerArray  // src: GUESS (confidence: low) (puts the vtable back and releases both counted pointers of each array element)
// locals: src: GUESS (confidence: medium) (named from their use)
#include "types/NiRefObject.h"
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_1403fbc00_v2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1403fbc00_v2 {
    unsigned char _pad_0[0x10];
    char* actorCause;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_1403fbc00_v2) == 0x18, "Struct_1403fbc00_v2 layout");
}

namespace {
// Struct_1403fbc00_v6: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403fbc00_v6 {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1403fbc00_v6) == 0xC, "Struct_1403fbc00_v6 layout");
}

namespace {
// Struct_1403fbc00_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1403fbc00_a1 {
    void* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    void* records;  // 10  src: GUESS (medium)
    unsigned char _pad_18[0x8];
    unsigned int recordCount;  // 20  src: GUESS (medium)
    unsigned char _pad_24[0x4];
};
static_assert(sizeof(Struct_1403fbc00_a1) == 0x28, "Struct_1403fbc00_a1 layout");
}
extern "C" void ActorCause_DecRefCount(char* self);  // 140441f30
extern "C" void ReleaseRecordArray_fc660(char* self);  // 1403fc660
extern "C" char DAT_141866570[];
extern "C" char DAT_1418664b0[];
extern "C" void* DAT_1421a05b8;
// hkpContactListener-style teardown: release element array, reset vptr, return final vtable.
// locals: src: GUESS (confidence: high) (named from their use)
extern "C" void** sub_1403fbc00(Struct_1403fbc00_a1* self) {
    self->vtbl = FOCollisionListener_vftable;
    Struct_1403fbc00_v2* unk10 = (Struct_1403fbc00_v2*)self->records;
    if (unk10) {
        unsigned int unk20 = self->recordCount;
        if (unk20) {
            unsigned long long remaining = unk20;
            do {
                char* actorCause = unk10->actorCause;
                if (actorCause)
                    ActorCause_DecRefCount(actorCause);
                volatile Struct_1403fbc00_v6* object = (Struct_1403fbc00_v6*)*(volatile long**)unk10;
                if (object && _InterlockedExchangeAdd((volatile long*)&object->refCount, -1) == 1)
                    ((NiRefObject*)object)->DeleteThis();
                ++unk10;
                --remaining;
            } while (remaining);
        }
        self->recordCount = 0;
    }
    ReleaseRecordArray_fc660((char*)&self->records);
    g_pFOCollisionListener = 0;
    self->vtbl = hkpContactListener_vftable;
    return (void**)hkpContactListener_vftable;
}
