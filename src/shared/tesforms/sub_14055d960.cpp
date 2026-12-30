// name: Actor::UpdateMovementActionValue  // src: GUESS (confidence: low) (sets flag 0x100 on actor, refreshes float at +0x98 from a BGSActionData query when near zero)
// sub_14055d960: updates actor action float at +0x98 via BGSActionData query if near zero
#include "types/Struct_14055e200.h"
#include "types/Struct_14055d960.h"
#include "types/CombatThreadContext.h"
#include "types/NiRefObject.h"
#include <intrin.h>
#include <math.h>
#include <stddef.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_14055d960_unk00: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_14055d960_unk00 {
    unsigned char _pad_0[0x98];
    float actionValue;  // 98  src: GUESS (low)
};
}

namespace {
// Struct_14055d960_unk158: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14055d960_unk158 {
    unsigned char _pad_0[0x20];
    char* combatContext;  // 20  src: GUESS (medium)
};
}
struct TESActionData;

namespace {
// Struct_14055d960_currentThread: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14055d960_currentThread {
    unsigned char _pad_0[0x158];
    char* combatState;  // 158  src: GUESS (low)
};
static_assert(sizeof(Struct_14055d960_currentThread) == 0x160, "Struct_14055d960_currentThread layout");
}

namespace {
struct ActionInput;
struct ScrapArray;
}

extern "C" void ActionInput_dtor_f3900(ActionInput* self);  // 1401f3900
extern "C" char* FixedStrings_ctor(void* self);  // 140224be0
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_676c0(void* handle, void* out);  // 1402676c0
extern "C" unsigned int AnimationSystemUtils_UtilsClipData_dtor(void* self);  // 140547760
extern "C" TESActionData* CombatAnimation_Ctor0(void* self, void* a2, int index);  // 14080df60
extern "C" bool CombatAnimation_Check(char* a);  // 14080e1a0
extern "C" char sub_14080e1d0(void* self, void* a2, void* a3);
extern "C" void BSTArrayBase_dtor_e0ca0(void* a1);  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr);  // 140ce11f0
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c
extern "C" void AtExit_FixedStrings();  // 14173cf60

extern "C" char vtbl_1418058c0[];
extern "C" char DAT_14219df30[];
extern "C" char DAT_14219e378[];
extern "C" int DAT_14219e520;

extern "C" __declspec(thread) char* tls_currentThread;
extern "C" __declspec(thread) int _Init_thread_epoch;

namespace {

struct ActionInput {
    void* vftable;
    char pad[0x20];
    __forceinline ~ActionInput() {
        ActionInput_dtor_f3900(this);
    }
};

struct BSFixedString {
    char* data;
    __forceinline ~BSFixedString() {
        BSFixedString_Release(&data);
    }
};

struct ScrapAlloc {
    void* unk;
    __forceinline ~ScrapAlloc() {
        BSTArrayBase_dtor_e0ca0(this);
    }
};

struct ScrapArray {
    void* vftable;
    long long* data;
    void* unk10;
    unsigned size;
    unsigned pad1C;
    ScrapAlloc alloc;

    __forceinline ~ScrapArray() {
        long long* p = data;
        if (p) {
            unsigned n = size;
            if (n) {
                unsigned long long count = n;
                do {
                    AnimationSystemUtils_UtilsClipData_dtor(p);
                    p += 4;
                    --count;
                } while (count);
            }
            BSScrapArrayAllocator_Deallocate(this);
            size = 0;
        }
    }
};

struct BGSActionData : ActionInput {
    BSFixedString str28;
    BSFixedString str30;
    char pad38[0x28];
    ScrapArray arr60;

    __forceinline BGSActionData(char* ref, int type) {
        CombatAnimation_Ctor0(this, ref, type);
    }

    __forceinline ~BGSActionData() {
        vftable = vtbl_1418058c0;
    }
};

struct RefGuard {
    char* p;
    __forceinline ~RefGuard() {
        if (p) {
            char* rc = p + 0x20;
            if (((_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)rc)->_refCount, -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)rc)->DeleteThis();
            }
        }
    }
};

struct HandlePair {
    unsigned handle;
    unsigned pad;
    char* ptr;
};

}  // namespace

extern "C" void sub_14055d960(Struct_14055d960* objPtr /* src: GUESS (medium) */) {
    Struct_14055e200* actor = objPtr->aimController;  // src: GUESS (medium)
    if (!actor)
        return;

    // flag bit set on the actor before the near-zero check
    actor->unk3C |= 0x100u;

    // only refresh the action value when it has decayed to ~zero
    if (fabsf(((Struct_14055d960_unk00*)objPtr->aimController)->actionValue) > 0.000099999997f)
        return;

    CombatThreadContext* mgr = (CombatThreadContext*)((Struct_14055d960_unk158*)(((Struct_14055d960_currentThread*)tls_currentThread)->combatState))->combatContext;  // src: GUESS (low)
    char* refPtr;  // src: GUESS (medium)
    unsigned handle;  // src: GUESS (medium)
    if (mgr->useActorPointers != 0) {
        refPtr = (char*)mgr->actor;
        handle = 0;
    } else {
        handle = mgr->actorHandle;
        refPtr = nullptr;
    }

    HandlePair pair;  // src: GUESS (low)
    pair.handle = handle;
    pair.ptr = refPtr;

    RefGuard guard;  // src: GUESS (medium)
    guard.p = nullptr;
    char* outRef = nullptr;  // src: GUESS (medium)
    if (handle != 0) {
        // resolve the handle (BSPointerHandle::get) to a live reference
        BSPointerHandleManagerInterface_GetSmartPointer_676c0(&pair.handle, &outRef);
        guard.p = outRef;
        refPtr = outRef;
    }

    BGSActionData actionData(refPtr, 6);  // src: GUESS (medium)
    float val = 0.0f;  // src: GUESS (medium)
    if (CombatAnimation_Check((char*)&actionData)) {
        if (StatsMenu_InitSkills_guard > _Init_thread_epoch) {
            crt_Init_thread_header(&StatsMenu_InitSkills_guard);
            if (StatsMenu_InitSkills_guard == -1) {
                FixedStrings_ctor(g_FixedStrings);
                crt_atexit(AtExit_FixedStrings);
                crt_Init_thread_footer(&StatsMenu_InitSkills_guard);
            }
        }
        if (sub_14080e1d0(&actionData, g_Actor_UpdateMovementActionValue_data, &val)) {
            ((Struct_14055d960_unk00*)objPtr->aimController)->actionValue = val;
        }
    }
}
