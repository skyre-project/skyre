// name: hkpConvexListAgent::staticGetPenetrations  // src: HAVOK_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.500; declared static void hkpConvexListAgent::staticGetPenetrations(hkpCdBody const &,hkpCdBody const &,hkpCollisionInput const &,hkpCdBodyPairCollector &))
// Profiler scope wrapper: TLS-buffered RDTSC marker records around sub_140cc27f0 / sub_140c8baa0.
#include "types/hkpCollisionInput.h"
#include "types/hkpCdBodyPairCollector.h"
#include "types/hkpCdBody.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140c8c630_c2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c8c630_c2 {
    char* unk00;                        // 00
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140c8c630_c2) == 0x18, "Struct_140c8c630_c2 layout");
}

namespace {
// Struct_140c8c630_c3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c8c630_c3 {
    char* unk00;                        // 00
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140c8c630_c3) == 0x18, "Struct_140c8c630_c3 layout");
}

namespace {
// Struct_140c8c630_cur: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c8c630_cur {
    char* unk00;                        // 00
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
    char* unk10;                        // 10
    unsigned char unk18[0x8];           // 18  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140c8c630_cur) == 0x20, "Struct_140c8c630_cur layout");
}

namespace {
// Struct_140c8c630_v: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c8c630_v {
    unsigned char _pad_0[0x8];
    void* unk08;  // 08
    unsigned char _pad_10[0x8];
    void* unk18;  // 18
};
static_assert(sizeof(Struct_140c8c630_v) == 0x20, "Struct_140c8c630_v layout");
}

namespace {
// Struct_140c8c630_v2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c8c630_v2 {
    unsigned char _pad_0[0x8];
    void* unk08;  // 08
    unsigned char _pad_10[0x8];
    void* unk18;  // 18
};
static_assert(sizeof(Struct_140c8c630_v2) == 0x20, "Struct_140c8c630_v2 layout");
}

namespace {
// Struct_140c8c630_v3: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c8c630_v3 {
    unsigned char _pad_0[0x8];
    void* unk08;  // 08
    unsigned char _pad_10[0x8];
    void* unk18;  // 18
};
static_assert(sizeof(Struct_140c8c630_v3) == 0x20, "Struct_140c8c630_v3 layout");
}

extern "C" unsigned int DAT_14325a8e0;
extern "C" char DAT_141a19bb0[];

extern "C" void hkpGskBaseAgent_staticGetPenetrations(void*, void*, void*, void*);  // 140cc27f0
extern "C" void hkpSymmetricAgentLinearCast_staticGetPenetrations_8baa0(hkpCdBody*, hkpCdBody*, hkpCollisionInput*, hkpCdBodyPairCollector*);  // 140c8baa0

namespace {
struct FlagCollector {
    void* vt;
    unsigned char done;
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_140c8c630(hkpCdBody* bodyA /* src: GUESS (medium) */, hkpCdBody* bodyB /* src: GUESS (medium) */, hkpCollisionInput* input /* src: GUESS (medium) */, hkpCdBodyPairCollector* collector /* src: GUESS (medium) */) {
    Struct_140c8c630_v* v = (Struct_140c8c630_v*)TlsGetValue(hkMonitorStream_m_instance);
    Struct_140c8c630_cur* cur = (Struct_140c8c630_cur*)v->unk08;
    if ((char*)cur < (char*)v->unk18) {
        cur->unk00 = "LtCvxList";
        cur->unk10 = "StcheckHull";
        unsigned long long t = __rdtsc();
        cur->unk08 = t;
        v->unk08 = &cur->unk18;
    }
    FlagCollector g;
    g.done = 0;
    g.vt = hkpFlagCdBodyPairCollector_vftable;
    hkpGskBaseAgent_staticGetPenetrations(bodyA, bodyB, input, &g);
    if (g.done) {
        Struct_140c8c630_v2* childTimer = (Struct_140c8c630_v2*)TlsGetValue(hkMonitorStream_m_instance);
        Struct_140c8c630_c2* c2 = (Struct_140c8c630_c2*)childTimer->unk08;
        if ((char*)c2 < (char*)childTimer->unk18) {
            c2->unk00 = "Stchildren";
            unsigned long long t2 = __rdtsc();
            c2->unk08 = t2;
            childTimer->unk08 = &c2->unk10;
        }
        hkpSymmetricAgentLinearCast_staticGetPenetrations_8baa0(bodyA, bodyB, input, collector);
    }
    Struct_140c8c630_v3* exitTimer = (Struct_140c8c630_v3*)TlsGetValue(hkMonitorStream_m_instance);
    Struct_140c8c630_c3* c3 = (Struct_140c8c630_c3*)exitTimer->unk08;
    unsigned long long r = (unsigned long long)exitTimer;
    if ((char*)c3 < (char*)exitTimer->unk18) {
        c3->unk00 = "lt";
        unsigned long long t3 = __rdtsc();
        c3->unk08 = t3;
        exitTimer->unk08 = &c3->unk10;
        r = t3;
    }
    return (void*)r;
}
