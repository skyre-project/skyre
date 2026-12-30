// name: HandleQuestTargetHandoff  // src: GUESS (confidence: medium) (loops a handle array at +0x30, compares and resets pending target at process+0x10+0x2B4, logs "got a)
// sub_14071afe0: processes quest-target handoff across handle array at +0x30
#include "types/TESForm.h"
#include "types/NiRefObject.h"
#include "types/ProcessLists.h"
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_14071afe0_a0: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_14071afe0_a0 {
    unsigned char _pad_0[0x10];
    char* highProcess;  // 10  src: GUESS (medium)
};
}

namespace {
// Struct_14071afe0_unkF8: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14071afe0_unkF8 {
    unsigned char _pad_0[0x10];
    char* highProcess;  // 10  src: GUESS (medium)
};
}

namespace {
// Struct_14071afe0_GetHandlePtr_proc: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14071afe0_GetHandlePtr_proc {
    unsigned char _pad_0[0x10];
    char* highProcess;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_14071afe0_GetHandlePtr_proc) == 0x18, "Struct_14071afe0_GetHandlePtr_proc layout");
}

namespace {
struct Struct_14071afe0_proc0;
}
namespace {
// Struct_14071afe0_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14071afe0_p {
    unsigned char _pad_0[0xF8];
    Struct_14071afe0_proc0* currentProcess;  // F8  src: GUESS (medium)
};
static_assert(sizeof(Struct_14071afe0_p) == 0x100, "Struct_14071afe0_p layout");
}

namespace {
// Struct_14071afe0_high1b: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14071afe0_high1b {
    unsigned char _pad_0[0x2B0];
    float delay;  // 2B0  src: GUESS (low)
    unsigned char _pad_2B4[0x1BD];
    unsigned char unk471;  // 471
    unsigned char _pad_472[0x2];
};
static_assert(sizeof(Struct_14071afe0_high1b) == 0x474, "Struct_14071afe0_high1b layout");
}

namespace {
// Struct_14071afe0_p_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14071afe0_p_2 {
    unsigned char _pad_0[0xF8];
    char* currentProcess;  // F8  src: GUESS (medium)
    unsigned char _pad_100[0x104];
    unsigned int boolFlags;  // 204  src: GUESS (low)
};
static_assert(sizeof(Struct_14071afe0_p_2) == 0x208, "Struct_14071afe0_p_2 layout");
}

namespace {
struct Struct_14071afe0_high1End;
}

namespace {
// Struct_14071afe0_actor1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14071afe0_actor1 {
    unsigned char _pad_0[0xF8];
    unsigned char currentProcess[0x10C];         // F8  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned int boolFlags;                // 204  src: GUESS (low)
};
static_assert(sizeof(Struct_14071afe0_actor1) == 0x208, "Struct_14071afe0_actor1 layout");
}

namespace {
// Struct_14071afe0_high0: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14071afe0_high0 {
    unsigned char _pad_0[0x2B0];
    float conversationTimer;                       // 2B0  src: GUESS (medium)
    unsigned int pendingTarget;                // 2B4  src: GUESS (medium)
};
static_assert(sizeof(Struct_14071afe0_high0) == 0x2B8, "Struct_14071afe0_high0 layout");
}

namespace {
// Struct_14071afe0_high1End: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14071afe0_high1End {
    unsigned char _pad_0[0x2B4];
    unsigned int pendingTarget;  // 2B4  src: GUESS (medium)
};
static_assert(sizeof(Struct_14071afe0_high1End) == 0x2B8, "Struct_14071afe0_high1End layout");
}

namespace {
// Struct_14071afe0_high3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14071afe0_high3 {
    unsigned char _pad_0[0x471];
    unsigned char unk471;  // 471
    unsigned char _pad_472[0x6];
};
static_assert(sizeof(Struct_14071afe0_high3) == 0x478, "Struct_14071afe0_high3 layout");
}

namespace {
// Struct_14071afe0_proc1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14071afe0_proc1 {
    unsigned char _pad_0[0x10];
    Struct_14071afe0_high1End* highProcess;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14071afe0_proc1) == 0x18, "Struct_14071afe0_proc1 layout");
}

namespace {
// Struct_14071afe0_target: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14071afe0_target {
    unsigned int targetId;                 // 00  src: GUESS (medium)
    unsigned char hasQuest;                // 04  src: GUESS (medium)
    unsigned char _pad_5[0x3];
};
static_assert(sizeof(Struct_14071afe0_target) == 0x8, "Struct_14071afe0_target layout");
}

namespace {
// Struct_14071afe0_proc0: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14071afe0_proc0 {
    unsigned char _pad_0[0x10];
    Struct_14071afe0_high0* highProcess;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14071afe0_proc0) == 0x18, "Struct_14071afe0_proc0 layout");
}

extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_8ff80(unsigned* handle, char** out);  // 14018ff80
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_676c0(unsigned* handle, char** out);  // 1402676c0
extern "C" float GetRandomFloatInRange(float a, float b);  // 14041fa20
extern "C" void DebugLog_Printf(const char* fmt, ...);  // 1401b5300

extern "C" float DAT_14209f8d8;
extern "C" float DAT_14209f8f0;
extern "C" unsigned int DAT_14219e55c;

namespace {

struct RefGuard {
    char* p;
    __forceinline RefGuard() : p(nullptr) {}
    __forceinline ~RefGuard() {
        if (p) {
            char* rc = p + 0x20;
            if (((_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)rc)->_refCount, -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)rc)->DeleteThis();
            }
        }
    }
};

