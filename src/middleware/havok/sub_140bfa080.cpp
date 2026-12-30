// name: hkJobQueueHwSetup::~hkJobQueueHwSetup  // src: LE_MAP (??1hkJobQueueHwSetup@@QAE@XZ, Diaphora SE-LE pick (sharded run), its LE name = the FO4 name (exact key); FO4 side agrees: Diaphora SE-FO4 run 2, Diaphora SE-FO4 run 1)
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_140bfa080_data_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140bfa080_data_el {
    unsigned char _pad_0[0xC];
    unsigned char capacityAndFlags[0x4];  // 0C  src: GUESS (medium)
};
}

namespace {
// Struct_140bfa080_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of hkJobQueueHwSetup at the same offsets
struct Struct_140bfa080_self {
    unsigned char _pad_0[0x10];
    void* threadIdsSharingCaches;                        // 10
    int count;                          // 18  src: GUESS (medium)
    int capacityAndFlags;                          // 1C  src: GUESS (low)
};
static_assert(sizeof(Struct_140bfa080_self) == 0x20, "Struct_140bfa080_self layout");
}

extern "C" char DAT_1420bce08[];

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140bfa080(Struct_140bfa080_self* cacheSet /* src: GUESS (medium) */) {
    Struct_140bfa080_self* self = cacheSet;
    char* data = (char*)self->threadIdsSharingCaches;
    int i = self->count - 1;
    long long idx = i;
    if (i >= 0) {
        char* e = (char*)&((Struct_140bfa080_data_el*)data)[idx].capacityAndFlags[0];
        do {
            int f = *(int*)e;
            *(int*)(e - 4) = 0;
            if (f >= 0) {
                void** vt = *(void***)hkContainerHeapAllocator_s_alloc;
                ((void (*)(void*, void*, unsigned))vt[4])(
                    hkContainerHeapAllocator_s_alloc, *(void**)(e - 0xc),
                    (f & 0x3fffffff) << 2);
            }
            *(void**)(e - 0xc) = 0;
            *(int*)e = 0x80000000;
            e -= 0x10;
            --idx;
        } while (idx >= 0);
    }
    int capacityAndFlags = self->capacityAndFlags;
    self->count = 0;
    if (capacityAndFlags >= 0) {
        void** vt = *(void***)hkContainerHeapAllocator_s_alloc;
        ((void (*)(void*, void*, unsigned))vt[4])(
            hkContainerHeapAllocator_s_alloc, self->threadIdsSharingCaches,
            (capacityAndFlags & 0x3fffffff) << 4);
    }
    self->threadIdsSharingCaches = 0;
    self->capacityAndFlags = 0x80000000;
}
