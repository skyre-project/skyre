// name: hkpShapeCollectionAgent::staticGetPenetrations  // src: HAVOK_SDK (called from a matched function 0.716; the same declaration in the 2010.2.0-r1 x86 libraries; declared static void hkpShapeCollectionAgent::staticGetPenetrations(hkpCdBody const &,hkpCdBody const &,hkpCollisionInput const &,hkpCdBodyPairCollector &))
// sub_140c8df00: TLS-tagged shape-collection visitor loop; dispatches per-item callbacks until a4 flag set.
// hkfix: the child body handed to the per-key narrow-phase func is ONE 0x20-byte hkpCdBody at rsp+0x40:
// {shape (+0), shapeKey (+8), motion = a1->motion (+0x10, [rsp+0x50]), parent = a1 (+0x18, [rsp+0x58])}.
// Hex-Rays split the motion/parent stores off as unused locals; the callee read a garbage parent. The filter's
// bool out-param is its own slot (rsp+0x290 home space), not the motion field.
#include "types/hkpShape.h"
#include "types/hkpCollisionInput.h"
#include "types/hkpCdBody.h"
#include "types/hkpCdBodyPairCollector.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140c8df00_filter: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c8df00_filter {
    unsigned char _pad_0[0x18];
    unsigned char unk18[0x8];  // 18  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140c8df00_filter) == 0x20, "Struct_140c8df00_filter layout");
}

namespace {
// Struct_140c8df00_rec: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c8df00_rec {
    unsigned char _pad_0[0x18];
    int unk18;  // 18
};
static_assert(sizeof(Struct_140c8df00_rec) == 0x1C, "Struct_140c8df00_rec layout");
}

namespace {
// Struct_140c8df00_v10: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c8df00_v10 {
    char* unk00;                        // 00
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140c8df00_v10) == 0x18, "Struct_140c8df00_v10 layout");
}

namespace {
// Struct_140c8df00_v20: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c8df00_v20 {
    char* unk00;                        // 00
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140c8df00_v20) == 0x18, "Struct_140c8df00_v20 layout");
}

namespace {
// Struct_140c8df00_Value: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c8df00_Value {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;  // 08
    unsigned char _pad_10[0x8];
    unsigned long long unk18;  // 18
};
static_assert(sizeof(Struct_140c8df00_Value) == 0x20, "Struct_140c8df00_Value layout");
}

namespace {
// Struct_140c8df00_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c8df00_a1 {
    void* unk00;  // 00
    unsigned char _pad_8[0x8];
    long long unk10;  // 10
};
static_assert(sizeof(Struct_140c8df00_a1) == 0x18, "Struct_140c8df00_a1 layout");
}

namespace {
// Struct_140c8df00_a3: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c8df00_a3 {
    void* unk00;  // 00
    unsigned char _pad_8[0x10];
    void* unk18;  // 18
};
static_assert(sizeof(Struct_140c8df00_a3) == 0x20, "Struct_140c8df00_a3 layout");
}

namespace {
// Struct_140c8df00_v19: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c8df00_v19 {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;  // 08
    unsigned char _pad_10[0x8];
    unsigned long long unk18;  // 18
};
static_assert(sizeof(Struct_140c8df00_v19) == 0x20, "Struct_140c8df00_v19 layout");
}

extern "C" unsigned long DAT_14325a8e0;
extern "C" char DAT_141a1af50[];
extern "C" char desc_1419c09c0[];

namespace {
struct CdBody {  // hkpCdBody, 0x20
    long long shape;                    // +0x00
    unsigned key;                       // +0x08
    unsigned pad;
    long long motion;                   // +0x10
    void* parent;                       // +0x18
};
static_assert(sizeof(CdBody) == 0x20, "CdBody");
}

extern "C" void* sub_140c8df00(hkpCdBody* a1, hkpCdBody* a2, hkpCollisionInput* a3, hkpCdBodyPairCollector* a4) {
    Struct_140c8df00_Value* Value = (Struct_140c8df00_Value*)TlsGetValue(hkMonitorStream_m_instance);
    Struct_140c8df00_v10* v10 = (Struct_140c8df00_v10*)Value->unk08;
    if ((unsigned long long)v10 < Value->unk18) {
        v10->unk00 = str_TtShapeCollection;
        unsigned long long t = __rdtsc();
        v10->unk08 = t;
        Value->unk08 = (unsigned long long)&v10->unk10;
    }
    hkpShape* obj = a1->shape;
    void** v12 = (void**)obj->getContainer();

    CdBody p;
    p.motion = (long long)a1->motion;
    p.parent = a1;
    hkpShape* v13 = a2->shape;
    long long v14 = *(int*)&v13->type;

    unsigned i = (*(unsigned (**)(void*))((char*)*v12 + 0x10))(v12);
    for (; i != 0xFFFFFFFF; i = (*(unsigned (**)(void*, unsigned))((char*)*v12 + 0x18))(v12, i)) {
        char* o = (char*)((Struct_140c8df00_filter*)a3->filter)->unk18;
        long long hit;
        char* cond = (*(char* (**)(void*, void*, void*, void*, void*, void*, unsigned))(*(char**)o + 0x8))(
            o, &hit, a3, a2, a1, v12, i);
        if (*cond) {
            char v25[512];
            Struct_140c8df00_rec* rec = (Struct_140c8df00_rec*)(*(long long (**)(void*, unsigned, void*))((char*)*v12 + 0x28))(v12, i, v25);
            char* v17 = (char*)a3->dispatcher;
            p.shape = (long long)rec;
            p.key = i;
            long long idx = rec->unk18;
            unsigned char k = *(unsigned char*)(v17 + v14 + (idx << 5) + 0x2b0);
            (*(void (**)(void*, void*, void*, void*))(v17 + 0x28 * (long long)k + 0xab8))(&p, a2, a3, a4);
            if (a4->earlyOut)
                break;
        }
    }

    void* result = TlsGetValue(hkMonitorStream_m_instance);
    Struct_140c8df00_v19* v19 = (Struct_140c8df00_v19*)result;
    Struct_140c8df00_v20* v20 = (Struct_140c8df00_v20*)v19->unk08;
    if ((unsigned long long)v20 < v19->unk18) {
        v20->unk00 = desc_1419c09c0;
        unsigned long long t2 = __rdtsc();
        result = (void*)t2;
        v20->unk08 = t2;
        v19->unk08 = (unsigned long long)&v20->unk10;
    }
    return result;
}
