// BSScript__Internal__VirtualMachine: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSScript__Internal__VirtualMachine.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with BSScript__Internal__VirtualMachine.cpp.
#include "polymorphic_object.h"
#include "types/BSScript__ObjectTypeInfo.h"
#include "types/BSScript__IVMObjectBindInterface.h"
#include "types/MemoryManager.h"
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/ScrapHeap.h"
#include <windows.h>
#include <intrin.h>
#include "types/BSScript__ObjectBindPolicy.h"
#include "types/BSTCommonLLMessageQueue.h"
#include "types/BSMemStorage.h"
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_1414bb2c0_result: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1414bb2c0_result {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x4];  // +08
    unsigned int unk0C;                 // 0C
    unsigned int unk10;                 // 10
    unsigned int unk14;                 // 14
    void* unk18;                        // 18
    void* unk20;                        // 20
    unsigned long long unk28;           // 28
};
static_assert(sizeof(Struct_1414bb2c0_result) == 0x30, "Struct_1414bb2c0_result layout");
}

namespace {
// Struct_1414c1870_arr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414c1870_arr {
    char* unk00;                        // 00
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1414c1870_arr) == 0x18, "Struct_1414c1870_arr layout");
}

namespace {
// Struct_1414bb2c0_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414bb2c0_entry {
    unsigned char _pad_0[0x8];
    void* unk08;  // 08
    unsigned char _pad_10[0x8];
    unsigned long long unk18;  // 18
};
static_assert(sizeof(Struct_1414bb2c0_entry) == 0x20, "Struct_1414bb2c0_entry layout");
}
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" long long BSPrecisionTimer_GetTimer();  // 140ce43d0
extern "C" void BSRecursiveLock_Lock(unsigned* lock, unsigned spins);  // 1401b4d80
extern "C" unsigned BSScript_Object_IncRef(void* obj);  // 14148eeb0
extern "C" int BSScript_Object_DecRef(void* obj);  // 14148ef60
extern "C" void BSScript_Object_Dtor(void* obj);  // 14148e1a0
extern "C" void* BSScript_Object_GetHandle(void* obj);  // 14148e250
extern "C" ScrapHeap* MemoryManager_GetThreadScrapHeap_dd7e0(MemoryManager* self, const char* name);  // 140cdd7e0
extern "C" void BSScript_ObjectBindPolicy_GetInitialPropertyValues(void* a, void* b, void* c, void* d, int* e);  // 141488850
extern "C" unsigned BSScript_Object_Reset(void* rec, unsigned a2);  // 14148f680
extern "C" void BSScript_Object_UnlockForReset(void* self);  // 14148f3f0
extern "C" void SkyrimScript_ObjectBindPolicy_ClearAttachedTable(char* a1);  // 1409bffc0
extern "C" void operator_delete_sized(void* p, unsigned long long size);  // 1415a743c
extern "C" void BSScript_Object_ReleaseHeld(void** pp);  // 140383b70
extern "C" void BSTArrayBase_MoveItems(void* self, char* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980
extern "C" float DAT_1420ccad4;
extern "C" char DAT_1420bca24[];
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
namespace {
struct TagScope {
    unsigned old;
    TagScope() : old(core1_tlsAllocTag) { core1_tlsAllocTag = 0x14; }
    ~TagScope() { core1_tlsAllocTag = old; }
};

__forceinline void releaseObj(void* o) {
    if (!BSScript_Object_DecRef(o)) {
        BSScript_Object_Dtor(o);
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(o, 0);
    }
}
}
namespace {
// Struct_1414c1870_slot: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1414c1870_slot {
    unsigned int unk00;  // 00
    unsigned char _pad_4[0x4];
    void* unk08;                        // 08
    void* unk10;                        // 10
};
static_assert(sizeof(Struct_1414c1870_slot) == 0x18, "Struct_1414c1870_slot layout");
}
struct IAllocatorFunctor;
extern "C" char vtbl_1417e16e8[];
extern "C" char vtbl_1417e1408[];
extern "C" bool BSScript_Internal_FunctionMessage_ReadMessage(void* entry, BSMemStorage* stream, void* base18, void* self, bool* outValid);  // 1414af4d0
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" void BSScript_Stack_Dtor(char* self);  // 14149e350
namespace {
struct TagScope_1414c1870 {
    unsigned* slot;
    unsigned old;
    __forceinline TagScope_1414c1870(unsigned tag) {
        slot = &core1_tlsAllocTag;
        old = *slot;
        *slot = tag;
    }
    __forceinline ~TagScope_1414c1870() {
        *slot = old;
    }
};

struct MsgEntry {
    uint32_t type;
    uint32_t pad4;
    char* obj1;
    char* obj2;
    __forceinline MsgEntry() : type(0), pad4(0), obj1(nullptr), obj2(nullptr) {}
    __forceinline ~MsgEntry() {
        char* p2 = obj2;  // src: GUESS (medium)
        if (p2 && _InterlockedExchangeAdd((volatile long*)(p2 + 8), -1) == 1) {
            ((PolymorphicObject*)p2)->DeletingDtor(1);
        }
        char* p1 = obj1;  // src: GUESS (medium)
        if (p1 && _InterlockedExchangeAdd((volatile long*)p1, -1) == 1) {
            BSScript_Stack_Dtor(p1);
            ((void (*)(__int64 aw1))operator_delete_sized)((__int64)p1);
        }
    }
};

struct AllocFunc {
    void* vtbl;
    void* arr;
    __forceinline AllocFunc(void* a) : vtbl(vtbl_1417e16e8), arr(a) {}
    __forceinline ~AllocFunc() {
        vtbl = vtbl_1417e1408;
    }
};
}

