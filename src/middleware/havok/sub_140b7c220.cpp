// name: hkpWorldMemoryUtil::watchHeapMemory  // src: HAVOK_SDK (called from a matched function 0.865; the same declaration in the 2010.2.0-r1 x86 libraries; declared static void hkpWorldMemoryUtil::watchHeapMemory(hkpWorld *))
// sub_140b7c220: conditional virtual dispatch with TtWatchDog:FreeMem / TLS-buffer timestamp logging, then optional sub_140c1eca0(0).
#include "types/bhkMemorySystem.h"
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

namespace {
// Struct_140b7c220_v11: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b7c220_v11 {
    char* timerName;                        // 00  src: GUESS (medium)
    unsigned int timestamp;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char nextRecord[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140b7c220_v11) == 0x18, "Struct_140b7c220_v11 layout");
}

namespace {
// Struct_140b7c220_v7: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b7c220_v7 {
    char* timerName;                        // 00  src: GUESS (medium)
    unsigned int timestamp;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char nextRecord[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140b7c220_v7) == 0x18, "Struct_140b7c220_v7 layout");
}

namespace {
// Struct_140b7c220_tv: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b7c220_tv {
    unsigned char _pad_0[0x8];
    unsigned long long startRec;  // 08  src: GUESS (low)
    unsigned char _pad_10[0x8];
    unsigned long long bufferEnd;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b7c220_tv) == 0x20, "Struct_140b7c220_tv layout");
}

namespace {
// Struct_140b7c220_tv2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b7c220_tv2 {
    unsigned char _pad_0[0x8];
    unsigned long long endRec;  // 08  src: GUESS (low)
    unsigned char _pad_10[0x8];
    unsigned long long bufferEnd;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b7c220_tv2) == 0x20, "Struct_140b7c220_tv2 layout");
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" unsigned long long sub_140b7c220(ahkpWorld* self) {
    unsigned long long result = hkpWorld_GetMemoryWatchDog((char*)self);
    if (result) {
        char* obj = (char*)hkpWorld_GetMemoryWatchDog((char*)self);
        unsigned int neededBytes = (*(unsigned int (**)(void*))(*(char**)obj + 0x18))(obj);
        bhkMemorySystem* o2 = (bhkMemorySystem*)hkMemorySystem_getInstance();
        result = ((unsigned long long (*)(void*, unsigned int))(*(bhkMemorySystem_vtbl**)(o2))->heapCanAllocTotal)(o2, neededBytes);
        if (!(unsigned char)result) {
            Struct_140b7c220_tv* tv = (Struct_140b7c220_tv*)TlsGetValue(hkMonitorStream_m_instance);
            Struct_140b7c220_v7* startRec = (Struct_140b7c220_v7*)tv->startRec;
            if ((unsigned long long)startRec < tv->bufferEnd) {
                startRec->timerName = str_TtWatchDogFreeMem;
                unsigned long long t = __rdtsc();
                startRec->timestamp = t;
                tv->startRec = (unsigned long long)&startRec->nextRecord;
            }
            char* o3 = (char*)hkpWorld_GetMemoryWatchDog((char*)self);
            (*(void (**)(void*, char*))(*(char**)o3 + 0x20))(o3, (char*)self);
            Struct_140b7c220_tv2* tv2 = (Struct_140b7c220_tv2*)TlsGetValue(hkMonitorStream_m_instance);
            Struct_140b7c220_v11* endRec = (Struct_140b7c220_v11*)tv2->endRec;
            if ((unsigned long long)endRec < tv2->bufferEnd) {
                endRec->timerName = str_Et;
                unsigned long long t2 = __rdtsc();
                endRec->timestamp = t2;
                tv2->endRec = (unsigned long long)&endRec->nextRecord;
            }
        }
        if (hkOutOfMemoryState)
            SetHkOutOfMemoryState(0);
    }
    return result;
}
