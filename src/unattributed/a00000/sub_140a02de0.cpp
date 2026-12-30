// name: Papyrus_Actor_ShowGiftMenu  // src: EXE (Papyrus native registration "Actor"."ShowGiftMenu")
// Builds a GiftMenuCallbackFunc (0x20 bytes) and dispatches it via sub_140930040 with the caller's ref/ptr; returns 1.
#include "polymorphic_object.h"
#include "types/TESObjectREFR.h"
#include "types/Actor.h"
#include "types/MemoryManager.h"
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/BGSListForm.h"
#include "types/GiftMenu.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;

namespace {
// Struct_140a02de0_callbackA: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140a02de0_callbackA {
    char* unk00;                        // 00
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140a02de0_callbackA) == 0x10, "Struct_140a02de0_callbackA layout");
}

namespace {
// Struct_140a02de0_callbackB: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140a02de0_callbackB {
    char* unk00;                        // 00
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140a02de0_callbackB) == 0x10, "Struct_140a02de0_callbackB layout");
}

namespace {
// Struct_140a02de0_callbackObj: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140a02de0_callbackObj {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    int stackId;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
    char* machine;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140a02de0_callbackObj) == 0x20, "Struct_140a02de0_callbackObj layout");
}
struct PlayerCharacter;

extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" void GiftMenu_OpenMenu_Impl(GiftMenu* firstRef /* src: GUESS (low) */, TESObjectREFR* secondRef /* src: GUESS (low) */, void* callbackRef /* src: GUESS (medium) */, unsigned long long arg4 /* src: GUESS (low) */, char arg5 /* src: GUESS (low) */, char arg6 /* src: GUESS (low) */);  // 140930040

extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" PlayerCharacter* DAT_143230778;
extern "C" char DAT_141995be8[];

// GiftMenu::OpenMenu_Impl (sub_140930040) takes the two refs in an order chosen by swapOrder.
extern "C" char sub_140a02de0(BSScript__Internal__VirtualMachine* self /* src: GUESS (low) */, int kind /* src: GUESS (low) */, Actor* target /* src: GUESS (medium) */, bool swapOrder /* src: GUESS (medium) */, BGSListForm* giftList /* src: GUESS (low) */, char flag /* src: GUESS (low) */, char arg7 /* src: GUESS (low) */) {
    Struct_140a02de0_callbackA* callbackA;  // src: GUESS (medium) (refcounted callback, passed by pointer)
    Struct_140a02de0_callbackB* callbackB;  // src: GUESS (medium) (refcounted callback, passed by pointer)
    if (swapOrder) {
        // Lazy one-time init of the memory manager guarded by DAT_14369ac98 == 2.
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        Struct_140a02de0_callbackObj* callbackObj = (Struct_140a02de0_callbackObj*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x20, 0, 0);  // src: GUESS (medium) (0x20-byte callback object)
        callbackB = (Struct_140a02de0_callbackB*)callbackObj;
        if (callbackObj) {
            callbackObj->refCount = 0;
            *(void**)callbackObj = SkyrimScript_GiftMenuCallbackFunc_vftable;
            callbackObj->stackId = kind;
            callbackObj->machine = (char*)self;
            if (self)
                _InterlockedIncrement((volatile long*)&self->_refCount);
        }
        callbackA = (Struct_140a02de0_callbackA*)callbackObj;
        if (callbackObj)
            _InterlockedIncrement((volatile long*)&callbackObj->refCount);
        GiftMenu_OpenMenu_Impl((GiftMenu*)g_pPlayer, target, &callbackA, (unsigned long long)giftList, flag, arg7);
        // Drop our temporary reference; release the callback when the count hits zero.
        if (callbackA && _InterlockedExchangeAdd((volatile long*)&callbackA->refCount, -1) == 1)
            ((PolymorphicObject*)callbackA)->DeletingDtor(1);
    } else {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        Struct_140a02de0_callbackObj* callbackObj = (Struct_140a02de0_callbackObj*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x20, 0, 0);  // src: GUESS (medium) (0x20-byte callback object)
        callbackA = (Struct_140a02de0_callbackA*)callbackObj;
        if (callbackObj) {
            callbackObj->refCount = 0;
            *(void**)callbackObj = SkyrimScript_GiftMenuCallbackFunc_vftable;
            callbackObj->stackId = kind;
            callbackObj->machine = (char*)self;
            if (self)
                _InterlockedIncrement((volatile long*)&self->_refCount);
        }
        callbackB = (Struct_140a02de0_callbackB*)callbackObj;
        if (callbackObj)
            _InterlockedIncrement((volatile long*)&callbackObj->refCount);
        GiftMenu_OpenMenu_Impl((GiftMenu*)target, (TESObjectREFR*)g_pPlayer, &callbackB, (unsigned long long)giftList, flag, arg7);
        // Drop our temporary reference; release the callback when the count hits zero.
        if (callbackB && _InterlockedExchangeAdd((volatile long*)&callbackB->refCount, -1) == 1)
            ((PolymorphicObject*)callbackB)->DeletingDtor(1);
    }
    return 1;
}
