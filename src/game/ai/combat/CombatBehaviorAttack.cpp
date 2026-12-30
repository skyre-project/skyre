// CombatBehaviorAttack: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatBehaviorAttack.h
#include "types/CombatBehaviorAttack.h"
#include "types/NiRefObject.h"
#include "types/Struct_1408b7d60.h"
#include "types/Actor.h"
#include <intrin.h>
#include <stdint.h>
#include "types/CombatController.h"
#include "global_names.h"  // global names
namespace {
// Struct_1408b9550_tlsBase: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408b9550_tlsBase {
    unsigned char _pad_0[0x6A0];
    void* currentThread;  // 6A0  // src: LE_MAP (CombatBehaviorController::pCurrentThread)
};
static_assert(sizeof(Struct_1408b9550_tlsBase) == 0x6A8, "Struct_1408b9550_tlsBase layout");
}
namespace {
// Struct_1408b9550_unk158: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408b9550_unk158 {
    unsigned char _pad_0[0x20];
    char* unk20;  // 20
};
static_assert(sizeof(Struct_1408b9550_unk158) == 0x28, "Struct_1408b9550_unk158 layout");
}
namespace {
// Struct_1408b9550_cur: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408b9550_cur {
    unsigned char _pad_0[0x128];
    unsigned char currentContext[0x30];         // 128  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    Struct_1408b9550_unk158* behaviorController;    // 158  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408b9550_cur) == 0x160, "Struct_1408b9550_cur layout");
}
// Opaque_1408b9550_tlsBase: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1408b9550_tlsBase;
namespace {
struct Struct_1408b9550_frame;
}
namespace {
// Struct_1408b9550_c_unk158: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_1408b9550_c::unk158; class not known)
struct Struct_1408b9550_c_unk158 {
    unsigned char _pad_0[0x20];
    Struct_1408b9550_frame* unk20;  // 20
};
static_assert(sizeof(Struct_1408b9550_c_unk158) == 0x28, "Struct_1408b9550_c_unk158 layout");
}
namespace {
// Struct_1408b9550_c: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408b9550_c {
    unsigned char _pad_0[0x158];
    Struct_1408b9550_c_unk158* behaviorController;  // 158  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408b9550_c) == 0x160, "Struct_1408b9550_c layout");
}
namespace {
// Struct_1408b9550_info: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408b9550_info {
    unsigned char _pad_0[0x7];
    unsigned char unk07;  // 07
};
static_assert(sizeof(Struct_1408b9550_info) == 0x8, "Struct_1408b9550_info layout");
}
namespace {
// Struct_1408b9550_sub: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408b9550_sub {
    unsigned char _pad_0[0x28];
    unsigned int flags;  // 28  src: GUESS (low)
    unsigned char _pad_2C[0x4];
};
static_assert(sizeof(Struct_1408b9550_sub) == 0x30, "Struct_1408b9550_sub layout");
}
namespace {
// Struct_1408b9550_frame: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1408b9550_frame {
    unsigned char _pad_0[0x8];
    void* state;  // 08  src: GUESS (low) (field of CombatController)
    unsigned char _pad_10[0x18];
    unsigned int attackerId;                 // 28  src: GUESS (low)
    unsigned int victimId;                 // 2C  src: GUESS (low)
    unsigned char _pad_30[0x98];
    unsigned int cacheCount;  // C8  src: GUESS (low) (field of CombatController)
    unsigned char _pad_CC[0x4];
    void* attacker;                        // D0  src: GUESS (low)
    void* cachedTarget;                        // D8  src: GUESS (low) (field of CombatController)
};
static_assert(sizeof(Struct_1408b9550_frame) == 0xE0, "Struct_1408b9550_frame layout");
}
extern "C" unsigned int _tls_index;
extern "C" void* DAT_1432543f0;
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_676c0(unsigned* handle, char** out);  // 1402676c0
extern "C" char* Actor_GetCurrentAttackData(char* a);  // 1406ca270
extern "C" bool Actor_IsAttackReady(void* self);  // 1406cbab0
extern "C" unsigned char CombatDialogueManager_StartDialogue_16f90(void* self, CombatController* request, unsigned param_3, unsigned param_4, unsigned char param_5);  // 140816f90
extern "C" void CombatBehaviorThread_Ascend(char* a);  // 140872fa0
extern "C" void CombatBehaviorThread_SetStatus(char* a, char* b);  // 1408732d0
extern "C" char sub_1408b7d60(Struct_1408b7d60* self);
namespace {

struct HandlePair {
    unsigned int handle;
    char* ptr;
};

struct RefGuard {
    char* ref;
    char* ptr;

