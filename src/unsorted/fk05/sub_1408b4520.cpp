// name: BGSActionData::UpdateTargetAnimValue  // src: GUESS (confidence: low) (sets flag 0x100 on state, refills float +0x98 when near zero, resolves a TLS-based target handle, an)
// sub_1408b4520: updates actor action data float value (+0x98) via BGSActionData if near zero
#include "types/NiRefObject.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/CombatBehaviorTreeNode.h"
#include <intrin.h>
#include <math.h>
#include <stdint.h>

namespace {
// Struct_1408b4520_unk158: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1408b4520_unk158 {
    unsigned char _pad_0[0x20];
    char* combatContext;  // 20  src: GUESS (low)
};
}

namespace {
// Struct_1408b4520_unk6A0: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1408b4520_unk6A0 {
    unsigned char _pad_0[0x158];
    char* currentThread;  // 158  src: GUESS (low)
};
static_assert(sizeof(Struct_1408b4520_unk6A0) == 0x160, "Struct_1408b4520_unk6A0 layout");
}

struct ActorMagicCaster;
struct TESActionData;

namespace {
// Struct_1408b4520_state: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408b4520_state {
    unsigned char _pad_0[0x3C];
    unsigned int flags;  // 3C  src: GUESS (medium)
    unsigned char _pad_40[0x58];
    float timer;  // 98  src: GUESS (low)
};
static_assert(sizeof(Struct_1408b4520_state) == 0x9C, "Struct_1408b4520_state layout");
}

namespace {
// Struct_1408b4520_children: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408b4520_children {
    unsigned char _pad_0[0x98];
    float timer;  // 98  src: GUESS (low)
};
static_assert(sizeof(Struct_1408b4520_children) == 0x9C, "Struct_1408b4520_children layout");
}

// Opaque_1408b4520_act: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1408b4520_act;

namespace {
// Struct_1408b4520_mgr: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1408b4520_mgr {
    unsigned char _pad_0[0x28];
    unsigned int handleVal;  // 28  src: GUESS (low)
    unsigned char _pad_2C[0x9C];
    unsigned int targetCount;  // C8  src: GUESS (low)
    unsigned char _pad_CC[0x4];
    void* targetPtr;  // D0  src: GUESS (low)
};
static_assert(sizeof(Struct_1408b4520_mgr) == 0xD8, "Struct_1408b4520_mgr layout");
}

struct ActionInput;
struct ScrapArray;

extern "C" void ActionInput_dtor_f3900(ActionInput* self);  // 1401f3900
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_676c0(void* handle, void* out);  // 1402676c0
extern "C" unsigned int AnimationSystemUtils_UtilsClipData_dtor(void* self);  // 140547760
extern "C" void* sub_1405c1270(char* a);  // csfix6: returns a pointer (table load), retail mov r8, rax
extern "C" void* sub_1405c12a0(ActorMagicCaster* a);
extern "C" TESActionData* CombatAnimation_Ctor2(void* self, void* a2, void* a3);  // 14080e0f0
extern "C" bool CombatAnimation_Check(char* a);  // 14080e1a0
extern "C" char sub_14080e1d0(void* self, void* a2, void* a3);
extern "C" void BSTArrayBase_dtor_e0ca0(void* a1);  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr);  // 140ce11f0
extern "C" void BSFixedString_Release(void* str);  // 140eb1100

extern "C" void* vtbl_1418058c0[];
extern "C" unsigned int _tls_index;

namespace {

struct RefGuard {
    char* p;
    __forceinline RefGuard() : p(nullptr) {}
    __forceinline ~RefGuard() {
        if (p) {
            volatile long* rc = (volatile long*)(p + 0x28);
            if (((_InterlockedExchangeAdd(rc, -1) - 1) & 0x3FF) == 0) {
                char* obj = p + 0x20;
                ((NiRefObject*)obj)->DeleteThis();
            }
        }
    }
};

struct HandlePair {
    unsigned int handle;
    unsigned int pad;
    char* ptr;
};

struct ActionBase {
    void* vftable;
    char pad08[0x20];
    char* str28;
    char* str30;
    char pad38[0x28];

    __forceinline ~ActionBase() {
        vftable = vtbl_1418058c0;
        BSFixedString_Release(&str30);
        BSFixedString_Release(&str28);
        ActionInput_dtor_f3900((ActionInput*)this);
    }
};

struct ScrapAlloc {
    void* unk;
    __forceinline ~ScrapAlloc() {
        BSTArrayBase_dtor_e0ca0(this);
    }
};

struct ScrapArr {
    void* vftable;
    long long* data;
    void* unk10;
    unsigned int size;
    unsigned int pad1c;
    ScrapAlloc alloc;

    __forceinline ~ScrapArr() {
        long long* p = data;
        if (p) {
            unsigned int n = size;
            if (n) {
                uintptr_t cnt = n;
                do {
                    AnimationSystemUtils_UtilsClipData_dtor(p);
                    p += 4;
                    --cnt;
                } while (cnt);
            }
            BSScrapArrayAllocator_Deallocate(this);
            size = 0;
        }
    }
};

struct FullActionData : ActionBase {
    ScrapArr arr;

    __forceinline FullActionData(void* a2, void* a3) {
        CombatAnimation_Ctor2(this, a2, a3);
    }
    __forceinline ~FullActionData() {}
};

}  // namespace

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" void sub_1408b4520(CombatBehaviorTreeNode* node /* src: GUESS (low) */) {
    Struct_1408b4520_state* state = (Struct_1408b4520_state*)node->children;
    if (!state)
        return;

    state->flags |= 0x100u;

    state = (Struct_1408b4520_state*)node->children;
    if (fabsf(state->timer) > 0.000099999997f)
        return;

    ModuleTlsBlock* tlsBase = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[_tls_index];
    Struct_1408b4520_mgr* mgr = (Struct_1408b4520_mgr*)((Struct_1408b4520_unk158*)(((Struct_1408b4520_unk6A0*)tlsBase->currentThread)->currentThread))->combatContext;

    char* targetPtr;
    unsigned int handleVal;
    if (mgr->targetCount != 0) {
        targetPtr = (char*)mgr->targetPtr;
        handleVal = 0;
    } else {
        handleVal = mgr->handleVal;
        targetPtr = nullptr;
    }

    HandlePair hp;
    hp.handle = handleVal;
    hp.ptr = targetPtr;

    char* resolved = nullptr;
    if (handleVal != 0) {
        BSPointerHandleManagerInterface_GetSmartPointer_676c0(&hp.handle, &resolved);
        targetPtr = resolved;
    }

    RefGuard guard;
    guard.p = resolved;  // only the lookup result is owned (retail +0x.. releases v6 = the lookup result); the raw +0xD0 pointer is not

    Opaque_1408b4520_act* act = (Opaque_1408b4520_act*)sub_1405c1270((char*)(*(void**)node));
    FullActionData actionData(targetPtr, (void*)act);

    float outVal = 0.0f;
    if (CombatAnimation_Check((char*)&actionData)) {
        void* caster = sub_1405c12a0((ActorMagicCaster*)(*(void**)node));
        if (sub_14080e1d0(&actionData, caster, &outVal)) {
            ((Struct_1408b4520_children*)node->children)->timer = outVal;
        }
    }
}
