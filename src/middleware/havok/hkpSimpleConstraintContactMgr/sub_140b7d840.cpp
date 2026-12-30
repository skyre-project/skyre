// name: hkpSimpleConstraintContactMgr::processContactImpl  // src: HAVOK_SDK (by vtable slot, confidence: high: slot 0x6 of hkpContactMgr; Havok's name for it; CommonLib: ProcessContactImpl)
// locals: src: GUESS (confidence: medium) (named from their use)
// Builds per-entry pointer table when count==0, calls helpers, then streams 0x30-stride entries into the target buffer.
#include "types/hkpProcessCollisionInput.h"
#include "types/hkpConstraintOwner.h"
#include "types/hkpEntity.h"
#include "types/hkpSimpleContactConstraintAtom.h"
#include "types/hkpWorld.h"
#include "types/hkpSimpleConstraintContactMgr.h"
#include <windows.h>
#include <intrin.h>

namespace {
// Struct_140b7d840_atom: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140b7d840_atom {
    unsigned char _pad_0[0x30];
    unsigned char contactPosition[0x10];          // 30  src: GUESS (medium)
    unsigned char contactNormal[0x8];           // 40  src: GUESS (medium)
};
}

namespace {
// Struct_140b7d840_v10: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b7d840_v10 {
    unsigned char _pad_0[0x20];
    int contactPointId;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b7d840_v10) == 0x24, "Struct_140b7d840_v10 layout");
}

namespace {
// Struct_140b7d840_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b7d840_a2 {
    unsigned char _pad_0[0x20];
    signed char ownerOffset;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b7d840_a2) == 0x21, "Struct_140b7d840_a2 layout");
}

namespace {
// Struct_140b7d840_a3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b7d840_a3 {
    unsigned char _pad_0[0x20];
    signed char ownerOffset;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b7d840_a3) == 0x21, "Struct_140b7d840_a3 layout");
}

extern "C" void hkpWorldCallbackUtil_fireContactProcess(hkpWorld* a, void* b);  // 140b6cb10
extern "C" void hkpEntityCallbackUtil_fireContactProcessInternal(hkpEntity* a, void* b);  // 140b68db0

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" __m128* sub_140b7d840(hkpSimpleConstraintContactMgr* self, Struct_140b7d840_a2* collidableA /* src: GUESS (medium) */, Struct_140b7d840_a3* collidableB /* src: GUESS (medium) */, hkpProcessCollisionInput* processCollisionInput /* src: LE_MAP */, __m128* processResult /* src: GUESS (medium) */) {
    unsigned short newDelay = (unsigned short)(self->contactPointCallbackDelay - 1);
    if (!self->contactPointCallbackDelay) {
        char storage[0x800];
        __int64 arr[4];
        __int64* cursor = (__int64*)storage;
        hkpEntity* entity = (hkpEntity*)((char*)collidableB + collidableB->ownerOffset);
        hkpEntity* firstEntity = (hkpEntity*)((char*)collidableA + collidableA->ownerOffset);
        arr[1] = (__int64)collidableB;
        arr[0] = (__int64)collidableA;
        unsigned __int64 position = (unsigned __int64)&processResult[1];
        unsigned short contactPointCallbackDelay = entity->contactPointCallbackDelay;
        arr[3] = (__int64)processResult;
        unsigned short reloadedContactPointCallbackDelay = firstEntity->contactPointCallbackDelay;
        unsigned __int64 firstPointEnd = *(unsigned __int64*)processResult;
        if (reloadedContactPointCallbackDelay < contactPointCallbackDelay)
            contactPointCallbackDelay = reloadedContactPointCallbackDelay;
        newDelay = contactPointCallbackDelay;
        if (position < firstPointEnd) {
            __int64 idMap = *(__int64*)&self->contactConstraintData.idMgrA.values.data;
            do {
                unsigned int idx = *(unsigned char*)(((Struct_140b7d840_v10*)position)->contactPointId + idMap);
                __int64 pointProperties;
                if (idx == 0xFF) {
                    pointProperties = 0;
                } else {
                    hkpSimpleContactConstraintAtom* rdx = (hkpSimpleContactConstraintAtom*)self->contactConstraintData.atom;
                    int t = (int)idx * (int)rdx->contactPointPropertiesStriding;
                    pointProperties = (__int64)t + (__int64)rdx + ((__int64)rdx->numReservedContactPoints << 5) + 0x30;
                }
                *cursor = pointProperties;
                position += 0x30;
                ++cursor;
            } while (position < firstPointEnd);
        }
        hkpWorldCallbackUtil_fireContactProcess(self->world, arr);
        if (firstEntity->contactListeners.size)
            hkpEntityCallbackUtil_fireContactProcessInternal(firstEntity, arr);
        if (entity->contactListeners.size)
            hkpEntityCallbackUtil_fireContactProcessInternal(entity, arr);
        ((hkpConstraintOwner*)processResult[0].m128_u64[1])->addCallbackRequest((hkpConstraintInstance*)self->contactConstraintData.constraint, 8);
    }
    self->contactPointCallbackDelay = newDelay;
    __m128* result = processResult + 1;
    unsigned __int64 pointsEnd = *(unsigned __int64*)processResult;
    while ((unsigned __int64)result < pointsEnd) {
        hkpSimpleContactConstraintAtom* atom = self->contactConstraintData.atom;
        unsigned __int64 pointOffset = (unsigned __int64)*(unsigned char*)(*(char**)&self->contactConstraintData.idMgrA.values.data + ((Struct_140b7d840_v10*)result)->contactPointId) << 5;
        _mm_stream_ps((float*)&((Struct_140b7d840_atom*)((char*)atom + pointOffset))->contactPosition[0], *result);
        __m128 normalVec = result[1];
        result += 3;
        _mm_stream_ps((float*)&((Struct_140b7d840_atom*)((char*)atom + pointOffset))->contactNormal[0], normalVec);
    }
    return result;
}
