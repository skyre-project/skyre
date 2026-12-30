// name: hkpBvAgent::staticLinearCast  // src: LE_MAP (?staticLinearCast@hkpBvAgent@@SAXABVhkpCdBody@@0ABUhkpLinearCastCollisionInput@@AAVhkpCdPointCollector@@PAV4@@Z, grow rv6 G3)
// locals: src: GUESS (confidence: medium) (named from their use)
// Profiler-scoped collision cast dispatch via TLS buffer (hkp bv-shape query); no EH frame.
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140c7a920_dispatcher_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140c7a920_dispatcher_el {
    unsigned char unk00[0x28];  // 00
};
}

namespace {
// Struct_140c7a920_startDispatcher_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140c7a920_startDispatcher_el {
    unsigned char unk00[0x28];  // 00
};
}

namespace {
// Struct_140c7a920_v24: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c7a920_v24 {
    unsigned char _pad_0[0x18];
    int unk18;  // 18
};
static_assert(sizeof(Struct_140c7a920_v24) == 0x1C, "Struct_140c7a920_v24 layout");
}

namespace {
// Struct_140c7a920_v10: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c7a920_v10 {
    void* unk00;                        // 00
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
    void* unk10;                        // 10
    unsigned char unk18[0x8];           // 18  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140c7a920_v10) == 0x20, "Struct_140c7a920_v10 layout");
}

namespace {
// Struct_140c7a920_v14: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c7a920_v14 {
    unsigned char _pad_0[0x18];
    int unk18;  // 18
};
static_assert(sizeof(Struct_140c7a920_v14) == 0x1C, "Struct_140c7a920_v14 layout");
}

namespace {
// Struct_140c7a920_v18: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c7a920_v18 {
    void* unk00;                        // 00
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140c7a920_v18) == 0x18, "Struct_140c7a920_v18 layout");
}

namespace {
// Struct_140c7a920_v23: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c7a920_v23 {
    void* unk00;                        // 00
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140c7a920_v23) == 0x18, "Struct_140c7a920_v23 layout");
}

namespace {
// Struct_140c7a920_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c7a920_a1 {
    void* unk00;  // 00
    unsigned char _pad_8[0x8];
    void* unk10;  // 10
};
static_assert(sizeof(Struct_140c7a920_a1) == 0x18, "Struct_140c7a920_a1 layout");
}

namespace {
// Struct_140c7a920_result: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c7a920_result {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;  // 08
    unsigned char _pad_10[0x8];
    unsigned long long unk18;  // 18
};
static_assert(sizeof(Struct_140c7a920_result) == 0x20, "Struct_140c7a920_result layout");
}

namespace {
// Struct_140c7a920_v13: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c7a920_v13 {
    unsigned char _pad_0[0x20];
    long long unk20;  // 20
    unsigned char _pad_28[0x8];
    long long unk30;  // 30
};
static_assert(sizeof(Struct_140c7a920_v13) == 0x38, "Struct_140c7a920_v13 layout");
}

namespace {
// Struct_140c7a920_v17: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c7a920_v17 {
    unsigned char _pad_0[0x8];
    unsigned long long timerCommand;  // 08  src: GUESS (low)
    unsigned char _pad_10[0x8];
    unsigned long long unk18;  // 18
};
static_assert(sizeof(Struct_140c7a920_v17) == 0x20, "Struct_140c7a920_v17 layout");
}

namespace {
// Struct_140c7a920_value: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c7a920_value {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;  // 08
    unsigned char _pad_10[0x8];
    unsigned long long unk18;  // 18
};
static_assert(sizeof(Struct_140c7a920_value) == 0x20, "Struct_140c7a920_value layout");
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
    Struct_140c7a920_value* value = (Struct_140c7a920_value*)TlsGetValue(hkMonitorStream_m_instance);
    Struct_140c7a920_v10* unk08 = (Struct_140c7a920_v10*)value->unk08;
    if ((unsigned long long)unk08 < value->unk18) {
        unk08->unk00 = str_LthkpBvAgent;
        unk08->unk10 = str_StcheckBvShape;
        unk08->unk08 = __rdtsc();
        value->unk08 = (unsigned long long)&unk08->unk18;
    }
    char* dispatcher = (char*)input[0];
    Struct_140c7a920_v13* unk00 = (Struct_140c7a920_v13*)bodyA->unk00;
    void* unk10 = bodyA->unk10;
    void** bvAgent = (void**)bodyA;
    Struct_140c7a920_v14* shapeB = (Struct_140c7a920_v14*)bodyB[0];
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
    unk20 = unk00->unk20;
    shapeKey = 0xFFFFFFFF;
    *reinterpret_cast<void**>(slf_v24 + 0x10) = unk10;  // motion  (retail +0x7e: [rsp+0x40] = a1[2])
    *reinterpret_cast<void***>(slf_v24 + 0x18) = bvAgent;  // parent  (retail +0x86: [rsp+0x48] = a1)
    long long unk18 = shapeB->unk18;
    unsigned char b = *(unsigned char*)(dispatcher + unk18 + 0x20LL * ((Struct_140c7a920_v24*)unk20)->unk18 + 0x2B0);
    Fn5 f = *(Fn5*)&((Struct_140c7a920_dispatcher_el*)dispatcher)[(b + 0x45)].unk00[0];
    Coll c;
    c.vt = hkpSimpleClosestContactCollector_vftable;
    c.done = 0;
    c.hit = 0x7F7FFFEE;
    c.f3c = 0x7F7FFFEE;  // retail +0xe2 mov dword [rsp+0x8c] (collector +0x3C)
    f(&unk20, bodyB, input, &c, &c);
    if (c.done) {
        Struct_140c7a920_v17* monitorStream = (Struct_140c7a920_v17*)TlsGetValue(hkMonitorStream_m_instance);
        Struct_140c7a920_v18* timerCommand = (Struct_140c7a920_v18*)monitorStream->timerCommand;
        if ((unsigned long long)timerCommand < monitorStream->unk18) {
            timerCommand->unk00 = str_Stchild;
            timerCommand->unk08 = __rdtsc();
            monitorStream->timerCommand = (unsigned long long)&timerCommand->unk10;
        }
        char* startDispatcher = (char*)input[0];
        unk20 = unk00->unk30;
        shapeKey = 0;
        unsigned char b2 = *(unsigned char*)(startDispatcher + unk18 + 0x20LL * ((Struct_140c7a920_v24*)unk20)->unk18 + 0x2B0);
        Fn5 f2 = *(Fn5*)&((Struct_140c7a920_startDispatcher_el*)startDispatcher)[(b2 + 0x45)].unk00[0];
        f2(&unk20, bodyB, input, collector, startCollector);
    }
    Struct_140c7a920_result* result = (Struct_140c7a920_result*)TlsGetValue(hkMonitorStream_m_instance);
    Struct_140c7a920_result* resultPtr = result;
    Struct_140c7a920_v23* object = (Struct_140c7a920_v23*)result->unk08;
    if ((unsigned long long)object < result->unk18) {
        object->unk00 = str_lt;
        result = (Struct_140c7a920_result*)__rdtsc();
        object->unk08 = (unsigned int)(unsigned long long)result;
        resultPtr->unk08 = (unsigned long long)&object->unk10;
    }
    return (void**)result;
}
