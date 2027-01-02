// name: hkpBvAgent::staticLinearCast  // src: LE_MAP (?staticLinearCast@hkpBvAgent@@SAXABVhkpCdBody@@0ABUhkpLinearCastCollisionInput@@AAVhkpCdPointCollector@@PAV4@@Z, grow rv6 G3)
// locals: src: GUESS (confidence: medium) (named from their use)
// Profiler-scoped collision cast dispatch via TLS buffer (hkp bv-shape query); no EH frame.
#include <intrin.h>
#include "global_names.h"  // global names
#include "types/hkMonitorStream.h"
#include "types/hkpShape.h"
#include "types/hkMonitorStream__TimerCommand.h"

namespace {
// Struct_140c7a920_dispatcher_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140c7a920_dispatcher_el {
    unsigned char collideFunc[0x28];  // 00  src: GUESS (low)
};
}

namespace {
// Struct_140c7a920_startDispatcher_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140c7a920_startDispatcher_el {
    unsigned char collideFunc[0x28];  // 00  src: GUESS (low)
};
}

namespace {
// Struct_140c7a920_v10: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c7a920_v10 {
    void* timerName;                        // 00  src: GUESS (medium)
    unsigned int timestamp;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    void* sectionName;                        // 10  src: GUESS (medium)
    unsigned char nextRecord[0x8];           // 18  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140c7a920_v10) == 0x20, "Struct_140c7a920_v10 layout");
}

namespace {
// Struct_140c7a920_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c7a920_a1 {
    void* shape;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    void* motion;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c7a920_a1) == 0x18, "Struct_140c7a920_a1 layout");
}

namespace {
// Struct_140c7a920_v13: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c7a920_v13 {
    unsigned char _pad_0[0x20];
    long long boundingShape;  // 20  src: GUESS (medium)
    unsigned char _pad_28[0x8];
    long long childShape;  // 30  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c7a920_v13) == 0x38, "Struct_140c7a920_v13 layout");
}

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
extern "C" unsigned int DAT_14325a8e0;
extern "C" char DAT_141a19cd8[];
extern "C" char DAT_141a19ce8[];
extern "C" char DAT_141a19cf8[];
extern "C" char str_1419ba240[];
extern "C" char DAT_141a19bd0[];

