// name: hkaMeshBinding::~hkaMeshBinding  // src: LE_MAP (??1hkaMeshBinding@@UAE@XZ, matched by the vtables it references: hkBaseObject,hkaMeshBinding)
// locals: src: GUESS (confidence: medium) (named from their use)
#include "types/hkaMeshBinding.h"
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names

namespace {
// Struct_140c50c20_data_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c50c20_data_el {
    unsigned char _pad_0[0xC];
    unsigned char capacityAndFlags[0x4];  // 0C  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140c50c20_data_el) == 0x10, "Struct_140c50c20_data_el layout");
}
extern "C" char DAT_1420bce08[];
extern "C" char DAT_141a16148[];
extern "C" char DAT_141820b98[];
extern "C" void hkReferencedObject_RemoveReference(void* obj);  // 140aa2770
extern "C" void hkStringPtr_dtor(void* p);  // 140aa77d0

// hkaMeshBinding::~hkaMeshBinding (inline body): frees owned arrays, resets to hkBaseObject vtable
extern "C" void* sub_140c50c20(hkaMeshBinding* self) {
    *(void**)self = hkaMeshBinding_vftable;
    int capacityAndFlags = self->boneFromSkinMeshTransforms.capacityAndFlags;
    self->boneFromSkinMeshTransforms.size = 0;
    if (capacityAndFlags >= 0)
        ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(self->boneFromSkinMeshTransforms.data, (unsigned int)(capacityAndFlags & 0x3fffffff) << 6);
    self->boneFromSkinMeshTransforms.data = 0;
    self->boneFromSkinMeshTransforms.capacityAndFlags = 0x80000000;
    int lastIndex = self->mappings.size - 1;
    long long remaining = lastIndex;
    if (lastIndex >= 0) {
        int* unk0C = (int*)((Struct_140c50c20_data_el*)self->mappings.data)[remaining].capacityAndFlags;
        do {
            int storageFlags = *unk0C;
            unk0C[-1] = 0;
            if (storageFlags >= 0)
                ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(*(void**)((char*)unk0C - 0xC), (unsigned int)(storageFlags & 0x3fffffff) * 2);
            *(void**)((char*)unk0C - 0xC) = 0;
            *unk0C = 0x80000000;
            unk0C -= 4;
            --remaining;
        } while (remaining >= 0);
    }
    int reloadedCapacityAndFlags = self->mappings.capacityAndFlags;
    self->mappings.size = 0;
    if (reloadedCapacityAndFlags >= 0)
        ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(self->mappings.data, (unsigned int)(reloadedCapacityAndFlags & 0x3fffffff) << 4);
    self->mappings.data = 0;
    self->mappings.capacityAndFlags = 0x80000000;
    hkaSkeleton* skeleton = self->skeleton;
    if (skeleton)
        hkReferencedObject_RemoveReference(skeleton);
    self->skeleton = 0;
    hkStringPtr_dtor(&self->originalSkeletonName);
    hkxMesh* mesh = self->mesh;
    if (mesh)
        hkReferencedObject_RemoveReference(mesh);
    self->mesh = 0;
    *(void**)self = hkBaseObject_vftable;
    return hkBaseObject_vftable;
}