// sub_1414bb2c0  name: BSScript::Internal::VirtualMachine::ProcessResetQueue  // src: FO4_PDB (order: between 1414bae50 and 1414bb630; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 795, here 866)
// sub_1414bb2c0: drain loop over the VM's pending-object array (data +0x9428, size +0x9438) under the recursive
// lock at +0x9420 (alloc tag 0x14), within a time budget (DAT_1420ccad4 * budget ticks). For each entry it takes a
// reference to the object; objects whose +0x18 (masked of bit 0) is already set are skipped, otherwise the pending
// work is flushed: sub_141488850 builds the result record (a 0x30-byte scrap-array style object), the record's
// delta feeds sub_14148f680, the handler vslot 10 (+0x50) of the object at a1+0x10 is invoked with it, the entry
// is cleared (sub_14148f3f0) and removed from the array. The object reference is dropped at the end of each pass.
void BSScript__Internal__VirtualMachine::ProcessPendingObjects(float budgetScale /* src: GUESS (low) */) {
    SKD_FN(1414bb2c0);
    BSScript__Internal__VirtualMachine* const self_ = this;
    TagScope tag;
    long long startTicks = BSPrecisionTimer_GetTimer();  // src: GUESS (medium) (time base for budget)
    long long budgetTicks = BSPrecisionTimer_fFrequencyMS * budgetScale;  // src: GUESS (medium) (budget in ticks)
    unsigned* recursiveLock = (unsigned*)&this->objectResetLock;  // src: GUESS (medium) (lock at +0x9420)
    BSRecursiveLock_Lock(recursiveLock, 0);
    unsigned index = 0;  // src: GUESS (high) (walks pending array)
    bool hasMore;  // src: GUESS (high) (loop continuation flag)
    do {
        Struct_1414bb2c0_entry* obj = 0;  // src: GUESS (medium) (current pending object)
        if (index >= self_->objectsAwaitingReset.size || (BSPrecisionTimer_GetTimer() - startTicks > budgetTicks)) {
            hasMore = false;
        } else {
            hasMore = true;
            Struct_1414bb2c0_entry* entry = (Struct_1414bb2c0_entry*)((char**)self_->objectsAwaitingReset.data)[index];  // src: GUESS (medium) (array element)
            if (entry != obj) {
                Struct_1414bb2c0_entry* prevObj = obj;  // src: GUESS (medium) (previous object to release)
                obj = entry;
                if (entry)
                    BSScript_Object_IncRef(entry);
                if (prevObj)
                    releaseObj(prevObj);
            }
            if (obj) {
                if (obj->unk18 & ~1ull) {
                    ++index;
                } else {
                    void* typeInfo = BSScript_Object_GetHandle(obj);
                    BSScript__ObjectTypeInfo* holder = 0;  // src: GUESS (medium) (refcounted block from obj+8)
                    BSScript__ObjectTypeInfo* refPtr = (BSScript__ObjectTypeInfo*)obj->unk08;  // src: GUESS (medium) (refcount block)
                    if (refPtr) {
                        holder = refPtr;
                        _InterlockedIncrement((volatile long*)refPtr);
                    }
                    alignas(8) char result[0x30];  // src: GUESS (medium) (0x30-byte result record)
                    *(unsigned long long*)&((Struct_1414bb2c0_result*)result)->unk0C = 0;
                    ((Struct_1414bb2c0_result*)result)->unk14 = 0;
                    ((Struct_1414bb2c0_result*)result)->unk18 = g_ObjectBindPolicy_DispatchEvent_data;
                    if (MemoryManager_Instance_uiinitFence != 2)
                        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
                    ((Struct_1414bb2c0_result*)result)->unk20 = MemoryManager_GetThreadScrapHeap_dd7e0(&MemoryManager_Instance_cbuffer, 0);
                    ((Struct_1414bb2c0_result*)result)->unk28 = 0;
                    int outValue = 0;  // src: GUESS (low) (out parameter of sub_141488850)
                    BSScript_ObjectBindPolicy_GetInitialPropertyValues(self_->objectBindPolicy, typeInfo, &holder->name, result, &outValue);
                    BSScript_Object_Reset(obj, ((Struct_1414bb2c0_result*)result)->unk0C - ((Struct_1414bb2c0_result*)result)->unk10);
                    BSScript__IVMObjectBindInterface* handler = &static_cast<BSScript__IVMObjectBindInterface&>(*this);  // src: GUESS (medium) (handler object, vslot 10 receiver)
                    handler->InitObjectProperties(&obj, result, 0);
                    BSScript_Object_UnlockForReset(obj);
                    SkyrimScript_ObjectBindPolicy_ClearAttachedTable((char*)&((Struct_1414bb2c0_result*)result)->unk08[0]);
                    if (holder && _InterlockedExchangeAdd((volatile long*)holder, -1) == 1) {
                        holder->Destruct_141491e00();
                        operator_delete_sized(holder, 0x38);
                    }
                    unsigned pendingCount = self_->objectsAwaitingReset.size;  // src: GUESS (medium) (array size)
                    unsigned moveCount = (pendingCount - index - 1) < 1u ? (pendingCount - index - 1) : 1u;  // src: GUESS (low) (elements to shift)
                    BSScript_Object_ReleaseHeld(&((void**)self_->objectsAwaitingReset.data)[index]);
                    BSTArrayBase_MoveItems(&this->objectsAwaitingReset.size, (char*)self_->objectsAwaitingReset.data, index, self_->objectsAwaitingReset.size - moveCount, moveCount, 8);
                    --self_->objectsAwaitingReset.size;
                }
            }
        }
        if (obj)
            releaseObj(obj);
    } while (hasMore);
    if (recursiveLock && (_mm_lfence(), *recursiveLock == GetCurrentThreadId())) {
        if (recursiveLock[1] == 1) {
            *recursiveLock = 0;
            _mm_mfence();
            _InterlockedCompareExchange((volatile long*)&recursiveLock[1], 0, 1);
        } else {
            _InterlockedDecrement((volatile long*)&recursiveLock[1]);
        }
    }
}

