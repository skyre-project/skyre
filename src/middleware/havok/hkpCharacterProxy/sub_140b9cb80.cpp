// name: hkpCharacterProxy::~hkpCharacterProxy  // src: HAVOK_SDK (between matched neighbours of the same object 0.827, 3 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared hkpCharacterProxy::~hkpCharacterProxy(void))
// locals: src: GUESS (confidence: medium) (named from their use)
// hkpCharacterProxy teardown: resets vtables, drains arrays via callees, frees buffers via allocator vtbl[4].
#include "types/hkpCharacterProxy.h"
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names

namespace {
// Struct_140b9cb80_overlappingTriggerVolume: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140b9cb80_overlappingTriggerVolume {
    unsigned char _pad_0[0x48];
    char* triggerBody;  // 48  src: GUESS (medium)
};
}

namespace {
// Struct_140b9cb80_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b9cb80_a1 {
    void* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    void* entityListenerVtable;                        // 10  src: GUESS (medium)
    void* phantomListenerVtable;                        // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b9cb80_a1) == 0x20, "Struct_140b9cb80_a1 layout");
}
struct RefObj;

extern "C" char DAT_1419fae40[];
extern "C" char DAT_1419fae70[];
extern "C" char DAT_1419faea8[];
extern "C" char DAT_141867d88[];
extern "C" char DAT_141823fe8[];
extern "C" char DAT_141820b98[];
extern "C" char DAT_1420bce08[];

extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770
extern "C" void hkpEntity_removeEntityListener(char* s, void* key);  // 140b4aca0
extern "C" void** hkpWorldObject_removeProperty(char* self, void** out, int key);  // 140b5d770
extern "C" void hkpPhantom_removePhantomListener(char* s, void* key);  // 140b6f620

extern "C" void** sub_140b9cb80(Struct_140b9cb80_a1* self) {
    hkpCharacterProxy* const self_ = (hkpCharacterProxy*)self;
    int index;
    int innerIndex;
    long long size;
    long long volumeIndex;
    int cap;
    void* tmp;

    self->vtbl = hkpCharacterProxy_vftable;
    index = 0;
    self->entityListenerVtable = hkpCharacterProxy_vftable_10;
    self->phantomListenerVtable = hkpCharacterProxy_vftable_18;
    if (self_->bodies.size > 0) {
        long long bodyOffset = 0;
        do {
            hkpEntity_removeEntityListener(*(char**)(bodyOffset + (char*)self_->bodies.data), &self->entityListenerVtable);
            ++index;
            bodyOffset += 8;
        } while (index < self_->bodies.size);
    }
    innerIndex = 0;
    self_->bodies.size = 0;
    if (self_->phantoms.size > 0) {
        long long phantomOffset = 0;
        do {
            hkpPhantom_removePhantomListener(*(char**)(phantomOffset + (char*)self_->phantoms.data), &self->phantomListenerVtable);
            ++innerIndex;
            phantomOffset += 8;
        } while (innerIndex < self_->phantoms.size);
    }
    size = self_->overlappingTriggerVolumes.size;
    volumeIndex = 0;
    self_->phantoms.size = 0;
    for (; volumeIndex < size; ++volumeIndex)
        hkpEntity_removeEntityListener(((Struct_140b9cb80_overlappingTriggerVolume*)(((char**)self_->overlappingTriggerVolumes.data)[volumeIndex]))->triggerBody, &self->entityListenerVtable);

    hkpWorldObject_removeProperty((char*)self_->shapePhantom, &tmp, 0x1300);
    hkReferencedObject_RemoveReference((RefObj*)self_->shapePhantom);

    cap = self_->listeners.capacityAndFlags;
    self_->listeners.size = 0;
    if (cap >= 0)
        ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(self_->listeners.data, (unsigned)(cap & 0x3fffffff) << 3);
    self_->listeners.data = 0;
    self_->listeners.capacityAndFlags = 0x80000000;

    cap = self_->overlappingTriggerVolumes.capacityAndFlags;
    self_->overlappingTriggerVolumes.size = 0;
    if (cap >= 0)
        ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(self_->overlappingTriggerVolumes.data, (unsigned)(cap & 0x3fffffff) << 3);
    self_->overlappingTriggerVolumes.data = 0;
    self_->overlappingTriggerVolumes.capacityAndFlags = 0x80000000;

    cap = self_->phantoms.capacityAndFlags;
    self_->phantoms.size = 0;
    if (cap >= 0)
        ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(self_->phantoms.data, (unsigned)(cap & 0x3fffffff) << 3);
    self_->phantoms.data = 0;
    self_->phantoms.capacityAndFlags = 0x80000000;

    cap = self_->bodies.capacityAndFlags;
    self_->bodies.size = 0;
    if (cap >= 0)
        ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(self_->bodies.data, (unsigned)(cap & 0x3fffffff) << 3);
    self_->bodies.data = 0;
    self_->bodies.capacityAndFlags = 0x80000000;

    cap = self_->manifold.capacityAndFlags;
    self_->manifold.size = 0;
    if (cap >= 0)
        ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(self_->manifold.data, (unsigned)(cap & 0x3fffffff) << 6);
    self_->manifold.data = 0;
    self_->manifold.capacityAndFlags = 0x80000000;

    self->phantomListenerVtable = hkpPhantomListener_vftable;
    self->entityListenerVtable = hkpEntityListener_vftable;
    self->vtbl = hkBaseObject_vftable;
    return (void**)hkBaseObject_vftable;
}
