// name: hkp3AxisSweep::~hkp3AxisSweep  // src: GUESS (confidence: high) (stores vtbl_141a0ff38 (RTTI hkp3AxisSweep); ctor/dtor shape)
// hkp3AxisSweep::~hkp3AxisSweep-style teardown: free owned arrays, tail-call base dtor
#include "types/hkMemoryAllocator.h"
#include "types/hkp3AxisSweep__hkpBpMarker.h"
#include "types/hkMemoryRouter.h"
#include "types/hkReferencedObject.h"
#include "types/hkp3AxisSweep.h"
#include <windows.h>
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_140c07d00_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c07d00_p {
    unsigned char _pad_0[0x8];
    int count;                          // 08  src: GUESS (medium)
    int capacityAndFlags;                          // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c07d00_p) == 0x10, "Struct_140c07d00_p layout");
}

namespace {
// Struct_140c07d00_e: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c07d00_e {
    unsigned char _pad_0[0x8];
    void* overlapNodes;                        // 08  src: GUESS (low)
    int overlapCount;                          // 10  src: GUESS (medium)
    int capacity;                          // 14  src: GUESS (low)
};
static_assert(sizeof(Struct_140c07d00_e) == 0x18, "Struct_140c07d00_e layout");
}

extern "C" char DAT_141a0ff38[];
extern "C" char DAT_1420bce08[];
extern "C" unsigned int DAT_14325a844;
extern "C" void* hkMemoryAllocator_SizedHeaderFree(void*, void*);  // 140aa3a70
extern "C" void* hkpBroadPhase_dtor_1eed0(void*);  // 140c1eed0

static __forceinline void heap_free(void* p, unsigned int n) {
    hkMemoryAllocator* o = (hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc;
    ((void (*)(hkMemoryAllocator*, void*, unsigned int))(*(const hkMemoryAllocator_vtbl**)o)->bufFree)(o, p, n);
}

extern "C" void* sub_140c07d00(hkReferencedObject* sweep /* src: GUESS (high) */) {
    hkp3AxisSweep* const self_ = (hkp3AxisSweep*)sweep;
    hkp3AxisSweep* self = (hkp3AxisSweep*)sweep;
    *(void**)self = hkp3AxisSweep_vftable;
    int count = self_->numMarkers;
    int i = 0;
    if (count > 0) {
        size_t off = 0;
        do {
            Struct_140c07d00_e* e = (Struct_140c07d00_e*)((char*)self_->markers + off);
            int cap = e->capacity;
            e->overlapCount = 0;
            if (cap >= 0)
                heap_free(e->overlapNodes, 2 * ((unsigned int)cap & 0x3FFFFFFFu));
            ++i;
            e->overlapNodes = 0;
            off += 0x18;
            e->capacity = 0x80000000;
        } while (i < self_->numMarkers);
    }
    hkp3AxisSweep__hkpBpMarker* base = self_->markers;
    hkMemoryRouter* tlsv = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator_SizedHeaderFree(tlsv->heap, base);
    Struct_140c07d00_p* p = (Struct_140c07d00_p*)&self->numMarkers;
    int k = 3;
    do {
        int cap = *(int*)((char*)p - 4);
        --p;
        --k;
        p->count = 0;
        if (cap >= 0)
            heap_free(*(void**)p, 4 * (unsigned int)cap);
        *(void**)p = 0;
        p->capacityAndFlags = 0x80000000;
    } while (k);
    int cap2 = self_->nodes.capacityAndFlags;
    self_->nodes.size = 0;
    if (cap2 >= 0)
        heap_free(self_->nodes.data, 0x18 * ((unsigned int)cap2 & 0x3FFFFFFFu));
    self_->nodes.data = 0;
    self_->nodes.capacityAndFlags = 0x80000000;
    return hkpBroadPhase_dtor_1eed0(sweep);
}
