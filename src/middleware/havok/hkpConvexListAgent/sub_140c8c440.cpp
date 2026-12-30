// name: hkpConvexListAgent::staticGetClosestPoints  // src: HAVOK_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.429; declared static void hkpConvexListAgent::staticGetClosestPoints(hkpCdBody const &,hkpCdBody const &,hkpCollisionInput const &,hkpCdPointCollector &))
// Profiled hull/cd-body pair dispatch: TLS-timed collector calls with closest-point fallback.
#include "types/hkpCollisionInput.h"
#include "types/hkpCdBody.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140c8c440_shape: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c8c440_shape {
    unsigned char _pad_0[0x30];
    float unk30;  // 30
};
static_assert(sizeof(Struct_140c8c440_shape) == 0x34, "Struct_140c8c440_shape layout");
}

namespace {
// Struct_140c8c440_vt: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c8c440_vt {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140c8c440_vt) == 0x10, "Struct_140c8c440_vt layout");
}

namespace {
// Struct_140c8c440_v13: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c8c440_v13 {
    void* unk00;                        // 00
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140c8c440_v13) == 0x18, "Struct_140c8c440_v13 layout");
}

namespace {
// Struct_140c8c440_v17: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c8c440_v17 {
    void* unk00;                        // 00
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140c8c440_v17) == 0x18, "Struct_140c8c440_v17 layout");
}

namespace {
// Struct_140c8c440_v9: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c8c440_v9 {
    void* unk00;                        // 00
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
    void* unk10;                        // 10
    unsigned char unk18[0x8];           // 18  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140c8c440_v9) == 0x20, "Struct_140c8c440_v9 layout");
}

namespace {
// Struct_140c8c440_rt: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c8c440_rt {
    unsigned char _pad_0[0x8];
    void* exitTimer;  // 08  src: GUESS (low)
    unsigned char _pad_10[0x8];
    void* unk18;  // 18
};
static_assert(sizeof(Struct_140c8c440_rt) == 0x20, "Struct_140c8c440_rt layout");
}

namespace {
// Struct_140c8c440_t2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c8c440_t2 {
    unsigned char _pad_0[0x8];
    void* childTimer;  // 08  src: GUESS (low)
    unsigned char _pad_10[0x8];
    void* unk18;  // 18
};
static_assert(sizeof(Struct_140c8c440_t2) == 0x20, "Struct_140c8c440_t2 layout");
}

namespace {
// Struct_140c8c440_tv: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c8c440_tv {
    unsigned char _pad_0[0x8];
    void* hullTimer;  // 08  src: GUESS (low)
    unsigned char _pad_10[0x8];
    void* unk18;  // 18
};
static_assert(sizeof(Struct_140c8c440_tv) == 0x20, "Struct_140c8c440_tv layout");
}

extern "C" unsigned long DAT_14325a8e0;
extern "C" char DAT_141a1ae90[];
extern "C" char str_141a1aea0[];
extern "C" char DAT_141a1aeb0[];
extern "C" char DAT_141a1ba240[];
extern "C" char DAT_141a19bb0[];
extern "C" char DAT_1419568f0[];
extern "C" char str_1419ba240[];

extern "C" void hkpGskBaseAgent_staticGetPenetrations(void*, void*, void*, void*);  // 140cc27f0
extern "C" void hkpGskBaseAgent_staticGetClosestPoints(void*, void*, void*, void*);  // 140cc2b00
extern "C" void hkpSymmetricAgentLinearCast_staticGetClosestPoints_8ba60(void*, void*, void*, void*);  // 140c8ba60

namespace {
struct PairColl {
    void* vt;
    unsigned char done;
};
struct CC {
    void* vt;
    unsigned int d;
    unsigned int pad;
    __m128 pt;
    __m128 n;
    unsigned long long hit;
};
struct Pay {
    __m128 p[3];
    void* a1;
    void* a2;
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" unsigned long long sub_140c8c440(hkpCdBody* bodyA /* src: GUESS (medium) */, hkpCdBody* bodyB /* src: GUESS (medium) */, hkpCollisionInput* input /* src: GUESS (medium) */, void** collector /* src: GUESS (medium) */) {
    Struct_140c8c440_tv* tv = (Struct_140c8c440_tv*)TlsGetValue(hkMonitorStream_m_instance);
    Struct_140c8c440_v9* hullTimer = (Struct_140c8c440_v9*)tv->hullTimer;
    if ((char*)hullTimer < (char*)tv->unk18) {
        hullTimer->unk00 = str_LtCvxList;
        hullTimer->unk10 = str_StcheckHull;
        hullTimer->unk08 = __rdtsc();
        tv->hullTimer = &hullTimer->unk18;
    }

    PairColl c1;
    c1.done = 0;
    c1.vt = hkpFlagCdBodyPairCollector_vftable;
    hkpGskBaseAgent_staticGetPenetrations(bodyA, bodyB, input, &c1);
    if (c1.done)
        goto L7;

    CC cc;
    cc.hit = 0;
    cc.vt = hkpClosestCdPointCollector_vftable;
    *((unsigned*)&cc.n + 3) = 0x7F7FFFEE;
    cc.d = 0x7F7FFFEE;
    hkpGskBaseAgent_staticGetClosestPoints(bodyA, bodyB, input, &cc);
    if (!cc.hit)
        goto L10;
    if (*((float*)&cc.n + 3) <= ((Struct_140c8c440_shape*)bodyB->shape)->unk30)
        goto L7;
    {
        Pay pay;
        pay.p[0] = cc.pt;
        pay.p[1] = cc.n;
        pay.p[2] = cc.n;
        pay.a1 = bodyA;
        pay.a2 = bodyB;
        Struct_140c8c440_vt* vt = (Struct_140c8c440_vt*)*(void**)collector;
        (*(void (**)(void*, void*))vt->unk08)(collector, &pay);
    }
    goto L10;

L7: {
    Struct_140c8c440_t2* t2 = (Struct_140c8c440_t2*)TlsGetValue(hkMonitorStream_m_instance);
    Struct_140c8c440_v13* childTimer = (Struct_140c8c440_v13*)t2->childTimer;
    if ((char*)childTimer < (char*)t2->unk18) {
        childTimer->unk00 = str_Stchildren;
        childTimer->unk08 = __rdtsc();
        t2->childTimer = &childTimer->unk10;
    }
    hkpSymmetricAgentLinearCast_staticGetClosestPoints_8ba60(bodyA, bodyB, input, collector);
}

L10: {
    Struct_140c8c440_rt* rt = (Struct_140c8c440_rt*)TlsGetValue(hkMonitorStream_m_instance);
    Struct_140c8c440_v17* exitTimer = (Struct_140c8c440_v17*)rt->exitTimer;
    unsigned long long ret = (unsigned long long)rt;
    if ((char*)exitTimer < (char*)rt->unk18) {
        exitTimer->unk00 = str_lt;
        ret = __rdtsc();
        exitTimer->unk08 = ret;
        rt->exitTimer = &exitTimer->unk10;
    }
    return ret;
}
}
