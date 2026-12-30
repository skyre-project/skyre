// name: hkpBvAgent::staticGetClosestPoints  // src: HAVOK_SDK (called from a matched function 0.783; the same declaration in the 2010.2.0-r1 x86 libraries; declared static void hkpBvAgent::staticGetClosestPoints(hkpCdBody const &,hkpCdBody const &,hkpCollisionInput const &,hkpCdPointCollector &))
// sub_140c7ad00: hkp agent dispatch with TLS profiler scope records (LthkpBvAgent/StcheckBvShape, Stchild, lt).
#include "types/hkpCdPointCollector.h"
#include "types/hkpCdBody.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140c7ad00_v11_h: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140c7ad00_v11_h {
    unsigned char _pad_0[0xAB8];
    unsigned char unkAB8[0x8];  // AB8
};
}

namespace {
// Struct_140c7ad00_v19_h: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140c7ad00_v19_h {
    unsigned char _pad_0[0xAC0];
    unsigned char unkAC0[0x8];  // AC0
};
}

namespace {
// Struct_140c7ad00_v11_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140c7ad00_v11_el {
    unsigned char unk00[0x28];  // 00
};
}

namespace {
// Struct_140c7ad00_v19_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140c7ad00_v19_el {
    unsigned char unk00[0x28];  // 00
};
}

namespace {
// Struct_140c7ad00_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c7ad00_p {
    unsigned char _pad_0[0x18];
    int unk18;  // 18
};
static_assert(sizeof(Struct_140c7ad00_p) == 0x1C, "Struct_140c7ad00_p layout");
}

namespace {
// Struct_140c7ad00_shape: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c7ad00_shape {
    unsigned char _pad_0[0x30];
    void* unk30;  // 30
};
static_assert(sizeof(Struct_140c7ad00_shape) == 0x38, "Struct_140c7ad00_shape layout");
}

namespace {
// Struct_140c7ad00_c2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c7ad00_c2 {
    void* unk00;                        // 00
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140c7ad00_c2) == 0x18, "Struct_140c7ad00_c2 layout");
}

namespace {
// Struct_140c7ad00_c3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c7ad00_c3 {
    void* unk00;                        // 00
    unsigned int tsc;                 // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140c7ad00_c3) == 0x18, "Struct_140c7ad00_c3 layout");
}

namespace {
// Struct_140c7ad00_cur: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c7ad00_cur {
    void* unk00;                        // 00
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
    void* unk10;                        // 10
    unsigned char unk18[0x8];           // 18  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140c7ad00_cur) == 0x20, "Struct_140c7ad00_cur layout");
}

namespace {
// Struct_140c7ad00_v12: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c7ad00_v12 {
    unsigned char _pad_0[0x20];
    void* unk20;  // 20
};
static_assert(sizeof(Struct_140c7ad00_v12) == 0x28, "Struct_140c7ad00_v12 layout");
}

namespace {
// Struct_140c7ad00_v13: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c7ad00_v13 {
    unsigned char _pad_0[0x18];
    int keyBase;  // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_140c7ad00_v13) == 0x1C, "Struct_140c7ad00_v13 layout");
}

namespace {
// Struct_140c7ad00_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c7ad00_a1 {
    void* unk00;  // 00
    unsigned char _pad_8[0x8];
    void* unk10;  // 10
};
static_assert(sizeof(Struct_140c7ad00_a1) == 0x18, "Struct_140c7ad00_a1 layout");
}

namespace {
// Struct_140c7ad00_t2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c7ad00_t2 {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;  // 08
    unsigned char _pad_10[0x8];
    unsigned long long unk18;  // 18
};
static_assert(sizeof(Struct_140c7ad00_t2) == 0x20, "Struct_140c7ad00_t2 layout");
}

namespace {
// Struct_140c7ad00_t3: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c7ad00_t3 {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;  // 08
    unsigned char _pad_10[0x8];
    unsigned long long unk18;  // 18
};
static_assert(sizeof(Struct_140c7ad00_t3) == 0x20, "Struct_140c7ad00_t3 layout");
}

namespace {
// Struct_140c7ad00_v: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c7ad00_v {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;  // 08
    unsigned char _pad_10[0x8];
    unsigned long long unk18;  // 18
};
static_assert(sizeof(Struct_140c7ad00_v) == 0x20, "Struct_140c7ad00_v layout");
}

