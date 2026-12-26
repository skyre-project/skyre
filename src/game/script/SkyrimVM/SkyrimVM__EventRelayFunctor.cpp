// SkyrimVM__EventRelayFunctor: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/SkyrimVM__EventRelayFunctor.h
#include "types/SkyrimVM__ISendEventFilter.h"
#include "types/BSScript__IObjectHandlePolicy.h"
#include "types/BSScript__IVirtualMachine.h"
#include "types/BGSRefAlias.h"
#include "types/SkyrimVM__EventRelayFunctor.h"
#include <windows.h>
#include "global_names.h"  // global names
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c
extern "C" char DAT_141840150[];

// sub_1409e33e0  name: SkyrimVM::EventRelayFunctor::operator()  // src: LE_MAP (??REventRelayFunctor@SkyrimVM@@UAE?AW4ForEachResult@BSContainer@@ABVBGSRefAlias@@@Z, matched by vtable slot 0x1 of SkyrimVM::EventRelayFunctor)
// sub_1409e33e0: virtual-dispatch helper; optional predicate gates a final vcall, returns 1.
long long SkyrimVM__EventRelayFunctor::Invoke(BGSRefAlias* eventData /* src: GUESS (low) */) {
    SKD_FN(1409e33e0);
    BSScript__IVirtualMachine* obj = this->virtualMachine;  // src: GUESS (medium)
    BSScript__IObjectHandlePolicy* dispatcher = (BSScript__IObjectHandlePolicy*)obj->GetObjectHandlePolicy1();  // src: GUESS (low)
    void* payload = (void*)dispatcher->GetHandleForObject(0x8c, eventData);  // src: GUESS (low)
    char** filter = (char**)this->eventFilter;  // src: GUESS (medium)
    // a null filter means the event is always forwarded
    if (!filter || ((unsigned char (*)(void*, void*))(*(const SkyrimVM__ISendEventFilter_vtbl**)filter)->ObjectPasses)(filter, payload)) {
        this->virtualMachine->SendEvent((uint64_t)payload, &this->unk08, this->unk10);
    }
    return 1;
}

// sub_1409f0710  name: SkyrimVM::EventRelayFunctor::`scalar deleting destructor'  // src: LE_MAP (??_GEventRelayFunctor@SkyrimVM@@UAEPAXI@Z, matched by vtable slot 0x0 of SkyrimVM::EventRelayFunctor)
SkyrimVM__EventRelayFunctor* SkyrimVM__EventRelayFunctor::Destruct_1409f0710(char flags /* src: GUESS (medium) */) {
    SKD_FN(1409f0710);
    // base dtor releases the field at +0x08
    BSFixedString_Release(&this->unk08);
    (*(void**)this) = TESObjectREFRDef_IAliasFunctor_vftable;
    if ((flags & 1) != 0)
        ((void (*)(void*, unsigned int))operator_delete_sized)(this, 0x28);
    return this;  // src: GUESS (low)
}
