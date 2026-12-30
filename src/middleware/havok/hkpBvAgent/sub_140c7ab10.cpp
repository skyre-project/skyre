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
    int shapeType;  // 18  src: GUESS (medium)
};
}

namespace {
// Struct_140c7ab10_v19_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140c7ab10_v19_el {
    void* createFunc;                        // 00  src: GUESS (medium)
    unsigned char _pad_8[0x20];         // 08
};
}

namespace {
// Struct_140c7ab10_c2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c7ab10_c2 {
    char* timerName;                        // 00  src: GUESS (medium)
    unsigned int timestamp;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char nextRecord[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140c7ab10_c2) == 0x18, "Struct_140c7ab10_c2 layout");
}

namespace {
// Struct_140c7ab10_c3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c7ab10_c3 {
    char* timerName;                        // 00  src: GUESS (medium)
    unsigned int timestamp;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char nextRecord[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140c7ab10_c3) == 0x18, "Struct_140c7ab10_c3 layout");
}

namespace {
// Struct_140c7ab10_cur: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c7ab10_cur {
    char* timerName;                        // 00  src: GUESS (medium)
    unsigned int timestamp;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    char* sectionName;                        // 10  src: GUESS (medium)
    unsigned char nextRecord[0x8];           // 18  src: SHAPE (embedded object: address only); name src: GUESS (low)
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
    void* writeCursor;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    void* bufferEnd;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c7ab10_t) == 0x20, "Struct_140c7ab10_t layout");
}

namespace {
// Struct_140c7ab10_v12: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c7ab10_v12 {
    unsigned char _pad_0[0x20];
    void* boundingShape;  // 20  src: GUESS (medium)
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
    Struct_140c7ab10_cur* cur = (Struct_140c7ab10_cur*)tv->writeCursor;
    if ((char*)cur < (char*)tv->bufferEnd) {
        cur->timerName = str_LthkpBvAgent;
        cur->sectionName = str_StcheckBvShape;
        cur->timestamp = __rdtsc();
        tv->writeCursor = &cur->nextRecord;
    }
    Struct_140c7ab10_v12* bodyShape = (Struct_140c7ab10_v12*)a2->shape;
    char* boundingAgent = (char*)a1[3];
    Frame f;
    f.ref.q = a2->motion;
    f.ref.r = a2;
    f.ref.p = bodyShape->boundingShape;
    f.vt = (void**)hkpFlagCdBodyPairCollector_vftable;
    f.ref.state = 0xFFFFFFFFu;
    f.flag = 0;
    (*(void (**)(void*, void*, void*, void*, void*))(*(char**)boundingAgent + 0x18))(boundingAgent, &f.ref, a3, a4, &f);
    if (f.flag) {
        Struct_140c7ab10_t* t = (Struct_140c7ab10_t*)TlsGetValue(hkMonitorStream_m_instance);
        Struct_140c7ab10_c2* c2 = (Struct_140c7ab10_c2*)t->writeCursor;
        if ((char*)c2 < (char*)t->bufferEnd) {
            c2->timerName = "Stchild";
            c2->timestamp = __rdtsc();
            t->writeCursor = &c2->nextRecord;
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
            int idxB = ((Struct_140c7ab10_a3*)(*a3))->shapeType;
            unsigned char code = *(unsigned char*)(typeTable + ((long long)idxA << 5) + idxB);
            void* fn = ((Struct_140c7ab10_v19_el*)&v19->agent2Func)[(long long)code].createFunc;
            a1[4] = ((void* (*)(void*, void*, void*, void*))fn)(&f.ref, a3, a4, a1[2]);
        }
        (*(void (**)(void*, void*, void*, void*, void*))(*(char**)a1[4] + 0x20))(a1[4], &f.ref, a3, a4, a5);
    }
    void* result = TlsGetValue(hkMonitorStream_m_instance);
    Struct_140c7ab10_t* tv2 = (Struct_140c7ab10_t*)result;
    Struct_140c7ab10_c3* c3 = (Struct_140c7ab10_c3*)tv2->writeCursor;
    if ((char*)c3 < (char*)tv2->bufferEnd) {
        c3->timerName = "lt";
        result = (void*)__rdtsc();
        c3->timestamp = (unsigned)(unsigned long long)result;
        tv2->writeCursor = &c3->nextRecord;
    }
    return result;
}
