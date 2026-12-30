// name: hkpShapeCollectionAgent::getPenetrations  // src: HAVOK_SDK (vtable slot 0x3 of hkpShapeCollectionAgent, declared by hkpCollisionAgent: void getPenetrations(hkpCdBody* bodyA, hkpCdBody* bodyB, hkpCollisionInput* input, hkpCdBodyPairCollector* collector))
// sub_140c8dd90: hkpShapeCollectionAgent::processCollision
#include "types/hkpShape.h"
#include "types/hkpShapeCollectionAgent.h"
#include "types/hkpCdBodyPairCollector.h"
#include "types/hkpCdBody.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140c8dd90_entry: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c8dd90_entry {
    unsigned char _pad_0[0x8];
    void* subAgent;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_140c8dd90_entry) == 0x10, "Struct_140c8dd90_entry layout");
}

namespace {
// Struct_140c8dd90_cur: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c8dd90_cur {
    void* label;                        // 00  src: GUESS (medium)
    unsigned int timeStamp;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140c8dd90_cur) == 0x18, "Struct_140c8dd90_cur layout");
}

namespace {
// Struct_140c8dd90_curEnd: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c8dd90_curEnd {
    void* label;                        // 00  src: GUESS (medium)
    unsigned int timeStamp;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140c8dd90_curEnd) == 0x18, "Struct_140c8dd90_curEnd layout");
}

namespace {
// Struct_140c8dd90_mon: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c8dd90_mon {
    unsigned char _pad_0[0x8];
    unsigned long long timerCursor;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned long long timerEnd;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c8dd90_mon) == 0x20, "Struct_140c8dd90_mon layout");
}

extern "C" unsigned int DAT_14325a8e0;
extern "C" char DAT_141a1af50[];
extern "C" char DAT_1419c09c0[];

namespace {
struct TempCdBody {
    uint64_t m_shape;
    uint32_t m_shapeKey;
    uint32_t m_pad;
    uint64_t m_motion;
    void* m_parent;
};
}  // namespace

extern "C" void sub_140c8dd90(hkpShapeCollectionAgent* self /* src: GUESS (medium) */, hkpCdBody* bodyA /* src: GUESS (medium) */, uint64_t ctxA /* src: GUESS (medium) */, uint64_t ctxB /* src: GUESS (medium) */, hkpCdBodyPairCollector* collectorOut /* src: GUESS (medium) */) {
    Struct_140c8dd90_mon* mon = (Struct_140c8dd90_mon*)TlsGetValue(hkMonitorStream_m_instance);
    Struct_140c8dd90_cur* cur = (Struct_140c8dd90_cur*)mon->timerCursor;
    if ((uint64_t)cur < mon->timerEnd) {
        cur->label = str_TtShapeCollection;
        cur->timeStamp = __rdtsc();
        mon->timerCursor = (uint64_t)&cur->unk10;
    }

    hkpShape* shape = bodyA->shape;
    void* container = shape->getContainer();

    Struct_140c8dd90_entry* entry = (Struct_140c8dd90_entry*)self->agents.data;
    int idx = self->agents.size - 1;
    uint64_t motion = (uint64_t)bodyA->motion;

    TempCdBody tempBody;
    tempBody.m_parent = bodyA;
    tempBody.m_motion = motion;

    char shapeBuffer[512];

    if (idx >= 0) {
        do {
            uint32_t key = *(uint32_t*)entry;
            uint64_t childShape = (*(uint64_t(__fastcall**)(void*, uint32_t, char*))(*(uint64_t*)container + 0x28))(
                container, key, shapeBuffer);
            tempBody.m_shapeKey = key;
            tempBody.m_shape = childShape;

            void* subAgent = entry->subAgent;
            (*(void(__fastcall**)(void*, TempCdBody*, uint64_t, uint64_t, char*))(*(uint64_t*)subAgent + 0x18))(
                subAgent, &tempBody, ctxA, ctxB, (char*)collectorOut);

            if ((char)collectorOut->earlyOut != 0)
                break;

            ++entry;
            --idx;
        } while (idx >= 0);
    }

    Struct_140c8dd90_mon* monEnd = (Struct_140c8dd90_mon*)TlsGetValue(hkMonitorStream_m_instance);
    Struct_140c8dd90_curEnd* curEnd = (Struct_140c8dd90_curEnd*)monEnd->timerCursor;
    if ((uint64_t)curEnd < monEnd->timerEnd) {
        curEnd->label = str_Et;
        curEnd->timeStamp = __rdtsc();
        monEnd->timerCursor = (uint64_t)&curEnd->unk10;
    }
}
