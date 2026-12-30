// InstantInteractionCallback: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/InstantInteractionCallback.h
#include "types/Actor.h"
#include "types/InstantInteractionCallback.h"
#include <windows.h>
#include "types/AIProcess.h"
#include <stdint.h>
#include "global_names.h"  // global names
struct AIProcess;
struct Actor;

namespace {
// Struct_14071d1d0_p: a record only this function uses, as far as it is known; src: SHAPE (used as InstantInteractionCallback by the code it comes from or goes to, field names from there)
struct Struct_14071d1d0_p {
    void* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x10];
    unsigned char animationEvent[0x8];  // 18  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14071d1d0_p) == 0x20, "Struct_14071d1d0_p layout");
}
extern "C" char DAT_1419215a0[];
extern "C" void* BSFixedString_ctor_b1040(void* dst, void* src);  // 140eb1040
extern "C" void ReturnObjectArrayToPool(void* self, char flag);  // 1406bd610
extern "C" unsigned char AIProcess_PerformInstantInteractionAnimationIfQueued(AIProcess* self, Actor* target, void* a3);  // 1406f2910
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c
extern "C" char DAT_14191c118[];

// sub_14071a730  name: InstantInteractionCallback::InstantInteractionCallback  // src: GUESS (confidence: high) (constructs self in place: sets vptr, zeroes flag, stores payload, copy-inits embedded subobject)
// Constructs InstantInteractionCallback at self: flag=0, vptr, payload, embedded sub-object via sub_140eb1040.
InstantInteractionCallback* InstantInteractionCallback::Construct(Actor* payload /* src: GUESS (medium) */, void* const* src /* src: GUESS (medium) */) {
    SKD_FN(14071a730);
    try {
        this->BSIntrusiveRefCounted::_refCount = 0;
        (*(void**)this) = InstantInteractionCallback_vftable;
        this->actor = payload;
        BSFixedString_ctor_b1040(&this->animationEvent, (void*)src);
    } catch (...) {
        throw;
    }
    return this;
}

namespace {
// the array holds entries when its element count is above zero (unsigned compare)
bool HasEntries_14071a780(const clib::BSTArray<void>* list) {
    return list->size > 0;
}
}

// sub_14071a780  name: InstantInteractionCallback::DoAnimationSetLoadedCallback  // src: LE_MAP (?DoAnimationSetLoadedCallback@InstantInteractionCallback@@EAEXIAAV?$BSTArray@V?$BSTSmartPointer@V?$Entry@PAVDBData@BShkbHkxDB@@UCArgs@?$EntryDBTraits@UDBTraits@BShkbHkxDB@@V?$EntryDB@UDBTraits@BShkbHkxDB@@@BSResource@@@BSResource@@@BSResour..., matched by vtable slot 0x1 of InstantInteractionCallback)
// body: MUDCRAB (skyrim_shared/actors/InstantInteractionCallback_71a780.cpp)
// Queries handler on sub-object and notifies target on failure or non-empty state
void InstantInteractionCallback::DoAnimationSetLoadedCallback(unsigned int idx /* src: GUESS (medium) */, clib::BSTArray<void>* target /* src: GUESS (medium) */) {
    SKD_FN(14071a780);
    Actor* subObject = this->actor;  // src: GUESS (medium)
    AIProcess* handler = (AIProcess*)(*(char**)&subObject->currentProcess);  // src: GUESS (medium)
    if (handler && AIProcess_PerformInstantInteractionAnimationIfQueued(handler, subObject, &this->animationEvent)) {
        handler->SwapMiddleHighEntry(idx, (Struct_14072a2c0*)target);
        if (!HasEntries_14071a780(target))
            return;
    }
    ReturnObjectArrayToPool(target, 1);
}

// sub_14071d1d0  name: InstantInteractionCallback::`scalar deleting destructor'  // src: LE_MAP (??_GInstantInteractionCallback@@UAEPAXI@Z, matched by vtable slot 0x0 of InstantInteractionCallback)
// sub_14071d1d0: scalar deleting dtor for IAnimationSetCallbackFunctor (member dtor at +0x18, vptr, optional sized free)
void* InstantInteractionCallback::DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */) {
    SKD_FN(14071d1d0);
    Struct_14071d1d0_p* p = (Struct_14071d1d0_p*)this;
    BSFixedString_Release(&p->animationEvent);
    p->vtbl = IAnimationSetCallbackFunctor_vftable;
    if (deleteFlags & 1)
        ((void (*)(void*, unsigned int))operator_delete_sized)(p, 0x20);
    return p;
}
