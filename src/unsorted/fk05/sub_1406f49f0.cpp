// name: AIProcess::PlayQueuedGreeting  // src: LE_MAP (?PlayQueuedGreeting@AIProcess@@QAEXPAVActor@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1406f49f0: pops queued command from *(this+0x10)+0x240 and dispatches it
#include "types/HighProcessData.h"
#include "types/TESTopic.h"
#include "types/AIProcess.h"
#include <stdint.h>
#include "types/Actor.h"
#include "global_names.h"  // global names
struct AIProcess;
struct Actor;
struct TESForm;

namespace {
// Struct_1406f49f0_v4: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406f49f0_v4 {
    unsigned char _pad_0[0x240];
    void* greetQueue;  // 240  src: GUESS (medium)
};
static_assert(sizeof(Struct_1406f49f0_v4) == 0x248, "Struct_1406f49f0_v4 layout");
}
// Opaque_1406f45c0_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1406f45c0_ctx;

extern "C" bool Actor_IsTalking(Actor* self);  // 1406754b0
extern "C" unsigned char AIProcess_ProcessGreet_f45c0(AIProcess* self, Actor* actor, unsigned int p3, unsigned int p4, TESForm* form, void* p6, unsigned char p7, unsigned char p8, unsigned char p9, unsigned char p10);  // 1406f45c0
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980
extern "C" void operator_delete_sized(void* ptr, unsigned long long size);  // 1415a743c

extern "C" long long DAT_143230778;

namespace {
struct QueuedItem {
    unsigned int f0;
    unsigned int f4;
    long long f8;
    long long f10;
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_1406f49f0(AIProcess* process /* src: GUESS (medium) */, Actor* actor /* src: GUESS (medium) */) {
    HighProcessData* highProcess = process->high;
    if (!highProcess)
        return;

    if (!Actor_IsTalking(actor)) {
        Struct_1406f49f0_v4* greetState = (Struct_1406f49f0_v4*)*(long long*)&process->high;
        unsigned int* countPtr = (unsigned int*)((long long)greetState + 0x250);
        unsigned int count = *countPtr;
        if (count != 0) {
            QueuedItem** base = (QueuedItem**)greetState->greetQueue;
            QueuedItem* item = *base;
            if (count == 1) {
                if (base)
                    *countPtr = 0;
            } else {
                BSTArrayBase_MoveItems(countPtr, base, 0, 1, count - 1, 8);
                --*countPtr;
            }
            if (item) {
                TESTopic* topic = (TESTopic*)(item->f8);
                if (topic) {
                    process->ProcessGreet(actor, topic, (TESTopicInfo*)item->f10, 0, 0, 0, 0);
                } else {
                    AIProcess_ProcessGreet_f45c0(process, actor, item->f0, item->f4, (TESForm*)g_pPlayer, 0, 0, 0, 0, 0);
                }
            }
            operator_delete_sized(item, 0x18);
            return;
        }
    }

    process->ProcessGreet(actor, 0, 0, 0, 0, 0, 0);
}
