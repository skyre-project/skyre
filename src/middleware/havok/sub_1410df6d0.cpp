// name: hkpCharacterRigidBodyListener::CharacterCallback  // src: COMMONLIB (vtable slot 0x3: virtual void CharacterCallback(hkpWorld* a_world, hkpCharacterRigidBody* a_characterRB))
// Enter/exit tagged scope: bump counter, TLS trace records, helper calls, teardown when counter hits zero.
#include "types/hkpCharacterRigidBody.h"
#include "types/hkpWorld.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_1410df6d0_cur: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410df6d0_cur {
    char* unk00;                        // 00
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1410df6d0_cur) == 0x18, "Struct_1410df6d0_cur layout");
}

namespace {
// Struct_1410df6d0_cur2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410df6d0_cur2 {
    char* unk00;                        // 00
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1410df6d0_cur2) == 0x18, "Struct_1410df6d0_cur2 layout");
}

namespace {
// Struct_1410df6d0_v11: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1410df6d0_v11 {
    unsigned char _pad_0[0x8];
    void* unk08;  // 08
    unsigned char _pad_10[0x8];
    void* unk18;  // 18
};
static_assert(sizeof(Struct_1410df6d0_v11) == 0x20, "Struct_1410df6d0_v11 layout");
}

namespace {
// Struct_1410df6d0_value: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1410df6d0_value {
    unsigned char _pad_0[0x8];
    void* unk08;  // 08
    unsigned char _pad_10[0x8];
    void* unk18;  // 18
};
static_assert(sizeof(Struct_1410df6d0_value) == 0x20, "Struct_1410df6d0_value layout");
}

extern "C" __declspec(dllimport) LPVOID TlsGetValue(DWORD);
extern "C" unsigned int DAT_14325a8e0;
extern "C" char DAT_141a96be8[];
extern "C" char DAT_1419c09c0[];
extern "C" void hkpWorld_executePendingOperations(char* a);  // 140b5c3e0
extern "C" void hkpWorld_executePendingBodyOperations(char* a);  // 140b5c400
extern "C" void hkpCharacterRigidBodyListener_processVerticalContactPoints(void* a, hkpCharacterRigidBody* b, char* c, char* d);  // 1410df7d0
extern "C" void sub_1410dfb20(void* a, char* b, hkpCharacterRigidBody* c);

struct Opaque_1410df6d0_a1;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" unsigned __int64 sub_1410df6d0(Opaque_1410df6d0_a1* listener /* src: GUESS (medium) */, hkpWorld* world /* src: GUESS (medium) */, hkpCharacterRigidBody* characterRB) {
    unsigned __int64 result;
    unsigned* cnt = (unsigned*)&world->criticalOperationsLockCount;
    ++*cnt;
    Struct_1410df6d0_value* value = (Struct_1410df6d0_value*)TlsGetValue(hkMonitorStream_m_instance);
    Struct_1410df6d0_cur* cur = (Struct_1410df6d0_cur*)value->unk08;
    if ((char*)cur < (char*)value->unk18) {
        cur->unk00 = str_TtcharacterCallback;
        unsigned __int64 t = __rdtsc();
        cur->unk08 = t;
        value->unk08 = &cur->unk10;
    }
    char* junk;
    hkpCharacterRigidBodyListener_processVerticalContactPoints(listener, characterRB, junk, (char*)value);
    sub_1410dfb20(listener, (char*)world, characterRB);
    result = (unsigned __int64)TlsGetValue(hkMonitorStream_m_instance);
    Struct_1410df6d0_v11* monitorRec = (Struct_1410df6d0_v11*)result;
    Struct_1410df6d0_cur2* cur2 = (Struct_1410df6d0_cur2*)monitorRec->unk08;
    if ((char*)cur2 < (char*)monitorRec->unk18) {
        cur2->unk00 = str_Et;
        result = __rdtsc();
        cur2->unk08 = result;
        monitorRec->unk08 = &cur2->unk10;
    }
    bool zf = (*cnt)-- == 1;
    if (zf && !*((char*)&world->blockExecutingPendingOperations)) {
        if (world->pendingOperationsCount)
            hkpWorld_executePendingOperations((char*)world);
        if (world->pendingOperationQueueCount == 1) {
            if (world->pendingBodyOperationsCount)
                hkpWorld_executePendingBodyOperations((char*)world);
        }
    }
    return result;
}
