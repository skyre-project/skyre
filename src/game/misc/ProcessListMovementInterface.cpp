// ProcessListMovementInterface: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ProcessListMovementInterface.h
#include "types/NiRefObject.h"
#include "polymorphic_object.h"
#include "types/ProcessLists.h"
#include "types/TESForm.h"
#include "types/_enums.h"
#include "types/TESObjectREFR.h"
#include "types/ProcessListMovementInterface.h"
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140779e30_actor_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140779e30_actor_2 {
    unsigned char _pad_0[0x28];
    int refCount;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_140779e30_actor_2) == 0x2C, "Struct_140779e30_actor_2 layout");
}

namespace {
// Struct_140779e30_actor: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140779e30_actor {
    unsigned char _pad_0[0x28];
    int unk28;  // 28
};
static_assert(sizeof(Struct_140779e30_actor) == 0x2C, "Struct_140779e30_actor layout");
}

namespace {
// Struct_140779e30_ctrl: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140779e30_ctrl {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140779e30_ctrl) == 0xC, "Struct_140779e30_ctrl layout");
}

namespace {
// Struct_140779f00_ctrl: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140779f00_ctrl {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140779f00_ctrl) == 0xC, "Struct_140779f00_ctrl layout");
}

namespace {
// Struct_140779dd0_ref: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140779dd0_ref {
    unsigned char _pad_0[0xC0];
    unsigned char movementInterface[0x8];  // C0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140779dd0_ref) == 0xC8, "Struct_140779dd0_ref layout");
}

// Opaque_140779f00_dispatchTarget: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140779f00_dispatchTarget;

namespace {
// Struct_140779e30_ctrlSlot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140779e30_ctrlSlot {
    void* ctrl;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_140779e30_ctrlSlot) == 0x8, "Struct_140779e30_ctrlSlot layout");
}

extern "C" TESForm* TESForm_GetFormByNumericID(unsigned key);  // 1401e5860
extern "C" char* Actor_QMovementControllerNPC(char* a);  // 1406a51b0
namespace {
struct ActorRefGuard {
    char* p;  // src: GUESS (medium)
    __forceinline ~ActorRefGuard() {
        if (p) {
            volatile long* rc = (volatile long*)(p + 0x28);  // src: GUESS (medium)
            // Last reference dropped: release the object held at +0x20.
            if (((_InterlockedExchangeAdd(rc, -1) - 1) & 0x3FF) == 0) {
                void* sub = p + 0x20;  // src: GUESS (medium)
                ((NiRefObject*)sub)->DeleteThis();
            }
        }
    }
};

struct ControllerGuard {
    char* p;  // src: GUESS (medium)
    __forceinline ~ControllerGuard() {
        if (p) {
            volatile long* rc = (volatile long*)(p + 8);  // src: GUESS (medium)
            if (_InterlockedExchangeAdd(rc, -1) == 1) {
                ((PolymorphicObject*)p)->DeletingDtor(1);
            }
        }
    }
};
}
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_676c0(unsigned* handle, char** out);  // 1402676c0
extern "C" void MovementControllerAIAdapter_call(char* a);  // 14078ba10
extern "C" char vtbl_14192d5f0[];
extern "C" ProcessLists* DAT_14219e570;
namespace {
struct HandleObjGuard {
    char* p;  // src: GUESS (medium)
    __forceinline ~HandleObjGuard() {
        if (p) {
            volatile long* rc = (volatile long*)(p + 0x28);  // src: GUESS (medium)
            if (((_InterlockedExchangeAdd(rc, -1) - 1) & 0x3FF) == 0) {
                void* sub = p + 0x20;  // src: GUESS (low)
                ((NiRefObject*)sub)->DeleteThis();
            }
        }
    }
};

struct ControllerGuard_140779f00 {
    char* p;  // src: GUESS (medium)
    __forceinline ~ControllerGuard_140779f00() {
        if (p) {
            volatile long* rc = (volatile long*)(p + 8);  // src: GUESS (medium)
            if (_InterlockedExchangeAdd(rc, -1) == 1) {
                ((PolymorphicObject*)p)->DeletingDtor(1);
            }
        }
    }
};
}
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" char DAT_14192b648[];
extern "C" void* DAT_14324ea28;

