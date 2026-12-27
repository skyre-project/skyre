// KillActorHandler: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/KillActorHandler.h
#include "types/BSHandleRefObject.h"
#include "types/NiRefObject.h"
#include "types/TESObjectREFR.h"
#include "types/Actor.h"
#include "types/KillActorHandler.h"
#include <stdint.h>
#include <intrin.h>
#include <windows.h>
#include "global_names.h"  // global names
struct Actor;
struct ScrapArray {
    void* vtbl;
    unsigned int* data;
    unsigned int cap;
    unsigned int pad;
    unsigned int size;
    unsigned int pad2;
    void* alloc;
};
extern "C" void* DAT_1431df410;
extern "C" char* BSTArrayBase_ctor(void* a);  // 140ce0970
extern "C" bool BGSSynchronizedAnimationManager_FindSceneCharacters(void* mgr, void* handle, void* out);  // 1405500c0
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer(void* handle, void* out);  // 14017ebe0
extern "C" unsigned char Actor_IsDeferredKill(Actor* a);  // 1406cc970
extern "C" void Actor_EndDeferredKill(Actor* a, Actor* b);  // 1406cc950
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr);  // 140ce11f0
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
namespace {
struct ScrapIntArray : ScrapArray {
    __forceinline ScrapIntArray() {
        vtbl = nullptr;
        data = nullptr;
        cap = 0;
        BSTArrayBase_ctor(&size);
    }
    __forceinline ~ScrapIntArray() {
        if (data) {
            BSScrapArrayAllocator_Deallocate(this);
            size = 0;
        }
        BSTArrayBase_dtor_e0ca0(&size);
    }
};
}
extern "C" char DAT_141937e30[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_1407cd430  name: KillActorHandler::executeHandler  // src: LE_MAP (?executeHandler@KillActorHandler@@MAE_NAAVActor@@ABVBSFixedStringCI@@@Z, matched by vtable slot 0x1 of KillActorHandler)
// Package target search and update
char KillActorHandler::executeHandler(Actor* key /* src: GUESS (low) */) {
    SKD_FN(1407cd430);
    unsigned int handle = 0;  // src: GUESS (medium) resolved from key
    key->GetHandle(&handle);

    ScrapIntArray arr;  // src: GUESS (medium) scrap array of handles matching the manager query
    Actor* found = nullptr;  // src: GUESS (medium) matched target ref
    unsigned int hCopy = handle;  // src: GUESS (medium) copy passed by pointer

    if (BGSSynchronizedAnimationManager_FindSceneCharacters(BGSSynchronizedAnimationManager_pInstance, &hCopy, &arr)) {
        unsigned int i = 0;  // src: GUESS (high) loop index
        unsigned int count = arr.size;  // src: GUESS (high) element count
        if (count != 0) {
            while (!found) {
                unsigned int* elem = &arr.data[i];  // src: GUESS (medium) current entry handle
                if (*elem != handle) {
                    Actor* ref = nullptr;  // src: GUESS (low) resolved object
                    BSPointerHandleManagerInterface_GetSmartPointer(elem, &ref);
                    found = nullptr;
                    if (ref->formType == 0x3e) {
                        found = ref;
                    }
                    BSHandleRefObject* rcObj = &static_cast<BSHandleRefObject&>(*ref);  // src: GUESS (low) refcounted holder inside ref
                    // release the reference taken by sub_14017ebe0
                    if (((_InterlockedExchangeAdd((volatile long*)&rcObj->_refCount, -1) - 1) & 0x3ff) == 0) {
                        ((NiRefObject*)rcObj)->DeleteThis();
                    }
                    count = arr.size;
                }
                if (++i >= count) {
                    break;
                }
            }
        }
    }

    if (Actor_IsDeferredKill(key)) {
        Actor_EndDeferredKill(key, nullptr);
    }
    key->Kill(found, 0.0f, 1, 0);
    return 1;
}

// sub_1407d4240  name: KillActorHandler::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IHandlerFunctor<Actor,BSFixedStringCI>; the LE vtable of the class has the same number of slots and this function there; 21 of 21 other sourced functions in this slot have the name)
// IHandlerFunctor<Actor,BSFixedStringCI> scalar deleting dtor (vtbl store, conditional free of 0x10 bytes)
KillActorHandler* KillActorHandler::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1407d4240);
    *((void**)this) = IHandlerFunctor_Actor_BSFixedStringCI_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x10u);
    return this;  // src: GUESS (low)
}
