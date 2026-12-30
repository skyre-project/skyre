// name: hkpSimpleShapePhantom::~hkpSimpleShapePhantom_Base  // src: GUESS (confidence: high) (destructor body: called only by hkpSimpleShapePhantom::~hkpSimpleShapePhantom and sets the vtable back)
#include "types/hkpSimpleShapePhantom.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_140b622c0_hkContainerHeapAllocator_s_alloc: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140b622c0_hkContainerHeapAllocator_s_alloc {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // 20
};
}
extern "C" char DAT_1419f4778[];
extern "C" char DAT_1420bce08[];
extern "C" void* hkpPhantom_dtor_6f4f0(void* p);  // 140b6f4f0
// locals: src: GUESS (confidence: high) (named from their use)
extern "C" void* sub_140b622c0(hkpSimpleShapePhantom* phantom /* src: GUESS (medium) */) {
    hkpSimpleShapePhantom* const self_ = phantom;
    hkpSimpleShapePhantom* self = phantom;
    *(void**)self = hkpSimpleShapePhantom_vftable;
    int capacity = self_->collisionDetails.capacityAndFlags;
    self_->collisionDetails.size = 0;
    if (capacity >= 0) {
        typedef void (*FreeFn)(void*, void*, unsigned int);
        FreeFn fn = *(FreeFn*)&((Struct_140b622c0_hkContainerHeapAllocator_s_alloc*)(*(char**)hkContainerHeapAllocator_s_alloc))->unk20[0];
        fn(hkContainerHeapAllocator_s_alloc, self_->collisionDetails.data, 8 * capacity);
    }
    self_->collisionDetails.data = 0;
    self_->collisionDetails.capacityAndFlags = 0x80000000u;
    return hkpPhantom_dtor_6f4f0(phantom);
}