// sub_1414c1870  name: BSScript::Internal::VirtualMachine::LoadFuncMsgQueue  // src: LE_MAP (?LoadFuncMsgQueue@VirtualMachine@Internal@BSScript@@AAE_NABVBSStorage@@AA_N@Z, matched by unique string "Failed to read function call/return message from...")
// sub_1414c1870: reads function call/return messages from save stream into VM tables.
bool BSScript__Internal__VirtualMachine::LoadMessages(BSMemStorage* stream /* src: GUESS (medium) */, uint8_t* outOk /* src: GUESS (medium) */) {
    SKD_FN(1414c1870);
    TagScope_1414c1870 tag(0x14);  // src: GUESS (low)
    uint32_t count = 0;  // src: GUESS (medium)
    uint32_t raw = 0;  // src: GUESS (medium)
    int err = stream->Read(4, &raw);  // src: GUESS (medium)
    if (err == 0) {
        count = raw;
        // stored count may be big-endian when the save was written with swapped bytes
        if (*(uint8_t*)&stream->swapBytes != 0)
            count = _byteswap_ulong(count);
    }
    bool ok = (err == 0);  // src: GUESS (medium)

    MsgEntry entry;  // src: GUESS (medium)
    for (uint32_t i = 0; i < count; ++i) {  // src: GUESS (high)
        if (!ok)
            break;
        bool valid = true;  // src: GUESS (medium)
        ok = BSScript_Internal_FunctionMessage_ReadMessage(&entry, stream, &static_cast<BSScript__IVMSaveLoadInterface&>(*this), this, &valid);
        if (ok && valid) {
            BSTCommonLLMessageQueue* tbl = (BSTCommonLLMessageQueue*)&this->funcMsgQueue;  // src: GUESS (medium)
            if (!tbl->Push(&entry)) {
                Struct_1414c1870_arr* arr = (Struct_1414c1870_arr*)&this->overflowFuncMsgs;  // src: GUESS (medium)
                uint32_t idx;  // src: GUESS (medium)
                {
                    AllocFunc af(((char*)arr));
                    idx = BSTArrayBase_AddUninitialized((unsigned*)&arr->unk10, (IAllocatorFunctor*)&af, arr->unk08, 0x18);
                }
                if (idx != 0xFFFFFFFFu) {
                    char* data = arr->unk00;  // src: GUESS (medium)
                    Struct_1414c1870_slot* slot = (Struct_1414c1870_slot*)(data + (uintptr_t)idx * 0x18);  // src: GUESS (medium)
                    slot->unk00 = entry.type;
                    slot->unk08 = entry.obj1;
                    if (entry.obj1)
                        _InterlockedIncrement((volatile long*)entry.obj1);
                    slot->unk10 = entry.obj2;
                    if (entry.obj2)
                        _InterlockedIncrement((volatile long*)(entry.obj2 + 8));
                }
            }
            ++this->uiWaitingFunctionMessages;
        } else {
            this->PostErrorToLogger_3("Failed to read function call/return message from save game", 2);
            *outOk = 0;
        }
    }
    return ok;
}
