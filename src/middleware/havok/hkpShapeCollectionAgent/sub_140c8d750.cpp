// name: hkpShapeCollectionAgent::linearCast  // src: HAVOK_SDK (vtable slot 0x5 of hkpShapeCollectionAgent, declared by hkpCollisionAgent: void linearCast(hkpCdBody* bodyA, hkpCdBody* bodyB, hkpLinearCastCollisionInput* input, hkpCdPointCollector* castCollector, hkpCdPointCollector* startCollector))
// Profiling-tagged dispatch loop over (key,obj) table at a1+0x18; virtual calls on a2 and entries.
#include "types/hkpLinearCastCollisionInput.h"
#include "types/hkpCdPointCollector.h"
#include "types/hkpShapeCollectionAgent.h"
#include "types/hkpCdBody.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140c8d750_vobj: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c8d750_vobj {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // 20  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140c8d750_vobj) == 0x28, "Struct_140c8d750_vobj layout");
}

namespace {
// Struct_140c8d750_e: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c8d750_e {
    unsigned char _pad_0[0x8];
    void* unk08;  // 08
};
static_assert(sizeof(Struct_140c8d750_e) == 0x10, "Struct_140c8d750_e layout");
}

namespace {
// Struct_140c8d750_c2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c8d750_c2 {
    void* unk00;                        // 00
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140c8d750_c2) == 0x18, "Struct_140c8d750_c2 layout");
}

namespace {
// Struct_140c8d750_cur: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c8d750_cur {
    void* unk00;                        // 00
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140c8d750_cur) == 0x18, "Struct_140c8d750_cur layout");
}

namespace {
// Struct_140c8d750_v: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c8d750_v {
    unsigned char _pad_0[0x8];
    void* unk08;  // 08
    unsigned char _pad_10[0x8];
    void* unk18;  // 18
};
static_assert(sizeof(Struct_140c8d750_v) == 0x20, "Struct_140c8d750_v layout");
}

extern "C" unsigned long DAT_14325a8e0;
extern "C" char DAT_141a1af50[];
extern "C" char DAT_1419c09c0[];

extern "C" void* sub_140c8d750(hkpShapeCollectionAgent* a1, hkpCdBody* a2, hkpCdBody* a3 /* src: LE_MAP */, hkpLinearCastCollisionInput* a4 /* src: LE_MAP */, hkpCdPointCollector* a5 /* src: LE_MAP */, hkpCdPointCollector* a6 /* src: LE_MAP */) {
    Struct_140c8d750_v* v = (Struct_140c8d750_v*)TlsGetValue(hkMonitorStream_m_instance);
    Struct_140c8d750_cur* cur = (Struct_140c8d750_cur*)v->unk08;
    if ((char*)cur < (char*)v->unk18) {
        cur->unk00 = str_TtShapeCollection;
        cur->unk08 = __rdtsc();
        v->unk08 = &cur->unk10;
    }
    hkpShape* obj = a2->shape;
    Struct_140c8d750_vobj* vobj = (Struct_140c8d750_vobj*)*(void**)obj;
    long long r14 = (*(long long (**)(void*))vobj->unk20)(obj);
    Struct_140c8d750_e* e = (Struct_140c8d750_e*)a1->agents.data;
    long long v15 = r14;
    int cnt = a1->agents.size - 1;
    void* a2v = a2->motion;
    (void)a2v;
    for (; cnt >= 0; ++e) {
        unsigned key = *(unsigned*)e;
        char v27[512];
        long long v19 = (*(long long (**)(long long, unsigned, char*))(*(char**)v15 + 0x28))(v15, key, v27);
        struct {
            long long val;
            int key;
        } t;
        t.key = key;
        t.val = v19;
        void* o = e->unk08;
        (*(void (**)(void*, void*, void*, void*, void*, void*))(*(char**)o + 0x28))(
            o, &t, a3, a4, a5, a6);
        --cnt;
    }
    void* result = TlsGetValue(hkMonitorStream_m_instance);
    Struct_140c8d750_v* v21 = (Struct_140c8d750_v*)result;
    Struct_140c8d750_c2* c2 = (Struct_140c8d750_c2*)v21->unk08;
    if ((char*)c2 < (char*)v21->unk18) {
        c2->unk00 = str_Et;
        result = (void*)__rdtsc();
        c2->unk08 = (unsigned)(uintptr_t)result;
        v21->unk08 = &c2->unk10;
    }
    return result;
}
