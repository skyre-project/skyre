// name: hkpWorldMemoryUtil::watchHeapMemory  // src: HAVOK_SDK (called from a matched function 0.865; the same declaration in the 2010.2.0-r1 x86 libraries; declared static void hkpWorldMemoryUtil::watchHeapMemory(hkpWorld *))
// sub_140b7c220: conditional virtual dispatch with TtWatchDog:FreeMem / TLS-buffer timestamp logging, then optional sub_140c1eca0(0).
#include "types/bhkMemorySystem.h"
#include "types/hkMonitorStream.h"
#include "types/hkMonitorStream__TimerCommand.h"
#include "types/ahkpWorld.h"
extern "C" unsigned long long hkMemorySystem_getInstance();  // 140abfb50
extern "C" unsigned long long hkpWorld_GetMemoryWatchDog(char* a);  // 140b58b00
extern "C" void SetHkOutOfMemoryState(unsigned int a);  // 140c1eca0
extern "C" __declspec(dllimport) void* TlsGetValue(unsigned long);
extern "C" unsigned int DAT_14325a8e0;
extern "C" unsigned int DAT_143271428;
extern "C" char DAT_1419f5f00[];
extern "C" char DAT_1419c09c0[];
#include <intrin.h>
#include "global_names.h"  // global names

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140b7c220(ahkpWorld* self) {
    unsigned long long result = hkpWorld_GetMemoryWatchDog((char*)self);
    if (result) {
        char* obj = (char*)hkpWorld_GetMemoryWatchDog((char*)self);
        unsigned int neededBytes = (*(unsigned int (**)(void*))(*(char**)obj + 0x18))(obj);
        bhkMemorySystem* o2 = (bhkMemorySystem*)hkMemorySystem_getInstance();
        result = ((unsigned long long (*)(void*, unsigned int))(*(bhkMemorySystem_vtbl**)(o2))->heapCanAllocTotal)(o2, neededBytes);
        if (!(unsigned char)result) {
            hkMonitorStream* tv = (hkMonitorStream*)TlsGetValue(hkMonitorStream_m_instance);
            hkMonitorStream__TimerCommand* startRec = (hkMonitorStream__TimerCommand*)tv->end;
            if ((unsigned long long)startRec < ((unsigned long long)tv->capacityMinusPadding)) {
                startRec->name = str_TtWatchDogFreeMem;
                unsigned long long t = __rdtsc();
                startRec->timeStamp = t;
                tv->end = (char *)(unsigned long long)&startRec->next;
            }
            char* o3 = (char*)hkpWorld_GetMemoryWatchDog((char*)self);
            (*(void (**)(void*, char*))(*(char**)o3 + 0x20))(o3, (char*)self);
            hkMonitorStream* tv2 = (hkMonitorStream*)TlsGetValue(hkMonitorStream_m_instance);
            hkMonitorStream__TimerCommand* endRec = (hkMonitorStream__TimerCommand*)tv2->end;
            if ((unsigned long long)endRec < ((unsigned long long)tv2->capacityMinusPadding)) {
                endRec->name = str_Et;
                unsigned long long t2 = __rdtsc();
                endRec->timeStamp = t2;
                tv2->end = (char *)(unsigned long long)&endRec->next;
            }
        }
        if (hkOutOfMemoryState)
            SetHkOutOfMemoryState(0);
    }
}
