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
    char* unk10;  // 10
};
static_assert(sizeof(Struct_140b4cf50_a1) == 0x18, "Struct_140b4cf50_a1 layout");
}

namespace {
// Struct_140b4cf50_v3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b4cf50_v3 {
    unsigned char _pad_0[0xF8];
    unsigned int unkF8;  // F8
};
static_assert(sizeof(Struct_140b4cf50_v3) == 0xFC, "Struct_140b4cf50_v3 layout");
}

extern "C" void hkpWorld_queueOperation(char* a);  // 140b5c280
extern "C" void hkpRigidBody_setPosition_4cef0(char* a, const __m128* b, const __m128* c);  // 140b4cef0
extern "C" __declspec(dllimport) void* TlsGetValue(unsigned long idx);
extern "C" unsigned long DAT_14325a844;

extern "C" long long sub_140b4cf50(Struct_140b4cf50_a1* entity /* src: GUESS (medium) */, const __m128* a2, const __m128* a3) {
    Struct_140b4cf50_v3* v3 = (Struct_140b4cf50_v3*)entity->unk10;
    if (!v3 || v3->unkF8 == 0) {
        hkpRigidBody_setPosition_4cef0((char*)entity, a2, a3);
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
    __m128* v13 = (__m128*)blk;
    *v13 = *a2;
    v13[1] = *a3;
    return ((long long (*)(char*, char*))hkpWorld_queueOperation)(entity->unk10, fr.v11);
}
