// CharacterCollisionHandler: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CharacterCollisionHandler.h
#include "polymorphic_object.h"
#include "types/IMovementMessageInterface.h"
#include "types/IMovementControllerRegisterInterface.h"
#include "types/hkpWorldObject.h"
#include "types/bhkCharacterController.h"
#include "types/Character.h"
#include "types/TESForm.h"
#include "types/Actor.h"
#include "types/MemoryManager.h"
#include "types/CharacterCollisionHandler.h"
#include <intrin.h>
#include "types/TESObjectREFR.h"
#include "types/bhkCharacterCollisionHandler.h"
#include <stddef.h>
#include <new>

namespace {
// Struct_1407931d0_v17: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1407931d0_v17 {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: GUESS (medium)
};
}
extern "C" unsigned Actor_GetDesiredProcessLevel(Actor* self);  // 140688e40
extern "C" char* Actor_QMovementControllerNPC(char* a);  // 1406a51b0
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_1407931d0_v12: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407931d0_v12 {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1407931d0_v12) == 0xC, "Struct_1407931d0_v12 layout");
}

namespace {
// Struct_1407931d0_v8: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407931d0_v8 {
    char* unk00;                        // 00
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1407931d0_v8) == 0x10, "Struct_1407931d0_v8 layout");
}
extern "C" char* MovementMessageActorCollision_ctor(char* a, char* b);  // 1407a6ad0
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" unsigned long long hkpWorldObject_GetProperty_668a0(int key, hkpWorldObject* obj);  // 1410668a0
extern "C" char DAT_143350a40[];
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" char DAT_14192e428[];
extern "C" void* DAT_143230a18;
extern "C" void* DAT_14324f0a0;
extern "C" char vtbl_14192e428[];
extern "C" char vtbl_14192e440[];
namespace {

struct BaseVtbl {
    void* vptr;
};

struct Singleton1 {
    char pad;
};

struct Singleton2 {
    char pad;
};

// One class with all three bases side by side: the singleton sub-objects sit at +0x8 and +0x9 and the flag at +0xA
// (retail: lea rdx,[rcx+0x9]; mov byte [rcx+0xa],1). The old two-level Derived2 : Derived1 rounded Derived1 up to
// 0x10, putting Singleton2 at +0x10 and the flag at +0x11.
struct Derived2 : BaseVtbl, Singleton1, Singleton2 {
    char flag;
    __forceinline Derived2() {
        bhkCharacterCollisionHandler_pInstance = static_cast<Derived2*>(static_cast<Singleton1*>(this));
        vptr = vtbl_14192e428;
        CharacterCollisionHandler_pInstance = static_cast<Derived2*>(static_cast<Singleton2*>(this));
        vptr = vtbl_14192e440;
        flag = 1;
    }
};
static_assert(__builtin_offsetof(Derived2, flag) == 0xA, "Derived2 layout");

}

