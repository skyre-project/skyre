// name: BSBoneSwitchGenerator::~BSBoneSwitchGenerator  // src: LE_MAP (??1BSBoneSwitchGenerator@@UAE@XZ, matched by the vtables it references: BSBoneSwitchGenerator,hkBaseObject)
// locals: src: GUESS (confidence: medium) (named from their use)
// BSBoneSwitchGenerator dtor: release child refs, free arrays, set hkBaseObject vtable.
#include "types/hkMemoryAllocator.h"
#include "types/BSBoneSwitchGenerator.h"
#include "global_names.h"  // global names

namespace {
// Struct_140bb30c0_v7: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bb30c0_v7 {
    unsigned char _pad_0[0x30];
    void* generator;  // 30  src: GUESS (medium)
};
static_assert(sizeof(Struct_140bb30c0_v7) == 0x38, "Struct_140bb30c0_v7 layout");
}
struct RefObj;
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770
extern "C" void hkStringPtr_dtor(void* p);  // 140aa77d0
extern "C" char DAT_141a03348[];
extern "C" char DAT_141820b98[];
extern "C" char DAT_1420bce08[];

extern "C" void** sub_140bb30c0(BSBoneSwitchGenerator* self) {
    *(void**)self = BSBoneSwitchGenerator_vftable;
    if (self->memSizeAndFlags) {
        int i = 0;
        if (self->childrenASize > 0) {
            long long off = 0;
            do {
                Struct_140bb30c0_v7* boneGenerator = (Struct_140bb30c0_v7*)*(void**)((char*)self->childrenAData + off);
                if (boneGenerator) {
                    void* unk30 = boneGenerator->generator;
                    if (unk30)
                        hkReferencedObject_RemoveReference((RefObj*)unk30);
                    hkReferencedObject_RemoveReference((RefObj*)*(void**)((char*)self->childrenAData + off));
                }
                ++i;
                off += 8;
            } while (i < self->childrenASize);
        }
    }
    int storageFlags = self->childrenACapacityAndFlags;
    self->childrenASize = 0;
    if (storageFlags >= 0) {
        unsigned r8 = ((unsigned)storageFlags & 0x3fffffffu) << 3;
        ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(self->childrenAData, r8);
    }
    self->childrenAData = 0;
    *(int*)&self->childrenACapacityAndFlags = (int)0x80000000;
    hkStringPtr_dtor(&self->name);
    int capacityAndFlags = self->cachedBindables.capacityAndFlags;
    self->cachedBindables.size = 0;
    if (capacityAndFlags >= 0) {
        unsigned r8 = ((unsigned)capacityAndFlags & 0x3fffffffu) << 4;
        ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(self->cachedBindables.data, r8);
    }
    self->cachedBindables.data = 0;
    self->cachedBindables.capacityAndFlags = 0x80000000;
    hkbVariableBindingSet* variableBindingSet = self->variableBindingSet;
    if (variableBindingSet)
        hkReferencedObject_RemoveReference((RefObj*)variableBindingSet);
    self->variableBindingSet = 0;
    *(void**)self = hkBaseObject_vftable;
    return (void**)hkBaseObject_vftable;
}
