// name: FindClosestReferenceInRadius  // src: GUESS (confidence: medium) (loops handle array plus global ref, keeps nearest accepted within radius, refcounts the output slot)
// sub_14078af90: nearest-candidate search over handle array plus global object, with refcounted slot update
#include "types/NiRefObject.h"
#include "types/PlayerCharacter.h"
#include "types/TESObjectREFR.h"
#include <intrin.h>
#include "global_names.h"  // global names
struct PlayerCharacter;

namespace {
// Struct_14078af90_candidate: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14078af90_candidate {
    unsigned char _pad_0[0x54];
    float positionX;                        // 54  src: GUESS (medium)
    float positionY;                        // 58  src: GUESS (medium)
    float positionZ;                        // 5C  src: GUESS (medium)
};
static_assert(sizeof(Struct_14078af90_candidate) == 0x60, "Struct_14078af90_candidate layout");
}

namespace {
// Struct_14078af90_out: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14078af90_out {
    float closestDistance;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    void* closestRef;                        // 08  src: GUESS (low)
    void* handler;                        // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_14078af90_out) == 0x18, "Struct_14078af90_out layout");
}

namespace {
// Struct_14078af90_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14078af90_self {
    unsigned char _pad_0[0x30];
    void* handles;  // 30  src: GUESS (medium)
    unsigned char _pad_38[0x8];
    unsigned int count;  // 40  src: GUESS (medium)
    unsigned char _pad_44[0x4];
};
static_assert(sizeof(Struct_14078af90_self) == 0x48, "Struct_14078af90_self layout");
}

extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_676c0(void* handle, void* out);  // 1402676c0: BSPointerHandle::get
extern "C" PlayerCharacter* DAT_143230778;

namespace {
__forceinline void addref(char* o) { _InterlockedIncrement((volatile long*)(o + 0x28)); }
__forceinline void relref(char* o) {
    long n = _InterlockedExchangeAdd((volatile long*)(o + 0x28), -1) - 1;
    if ((n & 0x3FF) == 0)
        ((NiRefObject*)(o + 0x20))->DeleteThis();
}
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" char sub_14078af90(Struct_14078af90_self* self, float* pos /* src: GUESS (medium) */, float radius /* src: GUESS (medium) */, Struct_14078af90_out* out /* src: GUESS (low) */, char excl /* src: GUESS (medium) */) {
    Struct_14078af90_candidate* candidate;  // src: GUESS (medium)
    char ret = 0;
    unsigned idx;
    for (idx = 0; idx < self->count; ++idx) {
        candidate = 0;
        BSPointerHandleManagerInterface_GetSmartPointer_676c0((char*)self->handles + 4 * idx, &candidate);
        Struct_14078af90_candidate* ref = candidate;  // src: GUESS (medium)
        if (ref) {
            float dx = ref->positionX - pos[0];
            float dy = ref->positionY - pos[1];
            float distSq = dx * dx + dy * dy;
            if (!excl) {
                float dz = ref->positionZ - pos[2];
                distSq = distSq + dz * dz;
            }
            if (distSq < radius * radius) {
                char* handler = (char*)out->handler;  // src: GUESS (low)
                char accepted = (*(char (**)(void*, void*))(*(char**)handler + 8))(handler, ref);  // src: GUESS (low)
                ret = accepted;
                if (accepted && distSq < out->closestDistance) {
                    out->closestDistance = distSq;
                    char** slot = (char**)out->closestRef;
                    char* prevRef = *slot;  // src: GUESS (low)
                    if (prevRef != (char*)ref) {
                        addref((char*)ref);
                        *slot = (char*)ref;
                        if (prevRef) relref(prevRef);
                    }
                }
            }
        }
        if (ref) relref((char*)ref);
    }
    PlayerCharacter* globalRef = g_pPlayer;  // src: GUESS (medium)
    float gx = globalRef->data.location.x - pos[0];
    float gy = globalRef->data.location.y - pos[1];
    float playerDistSq = gx * gx + gy * gy;
    if (!excl) {
        float gz = globalRef->data.location.z - pos[2];
        playerDistSq = playerDistSq + gz * gz;
    }
    if (playerDistSq < radius * radius) {
        TESObjectREFR* globalHeld = globalRef;  // src: GUESS (low)
        if (globalRef) addref((char*)globalRef);
        char* handler = (char*)out->handler;  // src: GUESS (low)
        char accepted = (*(char (**)(void*, void*))(*(char**)handler + 8))(handler, globalRef);  // src: GUESS (low)
        ret = accepted;
        if (accepted && playerDistSq < out->closestDistance) {
            out->closestDistance = playerDistSq;
            char** slot = (char**)out->closestRef;
            char* prevGlobal = *slot;  // src: GUESS (low)
            if (prevGlobal != (char*)globalRef) {
                if (globalRef) addref((char*)globalRef);
                *slot = (char*)globalRef;
                if (prevGlobal) relref(prevGlobal);
            }
        }
        if (globalHeld) relref((char*)globalHeld);
    }
    return ret;
}
