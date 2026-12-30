// bhkEntityListener: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/bhkEntityListener.h
#include "types/HavokListenerListNode.h"
#include "types/MemoryManager.h"
#include "types/bhkEntityListener.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "types/NiRefObject.h"
#include "global_names.h"  // global names

namespace {
// Struct_141081a20_payload: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141081a20_payload {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141081a20_payload) == 0x10, "Struct_141081a20_payload layout");
}

namespace {
// Struct_141081a20_match: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141081a20_match {
    unsigned char _pad_0[0x8];
    unsigned int count;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_141081a20_match) == 0x10, "Struct_141081a20_match layout");
}

namespace {
// Struct_141081a20_victim: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141081a20_victim {
    void* unk00;                        // 00
    void* unk08;                        // 08
    void* unk10;                        // 10
};
static_assert(sizeof(Struct_141081a20_victim) == 0x18, "Struct_141081a20_victim layout");
}
extern "C" void BSTList_NiPointer_bhkEntity_BSTListHeapAllocator_dtor(void*);  // 1403f67b0
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" char DAT_141823fe8[];
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" unsigned int DAT_14369a278;
namespace {
struct TagScope {
    unsigned* p;
    unsigned old;
    TagScope(unsigned* q) : p(q), old(*q) { *q = 0x38; }
    ~TagScope() { *p = old; }
};
}
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
namespace {
struct TagScope_141081b50 {
    unsigned old;  // src: GUESS (medium)
    __forceinline TagScope_141081b50(unsigned tag /* src: GUESS (high) */) : old(core1_tlsAllocTag) { core1_tlsAllocTag = tag; }
    __forceinline ~TagScope_141081b50() { core1_tlsAllocTag = old; }
};

struct Node {
    Node* next;  // src: GUESS (high)
    Node* prev;  // src: GUESS (high)
    void* val;  // src: GUESS (high)
};
}

// sub_1403f69d0  name: bhkEntityListener::~bhkEntityListener  // src: COMMONLIB (vtable slot 0x0: ~bhkEntityListener() override)
// hkpEntityListener scalar deleting destructor: base dtor, set vptr, conditional sized delete (0x18).
bhkEntityListener* bhkEntityListener::DeletingDtor(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(1403f69d0);
    // Base-class destructor runs on the subobject at +0x10.
    BSTList_NiPointer_bhkEntity_BSTListHeapAllocator_dtor(&this->trackedObjects);  // src: GUESS (low)
    (*(void**)this) = hkpEntityListener_vftable;
    // Bit 0 of the flags requests freeing the object itself (sized delete, 0x18 bytes).
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 0x18);
    return this;  // src: GUESS (low)
}

// sub_141081a20  name: bhkEntityListener::entityRemovedCallback  // src: HAVOK_SDK (by vtable slot, confidence: high: slot 0x2 of hkpEntityListener; Havok's name for it; CommonLib: EntityRemovedCallback)
// Remove node matching vtbl[0x48] result from list at this+0x10, release its refcounted payload, then call sub_140cde6a0.
long long bhkEntityListener::entityRemovedCallback_141081a20(hkpEntity* a_entity /* src: GUESS (high) */) {
    SKD_FN(141081a20);
    Struct_141081a20_match* match = (Struct_141081a20_match*)((void* (*)(void*, void*))(*(const bhkEntityListener_vtbl**)this)->Unk)(this, a_entity);  // src: GUESS (medium) (object returned by slot 9, used as list key)
    if (match) {
        unsigned* tagSlot = (unsigned*)((char*)((void**)__readgsqword(0x58))[g_tls_index] + 0x768);  // src: GUESS (medium) (thread-local tag word at +0x768)
        TagScope tagGuard(tagSlot);  // src: GUESS (low) (RAII restore of tag word)
        //: retail +0x4e `cmp dword [r9+8],0; jbe +0x10d` skips the list walk
        // (straight to the tag restore) when the returned object's count at +8 is zero; we had no such check.
        if (match->count == 0)
            return tagGuard.old;
        HavokListenerListNode* listHead = this->trackedObjects;  // src: GUESS (medium) (sentinel node of circular list at +0x10)
        HavokListenerListNode* node = listHead ? listHead->next : 0;  // src: GUESS (medium) (list iterator) [retyped node -> HavokListenerListNode: GUESS (confidence: medium), read off the code]
        HavokListenerListNode* victim = this->trackedObjects;  // src: GUESS (low) (node chosen for removal)
        HavokListenerListNode* candidate = victim;  // src: GUESS (low) (last matching node seen during walk)
        if (node != listHead) {
            while ((char*)victim == (char*)listHead) {
                if (node->item == match) victim = node;
                candidate = victim;
                node = node->next;
                if (node == listHead) goto L11;
            }
            goto L12;
        }
    L11:
        if ((char*)victim != (char*)listHead) {
        L12:
            *(char**)(victim->prev) = (char*)victim->next;
            victim->next->prev = victim->prev;
            victim->prev = 0;
            victim->next = 0;
            Struct_141081a20_payload* payload = (Struct_141081a20_payload*)victim->item;  // src: GUESS (medium) (refcounted payload of removed node)
            if (payload) {
                if (_InterlockedExchangeAdd((volatile long*)&payload->refCount, -1) == 1)
                    ((void (*)(void*, long long))(*(const NiRefObject_vtbl**)payload)->DeleteThis)(payload, 0);  // class: GUESS (confidence: medium) (read, not recorded)
                victim = candidate;
            }
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            MemoryManager_Instance_cbuffer.Deallocate(victim, false);
        }
        return tagGuard.old;
    }
    return (long long)match;
}

// sub_141081b50  name: bhkEntityListener::entityAddedCallback  // src: HAVOK_SDK (by vtable slot, confidence: high: slot 0x1 of hkpEntityListener; Havok's name for it; CommonLib: EntityAddedCallback)
// sub_141081b50: prepend refcounted object from vfunc +0x48 into list at +0x10
void bhkEntityListener::entityAddedCallback(hkpEntity* entity /* src: GUESS (high) */) {
    SKD_FN(141081b50);
    NiRefObject* obj = (NiRefObject*)((char* (*)(void*, void*))(*(const bhkEntityListener_vtbl**)this)->Unk)(this, entity);  // src: GUESS (medium)
    if (!obj)
        return;

    TagScope_141081b50 tag(0x38);
    Node** headPtr = (Node**)(&this->trackedObjects);  // src: GUESS (high) list head at +0x10
    if (!*headPtr) {
        if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
        Node* sentinel = (Node*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x18, 0, false);  // src: GUESS (medium)
        *headPtr = sentinel;
        if (!sentinel)
            return;
        sentinel->next = sentinel;
        (*headPtr)->prev = *headPtr;
        if (!*headPtr)
            return;
    }

    if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
    Node* n = (Node*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x18, 0, false);  // src: GUESS (medium)
    if (n) {
        n->val = obj;
        _InterlockedIncrement((volatile long*)&obj->_refCount);
        n->prev = *headPtr;
        n->next = (*headPtr)->next;
        (*headPtr)->next->prev = n;
        (*headPtr)->next = n;
    }
}
