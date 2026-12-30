// name: hkbFootIkControlsModifier::update  // src: LE_MAP (?update@hkbFootIkControlsModifier@@UAEXABVhkbContext@@M@Z in bsanimation:hkbFootIkControlsModifier.obj, pair by vtable; the FO4 pair, by tufill, has the same name; CommonLib: hkbFootIkControlsModifier::Update)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140b0a750: for each active 0x30-byte record in self, resolve an index and append a 0x18-byte entry to a grow-array.
#include "types/hkbCharacter.h"
#include "types/hkbContext.h"
#include "types/hkbFootIkControlsModifier.h"
#include <windows.h>
#include <intrin.h>

namespace {
// Struct_140b0a750_result_h: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140b0a750_result_h {
    unsigned char _pad_0[0x10];
    unsigned char sender[0x8];  // 10  src: GUESS (medium)
};
}

namespace {
// Struct_140b0a750_v10: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b0a750_v10 {
    unsigned char _pad_0[0x10];
    int eventId;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
    long long payload;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b0a750_v10) == 0x20, "Struct_140b0a750_v10 layout");
}

namespace {
// Struct_140b0a750_v12: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b0a750_v12 {
    unsigned char _pad_0[0x10];
    char* eventIds;  // 10  src: GUESS (medium)
    unsigned char _pad_18[0x8];
    unsigned char eventIdMap[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140b0a750_v12) == 0x28, "Struct_140b0a750_v12 layout");
}

namespace {
// Struct_140b0a750_v6: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b0a750_v6 {
    void* legs;                        // 00  src: GUESS (medium)
    int legCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140b0a750_v6) == 0x10, "Struct_140b0a750_v6 layout");
}

namespace {
// Struct_140b0a750_v7: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b0a750_v7 {
    long long events;                    // 00  src: GUESS (medium)
    int capacity;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    int writeIndex;                          // 10  src: GUESS (medium)
    int eventCount;                          // 14  src: GUESS (medium)
    void* eventIdMap;                        // 18  src: GUESS (medium)
    char isArrayMap;                         // 20  src: GUESS (medium)
    unsigned char _pad_21[0x7];
};
static_assert(sizeof(Struct_140b0a750_v7) == 0x28, "Struct_140b0a750_v7 layout");
}

extern "C" char* hkbFootIkDriver_getInternalLegData(char* a);  // 140ad4290
extern "C" char* hkbBehaviorGraph_getNodeClone_ce660(char* a, char* b);  // 140ace660
extern "C" void hkbEventQueue_Reserve(char* b, int want);  // 140acb130
extern "C" __int64 hkbFootIkControlsModifier_copyLegControls(hkbFootIkControlsModifier* self, void* p, int n);  // 140b27910
extern "C" __int64 hkMapBase_unsigned_long_long_unsigned_long_long_getWithDefault(char* p, __int64 idx, __int64 m);  // 140aa6960

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" __int64 sub_140b0a750(hkbFootIkControlsModifier* self, hkbContext* context) {
    union U {
        struct {
            unsigned idx;
            unsigned pad;
            __int64 val;
        } s;
        __m128i v;
    };
    hkbCharacter* x = context->character;
    __int64 result = (__int64)x;
    __int64 footIkDriver = (long long)x->footIkDriver;
    if (footIkDriver) {
        Struct_140b0a750_v6* legControls = (Struct_140b0a750_v6*)hkbFootIkDriver_getInternalLegData((char*)footIkDriver);
        result = hkbFootIkControlsModifier_copyLegControls(self, legControls->legs, legControls->legCount);
    }
    Struct_140b0a750_v7* eventQueue = (Struct_140b0a750_v7*)context->eventQueue;
    if (!eventQueue)
        eventQueue = (Struct_140b0a750_v7*)*(char**)&context->character->eventQueue;
    __int64 size = self->legs.size;
    if (size > 0) {
        __int64 offset = 0;
        do {
            Struct_140b0a750_v10* leg = (Struct_140b0a750_v10*)((char*)self->legs.data + offset);
            if (((char*)leg)[0x25] && !((char*)leg)[0x24] && leg->eventId != -1) {
                char* eventSender = hkbBehaviorGraph_getNodeClone_ce660((char*)context->character->behaviorGraph, (char*)self);
                Struct_140b0a750_v12* unk18 = (Struct_140b0a750_v12*)eventQueue->eventIdMap;
                int unk10 = leg->eventId;
                unsigned idx = unk10;
                U u;
                u.s.val = leg->payload;
                __int64 savedSender = (__int64)eventSender;
                if (unk18) {
                    if (eventQueue->isArrayMap) {
                        if (unk10 >= 0)
                            idx = ((unsigned*)unk18->eventIds)[(__int64)unk10];
                    } else if (unk10 >= 0) {
                        idx = hkMapBase_unsigned_long_long_unsigned_long_long_getWithDefault((char*)&unk18->eventIdMap, unk10 + 1, -1);
                    }
                }
                u.s.idx = idx;
                int unk08 = eventQueue->capacity;
                if (eventQueue->eventCount >= unk08) {
                    int want = unk08 ? 2 * unk08 : 8;
                    hkbEventQueue_Reserve((char*)eventQueue, want);
                }
                if (eventQueue->writeIndex == eventQueue->capacity)
                    eventQueue->writeIndex = 0;
                __int64 eventOffset = 3LL * eventQueue->writeIndex;
                result = eventQueue->events;
                _mm_storeu_si128((__m128i*)(&((unsigned long long*)result)[eventOffset]), u.v);
                ((__int64*)((Struct_140b0a750_result_h*)result)->sender)[eventOffset] = savedSender;
                ++eventQueue->writeIndex;
                ++eventQueue->eventCount;
            }
            offset += 0x30;
            --size;
        } while (size);
    }
    return result;
}
