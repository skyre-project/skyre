// name: hkpConvexListAgent::staticLinearCast  // src: HAVOK_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.500; declared static void hkpConvexListAgent::staticLinearCast(hkpCdBody const &,hkpCdBody const &,hkpLinearCastCollisionInput const &,hkpCdPointCollector &,hkpCdPointCollector *))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140c8c2d0: profiler-marked closest-contact query wrapper (TLS scope markers around sub_140cc2120 / sub_140c8bae0)
#include "types/hkpLinearCastCollisionInput.h"
#include "types/hkpCdPointCollector.h"
#include "types/hkpCdBody.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140c8c2d0_v10: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c8c2d0_v10 {
    char* label;                        // 00  src: GUESS (medium)
    unsigned int timeStamp;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    char* splitName;                        // 10  src: GUESS (medium)
    unsigned char unk18[0x8];           // 18  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140c8c2d0_v10) == 0x20, "Struct_140c8c2d0_v10 layout");
}

namespace {
// Struct_140c8c2d0_v13: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c8c2d0_v13 {
    char* label;                        // 00  src: GUESS (medium)
    unsigned int timeStamp;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140c8c2d0_v13) == 0x18, "Struct_140c8c2d0_v13 layout");
}

namespace {
// Struct_140c8c2d0_v17: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c8c2d0_v17 {
    char* label;                        // 00  src: GUESS (medium)
    unsigned int timeStamp;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140c8c2d0_v17) == 0x18, "Struct_140c8c2d0_v17 layout");
}

namespace {
// Struct_140c8c2d0_v12: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c8c2d0_v12 {
    unsigned char _pad_0[0x8];
    unsigned long long firstEntry;  // 08  src: GUESS (low)
    unsigned char _pad_10[0x8];
    unsigned long long timerEnd;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c8c2d0_v12) == 0x20, "Struct_140c8c2d0_v12 layout");
}

namespace {
// Struct_140c8c2d0_v16: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c8c2d0_v16 {
    unsigned char _pad_0[0x8];
    unsigned long long secondEntry;  // 08  src: GUESS (low)
    unsigned char _pad_10[0x8];
    unsigned long long timerEnd;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c8c2d0_v16) == 0x20, "Struct_140c8c2d0_v16 layout");
}

namespace {
// Struct_140c8c2d0_value: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c8c2d0_value {
    unsigned char _pad_0[0x8];
    unsigned long long timerCursor;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned long long timerEnd;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c8c2d0_value) == 0x20, "Struct_140c8c2d0_value layout");
}

extern "C" unsigned int DAT_14325a8e0;
extern "C" char DAT_141a19bd0[];
extern "C" char str_141a1aec0[];
extern "C" char str_141a1aea0[];
extern "C" char DAT_141a19cf8[];
extern "C" char str_1419ba240[];  // "lt" (was misnamed str_141a1ba240, a zero stub, until 2026-11-12)
extern "C" __declspec(dllimport) void* TlsGetValue(unsigned long);

extern "C" void* hkpIterativeLinearCastAgent_staticLinearCast(void*, void*, void*, void*, void*);  // 140cc2120
extern "C" void* hkpSymmetricAgent_staticLinearCast_8bae0(void*, void*, void*, void*, void*);  // 140c8bae0

namespace {
// 16-aligned: addCdPoint sub_140cc3a50 stores the contact point at +0x20 / +0x30 with movaps (2026-11-17)
struct alignas(16) Coll {
    void* vt;
    unsigned f8;
    unsigned pad0;
    unsigned char flag;
    unsigned char pad1[0x2b];
    unsigned f3c;
};
}

extern "C" void* sub_140c8c2d0(hkpCdBody* bodyA, hkpCdBody* bodyB, hkpLinearCastCollisionInput* input, hkpCdPointCollector* collector, hkpCdPointCollector* startCollector) {
    Struct_140c8c2d0_value* value = (Struct_140c8c2d0_value*)TlsGetValue(hkMonitorStream_m_instance);
    Struct_140c8c2d0_v10* unk08 = (Struct_140c8c2d0_v10*)value->timerCursor;
    if ((unsigned long long)unk08 < value->timerEnd) {
        unk08->label = str_LtCvsListAgent;
        unk08->splitName = str_StcheckHull;
        unsigned long long t = __rdtsc();
        unk08->timeStamp = t;
        value->timerCursor = (unsigned long long)&unk08->unk18;
    }
    Coll c;
    c.flag = 0;
    c.vt = hkpSimpleClosestContactCollector_vftable;
    c.f3c = 0x7F7FFFEEu;
    c.f8 = 0x7F7FFFEEu;
    hkpIterativeLinearCastAgent_staticLinearCast(bodyA, bodyB, input, &c, &c);
    if (c.flag) {
        Struct_140c8c2d0_v12* firstStream = (Struct_140c8c2d0_v12*)TlsGetValue(hkMonitorStream_m_instance);
        Struct_140c8c2d0_v13* firstEntry = (Struct_140c8c2d0_v13*)firstStream->firstEntry;
        if ((unsigned long long)firstEntry < firstStream->timerEnd) {
            firstEntry->label = str_Stchild;
            unsigned long long t = __rdtsc();
            firstEntry->timeStamp = t;
            firstStream->firstEntry = (unsigned long long)&firstEntry->unk10;
        }
        hkpSymmetricAgent_staticLinearCast_8bae0(bodyA, bodyB, input, collector, startCollector);
    }
    void* result = TlsGetValue(hkMonitorStream_m_instance);
    Struct_140c8c2d0_v16* secondStream = (Struct_140c8c2d0_v16*)result;
    Struct_140c8c2d0_v17* secondEntry = (Struct_140c8c2d0_v17*)secondStream->secondEntry;
    if ((unsigned long long)secondEntry < secondStream->timerEnd) {
        secondEntry->label = str_lt;
        result = (void*)__rdtsc();
        secondEntry->timeStamp = (unsigned)(unsigned long long)result;
        secondStream->secondEntry = (unsigned long long)&secondEntry->unk10;
    }
    return result;
}
