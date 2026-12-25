// name: LoadBoundItemEntryArray  // src: GUESS (confidence: medium) (Called from BoundItemEffect::LoadGame; reads count, then per entry a form, ExtraDataList, and equip )
// sub_1406ddb90: load array of (TESBoundObject*, ExtraDataList*, BGSEquipSlot*) entries from stream
#include "types/MemoryManager.h"
#include "types/BGSLoadGameBuffer.h"
#include "types/BaseExtraList.h"
#include "types/ExtraDataList.h"
#include "types/TESForm.h"
#include <stdint.h>
#include <stddef.h>
#include <new>
#include "skd_ints.h"
#include "global_names.h"  // global names
struct BGSLoadGameBuffer;
struct MemoryManager;
struct TESForm;

// Opaque_1406ddb90_boundObj: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1406ddb90_boundObj;

// Opaque_1406ddb90_equipSlot: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1406ddb90_equipSlot;

namespace {
struct IAllocatorFunctor;
}

extern "C" void ExtraDataList_LoadGame(void* list, BGSLoadGameBuffer* buf);  // 140175910
extern "C" void* ClearLinkedNodeList(void* a1);  // 1401c6330
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned int key);  // 1401e5860
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" void operator_delete_sized(void* p, unsigned long long size) noexcept;  // 1415a743c
extern "C" void* RTDynamicCast_a97da(void* ptr, long vfDelta, void* srcType, void* dstType, int isReference);  // 1415a97da

extern "C" void* vtbl_1417e1408[];
extern "C" void* vtbl_1417e16e8[];
extern "C" char desc_1420db9f8[];
extern "C" char desc_1420dba80[];
extern "C" char desc_1420e93c8[];
extern "C" MemoryManager DAT_14369a810;
extern "C" volatile int DAT_14369ac98;

namespace {

struct IAllocatorFunctor {
    void** vptr;
    __forceinline IAllocatorFunctor() : vptr(vtbl_1417e1408) {}
    __forceinline ~IAllocatorFunctor() { vptr = vtbl_1417e1408; }
};

struct ArrayAllocFunctor : IAllocatorFunctor {
    void* allocator;
    __forceinline explicit ArrayAllocFunctor(void* a) : allocator(a) {
        vptr = vtbl_1417e16e8;
    }
    __forceinline ~ArrayAllocFunctor() {}
};

struct ExtraObj {
    char pad[0x20];
    static void* operator new(size_t sz) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static void operator delete(void* p, size_t sz) noexcept {
        operator_delete_sized(p, sz);
    }
};

struct ListNode {
    void* item;
    ListNode* next;

    __forceinline ListNode(void* it) : item(it), next(nullptr) {}

    static void* operator new(size_t sz) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static void operator delete(void* p, size_t sz) noexcept {
        operator_delete_sized(p, sz);
    }
};

struct ScopedList {
    void* item;
    ListNode* next;

    __forceinline ScopedList() : item(nullptr), next(nullptr) {}
    __forceinline ~ScopedList() {
        ListNode* cur = next;
        if (cur) {
            do {
                ListNode* n = cur->next;
                cur->next = nullptr;
                ClearLinkedNodeList(cur);
                operator_delete_sized(cur, 0x10);
                cur = n;
            } while (cur);
        }
        item = nullptr;
    }
};

struct Entry {
    void* obj;
    void* extra;
    void* slot;
};

struct ArrayType {
    Entry* data;
    unsigned cap;
    unsigned pad;
    unsigned size;
};

}  // namespace

extern "C" void sub_1406ddb90(ArrayType* array /* src: GUESS (medium) */, BGSLoadGameBuffer* stream /* src: GUESS (medium) */) {
    unsigned count = 0;  // src: GUESS (medium) entry count read from stream
    stream->LoadDataEndian(&count, 4u);
    for (unsigned i = 0; i < count; ++i) {  // src: GUESS (medium)
        ScopedList list;  // src: GUESS (medium) collects ExtraDataList nodes for this entry
        int formId = 0;  // src: GUESS (medium)
        stream->ReadTag3(&formId);
        TESForm* formObj1 = TESForm_GetFormByNumericID(formId);  // src: GUESS (low)
        Opaque_1406ddb90_boundObj* boundObj = (Opaque_1406ddb90_boundObj*)RTDynamicCast_a97da(formObj1, 0, desc_1420db9f8, desc_1420dba80, 0);  // src: GUESS (medium)
        unsigned subCount = stream->ReadVarCount();  // src: GUESS (medium)
        if (subCount >= 1) {
            u64 rem = subCount;  // src: GUESS (low)
            do {
                BaseExtraList* mem = (BaseExtraList*)(ExtraObj::operator new(0x20));
                char* extra = mem ? (char*)((ExtraDataList*)mem)->Construct() : nullptr;  // src: GUESS (medium)
                ExtraDataList_LoadGame(extra, stream);
                if (extra) {
                    ListNode* tail = (ListNode*)&list;  // src: GUESS (low)
                    ListNode* cur = list.next;  // src: GUESS (low)
                    if (cur) {
                        do {
                            tail = cur;
                            cur = cur->next;
                        } while (cur);
                    }
                    if (tail->item) {
                        tail->next = new ListNode(extra);
                    } else {
                        tail->item = extra;
                    }
                }
                --rem;
            } while (rem);
        }
        formId = 0;
        stream->ReadTag3(&formId);
        TESForm* formObj2 = TESForm_GetFormByNumericID(formId);  // src: GUESS (low)
        Opaque_1406ddb90_equipSlot* equipSlot = (Opaque_1406ddb90_equipSlot*)RTDynamicCast_a97da(formObj2, 0, desc_1420db9f8, desc_1420e93c8, 0);  // src: GUESS (medium)
        unsigned idx;  // src: GUESS (medium) index returned by the array allocator, ~0u on failure
        {
            ArrayAllocFunctor fn(array);
            idx = BSTArrayBase_AddUninitialized(&array->size, &fn, array->cap, 0x18);
        }
        if (idx != 0xFFFFFFFFu) {
            Entry* data = array->data;  // src: GUESS (medium)
            u64 off = idx;  // src: GUESS (low)
            data[off].obj = boundObj;
            data[off].extra = list.item;
            data[off].slot = equipSlot;
        }
    }
}
