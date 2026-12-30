// CombatTargetSelectorFixed: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatTargetSelectorFixed.h
#include "types/TESObjectREFR.h"
#include "types/CombatTargetSelectorFixed.h"
#include <intrin.h>
#include "types/NiRefObject.h"
#include <windows.h>
#include "types/Actor.h"
#include <new>
#include "global_names.h"  // global names

namespace {
// Struct_140862ad0_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140862ad0_obj {
    unsigned char _pad_0[0x20];
    char* handleRefObject;                        // 20  src: GUESS (low)
    unsigned char refCount[0x8];           // 28  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140862ad0_obj) == 0x30, "Struct_140862ad0_obj layout");
}

// Opaque_140861d50_ownedObj: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140861d50_ownedObj;
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_8ff80(void* handle, void* out);  // 14018ff80
extern "C" bool CombatGroup_CheckTargetValid(void* a, void* b);  // 14081cce0
extern "C" char DAT_141955910[];
extern "C" long long CombatController_RemoveTargetSelector(void*, void*) throw(...);  // 140561970
extern "C" void NiRefObject_dtor_54f30(NiRefObject*) throw(...);  // 140854f30
extern "C" void operator_delete_sized(void* block, unsigned long long size) throw(...);  // 1415a743c
struct TESObjectREFR;
extern "C" void* vtbl_1417fffb8[];
extern "C" void* vtbl_141955910[];
extern "C" void* vtbl_141955990[];
extern "C" volatile long DAT_14331c620;
extern "C" void CombatController_AddTargetSelector(char* self, long long val);  // 140561900
extern "C" void dtor_140862990(void* self);
namespace {

struct NiRefObjectBase {
    void* vftable;
    unsigned refCount;
    unsigned pad0C;

    __forceinline NiRefObjectBase() {
        vftable = vtbl_1417fffb8;
        refCount = 0;
        _InterlockedIncrement(&NiRefObject_ms_uiObjects);
    }
    ~NiRefObjectBase() {
        dtor_140862990(this);
    }
};

struct CombatTargetSelectorBase : NiRefObjectBase {
    char* combatController;
    unsigned targetHandle;
    unsigned priority;
    unsigned state;

    __forceinline CombatTargetSelectorBase(char* a2, unsigned a4) {
        vftable = vtbl_141955910;
        combatController = a2;
        targetHandle = 0;
        priority = a4;
        state = 1;
        CombatController_AddTargetSelector(combatController, (long long)this);
    }
    ~CombatTargetSelectorBase() {
        dtor_140862990(this);
    }
};

struct CombatTargetSelectorFixed_140862a40 : CombatTargetSelectorBase {
    __forceinline CombatTargetSelectorFixed_140862a40(char* a2, TESObjectREFR* a3, unsigned& a4)
        : CombatTargetSelectorBase(a2, a4) {
        vftable = vtbl_141955990;
        targetHandle = *((Actor*)a3)->GetActorHandle(&a4);
    }
};

}
extern "C" int DAT_14369a278;
extern "C" int DAT_143254b94;
extern "C" unsigned DAT_143254b90;
extern "C" unsigned int BSCRC32_Hash(const char* s);  // 140854f50
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c

// sub_140862ad0  name: CombatTargetSelectorFixed::Update  // src: LE_MAP (?Update@CombatTargetSelectorFixed@@UAEXXZ, matched by vtable slot 0x5 of CombatTargetSelectorFixed)
int CombatTargetSelectorFixed::ResolveAndValidateTarget() {
    SKD_FN(140862ad0);
    TESObjectREFR* smartPtr = 0;  // src: GUESS (medium) out-param filled by GetSmartPointer
    BSPointerHandleManagerInterface_GetSmartPointer_8ff80(&this->target, &smartPtr);
    Struct_140862ad0_obj* obj = (Struct_140862ad0_obj*)smartPtr;  // src: GUESS (medium) resolved smart-pointer target
    char status = CombatGroup_CheckTargetValid(*(void**)this->combatController, obj);  // src: GUESS (medium) validation result, reused as refcount low byte
    if (!status)
        this->flags |= 2u;  // validation failed: flag the selector
    if (obj) {
        long refCount = _InterlockedExchangeAdd((volatile long*)&obj->refCount, -1) - 1;  // src: GUESS (medium) intrusive refcount release
        status = refCount;
        if ((refCount & 0x3FF) == 0)
            status = ((char (*)(void*))(*(const NiRefObject_vtbl**)&obj->handleRefObject)->DeleteThis)(&obj->handleRefObject);
    }
    return status;  // src: GUESS (low)
}

