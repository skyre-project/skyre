// SkyrimVM__EffectEventRelayFunctor: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/SkyrimVM__EffectEventRelayFunctor.h
#include "types/SkyrimVM__ISendEventFilter.h"
#include "types/BSScript__IObjectHandlePolicy.h"
#include "types/BSScript__IVirtualMachine.h"
#include "types/SkyrimVM__EffectEventRelayFunctor.h"
#include "types/ActiveEffect.h"
#include "global_names.h"  // global names
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c
extern "C" char DAT_141840138[];

// sub_1409e3460  name: SkyrimVM::EffectEventRelayFunctor::Accept  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of MagicTarget::ForEachActiveEffectVisitor; the name our header has for it from CommonLib; LE: operator())
// sub_1409e3460: guarded vtable dispatch on a1->+0x18 for a2 (size 0x84 flag), always returns 1
int SkyrimVM__EffectEventRelayFunctor::RelayActiveEffectEvent(ActiveEffect* activeEffect /* src: GUESS (high) */) {
    SKD_FN(1409e3460);
    if (activeEffect) {
        if (activeEffect->usUniqueID) {
            BSScript__IVirtualMachine* manager = this->virtualMachine;  // src: GUESS (low)
            BSScript__IObjectHandlePolicy* subsystem = (BSScript__IObjectHandlePolicy*)manager->GetObjectHandlePolicy1();  // src: GUESS (low)
            void* message = (void*)subsystem->GetHandleForObject(0x8e, activeEffect);  // src: GUESS (low)
            void* filter = this->filter;  // src: GUESS (low)
            // a null filter means no check; otherwise the filter must accept the message
            if (!filter || ((unsigned char (*)(void*, void*))(*(const SkyrimVM__ISendEventFilter_vtbl**)filter)->ObjectPasses)(filter, message)) {
                BSScript__IVirtualMachine* manager2 = this->virtualMachine;  // src: GUESS (low)
                manager2->SendEvent((uint64_t)message, &this->eventName, this->eventArgs);
            }
        }
    }
    return 1;
}

// sub_1409f0650  name: SkyrimVM::EffectEventRelayFunctor::`scalar deleting destructor'  // src: LE_MAP (??_GEffectEventRelayFunctor@SkyrimVM@@UAEPAXI@Z, matched by vtable slot 0x0 of SkyrimVM::EffectEventRelayFunctor)
// sub_1409f0650: ForEachActiveEffectVisitor ctor at this, base at this+8, vtable store, optional sized delete(0x28) if flags&1.
SkyrimVM__EffectEventRelayFunctor* SkyrimVM__EffectEventRelayFunctor::ForEachActiveEffectVisitor(unsigned char flags /* src: GUESS (medium) */) {
    SKD_FN(1409f0650);
    BSFixedString_Release(&this->eventName);
    (*(void**)this) = MagicTarget_ForEachActiveEffectVisitor_vftable;
    if (flags & 1)
        ((void (*)(void*, unsigned int))operator_delete_sized)(this, 0x28);
    return this;  // src: GUESS (low)
}