    __forceinline RefGuard() : ref(nullptr), ptr(nullptr) {}

    __forceinline ~RefGuard() {
        char* p = ref;
        if (p) {
            char* rc = p + 0x20;
            long prev = _InterlockedExchangeAdd((volatile long*)&((NiRefObject*)rc)->_refCount, -1);
            if (((prev - 1) & 0x3FF) == 0) {
                ((NiRefObject*)rc)->DeleteThis();
            }
        }
    }
};

struct ArraySlice {
    char** data;
    unsigned int offset;
    unsigned int pad;
};

}

// sub_1408b9550  name: CombatBehaviorAttack::Enter  // src: LE_MAP (?Enter@CombatBehaviorAttack@@QAEXXZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1408b9550: script context actor/target handle resolution and message dispatch
void CombatBehaviorAttack::Enter() {
    SKD_FN(1408b9550);
    Opaque_1408b9550_tlsBase* tlsBase = (Opaque_1408b9550_tlsBase*)*(char***)((char*)__readgsqword(0x58) + (unsigned long long)_tls_index * 8);
    void** slot = &((Struct_1408b9550_tlsBase*)tlsBase)->currentThread;

    Struct_1408b9550_c* ctx = (Struct_1408b9550_c*)*slot;
    Struct_1408b9550_frame* frame = ctx->behaviorController->unk20;

    Actor* attacker;  // src: GUESS (confidence: low) (read off the code: attacker -> Actor)
    unsigned int attackerId;
    if (frame->cacheCount != 0) {
        attacker = (Actor*)frame->attacker;
        attackerId = 0;
    } else {
        attackerId = frame->attackerId;
        attacker = nullptr;
    }

    HandlePair attackerPair;
    attackerPair.handle = attackerId;
    attackerPair.ptr = (char*)attacker;

    RefGuard attackerGuard;
    if (attackerId != 0) {
        BSPointerHandleManagerInterface_GetSmartPointer_676c0(&attackerPair.handle, &attackerGuard.ref);
        attacker = (Actor*)attackerGuard.ref;
        attackerGuard.ptr = attackerGuard.ref;
        ctx = (Struct_1408b9550_c*)*slot;
    } else {
        attackerGuard.ptr = (char*)attacker;
    }

    Struct_1408b9550_frame* frame2 = ctx->behaviorController->unk20;
    char* victim;
    unsigned int victimId;
    if (frame2->cacheCount != 0) {
        victim = (char*)frame2->cachedTarget;
        victimId = 0;
    } else {
        victimId = frame2->victimId;
        victim = nullptr;
    }

    HandlePair victimPair;
    victimPair.handle = victimId;
    victimPair.ptr = victim;

    RefGuard victimGuard;
    if (victimId != 0) {
        BSPointerHandleManagerInterface_GetSmartPointer_676c0(&victimPair.handle, &victimGuard.ref);
        victimGuard.ptr = victimGuard.ref;
    } else {
        victimGuard.ptr = victim;
    }

    if (Actor_IsAttackReady(attacker)) {
        Struct_1408b9550_cur* cur = (Struct_1408b9550_cur*)*slot;
        Actor* f = (Actor*)(cur->behaviorController)->unk20;
        Struct_1408b9550_info* info = (Struct_1408b9550_info*)f->sourceFiles.array;
        if (info->unk07 != 0) {
            ArraySlice slice = *(ArraySlice*)&cur->currentContext;
            Struct_1408b7d60* target = nullptr;  // src: GUESS (confidence: low) (read off the code: target -> Struct_1408b7d60)
            if (slice.data != nullptr) {
                target = (Struct_1408b7d60*)(*slice.data + slice.offset);
            }
            if (sub_1408b7d60(target)) {
                Struct_1408b9550_sub* sub = (Struct_1408b9550_sub*)*(char**)Actor_GetCurrentAttackData((char*)attacker);
                unsigned int code = 0x1A;
                if (sub != nullptr) {
                    unsigned int flags = sub->flags;
                    code = ((flags >> 2) & 1) ? 0x1B : 0x1A;
                }
                Struct_1408b9550_c* cur2 = (Struct_1408b9550_c*)*slot;
                CombatController* dialogueController = (CombatController*)cur2->behaviorController->unk20;
                CombatDialogueManager_StartDialogue_16f90(pCombatDialogueManager, dialogueController, 3, code, 0);
                return;
            }
        }
    }

    Struct_1408b9550_c* c = (Struct_1408b9550_c*)*slot;
    CombatBehaviorThread_SetStatus((char*)c, (char*)1);
    CombatBehaviorThread_Ascend((char*)c);
}