namespace {
// CombatTargetSelector's destructor: leave the controller, then the reference counted base
struct SelectorRefBase {
    void* vtbl;
    unsigned char unk08[0x8];
    ~SelectorRefBase() { NiRefObject_dtor_54f30((NiRefObject*)this); }
};
struct SelectorDtor : SelectorRefBase {
    Opaque_140861d50_ownedObj* controller;
    ~SelectorDtor() {
        vtbl = CombatTargetSelector_vftable;
        if (controller)
            CombatController_RemoveTargetSelector(controller, this);
    }
};
// the class's operator delete
inline void DeleteSelectorFixed(void* object) noexcept { operator_delete_sized(object, 0x28); }
}

// sub_140862c30  name: CombatTargetSelectorFixed::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of NiRefObject; the LE vtable of the class has the same number of slots and this function there; 480 of 480 other sourced functions in this slot have the name)
// CombatTargetSelector scalar deleting destructor (sub_140862c30)
// body: MUDCRAB (skyrim/ai/combat/CombatTargetSelector_862c30.cpp)
CombatTargetSelectorFixed* CombatTargetSelectorFixed::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) throw(...) {
    SKD_FN(140862c30);
    ((SelectorDtor*)this)->~SelectorDtor();
    // bit 0 of flags: also free this object's memory
    if (flags & 1)
        DeleteSelectorFixed(this);
    return this;
}

// sub_140862a40  name: CombatTargetSelectorFixed::CombatTargetSelectorFixed  // src: FO4_PDB (CombatTargetSelectorFixed::CombatTargetSelectorFixed, vtref sim 0.77)
// sub_140862a40 — CombatTargetSelectorFixed constructor
void* CombatTargetSelectorFixed::Construct_140862a40(char* selectorBuf /* src: GUESS (medium) */, TESObjectREFR* reference, unsigned flags /* src: GUESS (low) */) {
    SKD_FN(140862a40);
    void* self = (void*)this;
    __assume(self != nullptr);
    return new (self) CombatTargetSelectorFixed_140862a40(selectorBuf, reference, flags);
}

// sub_1408632b0  name: CombatTargetSelectorFixed::GetObjectType  // src: LE_MAP (?GetObjectType@CombatTargetSelectorFixed@@UBEIXZ, LE matcher vtable pair, its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 2)
// sub_1408632b0: TLS-slot-checked lazy init of CombatTargetSelectorFixed id; caches result in DAT_143254b90.
unsigned CombatTargetSelectorFixed::GetObjectType_1408632b0() {
    SKD_FN(1408632b0);
    try {
        // Fast path: the per-thread slot already covers this guard, so the cached id is valid.
        if (CombatTargetSelectorFixed_GetObjectType_632b0_guard <= *(int*)(*(char**)((char*)__readgsqword(0x58) + (unsigned)g_tls_index * 8) + 0x2a08))
            return CombatTargetSelectorFixed_GetObjectType_632b0_static_int;
        crt_Init_thread_header(&CombatTargetSelectorFixed_GetObjectType_632b0_guard);
        // Another thread finished the lookup while we waited on the guard.
        if (CombatTargetSelectorFixed_GetObjectType_632b0_guard != -1)
            return CombatTargetSelectorFixed_GetObjectType_632b0_static_int;
        CombatTargetSelectorFixed_GetObjectType_632b0_static_int = BSCRC32_Hash("CombatTargetSelectorFixed");
        crt_Init_thread_footer(&CombatTargetSelectorFixed_GetObjectType_632b0_guard);
        return CombatTargetSelectorFixed_GetObjectType_632b0_static_int;
    } catch (...) {
        throw;
    }
}
