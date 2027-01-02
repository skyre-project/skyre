// name: hkpShapeCollection::castRayImpl  // src: HAVOK_SDK (by vtable slot, confidence: high: slot 0x8 of hkpShape; Havok's name for it; CommonLib: CastRayImpl)
// locals: src: GUESS (confidence: medium) (named from their use)
// TtrcShpCollect profiler scope: iterate a1+0x20 items, optional filter via a3+0x28, visit, return bool result.
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names
#include "types/hkMonitorStream.h"
#include "types/hkpMoppCachedShapeMediator.h"
#include "types/hkMonitorStream__TimerCommand.h"

namespace {
// Struct_140b493b0_a3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b493b0_a3 {
    unsigned char _pad_0[0x28];
    char* fobj;  // 28  src: GUESS (low)
};
static_assert(sizeof(Struct_140b493b0_a3) == 0x30, "Struct_140b493b0_a3 layout");
}

namespace {
// Struct_140b493b0_a4: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b493b0_a4 {
    unsigned char _pad_0[0x20];
    unsigned char shapeKeys[0x20];          // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned int shapeKeyDepth;                 // 40  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b493b0_a4) == 0x44, "Struct_140b493b0_a4 layout");
}

extern "C" unsigned long DAT_14325a8e0;
extern "C" char DAT_1419eb320[];
extern "C" char DAT_1419c09c0[];

extern "C" bool* sub_140b493b0(hkpMoppCachedShapeMediator* collection /* src: GUESS (medium) */, bool* out /* src: GUESS (medium) */, Struct_140b493b0_a3* queryIn /* src: GUESS (medium) */, Struct_140b493b0_a4* hitCtx /* src: GUESS (medium) */) {
    hkMonitorStream* Value = (hkMonitorStream*)TlsGetValue(hkMonitorStream_m_instance);
    hkMonitorStream__TimerCommand* unk08 = (hkMonitorStream__TimerCommand*)Value->end;
    if ((unsigned long long)unk08 < ((unsigned long long)Value->capacityMinusPadding)) {
        unk08->name = (const char *)str_TtrcShpCollect;
        unsigned long long t = __rdtsc();
        unk08->timeStamp = (unsigned int)t;
        Value->end = (char *)(unsigned long long)&unk08->next;
    }
    ++hitCtx->shapeKeyDepth;
    unsigned int esi = 0xFFFFFFFF;
    unsigned char shapeBuffer[512];
    unsigned char childHit;
    unsigned char isEnabled;
    if (queryIn->fobj) {
        char* self = (char*)&collection->shapeContainer;
        unsigned int i = (*(unsigned int (**)(char*))(*(char**)self + 0x10))(self);
        while (i != 0xFFFFFFFF) {
            char* fobj = queryIn->fobj;
            unsigned char* r = (*(unsigned char* (**)(char*, unsigned char*, char*, char*, char*, unsigned int))(*(char**)fobj))(fobj, &isEnabled, (char*)queryIn, (char*)collection, self, i);
            if (*r) {
                char* o = (*(char* (**)(char*, unsigned int, unsigned char*))(*(char**)self + 0x28))(self, i, shapeBuffer);
                (*(void (**)(char*, unsigned char*, char*, char*))(*(char**)o + 0x40))(o, &childHit, (char*)queryIn, (char*)hitCtx);
                if (childHit)
                    esi = i;
            }
            i = (*(unsigned int (**)(char*, unsigned int))(*(char**)self + 0x18))(self, i);
        }
    } else {
        char* self = (char*)&collection->shapeContainer;
        unsigned int j = (*(unsigned int (**)(char*))(*(char**)self + 0x10))(self);
        while (j != 0xFFFFFFFF) {
            char* o = (*(char* (**)(char*, unsigned int, unsigned char*))(*(char**)self + 0x28))(self, j, shapeBuffer);
            (*(void (**)(char*, unsigned char*, char*, char*))(*(char**)o + 0x40))(o, &childHit, (char*)queryIn, (char*)hitCtx);
            if (childHit)
                esi = j;
            j = (*(unsigned int (**)(char*, unsigned int))(*(char**)self + 0x18))(self, j);
        }
    }
    --hitCtx->shapeKeyDepth;
    if (esi != 0xFFFFFFFF)
        ((unsigned int*)&hitCtx->shapeKeys[0])[(int)hitCtx->shapeKeyDepth] = esi;
    hkMonitorStream* V2 = (hkMonitorStream*)TlsGetValue(hkMonitorStream_m_instance);
    hkMonitorStream__TimerCommand* timerCommand = (hkMonitorStream__TimerCommand*)V2->end;
    if ((unsigned long long)timerCommand < ((unsigned long long)V2->capacityMinusPadding)) {
        timerCommand->name = (const char *)str_Et;
        unsigned long long t2 = __rdtsc();
        timerCommand->timeStamp = (unsigned int)t2;
        V2->end = (char *)(unsigned long long)&timerCommand->next;
    }
    *out = (esi != 0xFFFFFFFF);
    return out;
}
