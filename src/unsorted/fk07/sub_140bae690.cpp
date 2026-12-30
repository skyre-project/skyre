// name: hkpConstraintUtils::collectConstraints  // src: LE_MAP (?collectConstraints@hkpConstraintUtils@@SAXABV?$hkArray@PAVhkpEntity@@UhkContainerHeapAllocator@@@@AAV?$hkArray@PAVhkpConstraintInstance@@UhkContainerHeapAllocator@@@@PAUCollectConstraintsFilter@1@@Z, matched within its source file (tools: small pool), confidence: medium: score 11.2, gap 3.6)
// sub_140bae690: recursively collects connected constraints and scales rigid body inertia tensor diagonals
#include <stdint.h>
#include <intrin.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_140bae690_c: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140bae690_c {
    unsigned char _pad_0[0x28];
    char* entA;                        // 28  src: GUESS (low)
    char* entityB;                        // 30  src: GUESS (medium)
};
static_assert(sizeof(Struct_140bae690_c) == 0x38, "Struct_140bae690_c layout");
}

namespace {
// Struct_140bae690_entity: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140bae690_entity {
    unsigned char _pad_0[0x160];
    unsigned char motionType;  // 160  src: GUESS (medium)
};
static_assert(sizeof(Struct_140bae690_entity) == 0x161, "Struct_140bae690_entity layout");
}

struct ArrData;

extern "C" void** DAT_1420bce08;
extern "C" int hkArrayUtil_reserveMore(void* alloc, void* d, int elemSize);  // 140aa3780
extern "C" void sub_140b4ce10(void* a);

struct ArrData {
    char** data;
    int size;
    int capacityAndFlags;
    char* storage[16];
};

namespace {
__forceinline float maxss(float a, float b) {
    return a > b ? a : b;
}

__forceinline float minss(float a, float b) {
    return a < b ? a : b;
}
}

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" float sub_140bae690(ArrData* constraints, char* entity, float maxScale) {
    ArrData localArr;
    localArr.data = localArr.storage;
    localArr.size = 0;
    localArr.capacityAndFlags = 0x80000010;

    int idx = constraints->size - 1;
    for (s64 i = idx; i >= 0; --idx, --i) {
        char** base = constraints->data;
        Struct_140bae690_c* c = (Struct_140bae690_c*)base[i];
        char* entA = c->entA;
        char* other;
        if (entA == entity) {
            other = c->entityB;
        } else {
            if (c->entityB != entity)
                continue;
            other = entA;
        }
        if (other != nullptr) {
            int newSize = --constraints->size;
            if (newSize != idx) {
                base[i] = base[newSize];
            }
            if (localArr.size == (localArr.capacityAndFlags & 0x3FFFFFFF)) {
                hkArrayUtil_reserveMore(&hkContainerHeapAllocator_s_alloc, &localArr, 8);
            }
            localArr.data[localArr.size] = (char*)c;
            localArr.size++;
        }
    }

    float result = 0.0f;
    float sumChild = 0.0f;
    float maxChild = 0.0f;
    for (s64 j = localArr.size - 1; j >= 0; --j) {
        Struct_140bae690_c* c = (Struct_140bae690_c*)localArr.data[j];
        char* other = c->entA;
        if (other == entity) {
            other = c->entityB;
        }
        float childVal = sub_140bae690(constraints, other, maxScale);
        sumChild += childVal;
        maxChild = maxss(childVal, maxChild);
    }

    uint8_t motionType = ((Struct_140bae690_entity*)entity)->motionType;
    if ((uint8_t)(motionType - 4) > 1u) {
        float inertia[12];
        char* motion = entity + 0x150;
        (*(void(__fastcall**)(char*, float*))(*(uintptr_t*)motion + 0x28))(motion, inertia);

        float diagY = inertia[5];
        float diagZ = inertia[10];
        float diagX = inertia[0];
        float maxDiag = maxss(maxss(diagY, diagZ), diagX);

        if (sumChild == 0.0f) {
            result = maxDiag;
        } else {
            float scaledMax = maxDiag * maxScale;
            float clamped = maxss(minss(scaledMax, sumChild), maxChild);
            inertia[0] = maxss(diagX, clamped);
            inertia[5] = maxss(diagY, clamped);
            inertia[10] = maxss(diagZ, clamped);
            sub_140b4ce10(entity);
            result = maxss(minss(maxDiag + sumChild, scaledMax), clamped);
        }
    }

    localArr.size = 0;
    if (localArr.capacityAndFlags >= 0) {
        (*(void(__fastcall**)(void***, char**, uint32_t))((char*)*hkContainerHeapAllocator_s_alloc + 0x20))(
            &hkContainerHeapAllocator_s_alloc,
            localArr.data,
            (localArr.capacityAndFlags & 0x3FFFFFFF) << 3);
    }

    return result;
}
