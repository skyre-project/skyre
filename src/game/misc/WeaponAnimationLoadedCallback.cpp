// WeaponAnimationLoadedCallback: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/WeaponAnimationLoadedCallback.h
#include "types/AIProcess.h"
#include "types/Actor.h"
#include "types/WeaponAnimationLoadedCallback.h"
#include "types/_nested.h"
#include <stdint.h>
#include "global_names.h"  // global names

// Opaque_1407342c0_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1407342c0_ctx;
extern "C" void ReturnObjectArrayToPool(void* self, char flag);  // 1406bd610
extern "C" char DAT_14191c118[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
struct Opaque_140734270_a4;
extern "C" char vtbl_141922868[];

// sub_1407342c0  name: WeaponAnimationLoadedCallback::DoAnimationSetLoadedCallback  // src: LE_MAP (?DoAnimationSetLoadedCallback@WeaponAnimationLoadedCallback@@EAEXIAAV?$BSTArray@V?$BSTSmartPointer@V?$Entry@PAVDBData@BShkbHkxDB@@UCArgs@?$EntryDBTraits@UDBTraits@BShkbHkxDB@@V?$EntryDB@UDBTraits@BShkbHkxDB@@@BSResource@@@BSResource@@@BSRes..., matched by vtable slot 0x1 of WeaponAnimationLoadedCallback)
// sub_1407342c0: calls sub_14072a2c0, optionally sub_1406bd610, zeroes *(a1+0x20), then tail-dispatches vfunc+0x590 on a1+0x18 with a flag.
long long WeaponAnimationLoadedCallback::DoAnimationSetLoadedCallback(Opaque_1407342c0_ctx* ctx /* src: GUESS (low) */, clib::BSTArray<void>* resultArray /* src: GUESS (low) */) {
    SKD_FN(1407342c0);
    // AIProcess::SwapMiddleHighEntry
    this->aiProcess->SwapMiddleHighEntry((unsigned int)ctx, (Struct_14072a2c0*)resultArray);
    // ReturnObjectArrayToPool, only when the array is non-empty
    if (resultArray->size != 0)
        ReturnObjectArrayToPool(resultArray, 1);
    *(long long*)*(char**)&this->unk20 = 0;
    Actor* target = this->actor;  // src: GUESS (medium) object whose vtable is dispatched
    unsigned flags = target->actorState2.weaponState;  // src: GUESS (medium) type/flag word
    unsigned char dispatchFlag = 0;  // src: GUESS (medium) set when type bits match 0x40 or >= 0x60
    if ((flags & 0xE0u) >= 0x60u || (flags & 0xE0u) == 0x40u)
        dispatchFlag = 1;
    return ((long long (*)(void*, char))(*(const Actor_vtbl**)target)->OnItemEquipped)(target, dispatchFlag);
}

// sub_140735a50  name: WeaponAnimationLoadedCallback::`scalar deleting destructor'  // src: LE_MAP (??_GWeaponAnimationLoadedCallback@@UAEPAXI@Z, matched by vtable slot 0x0 of WeaponAnimationLoadedCallback)
// IAnimationSetCallbackFunctor scalar deleting dtor (size 0x28): sets vptr, conditional delete.
WeaponAnimationLoadedCallback* WeaponAnimationLoadedCallback::DeletingDtor(unsigned int deleteFlag /* src: GUESS (medium) */) {
    SKD_FN(140735a50);
    void** self /* src: GUESS (high) */ = (void**)this;
    *self = IAnimationSetCallbackFunctor_vftable;  // installs the functor's vtable pointer
    if ((deleteFlag & 1) != 0)
        operator_delete_sized(self, 0x28);  // bit 0 set: free the 0x28-byte object
    return (WeaponAnimationLoadedCallback*)self;  // src: GUESS (low)
}

// sub_140734270  name: WeaponAnimationLoadedCallback::WeaponAnimationLoadedCallback  // src: GUESS (confidence: high) (installs vtable at offset 0, stores three captured args at 0x10-0x20, returns self; source comment n)
// locals: src: GUESS (confidence: low) (named from their use)
// sub_140734270: WeaponAnimationLoadedCallback ctor
WeaponAnimationLoadedCallback* WeaponAnimationLoadedCallback::Construct_140734270(AIProcess* aiProcess, Actor* actor, void* a4__p) {
    SKD_FN(140734270);
    Opaque_140734270_a4* ownerRef = (Opaque_140734270_a4*)a4__p;
    this->_refCount = 0;
    *(void**)this = vtbl_141922868;
    this->aiProcess = aiProcess;
    this->actor = actor;
    this->unk20 = ownerRef;
    return this;
}
