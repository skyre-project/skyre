// name: hkpListShape::castRayWithCollectorImpl  // src: HAVOK_SDK (by vtable slot, confidence: high: slot 0x9 of hkpShape; Havok's name for it; CommonLib: CastRayWithCollectorImpl)
// Iterates a collision list with hkMonitorStream ("TtrcList") profiling and optional filter callback.
#include "types/hkpRayShapeCollectionFilter.h"
#include "types/hkMonitorStream__TimerCommand.h"
#include "types/hkMonitorStream.h"
#include "types/hkpShapeContainer.h"
#include "types/hkpShapeRayCastInput.h"
#include "types/hkpCdBody.h"
#include "types/SpecificItemCollector.h"
#include "types/hkpListShape.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" unsigned int DAT_14325a8e0;
extern "C" char DAT_1419eb120[];
extern "C" char DAT_1419c09c0[];

namespace {
struct CallCtx {
    void* obj;
    unsigned int idx;
    unsigned int pad;
    void* field10;
    void* a3;
};
}

extern "C" void sub_140b40690(hkpListShape* self, hkpShapeRayCastInput* rayIn /* src: GUESS (medium) */, hkpCdBody* cdBody /* src: GUESS (medium) */, SpecificItemCollector* collector /* src: GUESS (medium) */) {
    hkMonitorStream* tls = (hkMonitorStream*)TlsGetValue(hkMonitorStream_m_instance);
    hkMonitorStream__TimerCommand* cur = (hkMonitorStream__TimerCommand*)tls->end;
    if ((char*)cur < (char*)tls->capacityMinusPadding) {
        *(const void**)&cur->name = str_TtrcList;
        unsigned __int64 tsc = __rdtsc();
        cur->timeStamp = (unsigned int)tsc;
        tls->end = (char*)&cur->next;
    }

    unsigned int i = 0;
    CallCtx ctx;
    char outBool;

    if ((void*)rayIn->rayShapeCollectionFilter == nullptr) {
        if (self->childInfo.size > 0) {
            unsigned int mask = 1;
            __int64 offset = 0;
            do {
                unsigned int testVal;
                if (i < 0x100) {
                    testVal = ((unsigned int*)&self->enabledChildren[0])[((unsigned __int64)i >> 5)] & mask;
                } else {
                    testVal = 1;
                }
                if (testVal != 0) {
                    void* elem = *(void**)(offset + (char*)self->childInfo.data);
                    void* f10 = cdBody->motion;
                    ctx.a3 = cdBody;
                    ctx.field10 = f10;
                    ctx.obj = elem;
                    ctx.idx = i;
                    (*(void(__fastcall**)(void*, char*, CallCtx*, void*))(*(char**)elem + 0x48))(elem, (char*)rayIn, &ctx, (void*)collector);
                }
                ++i;
                mask = _rotl(mask, 1);
                offset += 0x20;
            } while ((int)i < self->childInfo.size);
        }
    } else {
        if (self->childInfo.size > 0) {
            unsigned int mask = 1;
            __int64 offset = 0;
            do {
                if (i >= 0x100 || (((unsigned int*)&self->enabledChildren[0])[((unsigned __int64)i >> 5)] & mask) != 0) {
                    hkpRayShapeCollectionFilter* filter = rayIn->rayShapeCollectionFilter;
                    char* res = ((char* (*)(void*, char*, char*, char*, char*, unsigned int))(*(hkpRayShapeCollectionFilter_vtbl**)filter)->isCollisionEnabled)(
                        filter, &outBool, (char*)rayIn, (char*)self, (char*)&static_cast<hkpShapeContainer&>(*(self)), i);
                    if (*res != 0) {
                        void* elem = *(void**)(offset + (char*)self->childInfo.data);
                        void* f10 = cdBody->motion;
                        ctx.a3 = cdBody;
                        ctx.field10 = f10;
                        ctx.obj = elem;
                        ctx.idx = i;
                        (*(void(__fastcall**)(void*, char*, CallCtx*, void*))(*(char**)elem + 0x48))(elem, (char*)rayIn, &ctx, (void*)collector);
                    }
                }
                ++i;
                mask = _rotl(mask, 1);
                offset += 0x20;
            } while ((int)i < self->childInfo.size);
        }
    }

    hkMonitorStream* tlsEnd = (hkMonitorStream*)TlsGetValue(hkMonitorStream_m_instance);
    hkMonitorStream__TimerCommand* curEnd = (hkMonitorStream__TimerCommand*)tlsEnd->end;
    if ((char*)curEnd < (char*)tlsEnd->capacityMinusPadding) {
        *(const void**)&curEnd->name = str_Et;
        unsigned __int64 tsc = __rdtsc();
        curEnd->timeStamp = (unsigned int)tsc;
        tlsEnd->end = (char*)&curEnd->next;
    }
}
