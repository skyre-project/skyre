// name: CollectConstrainedBodiesRecursive  // src: GUESS (confidence: medium) (adds the bodies linked to an entity by its constraints to an array and goes on with those)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1410559f0: recursive child-collection walk over a1's list, appending qualifying nodes to a2 array.
#include "types/hkpConstraintData.h"
#include "types/hkpConstraintInstance.h"
#include "types/hkpEntity.h"
#include <stddef.h>
#include "types/hkConstraintInternal.h"
#include "global_names.h"  // global names

namespace {
// Struct_1410559f0_data: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410559f0_data {
    unsigned char _pad_0[0x38];
    unsigned short brokenOffset;  // 38  src: GUESS (low)
};
static_assert(sizeof(Struct_1410559f0_data) == 0x3A, "Struct_1410559f0_data layout");
}

namespace {
// Struct_1410559f0_v4: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410559f0_v4 {
    unsigned char _pad_0[0x430];
    char* bhkOwner;  // 430  src: GUESS (low)
};
static_assert(sizeof(Struct_1410559f0_v4) == 0x438, "Struct_1410559f0_v4 layout");
}

namespace {
// Struct_1410559f0_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1410559f0_a2 {
    void* entities;                        // 00  src: GUESS (medium)
    int count;                          // 08  src: GUESS (medium)
    unsigned int capacityAndFlags;                 // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410559f0_a2) == 0x10, "Struct_1410559f0_a2 layout");
}

namespace {
// Struct_1410559f0_v8: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1410559f0_v8 {
    unsigned char _pad_0[0x18];
    void* unk18;  // 18
    unsigned char _pad_20[0x8];
    void* unk28;                        // 28
    void* unk30;                        // 30
    unsigned char _pad_38[0x28];
    void* unk60;  // 60
};
static_assert(sizeof(Struct_1410559f0_v8) == 0x68, "Struct_1410559f0_v8 layout");
}

struct ArrData;

extern "C" void hkArrayUtil_reserveMore(void*** alloc, ArrData* d, int elemSize);  // 140aa3780
extern "C" void* hkpConstraintInstance_isEnabled(hkpConstraintInstance* constr, unsigned char* outFlag);  // 140b642c0
extern "C" void bhkWorld_LockForRead(char* a);  // 14104fca0
extern "C" void bhkWorld_UnlockForRead(char* a);  // 14104fcc0
extern "C" void sub_1410559f0(hkpEntity* entity, Struct_1410559f0_a2* a2);
extern "C" char DAT_1420bce08[];

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_1410559f0(hkpEntity* entity, Struct_1410559f0_a2* object /* src: GUESS (low) */) {
    if (!entity) return;
    Struct_1410559f0_v4* world = (Struct_1410559f0_v4*)entity->world;
    int index = 0;
    if (world) {
        char* unk430 = world->bhkOwner;
        if (unk430) bhkWorld_LockForRead(unk430);
    }
    if (entity->constraintsSlave.size > 0) {
        ptrdiff_t offset = 0;
        do {
            hkpConstraintInstance* constraintInstance = (hkpConstraintInstance*)*(char**)((char*)entity->constraintsSlave.data + offset);
            unsigned char enabledFlag;
            if (*(unsigned char*)hkpConstraintInstance_isEnabled(constraintInstance, &enabledFlag) && (unsigned)constraintInstance->data->getType() != 0xB && ((unsigned)constraintInstance->data->getType() != 0xC || !*(unsigned char*)((char*)constraintInstance->internal->runtime + ((Struct_1410559f0_data*)constraintInstance->data)->brokenOffset))) {
                char* otherEntity = (char*)constraintInstance->entities[0];
                if (otherEntity == (char*)entity) otherEntity = (char*)constraintInstance->entities[1];
                sub_1410559f0((hkpEntity*)otherEntity, object);
                int unk08 = object->count;
                if (unk08 == (int)(object->capacityAndFlags & 0x3fffffff)) {
                    hkArrayUtil_reserveMore((void***)hkContainerHeapAllocator_s_alloc, (ArrData*)object, 8);
                    unk08 = object->count;
                }
                ((void**)object->entities)[(ptrdiff_t)unk08] = otherEntity;
                ++object->count;
            }
            ++index;
            offset += 8;
        } while (index < entity->constraintsSlave.size);
    }
    if (world) {
        char* unk430 = world->bhkOwner;
        if (unk430) bhkWorld_UnlockForRead(unk430);
    }
}
