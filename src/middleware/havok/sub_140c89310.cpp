// name: hkpMultiRayConvexAgent::hkpMultiRayConvexAgent  // src: LE_MAP (??0hkpMultiRayConvexAgent@@IAE@ABVhkpCdBody@@0ABUhkpCollisionInput@@PAVhkpContactMgr@@@Z, matched by the vtables it references: hkpMultiRayConvexAgent)
// locals: src: GUESS (confidence: medium) (named from their use)
#include "types/hkpMultiRayConvexAgent.h"
#include "global_names.h"  // global names

namespace {
// Struct_140c89310_bodyA: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140c89310_bodyA {
    unsigned char _pad_0[0x28];
    int numRays;  // 28  src: GUESS (medium)
};
}

namespace {
// Struct_140c89310_a1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c89310_a1 {
    unsigned char _pad_0[0x28];
    unsigned char inplaceContacts[0x8];  // 28  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140c89310_a1) == 0x30, "Struct_140c89310_a1 layout");
}
struct ArrData;
extern "C" char DAT_141a1a928[];
extern "C" char DAT_1420bce08[];
extern "C" void hkArrayUtil_reserve(void*** alloc, ArrData* d, int count, int elemSize);  // 140aa36f0

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" hkpMultiRayConvexAgent* sub_140c89310(hkpMultiRayConvexAgent* self, void** bodyA, void* bodyB, void* input, void* mgr) {
    int i = 0;
    *(void**)&self->contactMgr = mgr;
    *(int*)&self->memSizeAndFlags = 0x1FFFF;
    *(void**)self = hkpMultiRayConvexAgent_vftable;
    self->contactInfo.size = 0;
    *(char**)&self->contactInfo = (char*)((Struct_140c89310_a1*)self)->inplaceContacts;
    self->contactInfo.capacityAndFlags = 0x80000004;
    int numRays = ((Struct_140c89310_bodyA*)(*(char**)bodyA))->numRays;
    int capacity = self->contactInfo.capacityAndFlags & 0x3FFFFFFF;
    if (capacity < numRays) {
        int doubledCapacity = 2 * capacity;
        int newCap = ((Struct_140c89310_bodyA*)(*(char**)bodyA))->numRays;
        if (numRays < doubledCapacity)
            newCap = doubledCapacity;
        hkArrayUtil_reserve((void***)hkContainerHeapAllocator_s_alloc, (ArrData*)&self->contactInfo, newCap, 2);
    }
    self->contactInfo.size = numRays;
    if (numRays > 0) {
        do {
            ((unsigned short*)(*(char**)&self->contactInfo))[i] = 0xFFFF;
            i++;
        } while (i < numRays);
    }
    return self;
}
