// name: hkpCharacterRigidBodyListener::CharacterCallback  // src: COMMONLIB (vtable slot 0x3: virtual void CharacterCallback(hkpWorld* a_world, hkpCharacterRigidBody* a_characterRB))
// Enter/exit tagged scope: bump counter, TLS trace records, helper calls, teardown when counter hits zero.
#include "types/hkpCharacterRigidBody.h"
#include "types/hkMonitorStream__TimerCommand.h"
#include "types/hkMonitorStream.h"
#include "types/hkpWorld.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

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
    hkMonitorStream* value = (hkMonitorStream*)TlsGetValue(hkMonitorStream_m_instance);
    hkMonitorStream__TimerCommand* cur = (hkMonitorStream__TimerCommand*)value->end;
    if ((char*)cur < (char*)value->capacityMinusPadding) {
        cur->name = str_TtcharacterCallback;
        unsigned __int64 t = __rdtsc();
        cur->timeStamp = t;
        value->end = (char *)&cur->next;
    }
    char* junk;
    hkpCharacterRigidBodyListener_processVerticalContactPoints(listener, characterRB, junk, (char*)value);
    sub_1410dfb20(listener, (char*)world, characterRB);
    result = (unsigned __int64)TlsGetValue(hkMonitorStream_m_instance);
    hkMonitorStream* monitorRec = (hkMonitorStream*)result;
    hkMonitorStream__TimerCommand* cur2 = (hkMonitorStream__TimerCommand*)monitorRec->end;
    if ((char*)cur2 < (char*)monitorRec->capacityMinusPadding) {
        cur2->name = str_Et;
        result = __rdtsc();
        cur2->timeStamp = result;
        monitorRec->end = (char *)&cur2->next;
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
