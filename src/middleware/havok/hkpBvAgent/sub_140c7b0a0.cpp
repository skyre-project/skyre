// name: hkpBvAgent::staticGetPenetrations  // src: HAVOK_SDK (similar code, object vote 0.788; the same declaration in the 2010.2.0-r1 x86 libraries; declared static void hkpBvAgent::staticGetPenetrations(hkpCdBody const &,hkpCdBody const &,hkpCollisionInput const &,hkpCdBodyPairCollector &))
// sub_140c7b0a0: push profiler tags around a vtable dispatch on a3 (Havok-style scope markers).
#include "types/hkpShape.h"
#include "types/hkpCollisionInput.h"
#include "types/hkpAllCdBodyPairTempCollector.h"
#include "types/hkpCdBody.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140c7b0a0_node: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c7b0a0_node {
    unsigned char _pad_0[0x18];
    int unk18;  // 18
};
static_assert(sizeof(Struct_140c7b0a0_node) == 0x1C, "Struct_140c7b0a0_node layout");
}

namespace {
// Struct_140c7b0a0_v17: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c7b0a0_v17 {
    void* unk00;                        // 00
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140c7b0a0_v17) == 0x18, "Struct_140c7b0a0_v17 layout");
}

namespace {
// Struct_140c7b0a0_v22: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c7b0a0_v22 {
    void* unk00;                        // 00
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140c7b0a0_v22) == 0x18, "Struct_140c7b0a0_v22 layout");
}

namespace {
// Struct_140c7b0a0_v9: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c7b0a0_v9 {
    void* unk00;                        // 00
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
    void* unk10;                        // 10
    unsigned char unk18[0x8];           // 18  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140c7b0a0_v9) == 0x20, "Struct_140c7b0a0_v9 layout");
}

namespace {
// Struct_140c7b0a0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c7b0a0_a1 {
    void* unk00;  // 00
    unsigned char _pad_8[0x8];
    void* unk10;  // 10
};
static_assert(sizeof(Struct_140c7b0a0_a1) == 0x18, "Struct_140c7b0a0_a1 layout");
}

namespace {
// Struct_140c7b0a0_tv: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c7b0a0_tv {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;  // 08
    unsigned char _pad_10[0x8];
    unsigned long long unk18;  // 18
};
static_assert(sizeof(Struct_140c7b0a0_tv) == 0x20, "Struct_140c7b0a0_tv layout");
}

namespace {
// Struct_140c7b0a0_tv2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c7b0a0_tv2 {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;  // 08
    unsigned char _pad_10[0x8];
    unsigned long long unk18;  // 18
};
static_assert(sizeof(Struct_140c7b0a0_tv2) == 0x20, "Struct_140c7b0a0_tv2 layout");
}

namespace {
// Struct_140c7b0a0_tv3: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c7b0a0_tv3 {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;  // 08
    unsigned char _pad_10[0x8];
    unsigned long long unk18;  // 18
};
static_assert(sizeof(Struct_140c7b0a0_tv3) == 0x20, "Struct_140c7b0a0_tv3 layout");
}

namespace {
// Struct_140c7b0a0_v12: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c7b0a0_v12 {
    unsigned char _pad_0[0x20];
    void* unk20;  // 20
    unsigned char _pad_28[0x8];
    void* unk30;  // 30
};
static_assert(sizeof(Struct_140c7b0a0_v12) == 0x38, "Struct_140c7b0a0_v12 layout");
}

extern "C" unsigned long DAT_14325a8e0;
extern "C" char DAT_141a19cd8[];
extern "C" char DAT_141a19ce8[];
extern "C" char DAT_141a19cf8[];
extern "C" char str_1419ba240[];
extern "C" char vtbl_141a19bb0[];

namespace {
struct Ctx {
    void* node;
    unsigned int flags;
    unsigned int pad;
    void* f10;
    void* f18;
};
struct Out {
    void* vt;
    unsigned char done;
};
typedef void(__fastcall* FnT)(void*, void*, void*, void*);
}

extern "C" void sub_140c7b0a0(hkpCdBody* a1, hkpCdBody* a2, hkpCollisionInput* a3, hkpAllCdBodyPairTempCollector* a4) {
    Struct_140c7b0a0_tv* tv = (Struct_140c7b0a0_tv*)TlsGetValue(hkMonitorStream_m_instance);
    Struct_140c7b0a0_v9* v9 = (Struct_140c7b0a0_v9*)tv->unk08;
    if ((unsigned long long)v9 < tv->unk18) {
        v9->unk00 = str_LthkpBvAgent;
        v9->unk10 = str_StcheckBvShape;
        v9->unk08 = __rdtsc();
        tv->unk08 = (unsigned long long)&v9->unk18;
    }
    char* v11 = (char*)a3->dispatcher;
    Struct_140c7b0a0_v12* v12 = (Struct_140c7b0a0_v12*)a1->shape;
    Ctx ctx;
    ctx.f10 = a1->motion;
    ctx.f18 = a1;
    ctx.node = v12->unk20;
    ctx.flags = 0xFFFFFFFFu;
    hkpShape* v13 = a2->shape;
    long long v14 = *(int*)&v13->type;
    long long idx = ((Struct_140c7b0a0_node*)ctx.node)->unk18;
    unsigned char k = *(unsigned char*)(v11 + idx * 0x20 + v14 + 0x2b0);
    Out out;
    out.vt = vtbl_141a19bb0;
    out.done = 0;
    (*(FnT*)(v11 + k * 0x28 + 0xab8))(&ctx, a2, a3, &out);
    if (out.done) {
        Struct_140c7b0a0_tv2* tv2 = (Struct_140c7b0a0_tv2*)TlsGetValue(hkMonitorStream_m_instance);
        Struct_140c7b0a0_v17* v17 = (Struct_140c7b0a0_v17*)tv2->unk08;
        if ((unsigned long long)v17 < tv2->unk18) {
            v17->unk00 = str_Stchild;
            v17->unk08 = __rdtsc();
            tv2->unk08 = (unsigned long long)&v17->unk10;
        }
        char* v19 = (char*)a3->dispatcher;
        ctx.node = v12->unk30;
        ctx.flags = 0;
        long long idx2 = ((Struct_140c7b0a0_node*)ctx.node)->unk18;
        unsigned char k2 = *(unsigned char*)(v19 + idx2 * 0x20 + v14 + 0x2b0);
        (*(FnT*)(v19 + k2 * 0x28 + 0xab8))(&ctx, a2, a3, a4);
    }
    Struct_140c7b0a0_tv3* tv3 = (Struct_140c7b0a0_tv3*)TlsGetValue(hkMonitorStream_m_instance);
    Struct_140c7b0a0_v22* v22 = (Struct_140c7b0a0_v22*)tv3->unk08;
    if ((unsigned long long)v22 < tv3->unk18) {
        v22->unk00 = str_lt;
        v22->unk08 = __rdtsc();
        tv3->unk08 = (unsigned long long)&v22->unk10;
    }
}