__forceinline unsigned int* GetHandlePtr(Struct_14071afe0_GetHandlePtr_proc* proc, unsigned int* fallback) {
    char* sub = proc->highProcess;
    return sub ? (unsigned int*)(sub + 0x36C) : fallback;
}

__forceinline const char* GetName(char* actor) {
    return ((TESForm*)actor)->GetFormEditorID();  // class: GUESS (confidence: medium) (read, not recorded)
}

}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_14071afe0(ProcessLists* handoffList /* src: GUESS (medium) */, Struct_14071afe0_target* target /* src: GUESS (medium) */) {
    bool cont = true;
    for (unsigned int i = 0; i < handoffList->highActorHandles.size; ++i) {
        if (!cont)
            break;

        unsigned int actorHandle = ((unsigned int*)handoffList->highActorHandles.data)[i];
        cont = true;
        RefGuard actorGuard;
        BSPointerHandleManagerInterface_GetSmartPointer_8ff80(&actorHandle, &actorGuard.p);

        if (!actorGuard.p)
            continue;
        Struct_14071afe0_proc0* proc0 = ((Struct_14071afe0_p*)actorGuard.p)->currentProcess;
        if (!proc0)
            continue;

        Struct_14071afe0_high0* high0 = proc0->highProcess;
        unsigned int curTarget0 = high0 ? high0->pendingTarget : 0xFFFFFFFFu;
        if (curTarget0 != target->targetId)
            continue;

        unsigned int partnerHandle = *GetHandlePtr((Struct_14071afe0_GetHandlePtr_proc*)proc0, &BSUntypedPointerHandle_16_10_hNull);
        RefGuard partnerGuard;
        BSPointerHandleManagerInterface_GetSmartPointer_676c0(&partnerHandle, &partnerGuard.p);
        Struct_14071afe0_actor1* actor1 = (Struct_14071afe0_actor1*)partnerGuard.p;
        if (actor1) {
            void** proc1Slot = (void**)&actor1->currentProcess;
            if ((*proc1Slot)) {
                unsigned int procHandle = *GetHandlePtr((Struct_14071afe0_GetHandlePtr_proc*)*proc1Slot, &BSUntypedPointerHandle_16_10_hNull);
                RefGuard procGuard;
                BSPointerHandleManagerInterface_GetSmartPointer_676c0(&procHandle, &procGuard.p);

                Struct_14071afe0_high1End* high1 = (Struct_14071afe0_high1End*)((Struct_14071afe0_a0*)(*proc1Slot))->highProcess;
                if (target->hasQuest) {
                    unsigned int target1 = high1 ? high1->pendingTarget : 0xFFFFFFFFu;
                    if (target1 == target->targetId) {
                        actor1->boolFlags |= 0x10u;
                        Struct_14071afe0_proc1* proc1 = (Struct_14071afe0_proc1*)*proc1Slot;
                        float delay = GetRandomFloatInRange(fAISocialTimerForConversationsMin, fAISocialTimerForConversationsMax);
                        Struct_14071afe0_high1b* high1b = (Struct_14071afe0_high1b*)proc1->highProcess;
                        if (high1b)
                            high1b->delay = delay;
                        DebugLog_Printf(" %s got a quest back ", GetName((char*)actor1));
                    } else if (procGuard.p) {
                        DebugLog_Printf(" %s got a quest back but target does not match", GetName(procGuard.p));
                    }
                } else {
                    unsigned int target1 = high1 ? high1->pendingTarget : 0xFFFFFFFFu;
                    if (target1 == target->targetId) {
                        actor1->boolFlags &= ~0x10u;
                        Struct_14071afe0_high1b* high1b = (Struct_14071afe0_high1b*)((Struct_14071afe0_a0*)(*proc1Slot))->highProcess;
                        if (high1b)
                            high1b->unk471 = 0;

                        unsigned int otherHandle = *GetHandlePtr((Struct_14071afe0_GetHandlePtr_proc*)*proc1Slot, &BSUntypedPointerHandle_16_10_hNull);
                        RefGuard otherGuard;
                        BSPointerHandleManagerInterface_GetSmartPointer_676c0(&otherHandle, &otherGuard.p);
                        if (otherGuard.p) {
                            ((Struct_14071afe0_p_2*)otherGuard.p)->boolFlags &= ~0x10u;
                            Struct_14071afe0_high3* high3 = (Struct_14071afe0_high3*)((Struct_14071afe0_unkF8*)(((Struct_14071afe0_p_2*)otherGuard.p)->currentProcess))->highProcess;
                            if (high3)
                                high3->unk471 = 0;
                        }
                        DebugLog_Printf(" %s failed to get a quest ", GetName((char*)actor1));
                    } else {
                        DebugLog_Printf(" %s did not get a quest back but target does not matchs", GetName((char*)actor1));
                    }
                }

                // reset the pending target on the actor's process after handling
                Struct_14071afe0_high1End* high1End = (Struct_14071afe0_high1End*)((Struct_14071afe0_a0*)(*proc1Slot))->highProcess;
                if (high1End)
                    high1End->pendingTarget = 0xFFFFFFFFu;
            }
        }

        // reset the pending target on the first process, then apply its delay
        Struct_14071afe0_high0* high0End = proc0->highProcess;
        if (high0End)
            high0End->pendingTarget = 0xFFFFFFFFu;
        float delay0 = GetRandomFloatInRange(fAISocialTimerForConversationsMin, fAISocialTimerForConversationsMax);
        Struct_14071afe0_high0* high0End2 = proc0->highProcess;
        if (high0End2)
            high0End2->conversationTimer = delay0;
        cont = false;
    }
}
