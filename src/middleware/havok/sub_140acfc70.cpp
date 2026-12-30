// name: hkbBehaviorGraph::handleEventInternal  // src: LE_MAP (?handleEventInternal@hkbBehaviorGraph@@AAEXABVhkbContext@@VhkbEvent@@@Z, matched by call graph: the one unmatched callee of a matched caller)
// sub_140acfc70: per-node update over active 0x90-byte sub-entries
#include "types/Struct_140acfc70.h"
#include "types/hkbBehaviorGraph.h"
#include "types/Struct_140acbb50.h"
#include <stdint.h>

namespace {
// Struct_140acfc70_unk00: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140acfc70_unk00 {
    unsigned char _pad_0[0x80];
    char* eventQueue;  // 80  src: GUESS (medium)
};
}

namespace {
// Struct_140acfc70_sub60: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140acfc70_sub60 {
    unsigned char _pad_0[0xB8];
    long long eventIdMap;  // B8  src: GUESS (medium)
};
static_assert(sizeof(Struct_140acfc70_sub60) == 0xC0, "Struct_140acfc70_sub60 layout");
}

namespace {
// Struct_140acfc70_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140acfc70_entry {
    unsigned char _pad_0[0x58];
    void* node;                        // 58  src: GUESS (medium)
    void* behavior;                        // 60  src: GUESS (medium)
    unsigned char _pad_68[0x1C];
    unsigned char isInactive;                // 84  src: GUESS (low)
    unsigned char hasOwnHandler;                // 85  src: GUESS (low)
    unsigned char _pad_86[0x2];
};
static_assert(sizeof(Struct_140acfc70_entry) == 0x88, "Struct_140acfc70_entry layout");
}

namespace {
// Struct_140acfc70_owner: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140acfc70_owner {
    unsigned char _pad_0[0x18];
    long long eventIdMap;                    // 18  src: GUESS (medium)
    unsigned char hasEventIdMap;                // 20  src: GUESS (medium)
    unsigned char _pad_21[0x7];
};
static_assert(sizeof(Struct_140acfc70_owner) == 0x28, "Struct_140acfc70_owner layout");
}

namespace {
struct Rec {
    int id;
    int pad;
    long long f8;
    long long f10;
};
struct Graph;
struct Ctx;
}  // namespace

extern "C" unsigned char DAT_1419c07c8;

extern "C" int hkMapBase_unsigned_long_long_unsigned_long_long_getWithDefault(long long base, long long idx, unsigned long long mask);  // 140aa6960
extern "C" void hkbBehaviorGraph_processGlobalTransitions(hkbBehaviorGraph* self, Struct_140acfc70* ctx, int* idp);  // 140acfe90
extern "C" void hkbModifierUtils_handleEvent(void* a, void** obj, Rec* r, void* d);  // 140aef0f0
extern "C" void hkbBehaviorGraph_updateActiveNodes(Graph* self, Ctx* ctx, void* out);  // 140b29f40

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140acfc70(hkbBehaviorGraph* graph /* src: GUESS (medium) */, Struct_140acfc70* ctx /* src: GUESS (medium) */, Rec* event /* src: GUESS (medium) */) {
    Struct_140acfc70* ctxPtr = ctx;
    unsigned char savedFlag = ctxPtr->isEventHandled;
    Struct_140acfc70_owner* owner = (Struct_140acfc70_owner*)ctx->unk18;
    ctxPtr->isEventHandled = 0;
    long long count = *(int*)&graph->activeNodes->count;
    if (!owner)
        owner = (Struct_140acfc70_owner*)((Struct_140acfc70_unk00*)ctx->character)->eventQueue;

    bool savedB = owner->hasEventIdMap != 0;
    long long savedPtr = owner->eventIdMap;

    Rec rec;
    if (count > 0) {
        long long offset = 0;
        do {
            Struct_140acfc70_entry* entry = (Struct_140acfc70_entry*)(*(char**)graph->activeNodes + offset);
            if (entry->isInactive == 0) {
                Struct_140acfc70_sub60* sub60 = (Struct_140acfc70_sub60*)entry->behavior;
                void** sub58 = (void**)entry->node;
                owner->eventIdMap = sub60->eventIdMap;
                owner->hasEventIdMap = 1;
                long long b8 = sub60->eventIdMap;
                int id = event->id;
                if (b8 && id >= 0)
                    id = hkMapBase_unsigned_long_long_unsigned_long_long_getWithDefault(b8 + 0x20, id + 1, 0xffffffffffffffffULL);
                if (id != -1) {
                    long long f8 = event->f8;
                    ctx->behavior = (long long)sub60;
                    bool isDirect = entry->hasOwnHandler == 0;
                    rec.id = id;
                    rec.f8 = f8;
                    rec.f10 = 0;
                    if (!isDirect)
                        (*(void (**)(void**, long long*, Rec*))(*(char**)sub58 + 0x30))(sub58, (long long*)ctx, &rec);
                    else
                        hkbModifierUtils_handleEvent(ctx, sub58, &rec, entry);
                }
            }
            offset += 0x90;
            --count;
        } while (count);
    }

    owner->eventIdMap = savedPtr;
    owner->hasEventIdMap = savedB;

    if ((ctxPtr->isEventHandled & DAT_1419c07c8) == 0) {
        rec.id = event->id;
        rec.f8 = event->f8;
        rec.f10 = event->f10;
        hkbBehaviorGraph_processGlobalTransitions(graph, ctx, &rec.id);
    }
    if (*(unsigned char*)&graph->updateActiveNodes != 0)
        hkbBehaviorGraph_updateActiveNodes((Graph*)graph, (Ctx*)ctx, 0);

    ctx->behavior = 0;
    if (savedFlag || ctxPtr->isEventHandled)
        ctxPtr->isEventHandled = 1;
    else
        ctxPtr->isEventHandled = 0;
}