// sub_140779dd0  name: ProcessListMovementInterface::GetMovementState  // src: LE_MAP (?GetMovementState@ProcessListMovementInterface@@EBEPAUIMovementState@@I@Z, matched by vtable slot 0x1 of ProcessListMovementInterface)
void* ProcessListMovementInterface::GetActorMovementInterface(unsigned int aID /* name src: FO4_PDB */) {
    SKD_FN(140779dd0);
    try {
        TESObjectREFR* ref = (TESObjectREFR*)TESForm_GetFormByNumericID(aID);  // src: GUESS (medium)
        if (!ref || ref->formType != FormType::kActorCharacter)
            return 0;
        // Pin the ref's refcount while the sub-object is in use.
        _InterlockedIncrement((volatile long*)&ref->_refCount);
        char* subObject = (char*)((Struct_140779dd0_ref*)ref)->movementInterface;  // src: GUESS (low)
        long prevCount = _InterlockedExchangeAdd((volatile long*)&ref->_refCount, -1);  // src: GUESS (medium)
        // Last reference dropped: call the handle object's vfunc slot 1 (+0x20 vtable).
        if (((unsigned)(prevCount - 1) & 0x3FF) == 0)
            static_cast<BSHandleRefObject&>(*ref).DeleteThis();
        return subObject;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}

// sub_140779e30  name: ProcessListMovementInterface::ForOneMovementController  // src: LE_MAP (?ForOneMovementController@ProcessListMovementInterface@@EBEXIAAUIMovementControllerFunctor@@@Z, matched by vtable slot 0x2 of ProcessListMovementInterface)
// Reconstructed sub_140779e30: looks up actor by form ID and invokes callback on its movement controller
void ProcessListMovementInterface::ForOneMovementController(unsigned int aID /* name src: FO4_PDB */, void* arFunctor /* name src: FO4_PDB */) {
    SKD_FN(140779e30);
    TESForm* actor = TESForm_GetFormByNumericID(aID);  // src: GUESS (medium)
    if (actor && (char)actor->formType == 0x3E) {  // formType check
        ActorRefGuard formGuard{(char*)actor};  // src: GUESS (medium)
        _InterlockedIncrement((volatile long*)&(((Struct_140779e30_actor_2*)actor)->refCount));
        Struct_140779e30_ctrlSlot* ctrlSlot = (Struct_140779e30_ctrlSlot*)Actor_QMovementControllerNPC((char*)actor);  // src: GUESS (medium)
        Struct_140779e30_ctrl* ctrl = (Struct_140779e30_ctrl*)ctrlSlot->ctrl;  // src: GUESS (medium)
        ControllerGuard ctrlGuard{(char*)ctrl};  // src: GUESS (medium)
        volatile long* rc = (volatile long*)&ctrl->refCount;  // src: GUESS (medium)
        if (ctrl) {
            _InterlockedIncrement(rc);
            ctrl = (Struct_140779e30_ctrl*)ctrlGuard.p;
        }
        if (ctrl) {
            (*(void (**)(void*, void*))(*(char**)arFunctor + 8))(arFunctor, ctrl);
        }
    }
}

// sub_140779f00  name: ProcessListMovementInterface::ForEachMovementController  // src: LE_MAP (?ForEachMovementController@ProcessListMovementInterface@@EBEXAAUIMovementControllerFunctor@@@Z, matched by vtable slot 0x3 of ProcessListMovementInterface)
// Reconstructed sub_140779f00: iterates active actor handles and dispatches MovementControllerAIAdapter
void ProcessListMovementInterface::ForEachMovementController(Opaque_140779f00_dispatchTarget* arFunctor /* name src: FO4_PDB */) {
    SKD_FN(140779f00);
    ProcessLists* actorMgr = ProcessLists_pInstance;  // src: GUESS (medium)
    void* adapter[2];  // src: GUESS (medium)
    adapter[0] = vtbl_14192d5f0;
    adapter[1] = arFunctor;

    unsigned int count = actorMgr->highActorHandles.size;  // src: GUESS (medium)
    for (unsigned int i = 0; i < count; ++i) {  // src: GUESS (medium)
        unsigned int* handles = (unsigned int*)actorMgr->highActorHandles.data;  // src: GUESS (medium)
        char* actor = nullptr;  // src: GUESS (medium)
        HandleObjGuard actorGuard{nullptr};  // src: GUESS (medium)
        BSPointerHandleManagerInterface_GetSmartPointer_676c0(&handles[i], &actor);
        char* actorRef = actor;  // src: GUESS (low)
        actorGuard.p = actorRef;
        if (actorRef) {
            Struct_140779e30_ctrlSlot* ctrlSlot = (Struct_140779e30_ctrlSlot*)Actor_QMovementControllerNPC(actorRef);  // src: GUESS (low)
            Struct_140779f00_ctrl* ctrl = (Struct_140779f00_ctrl*)ctrlSlot->ctrl;  // src: GUESS (low)
            ControllerGuard_140779f00 ctrlGuard{(char*)ctrl};  // src: GUESS (medium)
            if (ctrl) {
                // Extra reference taken on the controller before dispatch
                _InterlockedIncrement((volatile long*)&ctrl->refCount);
                actorRef = actor;
                ctrl = (Struct_140779f00_ctrl*)ctrlGuard.p;
            }
            if (ctrl) {
                void* volatile* vt = (void* volatile*)adapter;  // src: GUESS (low)
                (*(void (**)(void*, void*))((char*)vt[0] + 8))(adapter, ctrl);
            }
        }
        count = actorMgr->highActorHandles.size;
    }
}

// sub_14077a030  name: ProcessListMovementInterface::`scalar deleting destructor'  // src: LE_MAP (??_GProcessListMovementInterface@@UAEPAXI@Z, matched by vtable slot 0x0 of ProcessListMovementInterface)
// sub_14077a030: IMovementFormIDManager ctor/scalar-deleting dtor; clears global, optionally frees (size 8).
ProcessListMovementInterface* ProcessListMovementInterface::DeletingDtor(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(14077a030);
    *((void**)this) = IMovementFormIDManager_vftable;
    g_pProcessListMovementInterface = 0;
    if (deleteFlags & 1)  // bit 0 requests the free call (scalar deleting dtor)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}
