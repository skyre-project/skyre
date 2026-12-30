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
    unsigned char shapeCollectionFilter[0x8];  // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140c8df00_filter) == 0x20, "Struct_140c8df00_filter layout");
}

namespace {
// Struct_140c8df00_rec: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c8df00_rec {
    unsigned char _pad_0[0x18];
    int index;  // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_140c8df00_rec) == 0x1C, "Struct_140c8df00_rec layout");
}

namespace {
// Struct_140c8df00_v10: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c8df00_v10 {
    char* timerName;                        // 00  src: GUESS (medium)
    unsigned int timestamp;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char nextRecord[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140c8df00_v10) == 0x18, "Struct_140c8df00_v10 layout");
}

namespace {
// Struct_140c8df00_v20: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c8df00_v20 {
    char* timerName;                        // 00  src: GUESS (medium)
    unsigned int timestamp;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char nextRecord[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140c8df00_v20) == 0x18, "Struct_140c8df00_v20 layout");
}

namespace {
// Struct_140c8df00_Value: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c8df00_Value {
    unsigned char _pad_0[0x8];
    unsigned long long eventRec;  // 08  src: GUESS (low)
    unsigned char _pad_10[0x8];
    unsigned long long bufferEnd;  // 18  src: GUESS (medium)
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
    unsigned long long monEntry;  // 08  src: GUESS (low)
    unsigned char _pad_10[0x8];
    unsigned long long bufferEnd;  // 18  src: GUESS (medium)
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

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_140c8df00(hkpCdBody* bodyA /* src: GUESS (medium) */, hkpCdBody* bodyB /* src: GUESS (medium) */, hkpCollisionInput* input /* src: GUESS (medium) */, hkpCdBodyPairCollector* collector /* src: GUESS (medium) */) {
    Struct_140c8df00_Value* Value = (Struct_140c8df00_Value*)TlsGetValue(hkMonitorStream_m_instance);
    Struct_140c8df00_v10* eventRec = (Struct_140c8df00_v10*)Value->eventRec;
    if ((unsigned long long)eventRec < Value->bufferEnd) {
        eventRec->timerName = str_TtShapeCollection;
        unsigned long long t = __rdtsc();
        eventRec->timestamp = t;
        Value->eventRec = (unsigned long long)&eventRec->nextRecord;
    }
    hkpShape* obj = bodyA->shape;
    void** container = (void**)obj->getContainer();

    CdBody p;
    p.motion = (long long)bodyA->motion;
    p.parent = bodyA;
    hkpShape* shapeB = bodyB->shape;
    long long shapeBType = *(int*)&shapeB->type;

    unsigned i = (*(unsigned (**)(void*))((char*)*container + 0x10))(container);
    for (; i != 0xFFFFFFFF; i = (*(unsigned (**)(void*, unsigned))((char*)*container + 0x18))(container, i)) {
        char* o = (char*)((Struct_140c8df00_filter*)input->filter)->shapeCollectionFilter;
        long long hit;
        char* cond = (*(char* (**)(void*, void*, void*, void*, void*, void*, unsigned))(*(char**)o + 0x8))(
            o, &hit, input, bodyB, bodyA, container, i);
        if (*cond) {
            char childBuf[512];
            Struct_140c8df00_rec* rec = (Struct_140c8df00_rec*)(*(long long (**)(void*, unsigned, void*))((char*)*container + 0x28))(container, i, childBuf);
            char* dispatchTbl = (char*)input->dispatcher;
            p.shape = (long long)rec;
            p.key = i;
            long long idx = rec->index;
            unsigned char k = *(unsigned char*)(dispatchTbl + shapeBType + (idx << 5) + 0x2b0);
            (*(void (**)(void*, void*, void*, void*))(dispatchTbl + 0x28 * (long long)k + 0xab8))(&p, bodyB, input, collector);
            if (collector->earlyOut)
                break;
        }
    }

    void* result = TlsGetValue(hkMonitorStream_m_instance);
    Struct_140c8df00_v19* monStream = (Struct_140c8df00_v19*)result;
    Struct_140c8df00_v20* monEntry = (Struct_140c8df00_v20*)monStream->monEntry;
    if ((unsigned long long)monEntry < monStream->bufferEnd) {
        monEntry->timerName = desc_1419c09c0;
        unsigned long long t2 = __rdtsc();
        result = (void*)t2;
        monEntry->timestamp = t2;
        monStream->monEntry = (unsigned long long)&monEntry->nextRecord;
    }
    return result;
}
