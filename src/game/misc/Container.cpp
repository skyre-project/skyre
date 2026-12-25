// Container: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/Container.h
#include "types/Container.h"
#include "types/SynchronizedPriorityQueue.h"
#include "types/MemoryManager.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include <stddef.h>
#include <new>
#include "ref_release.h"
#include "global_names.h"  // global names
struct MemoryManager;
struct SynchronizedPriorityQueue;
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" MemoryManager DAT_14369a810;
extern "C" volatile int DAT_14369ac98;
extern "C" SynchronizedPriorityQueue* SynchronizedPriorityQueue_Init(void* a1, unsigned int a2);
extern "C" void PrunePendingNodeList(long long* self);
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);
extern "C" void operator_delete_sized(void* p, unsigned long long size) noexcept;
// 1415a743c
namespace {

struct RefObj {
    void (**vtbl)(RefObj*, unsigned int);
    volatile long refCount;
    __forceinline void Release() {
        refs::Release((refs::CountedObject*)this);
    }
};

struct SubItem {
    char pad0[0x18];
    unsigned int count;
    char pad1C[0xC];
    ~SubItem() {
        while (count != 0) {
            PrunePendingNodeList(reinterpret_cast<long long*>(this));
        }
    }
    static void operator delete(void* p, size_t s) noexcept {
        operator_delete_sized(p, s);
    }
};

struct SlotEntry {
    uint64_t unk0;
    SubItem* item;
};

struct TableObj {
    unsigned int count;
    DWORD tlsIndex;
    SlotEntry* slots;
    uint64_t unk10;

    TableObj(unsigned int n) {
        SynchronizedPriorityQueue_Init(this, n);
    }
    ~TableObj() {
        if (count != 0) {
            unsigned int i = 0;
            do {
                SubItem* volatile p = slots[i].item;
                SubItem* item = p;
                p = item;
                if (p != nullptr) {
                    delete p;
                }
                ++i;
            } while (i < count);
        }
        void* buf = slots;
        if (MemoryManager_Instance_uiinitFence != 2) {
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        }
        MemoryManager_Instance_cbuffer.Deallocate(buf, false);
        TlsFree(tlsIndex);
    }
    static void* operator new(size_t s) {
        if (MemoryManager_Instance_uiinitFence != 2) {
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        }
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, s, 0, false);
    }
    static void operator delete(void* p, size_t s) noexcept {
        operator_delete_sized(p, s);
    }
};

struct ListNode {
    ListNode* next;
    RefObj* obj;
    ListNode() : next(nullptr), obj(nullptr) {}
    ~ListNode() {
        if (obj != nullptr) {
            obj->Release();
        }
    }
    static void* operator new(size_t s) {
        if (MemoryManager_Instance_uiinitFence != 2) {
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        }
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, s, 0, false);
    }
    static void operator delete(void* p, size_t s) noexcept {
        operator_delete_sized(p, s);
    }
};

struct Elem {
    uint64_t unk0;
    ListNode* head;
    ListNode* tail;
    uint64_t unk18;
    uint64_t unk20;
    TableObj* table;
    unsigned int unk30;
};

struct Container_140fc7610 {
    uint64_t unk0;
    Elem** elems;
    unsigned int count;
    unsigned int unk14;
};

}

// sub_140fc7610  name: Container::ResetElements  // src: GUESS (confidence: medium) (loops over elems, deletes each table, clears list, re-creates head node and table, saves/restores TL)
// sub_140fc7610: resets each element's TLS-backed table and intrusive ref-counted list
void Container::ResetElements() {
    SKD_FN(140fc7610);
    Container_140fc7610* self = (Container_140fc7610*)this;
    self->unk14 = 0;
    unsigned int idx = 0;
    if (self->count != 0) {
        unsigned int* tlsPtr = &core1_tlsAllocTag;
        unsigned int initTag = *tlsPtr;
        do {
            Elem* e = self->elems[idx];
            unsigned int savedTag = initTag;
            *tlsPtr = 4;

            TableObj* tbl = e->table;
            unsigned int prevCount = tbl->count;
            if (tbl != nullptr) {
                delete tbl;
            }
            e->table = nullptr;
            e->unk30 = 0;

            ListNode* cur = e->head;
            if (cur != nullptr) {
                ListNode* nxt;
                do {
                    nxt = cur->next;
                    RefObj* o = cur->obj;
                    if (o != nullptr) {
                        cur->obj = nullptr;
                        o->Release();
                    }
                    delete e->head;
                    e->head = nxt;
                    cur = nxt;
                } while (nxt != nullptr);
            }

            ListNode* newNode = new ListNode();
            e->head = newNode;
            e->tail = newNode;

            e->table = new TableObj(prevCount);
            *tlsPtr = savedTag;
            ++idx;
        } while (idx < self->count);
    }
}