namespace {
typedef void(__fastcall* Fn5)(void*, void*, void*, void*, void*);
// hkpSimpleClosestContactCollector (vtbl_141a19bd0) is 0x40 bytes and 16-aligned (retail [rsp+0x50] .. +0x90): +8 early-out
// distance, +0x10 hasHit, +0x20 hkContactPoint; addCdPoint sub_140cc3a50 reads +0x3C and stores +0x20 / +0x30 with movaps.
// 2026-11-17: this struct was 0x18 bytes here, so a hit overwrote the locals after it (the bv shape pointer -> a garbage
// child shape 0x800000003423501d -> c0000005 in sub_140c81030 during a cell load, player.moveto 001018fa).
struct alignas(16) Coll {
    void* vt;
    int hit;
    int pad;
    unsigned char done;
    unsigned char pad11[15];
    float pos[4];
    float normal[3];
    int f3c;
};
static_assert(sizeof(Coll) == 0x40, "hkpSimpleClosestContactCollector");
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void** sub_140c7a920(Struct_140c7a920_a1* bodyA, void** bodyB, void** input, void* collector, void* startCollector) {
    hkMonitorStream* value = (hkMonitorStream*)TlsGetValue(hkMonitorStream_m_instance);
    Struct_140c7a920_v10* unk08 = (Struct_140c7a920_v10*)(*(unsigned long long*)&value->end);
    if ((unsigned long long)unk08 < (*(unsigned long long*)&value->capacityMinusPadding)) {
        unk08->timerName = str_LthkpBvAgent;
        unk08->sectionName = str_StcheckBvShape;
        unk08->timestamp = __rdtsc();
        (*(unsigned long long*)&value->end) = (unsigned long long)&unk08->nextRecord;
    }
    char* dispatcher = (char*)input[0];
    Struct_140c7a920_v13* unk00 = (Struct_140c7a920_v13*)bodyA->shape;
    void* unk10 = bodyA->motion;
    void** bvAgent = (void**)bodyA;
    hkpShape* shapeB = (hkpShape*)bodyB[0];
    // splitlocal_fix: retail stack record rsp+0x30..0x3c {v24 +0x0, v25 +0x8} as ONE object (were separate locals)
    // 2026-11-17: the record is the whole child hkpCdBody (0x20 bytes): motion at +0x10 and parent at +0x18 were
    // two separate unused locals, so the child agent read them from stale stack (same defect as sub_140c7c290).
    alignas(16) unsigned char slf_v24[0x0 + 0x20];
    using slf_v24_t0 = long long;
    slf_v24_t0& unk20 = *reinterpret_cast<slf_v24_t0*>(slf_v24 + 0x0 + 0x0);
    static_assert(sizeof(slf_v24_t0) <= 0x8, "splitlocal_fix: v24 overruns its retail slot");
    using slf_v24_t1 = unsigned int;
    slf_v24_t1& shapeKey = *reinterpret_cast<slf_v24_t1*>(slf_v24 + 0x0 + 0x8);
    static_assert(sizeof(slf_v24_t1) <= 0x4, "splitlocal_fix: v25 overruns its retail slot");
    unk20 = unk00->boundingShape;
    shapeKey = 0xFFFFFFFF;
    *reinterpret_cast<void**>(slf_v24 + 0x10) = unk10;  // motion  (retail +0x7e: [rsp+0x40] = a1[2])
    *reinterpret_cast<void***>(slf_v24 + 0x18) = bvAgent;  // parent  (retail +0x86: [rsp+0x48] = a1)
    long long unk18 = (*(int*)&shapeB->type);
    unsigned char b = *(unsigned char*)(dispatcher + unk18 + 0x20LL * (*(int*)&((hkpShape*)unk20)->type) + 0x2B0);
    Fn5 f = *(Fn5*)&((Struct_140c7a920_dispatcher_el*)dispatcher)[(b + 0x45)].collideFunc[0];
    Coll c;
    c.vt = hkpSimpleClosestContactCollector_vftable;
    c.done = 0;
    c.hit = 0x7F7FFFEE;
    c.f3c = 0x7F7FFFEE;  // retail +0xe2 mov dword [rsp+0x8c] (collector +0x3C)
    f(&unk20, bodyB, input, &c, &c);
    if (c.done) {
        hkMonitorStream* monitorStream = (hkMonitorStream*)TlsGetValue(hkMonitorStream_m_instance);
        hkMonitorStream__TimerCommand* timerCommand = (hkMonitorStream__TimerCommand*)(*(unsigned long long*)&monitorStream->end);
        if ((unsigned long long)timerCommand < (*(unsigned long long*)&monitorStream->capacityMinusPadding)) {
            (*(void **)&timerCommand->name) = str_Stchild;
            timerCommand->timeStamp = __rdtsc();
            (*(unsigned long long*)&monitorStream->end) = (unsigned long long)&timerCommand->next;
        }
        char* startDispatcher = (char*)input[0];
        unk20 = unk00->childShape;
        shapeKey = 0;
        unsigned char b2 = *(unsigned char*)(startDispatcher + unk18 + 0x20LL * (*(int*)&((hkpShape*)unk20)->type) + 0x2B0);
        Fn5 f2 = *(Fn5*)&((Struct_140c7a920_startDispatcher_el*)startDispatcher)[(b2 + 0x45)].collideFunc[0];
        f2(&unk20, bodyB, input, collector, startCollector);
    }
    hkMonitorStream* result = (hkMonitorStream*)TlsGetValue(hkMonitorStream_m_instance);
    hkMonitorStream* resultPtr = result;
    hkMonitorStream__TimerCommand* object = (hkMonitorStream__TimerCommand*)(*(unsigned long long*)&result->end);
    if ((unsigned long long)object < (*(unsigned long long*)&result->capacityMinusPadding)) {
        (*(void **)&object->name) = str_lt;
        result = (hkMonitorStream*)__rdtsc();
        object->timeStamp = (unsigned int)(unsigned long long)result;
        (*(unsigned long long*)&resultPtr->end) = (unsigned long long)&object->next;
    }
    return (void**)result;
}