// sub_1407931d0  name: CharacterCollisionHandler::HandleCharacterCollision  // src: LE_MAP (?HandleCharacterCollision@CharacterCollisionHandler@@UAEXAAVbhkCharacterController@@0@Z, matched by vtable slot 0x1 of CharacterCollisionHandler)
// locals: src: GUESS (confidence: low) (named from their use)
// Refcount-guarded dispatch: resolves two objects via vtbl+0x80, validates flags, allocates and invokes vtbl+0x10 with a ref-counted result.
void CharacterCollisionHandler::ProcessCollisionPair(bhkCharacterController* arFirstController /* name src: FO4_PDB */, bhkCharacterController* arSecondController /* name src: FO4_PDB */) {
    SKD_FN(1407931d0);
    hkpWorldObject* firstBody;  // src: GUESS (confidence: low) (read off the code: firstBody -> hkpWorldObject)
    hkpWorldObject* secondBody;
    Character* firstObj;  // src: GUESS (low)
    TESForm* secondObj;  // src: GUESS (low)
    Struct_1407931d0_v8* collisionMsg = 0;
    Character* firstActor = 0;  // src: GUESS (low)
    Actor* secondActor = 0;  // src: GUESS (low)
    char* handlerObj;  // src: GUESS (low)
    char* allocated;  // src: GUESS (low)
    Struct_1407931d0_v12* moveCtrl;
    volatile long* resultRef;  // src: GUESS (medium)
    unsigned actorHandleOut;
    // splitlocal_fix: retail stack record rsp+0x20..0x38 {postedMsgs +0x0, postedMsgPtr +0x10} as ONE object (were separate locals)
    alignas(16) unsigned char slf_v17[0x0 + 0x20];
    using slf_v17_t0 = char* [2];
    slf_v17_t0& postedMsgs = *reinterpret_cast<slf_v17_t0*>(slf_v17 + 0x0 + 0x0);
    static_assert(sizeof(slf_v17_t0) <= 0x10, "splitlocal_fix: postedMsgs overruns its retail slot");
    using slf_v17_t1 = char*;
    slf_v17_t1& postedMsgPtr = *reinterpret_cast<slf_v17_t1*>(slf_v17 + 0x0 + 0x10);
    static_assert(sizeof(slf_v17_t1) <= 0x8, "splitlocal_fix: postedMsgPtr overruns its retail slot");
    postedMsgs[1] = (char*)0xFFFFFFFFFFFFFFFEull;
    if (this->sendMessages) {
        firstBody = arFirstController->GetBodyImpl();
        firstObj = (Character*)hkpWorldObject_GetProperty_668a0(0x3E8, firstBody);
        secondBody = arSecondController->GetBodyImpl();
        secondObj = (TESForm*)hkpWorldObject_GetProperty_668a0(0x3E8, secondBody);
        if (firstObj && (char)firstObj->formType == 0x3E) firstActor = firstObj;
        if (secondObj && (char)secondObj->formType == 0x3E) secondActor = (Actor*)secondObj;
        if (firstActor && secondActor && !Actor_GetDesiredProcessLevel(secondActor)) {
            unsigned flags = secondActor->boolBits;  // src: GUESS (low)
            if ((flags & 0x200) == 0 && (secondActor->formFlags & 0x200000) == 0 && (flags & 2) != 0 && secondActor->currentProcess) {
                moveCtrl = (Struct_1407931d0_v12*)*(char**)Actor_QMovementControllerNPC((char*)secondActor);
                resultRef = (volatile long*)moveCtrl;
                if (moveCtrl) _InterlockedIncrement((volatile long*)&moveCtrl->refCount);
                if (resultRef) {
                    handlerObj = (char*)((IMovementControllerRegisterInterface*)resultRef)->GetInterface_3(IMovementMessageInterface_TypeString);
                    if (handlerObj) {
                        if (MemoryManager_Instance_uiinitFence != 2)
                            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
                        allocated = (char*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x18, 0, 0);
                        postedMsgPtr = allocated;
                        if (allocated) {
                            unsigned* firstActorHandle = ((Actor*)firstActor)->GetActorHandle(&actorHandleOut);
                            collisionMsg = (Struct_1407931d0_v8*)MovementMessageActorCollision_ctor(allocated, (char*)firstActorHandle);
                        }
                        postedMsgPtr = (char*)collisionMsg;
                        if (collisionMsg) _InterlockedIncrement((volatile long*)&collisionMsg->refCount);
                        postedMsgs[0] = (char*)collisionMsg;
                        if (collisionMsg) _InterlockedIncrement((volatile long*)&collisionMsg->refCount);
                        ((IMovementMessageInterface*)handlerObj)->PostMessage(postedMsgs);
                        if (postedMsgs[0] && _InterlockedExchangeAdd((volatile long*)&((Struct_1407931d0_v17*)postedMsgs[0])->refCount[0], -1) == 1)
                            ((PolymorphicObject*)postedMsgs[0])->DeletingDtor(1);
                        if (collisionMsg && _InterlockedExchangeAdd((volatile long*)&collisionMsg->refCount, -1) == 1)
                            ((PolymorphicObject*)collisionMsg)->DeletingDtor(1);
                    }
                }
                if (resultRef) {
                    if (_InterlockedExchangeAdd(resultRef + 2, -1) == 1)
                        ((PolymorphicObject*)resultRef)->DeletingDtor(1);
                }
            }
        }
    }
}

// sub_140793440  name: CharacterCollisionHandler::`scalar deleting destructor'  // src: LE_MAP (??_GCharacterCollisionHandler@@UAEPAXI@Z, matched by vtable slot 0x0 of CharacterCollisionHandler)
// sub_140793440: bhkCharacterCollisionHandler-style ctor; zero two globals, set vptr, optional sub_1415a743c(this,0x10), return this.
CharacterCollisionHandler* CharacterCollisionHandler::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140793440);
    CharacterCollisionHandler_pInstance = 0;
    *(void**)this = bhkCharacterCollisionHandler_vftable;
    bhkCharacterCollisionHandler_pInstance = 0;
    if (flags & 1)
        operator_delete_sized(this, 0x10);
    return this;  // src: GUESS (low)
}

// sub_140793140  name: CharacterCollisionHandler::CharacterCollisionHandler  // src: FO4_PDB (??0CharacterCollisionHandler@@QEAA@XZ, best candidate within its source file (tools: small pool), confidence: medium: score 8.9, 5.8 above the next one)
// sub_140793140 — CharacterCollisionHandler constructor
void* CharacterCollisionHandler::Construct() {
    SKD_FN(140793140);
    bhkCharacterCollisionHandler* self = this;
    __assume(self != nullptr);
    return new ((void*)self) Derived2();
}
