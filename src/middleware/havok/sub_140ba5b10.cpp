// name: hkpDisableEntityCollisionFilter::~hkpDisableEntityCollisionFilter  // src: LE_MAP (??1hkpDisableEntityCollisionFilter@@UAE@XZ, matched by the vtables it references: hkBaseObject,hkpCollidableCollidableFilter,hkpDisableEntityC...)
// locals: src: GUESS (confidence: medium) (named from their use)
// Havok hkpDisableEntityCollisionFilter-style dtor: unregister entity list, free buffer, reset vtables.
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "types/Struct_140b4abb0.h"
#include "types/Struct_1404041b0.h"
#include "types/hkpRigidBody.h"
#include "types/hkpDisableEntityCollisionFilter.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_140ba5b10_a1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ba5b10_a1 {
    unsigned char _pad_0[0x10];
    void* collidableFilterVtable;                        // 10  src: GUESS (medium)
    void* shapeFilterVtable;                        // 18  src: GUESS (medium)
    void* rayShapeFilterVtable;                        // 20  src: GUESS (medium)
    void* rayFilterVtable;                        // 28  src: GUESS (medium)
    unsigned char _pad_30[0x18];
    unsigned char listenerVtable[0x8];  // 48  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140ba5b10_a1) == 0x50, "Struct_140ba5b10_a1 layout");
}

extern "C" void hkpEntity_removeEntityListener(hkpRigidBody* s, void* key);  // 140b4aca0

extern "C" char DAT_1419fa5a8[];
extern "C" char DAT_1419fa5d0[];
extern "C" char DAT_1419fa5e8[];
extern "C" char DAT_1419fa610[];
extern "C" char DAT_1419fa628[];
extern "C" char DAT_1419fa640[];
extern "C" char DAT_141823fe8[];
extern "C" char DAT_1419e68c8[];
extern "C" char DAT_1419e6908[];
extern "C" char DAT_1419e68e0[];
extern "C" char DAT_1419e68b0[];
extern "C" char DAT_141820b98[];
extern "C" char DAT_1420bce08[];
extern "C" unsigned int DAT_14325a844;

extern "C" void** sub_140ba5b10(hkpDisableEntityCollisionFilter* self) {
    void** unk48;
    int index;
    long long offset;
    hkpRigidBody* rigidBody;
    hkMemoryRouter* Value;
    Struct_1404041b0* newListeners;
    Struct_140b4abb0* extendedListeners;
    int listenerIndex;
    long long searchIndex;
    unsigned long long unk18;
    void** unk10;
    int capacityAndFlags;

    *(void**)self = hkpDisableEntityCollisionFilter_vftable;
    unk48 = (void**)((Struct_140ba5b10_a1*)self)->listenerVtable;
    ((Struct_140ba5b10_a1*)self)->collidableFilterVtable = hkpDisableEntityCollisionFilter_vftable_10;
    index = 0;
    ((Struct_140ba5b10_a1*)self)->shapeFilterVtable = hkpDisableEntityCollisionFilter_vftable_18;
    ((Struct_140ba5b10_a1*)self)->rayShapeFilterVtable = hkpDisableEntityCollisionFilter_vftable_20;
    ((Struct_140ba5b10_a1*)self)->rayFilterVtable = hkpDisableEntityCollisionFilter_vftable_28;
    *unk48 = hkpDisableEntityCollisionFilter_vftable_48;
    if (self->disabledEntities.size > 0) {
        offset = 0;
        do {
            rigidBody = (hkpRigidBody*)*(char**)((char*)self->disabledEntities.data + offset);
            if (rigidBody->extendedListeners == 0) {
                Value = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
                hkMemoryAllocator* mm = Value->heap;
                newListeners = (Struct_1404041b0*)mm->blockAlloc(0x20);
                if (newListeners) {
                    newListeners->contactListeners = 0;
                    newListeners->contactListenerCount = 0x80000000;
                    newListeners->entityListeners = 0;
                    newListeners->entityListenerCount = 0x80000000;
                } else {
                    newListeners = 0;
                }
                rigidBody->extendedListeners = newListeners;
            }
            extendedListeners = (Struct_140b4abb0*)rigidBody->extendedListeners;
            listenerIndex = 0;
            searchIndex = 0;
            unk18 = extendedListeners->entityListenerCount;
            if (extendedListeners->entityListenerCount) {
                unk10 = (void**)extendedListeners->entityListeners;
                while (*unk10 != (void*)unk48) {
                    ++listenerIndex;
                    ++searchIndex;
                    ++unk10;
                    if (searchIndex >= (long long)unk18)
                        goto LABEL_15;
                }
                if (listenerIndex >= 0)
                    hkpEntity_removeEntityListener(rigidBody, unk48);
            }
        LABEL_15:
            ++index;
            offset += 8;
        } while (index < self->disabledEntities.size);
    }
    capacityAndFlags = self->disabledEntities.capacityAndFlags;
    self->disabledEntities.size = 0;
    if (capacityAndFlags >= 0) {
        ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(self->disabledEntities.data, (capacityAndFlags & 0x3fffffff) << 3);
    }
    self->disabledEntities.data = 0;
    self->disabledEntities.capacityAndFlags = 0x80000000;
    *unk48 = hkpEntityListener_vftable;
    ((Struct_140ba5b10_a1*)self)->rayFilterVtable = hkpRayCollidableFilter_vftable;
    ((Struct_140ba5b10_a1*)self)->rayShapeFilterVtable = hkpRayShapeCollectionFilter_vftable;
    ((Struct_140ba5b10_a1*)self)->shapeFilterVtable = hkpShapeCollectionFilter_vftable;
    ((Struct_140ba5b10_a1*)self)->collidableFilterVtable = hkpCollidableCollidableFilter_vftable;
    *(void**)self = hkBaseObject_vftable;
    return (void**)hkBaseObject_vftable;
}
