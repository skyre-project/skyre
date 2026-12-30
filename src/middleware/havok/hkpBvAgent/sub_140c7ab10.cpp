// name: hkpBvAgent::getClosestPoints  // src: HAVOK_SDK (vtable slot 0x4 of hkpBvAgent, declared by hkpCollisionAgent: void getClosestPoints(hkpCdBody* bodyA, hkpCdBody* bodyB, hkpCollisionInput* input, hkpCdPointCollector* collector))
// Trace-tagged dispatch: TLS trace records, vtable call into pair collector, lazy child-handler resolve and invoke.
#include "types/hkpCdPointCollector.h"
#include "types/hkpCollisionDispatcher.h"
#include "types/hkpCollisionInput.h"
#include "types/hkpCdBody.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140c7ab10_a3: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140c7ab10_a3 {
    unsigned char _pad_0[0x18];
    int unk18;  // 18
};
}

namespace {
// Struct_140c7ab10_v19_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140c7ab10_v19_el {
    void* unk00;                        // 00
    unsigned char _pad_8[0x20];         // 08
};
}

namespace {
// Struct_140c7ab10_c2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c7ab10_c2 {
    char* unk00;                        // 00
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140c7ab10_c2) == 0x18, "Struct_140c7ab10_c2 layout");
}

namespace {
// Struct_140c7ab10_c3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c7ab10_c3 {
    char* unk00;                        // 00
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140c7ab10_c3) == 0x18, "Struct_140c7ab10_c3 layout");
}

namespace {
// Struct_140c7ab10_cur: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c7ab10_cur {
    char* unk00;                        // 00
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
    char* unk10;                        // 10
    unsigned char unk18[0x8];           // 18  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140c7ab10_cur) == 0x20, "Struct_140c7ab10_cur layout");
}

namespace {
// Struct_140c7ab10_v18: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c7ab10_v18 {
    unsigned char _pad_0[0x18];
    int idxA;  // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_140c7ab10_v18) == 0x1C, "Struct_140c7ab10_v18 layout");
}

namespace {
// Struct_140c7ab10_t: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c7ab10_t {
    unsigned char _pad_0[0x8];
    void* unk08;  // 08
    unsigned char _pad_10[0x8];
    void* unk18;  // 18
};
static_assert(sizeof(Struct_140c7ab10_t) == 0x20, "Struct_140c7ab10_t layout");
}

namespace {
// Struct_140c7ab10_v12: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c7ab10_v12 {
    unsigned char _pad_0[0x20];
    void* unk20;  // 20
    unsigned char _pad_28[0x8];
    void* childShape;  // 30  src: GUESS (low)
};
static_assert(sizeof(Struct_140c7ab10_v12) == 0x38, "Struct_140c7ab10_v12 layout");
}

extern "C" unsigned int DAT_14325a8e0;
extern "C" char DAT_141a19bb0[];
extern "C" char DAT_141a19cd8[];
extern "C" char DAT_141a19ce8[];
extern "C" char DAT_141a19cf8[];
extern "C" char str_1419ba240[];

namespace {
struct Ref {
    void* p;
    unsigned state;
    void* q;
    void* r;
};
struct Frame {
    void** vt;
    unsigned char flag;
    unsigned char pad[7];
    Ref ref;
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_140c7ab10(void** a1, hkpCdBody* a2, char** a3, hkpCollisionInput* a4, hkpCdPointCollector* a5 /* src: LE_MAP */) {
    Struct_140c7ab10_t* tv = (Struct_140c7ab10_t*)TlsGetValue(hkMonitorStream_m_instance);
    Struct_140c7ab10_cur* cur = (Struct_140c7ab10_cur*)tv->unk08;
    if ((char*)cur < (char*)tv->unk18) {
        cur->unk00 = str_LthkpBvAgent;
        cur->unk10 = str_StcheckBvShape;
        cur->unk08 = __rdtsc();
        tv->unk08 = &cur->unk18;
    }
    Struct_140c7ab10_v12* bodyShape = (Struct_140c7ab10_v12*)a2->shape;
    char* boundingAgent = (char*)a1[3];
    Frame f;
    f.ref.q = a2->motion;
    f.ref.r = a2;
    f.ref.p = bodyShape->unk20;
    f.vt = (void**)hkpFlagCdBodyPairCollector_vftable;
    f.ref.state = 0xFFFFFFFFu;
    f.flag = 0;
    (*(void (**)(void*, void*, void*, void*, void*))(*(char**)boundingAgent + 0x18))(boundingAgent, &f.ref, a3, a4, &f);
    if (f.flag) {
        Struct_140c7ab10_t* t = (Struct_140c7ab10_t*)TlsGetValue(hkMonitorStream_m_instance);
        Struct_140c7ab10_c2* c2 = (Struct_140c7ab10_c2*)t->unk08;
        if ((char*)c2 < (char*)t->unk18) {
            c2->unk00 = "Stchild";
            c2->unk08 = __rdtsc();
            t->unk08 = &c2->unk10;
        }
        bool z = (a1[4] == 0);
        Struct_140c7ab10_v18* childShape = (Struct_140c7ab10_v18*)bodyShape->childShape;
        f.ref.p = childShape;
        f.ref.state = 0;
        if (z) {
            hkpCollisionDispatcher* v19 = a4->dispatcher;
            char* typeTable = (char*)&v19->agent2TypesPred[0];
            if (!a4->createPredictiveAgents)
                typeTable = (char*)&v19->agent2Types[0];
            int idxA = childShape->idxA;
            int idxB = ((Struct_140c7ab10_a3*)(*a3))->unk18;
            unsigned char code = *(unsigned char*)(typeTable + ((long long)idxA << 5) + idxB);
            void* fn = ((Struct_140c7ab10_v19_el*)&v19->agent2Func)[(long long)code].unk00;
            a1[4] = ((void* (*)(void*, void*, void*, void*))fn)(&f.ref, a3, a4, a1[2]);
        }
        (*(void (**)(void*, void*, void*, void*, void*))(*(char**)a1[4] + 0x20))(a1[4], &f.ref, a3, a4, a5);
    }
    void* result = TlsGetValue(hkMonitorStream_m_instance);
    Struct_140c7ab10_t* tv2 = (Struct_140c7ab10_t*)result;
    Struct_140c7ab10_c3* c3 = (Struct_140c7ab10_c3*)tv2->unk08;
    if ((char*)c3 < (char*)tv2->unk18) {
        c3->unk00 = "lt";
        result = (void*)__rdtsc();
        c3->unk08 = (unsigned)(unsigned long long)result;
        tv2->unk08 = &c3->unk10;
    }
    return result;
}
