// name: hkpRigidBody::setPositionAndRotationAsCriticalOperation  // src: HAVOK_SDK (declared in hkpRigidBody.h; does it at once or queues an operation when the world is locked)
// sub_140b4cf50: TLS-cached 0x20-byte record alloc + copy of two 16-byte vectors, then sub_140b5c280 dispatch
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include <windows.h>
#include <xmmintrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140b4cf50_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b4cf50_a1 {
    unsigned char _pad_0[0x10];
    char* worldRef;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_140b4cf50_a1) == 0x18, "Struct_140b4cf50_a1 layout");
}

namespace {
// Struct_140b4cf50_v3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b4cf50_v3 {
    unsigned char _pad_0[0xF8];
    unsigned int lockCount;  // F8  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b4cf50_v3) == 0xFC, "Struct_140b4cf50_v3 layout");
}

extern "C" void hkpWorld_queueOperation(char* a);  // 140b5c280
extern "C" void hkpRigidBody_setPosition_4cef0(char* a, const __m128* b, const __m128* c);  // 140b4cef0
extern "C" __declspec(dllimport) void* TlsGetValue(unsigned long idx);
extern "C" unsigned long DAT_14325a844;

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_140b4cf50(Struct_140b4cf50_a1* entity /* src: GUESS (medium) */, const __m128* posIn /* src: GUESS (medium) */, const __m128* rotIn /* src: GUESS (medium) */) {
    Struct_140b4cf50_v3* worldRef = (Struct_140b4cf50_v3*)entity->worldRef;
    if (!worldRef || worldRef->lockCount == 0) {
        hkpRigidBody_setPosition_4cef0((char*)entity, posIn, rotIn);
        return 0;
    }
    struct {
        char v11[8];
        char* v12;
    } fr;
    fr.v12 = (char*)entity;
    fr.v11[0] = 0x19;
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = tls->heap;
    char* blk = (char*)obj->blockAlloc(0x20);
    __m128* blockVec = (__m128*)blk;
    *blockVec = *posIn;
    blockVec[1] = *rotIn;
    return ((long long (*)(char*, char*))hkpWorld_queueOperation)(entity->worldRef, fr.v11);
}