extern "C" unsigned long DAT_14325a8e0;
extern "C" char DAT_141a19cd8[];
extern "C" char DAT_141a19ce8[];
extern "C" char DAT_141a19cf8[];
extern "C" char DAT_141a19bb0[];
extern "C" char str_1419ba240[];

namespace {
struct Ctx {
    void* p;
    unsigned idx;
    void* q;
    void* r;
};
struct Out {
    void** vt;
    char flag;
};
}

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" void* sub_140c7ad00(hkpCdBody* body /* src: GUESS (low) */, void** pairFirst /* src: GUESS (low) */, void** pairSecond /* src: GUESS (low) */, hkpCdPointCollector* collector /* src: GUESS (low) */) {
    Struct_140c7ad00_v* v = (Struct_140c7ad00_v*)TlsGetValue(hkMonitorStream_m_instance);
    Struct_140c7ad00_cur* cur = (Struct_140c7ad00_cur*)v->unk08;
    if ((unsigned long long)cur < v->unk18) {
        cur->unk00 = str_LthkpBvAgent;
        cur->unk10 = str_StcheckBvShape;
        cur->unk08 = __rdtsc();
        v->unk08 = (unsigned long long)&cur->unk18;
    }
    char* dispatchTable = (char*)*pairSecond;
    Struct_140c7ad00_v12* bodyShape = (Struct_140c7ad00_v12*)body->shape;
    Ctx ctx;
    ctx.q = body->motion;
    Struct_140c7ad00_v13* rootRef = (Struct_140c7ad00_v13*)*pairFirst;
    ctx.p = bodyShape->unk20;
    ctx.r = body;
    ctx.idx = 0xFFFFFFFFu;
    long long keyBase = rootRef->keyBase;
    unsigned char b = *(unsigned char*)(dispatchTable + keyBase + 0x20LL * (((Struct_140c7ad00_p*)ctx.p)->unk18) + 0x2b0);
    void (*fn)(void*, void*, void*, void*) =
        *(void (**)(void*, void*, void*, void*))((char*)&((Struct_140c7ad00_v11_el*)((Struct_140c7ad00_v11_h*)dispatchTable)->unkAB8)[b]);
    Out out;
    out.vt = (void**)hkpFlagCdBodyPairCollector_vftable;
    out.flag = 0;
    fn(&ctx, pairFirst, pairSecond, &out);
    void* result = TlsGetValue(hkMonitorStream_m_instance);
    if (out.flag) {
        Struct_140c7ad00_t2* t2 = (Struct_140c7ad00_t2*)TlsGetValue(hkMonitorStream_m_instance);
        Struct_140c7ad00_c2* c2 = (Struct_140c7ad00_c2*)t2->unk08;
        if ((unsigned long long)c2 < t2->unk18) {
            c2->unk00 = str_Stchild;
            c2->unk08 = __rdtsc();
            t2->unk08 = (unsigned long long)&c2->unk10;
        }
        char* subTable = (char*)*pairSecond;
        ctx.p = ((Struct_140c7ad00_shape*)body->shape)->unk30;
        ctx.idx = 0;
        unsigned char b2 = *(unsigned char*)(subTable + keyBase + 0x20LL * (((Struct_140c7ad00_p*)ctx.p)->unk18) + 0x2b0);
        void (*fn2)(void*, void*, void*, void*) =
            *(void (**)(void*, void*, void*, void*))((char*)&((Struct_140c7ad00_v19_el*)((Struct_140c7ad00_v19_h*)subTable)->unkAC0)[b2]);
        fn2(&ctx, pairFirst, pairSecond, collector);
    }
    Struct_140c7ad00_t3* t3 = (Struct_140c7ad00_t3*)TlsGetValue(hkMonitorStream_m_instance);
    result = t3;
    Struct_140c7ad00_c3* c3 = (Struct_140c7ad00_c3*)t3->unk08;
    if ((unsigned long long)c3 < t3->unk18) {
        c3->unk00 = str_lt;
        unsigned long long tsc = __rdtsc();
        result = (void*)tsc;
        c3->tsc = tsc;
        t3->unk08 = (unsigned long long)&c3->unk10;
    }
    return result;
}
