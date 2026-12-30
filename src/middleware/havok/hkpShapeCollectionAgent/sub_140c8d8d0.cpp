// name: hkpShapeCollectionAgent::staticLinearCast  // src: HAVOK_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.400; declared static void hkpShapeCollectionAgent::staticLinearCast(hkpCdBody const &,hkpCdBody const &,hkpLinearCastCollisionInput const &,hkpCdPointCollector &,hkpCdPointCollector *))
// locals: src: GUESS (confidence: medium) (named from their use)
// Profiling scope (TtShapeCollection): push tag+rdtsc record, dispatch loop over shape visitors, pop record.
#include "types/hkpShape.h"
#include "types/hkpCdPointCollector.h"
#include "types/hkpSymmetricAgentFlipCastCollector.h"
#include "types/hkpLinearCastCollisionInput.h"
#include "types/hkpCdBody.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140c8d8d0_v19_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c8d8d0_v19_el {
    unsigned char linearCast[0x8];  // 00  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char _pad_8[0x20];
};
static_assert(sizeof(Struct_140c8d8d0_v19_el) == 0x28, "Struct_140c8d8d0_v19_el layout");
}

namespace {
// Struct_140c8d8d0_filter: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c8d8d0_filter {
    unsigned char _pad_0[0x18];
    unsigned char collectionFilter[0x8];  // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140c8d8d0_filter) == 0x20, "Struct_140c8d8d0_filter layout");
}

namespace {
// Struct_140c8d8d0_v11: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c8d8d0_v11 {
    char* label;                        // 00  src: GUESS (medium)
    unsigned int timeStamp;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140c8d8d0_v11) == 0x18, "Struct_140c8d8d0_v11 layout");
}

namespace {
// Struct_140c8d8d0_v18: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c8d8d0_v18 {
    unsigned char _pad_0[0x18];
    int shapeType;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c8d8d0_v18) == 0x1C, "Struct_140c8d8d0_v18 layout");
}

namespace {
// Struct_140c8d8d0_v22: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c8d8d0_v22 {
    char* label;                        // 00  src: GUESS (medium)
    unsigned int timeStamp;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140c8d8d0_v22) == 0x18, "Struct_140c8d8d0_v22 layout");
}

namespace {
// Struct_140c8d8d0_Value: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c8d8d0_Value {
    unsigned char _pad_0[0x8];
    void* timerCursor;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    void* timerEnd;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c8d8d0_Value) == 0x20, "Struct_140c8d8d0_Value layout");
}

namespace {
// Struct_140c8d8d0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c8d8d0_a1 {
    void* unk00;  // 00
    unsigned char _pad_8[0x8];
    void* unk10;  // 10
};
static_assert(sizeof(Struct_140c8d8d0_a1) == 0x18, "Struct_140c8d8d0_a1 layout");
}

namespace {
// Struct_140c8d8d0_a3: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c8d8d0_a3 {
    void* unk00;  // 00
    unsigned char _pad_8[0x10];
    void* unk18;  // 18
};
static_assert(sizeof(Struct_140c8d8d0_a3) == 0x20, "Struct_140c8d8d0_a3 layout");
}

namespace {
// Struct_140c8d8d0_result: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c8d8d0_result {
    unsigned char _pad_0[0x8];
    void* timerCommand;  // 08  src: GUESS (low)
    unsigned char _pad_10[0x8];
    void* timerEnd;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c8d8d0_result) == 0x20, "Struct_140c8d8d0_result layout");
}

extern "C" unsigned int DAT_14325a8e0;
extern "C" char DAT_141a1af50[];
extern "C" char DAT_1419c09c0[];

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_140c8d8d0(hkpCdBody* bodyA, hkpCdBody* bodyB, hkpLinearCastCollisionInput* input, hkpSymmetricAgentFlipCastCollector* collector, hkpCdPointCollector* startCollector) {
    unsigned long long timeStamp = 0;
    Struct_140c8d8d0_Value* Value = (Struct_140c8d8d0_Value*)TlsGetValue(hkMonitorStream_m_instance);
    Struct_140c8d8d0_v11* unk08 = (Struct_140c8d8d0_v11*)Value->timerCursor;
    if ((char*)unk08 < (char*)Value->timerEnd) {
        unk08->label = str_TtShapeCollection;
        unsigned long long t = __rdtsc();
        timeStamp = (t >> 32) << 32;
        unk08->timeStamp = t;
        Value->timerCursor = &unk08->unk10;
    }
    hkpShape* obj = bodyA->shape;
    void** container = (void**)((void* (*)(void*, unsigned long long, void*))(*(hkpShape_vtbl**)obj)->getContainer)(obj, timeStamp, Value);
    hkpShape* shape = bodyB->shape;
    long long shapeType = *(int*)&shape->type;
    unsigned int shapeKey = (*(unsigned int (**)(void*))((char*)*container + 0x10))(container);
    if (shapeKey != 0xFFFFFFFFu) {
        // retail: ONE 0x20-byte cd-body record at rsp+0x40 {+0 child shape, +8 key, +0x10 a1[2], +0x18 a1 (parent)};
        // previously +0x10/+0x18 were separate locals, so the dispatched agent read garbage as the parent body.
        struct {
            void* p;
            unsigned int i;
            unsigned int pad;
            void* motion;
            void* parent;
        } rec;
        rec.motion = bodyA->motion;
        rec.parent = bodyA;
        char storage[512];
        char callbackResult;
        do {
            char* obj2 = (char*)((Struct_140c8d8d0_filter*)input->filter)->collectionFilter;
            char* r = (*(char* (**)(void*, char*, void*, void*, void*, void*, unsigned int))(*(char**)obj2 + 8))(obj2, &callbackResult, input, bodyB, bodyA, container, shapeKey);
            if (*r) {
                Struct_140c8d8d0_v18* childShape = (Struct_140c8d8d0_v18*)(*(void* (**)(void*, unsigned int, char*))((char*)*container + 0x28))(container, shapeKey, storage);
                Struct_140c8d8d0_v19_el* dispatcher = (Struct_140c8d8d0_v19_el*)input->dispatcher;
                rec.p = childShape;
                rec.i = shapeKey;
                unsigned char b = *(unsigned char*)((char*)dispatcher + shapeType + 0x20 * (long long)childShape->shapeType + 0x2b0);
                (*(void (**)(void*, void*, void*, void*, void*))dispatcher[b + 0x45].linearCast)(&rec, bodyB, input, collector, startCollector);
            }
            shapeKey = (*(unsigned int (**)(void*, unsigned int))((char*)*container + 0x18))(container, shapeKey);
        } while (shapeKey != 0xFFFFFFFFu);
    }
    Struct_140c8d8d0_result* result = (Struct_140c8d8d0_result*)TlsGetValue(hkMonitorStream_m_instance);
    Struct_140c8d8d0_result* savedResult = result;
    Struct_140c8d8d0_v22* timerCommand = (Struct_140c8d8d0_v22*)result->timerCommand;
    if ((char*)timerCommand < (char*)result->timerEnd) {
        timerCommand->label = str_Et;
        unsigned long long t2 = __rdtsc();
        timerCommand->timeStamp = t2;
        savedResult->timerCommand = &timerCommand->unk10;
    }
    return result;
}
