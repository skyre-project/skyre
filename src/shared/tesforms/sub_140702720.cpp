// name: AIProcess::PlayTorchUnequip  // src: LE_MAP (?PlayTorchUnequip@AIProcess@@QAEXAAVActor@@PAVTESBoundObject@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140702720: allocates a temporary ref-counted object, runs TESActionData on it, and releases its handle entry.
#include "types/Actor.h"
#include "types/TESObjectREFR.h"
#include "types/AIProcess.h"
#include "types/TESBoundObject.h"
#include "types/MemoryManager.h"
#include "types/NiRefObject.h"
#include "types/TESForm.h"
#include <intrin.h>
#include <stddef.h>
#include <stdint.h>
#include <new>
#include "global_names.h"  // global names
struct BGSKeyword;
struct MemoryManager;

namespace {
// Struct_140702720_ptr: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140702720_ptr {
    unsigned char _pad_0[0x8];
    unsigned int unk08;  // 08
};
static_assert(sizeof(Struct_140702720_ptr) == 0xC, "Struct_140702720_ptr layout");
}

namespace {
struct ActionInput;
struct Obj;
}

extern "C" TESForm* BGSDefaultObjectManager_GetDefaultObject(int index);  // 140154440
extern "C" void ActionInput_dtor_f3900(ActionInput* self);  // 1401f3900
extern "C" ActionInput* ActionInput_ctor(ActionInput* self, int a2, void* refA, BGSKeyword* a4, void* refB);  // 1401f3a20
extern "C" void* ActionOutput_ctor(void* self);  // 14023fea0
extern "C" TESObjectREFR* TESObjectREFR_ctor(void* self, void* param_2, void* param_3, void* param_4);  // 1402dd7d0
extern "C" void TESActionData_Process(char* a);  // 14078db80
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" void BSReadWriteLock_LockForWrite(void* lock);  // 140ce32d0
extern "C" void BSReadWriteLock_UnlockForWrite(void* lock);  // 140ce3520
extern "C" void BSFixedString_Release(void* self);  // 140eb1100

extern "C" char vtbl_1418058c0[];
extern "C" char vtbl_1418058f8[];
extern "C" unsigned int DAT_1421a426c;
extern "C" unsigned int DAT_1421a4270;
extern "C" volatile unsigned long DAT_1421a4278;
extern "C" unsigned int DAT_1421a4280[];
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

namespace {

struct Obj {
    void* p;
    __forceinline ~Obj() {
        BSFixedString_Release(this);
    }
};

struct ActionInput {
    void* vtbl;
    char pad[0x20];
    __forceinline ActionInput(unsigned int a2, void* a3, void* a4, void* a5) {
        ActionInput_ctor(this, a2, a3, (BGSKeyword*)a4, a5);
    }
    __forceinline ~ActionInput() {
        ActionInput_dtor_f3900(this);
    }
};

struct BGSActionData : ActionInput {
    Obj f28;
    Obj f30;
    char pad38[0x20];
    int f58;

    __forceinline BGSActionData(unsigned int a2, void* a3, void* a4, void* a5)
        : ActionInput(a2, a3, a4, a5) {
        ActionOutput_ctor(&f28);
        f58 = 0;
    }
    __forceinline ~BGSActionData() {
        vtbl = vtbl_1418058c0;
    }
};

struct TESActionData : BGSActionData {
    __forceinline TESActionData(unsigned int a2, void* a3, void* a4, void* a5)
        : BGSActionData(a2, a3, a4, a5) {
        vtbl = vtbl_1418058f8;
    }
};

struct AllocObj {
    char data[0xa0];

    static void* operator new(size_t sz) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static void operator delete(void*, size_t) noexcept {}

    __forceinline AllocObj() {
        TESObjectREFR_ctor(this, 0, 0, 0);
    }
};

struct SmartPtr {
    char* p;
    __forceinline SmartPtr(char* ptr) : p(ptr) {
        if (p)
            _InterlockedIncrement((volatile long*)(p + 0x28));
    }
    __forceinline ~SmartPtr() {
        char* rc_obj = p + 0x20;
        if (((_InterlockedExchangeAdd((volatile long*)(rc_obj + 8), -1) - 1) & 0x3FF) == 0) {
            ((NiRefObject*)rc_obj)->DeleteThis();
        }
    }
};

struct SpinLockGuard {
    volatile unsigned long* lock;
    __forceinline SpinLockGuard(volatile unsigned long* l) : lock(l) {
        BSReadWriteLock_LockForWrite((void*)l);
    }
    __forceinline ~SpinLockGuard() {
        BSReadWriteLock_UnlockForWrite((char*)lock);
    }
};

struct HandleSlot {
    unsigned int flags;
    unsigned int pad;
    Struct_140702720_ptr* ptr;
};

}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140702720(AIProcess* self /* src: GUESS (medium) */, Actor* actor /* src: GUESS (low) */, TESBoundObject* value /* src: GUESS (low) */) {
    if (self->high && value) {
        TESObjectREFR* obj /* src: GUESS (medium) */ = (TESObjectREFR*)(new AllocObj());  // src: GUESS (confidence: low) (read off the code: obj -> TESObjectREFR)
        SmartPtr sp((char*)obj);
        ((TESForm*)obj)->SetTemporary();
        obj->SetObjectReference(value);

        unsigned int handle /* src: GUESS (medium) */;
        obj->GetHandle(&handle);

        TESForm* defaultObject = BGSDefaultObjectManager_GetDefaultObject(0x37);
        TESActionData actionData(2, (void*)actor, (void*)defaultObject, obj);
        TESActionData_Process((char*)&actionData);

        if (handle) {
            SpinLockGuard guard(&BSPointerHandleManager_5_HandleManagerLock);
            unsigned int slotIndex /* src: GUESS (medium) */ = handle & 0xFFFFF;
            HandleSlot* slots /* src: GUESS (medium) */ = (HandleSlot*)BSPointerHandleManager_5_HandleEntries;
            HandleSlot* slot /* src: GUESS (medium) */ = &slots[slotIndex];
            if ((slot->flags & 0x4000000) != 0 && (slot->flags & 0x3F00000) == (handle & 0x3F00000)) {
                slot->ptr->unk08 &= 0x3FFu;
                NiRefObject* rcObj /* src: GUESS (medium) */ = (NiRefObject*)slot->ptr;
                if (rcObj) {
                    slot->ptr = 0;
                    if (((_InterlockedExchangeAdd((volatile long*)&rcObj->_refCount, -1) - 1) & 0x3FF) == 0) {
                        rcObj->DeleteThis();
                    }
                }
                slot->flags &= ~0x4000000u;
                unsigned int newIndex /* src: GUESS (low) */;
                if (g_BSPointerHandleManager_GetHandle_int_2 == 0xFFFFFFFF) {
                    g_BSPointerHandleManager_GetHandle_int = slotIndex;
                    newIndex = slotIndex & 0xFFFFF;
                } else {
                    HandleSlot* prevSlot /* src: GUESS (low) */ = &slots[g_BSPointerHandleManager_GetHandle_int_2];
                    newIndex = slotIndex & 0xFFFFF;
                    prevSlot->flags = (prevSlot->flags & 0xFFF00000u) | newIndex;
                }
                slot->flags = (slot->flags & 0xFFF00000u) | newIndex;
                g_BSPointerHandleManager_GetHandle_int_2 = slotIndex;
            }
            handle = 0;
        }
    }
}
