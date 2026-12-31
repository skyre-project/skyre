// name: ProcessEntryList  // src: GUESS (confidence: low) (iterates an input list, filters entries, queues to a global linked list or array, then dispatches)
// sub_140599ee0: validates and queues or dispatches archive/plugin records from a list
#include "types/MarketplaceContent.h"
#include "types/Struct_140588f30.h"
#include "types/MemoryManager.h"
#include <stdint.h>
#include <stddef.h>
#include <new>
#include "global_names.h"  // global names

namespace {
// Struct_140599ee0_data_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140599ee0_data_el {
    unsigned char contentId[0x8];  // 00  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char _pad_8[0x20];
};
static_assert(sizeof(Struct_140599ee0_data_el) == 0x28, "Struct_140599ee0_data_el layout");
}

namespace {
struct BSStr;
struct IAllocatorFunctor;
}

extern "C" bool BSString_Set_0d710(BSStr* self, const char* src, unsigned reserve);  // 14010d710
extern "C" MarketplaceContent* FindMarketplaceContent(char* obj);  // 1405869a0
extern "C" char ContentIdVector_GetAt(Struct_140588f30* self, unsigned int idx, void* obj);  // 140588f70
extern "C" long long MissingContent_DownloadNext();  // 140598e00
extern "C" long long BNETRequester_SearchContentList(long long self, unsigned requestId, long long what, long long context);  // 1405f5190
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" char* BSTArrayHeapAllocator_ctor(char* a);  // 140ce0cb0
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30
extern "C" void* BSPlatform_ContentId_ctor_5ac80(void* self);  // 14125ac80
extern "C" void BSPlatform_ContentId_dtor(char* self);  // 14125ad10
extern "C" bool BSPlatform_ContentId_IsSet_AndRelease(int* rec);  // 14125b1d0

extern "C" void* vtbl_1417e1408[];
extern "C" void* vtbl_1417e16e8[];
extern "C" char DAT_141b58020[];
extern "C" long long DAT_1432049c0;
extern "C" void* DAT_143210eb8;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

namespace {

struct BSStr {
    const char* data;
    unsigned int sizeAndCap;

    __forceinline BSStr(const char* src) : data(0), sizeAndCap(0) {
        const char* s = str_Empty_19;
        if (src) s = src;
        BSString_Set_0d710(this, s, 0);
    }
    __forceinline ~BSStr() {}
};

struct Entry {
    int a;
    int b;
    BSStr s1;
    BSStr s2;

    __forceinline Entry() : s1((const char*)0), s2((const char*)0) {}

    __forceinline Entry(const Entry& o)
        : a(o.a), b(o.b), s1(o.s1.data), s2(o.s2.data) {}

    __forceinline ~Entry() {
        BSPlatform_ContentId_dtor((char*)this);
    }
};

struct RawEntry {
    char buf[0x28];
    __forceinline RawEntry() { BSPlatform_ContentId_ctor_5ac80(buf); }
    __forceinline ~RawEntry() { BSPlatform_ContentId_dtor(buf); }
    __forceinline const Entry& asEntry() const { return *(const Entry*)buf; }
};

struct Node {
    Entry e;
    Node* next;

    static __forceinline void* operator new(size_t sz) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static __forceinline void operator delete(void*) noexcept {}

    __forceinline Node(const Entry& src) : e(src), next(0) {}
};

struct IAllocatorFunctor {
    void** vptr;
    void* alloc;
};

struct ArrayAlloc {
    void* data;
    unsigned int cap;
    unsigned int pad;
    __forceinline ArrayAlloc() { BSTArrayHeapAllocator_ctor((char*)this); }
    __forceinline ~ArrayAlloc() { BSTArrayHeapAllocator_dtor(this); }
};

struct ArrayBase {
    unsigned int size;
    unsigned int pad;
    __forceinline ArrayBase() { BSTArrayBase_ctor((char*)this); }
    __forceinline ~ArrayBase() { BSTArrayBase_dtor_e0ca0(this); }
};

struct EntryArray : ArrayAlloc, ArrayBase {
    __forceinline EntryArray() : ArrayAlloc(), ArrayBase() {}
    __forceinline ~EntryArray() {
        Entry* p = (Entry*)this->data;
        if (p) {
            unsigned int n = this->size;
            if (n) {
                for (uint64_t i = n; i; --i, ++p) {
                    BSPlatform_ContentId_dtor((char*)p);
                }
            }
            BSTArrayHeapAllocator_Deallocate(&this->data);
            this->size = 0;
        }
    }
};

struct AllocFunctor : IAllocatorFunctor {
    __forceinline AllocFunctor(void* a) {
        vptr = vtbl_1417e16e8;
        alloc = a;
    }
    __forceinline ~AllocFunctor() {
        vptr = vtbl_1417e1408;
    }
};

}  // namespace

extern "C" uint64_t sub_140599ee0(Struct_140588f30* idVector /* src: GUESS (low) */) {
    uint64_t result = 0xFFFFFFFFFFFFFFFFULL;
    RawEntry cur;
    EntryArray arr;

    unsigned int i = 0;
    if (((int64_t)((uint64_t)idVector->end - (uint64_t)idVector->begin) >> 3) != 0) {
        do {
            if (ContentIdVector_GetAt(idVector, i, cur.buf)) {
                bool skip;
                {
                    Entry tmp(cur.asEntry());
                    skip = false;
                    MarketplaceContent* obj = FindMarketplaceContent((char*)&tmp);
                    if (obj && !obj->vf5()) {
                        uint8_t r;
                        if (obj->priceId)
                            r = (*(uint8_t(__fastcall**)(void*))(*(uintptr_t*)obj + 0x08))(obj);
                        else
                            r = (*(uint8_t(__fastcall**)(void*))(*(uintptr_t*)obj + 0x10))(obj);
                        skip = (r == 0);
                    }
                }
                if (!skip) {
                    if (FindMarketplaceContent(cur.buf)) {
                        Node* tail = (Node*)g_MissingContent_CancelAndClear_pNode;
                        Node* n = new Node(cur.asEntry());
                        if (tail) {
                            while (tail->next)
                                tail = tail->next;
                            tail->next = n;
                        } else {
                            g_MissingContent_CancelAndClear_pNode = n;
                        }
                    } else if (BSPlatform_ContentId_IsSet_AndRelease((int*)&Entry(cur.asEntry()))) {
                        unsigned int idx;
                        {
                            AllocFunctor fn(&arr);
                            idx = BSTArrayBase_AddUninitialized(&arr.size, &fn, arr.cap, 0x28);
                        }
                        if (idx != 0xFFFFFFFFU) {
                            Entry* slot = (Entry*)((Struct_140599ee0_data_el*)arr.data)[idx].contentId;
                            new (slot) Entry(cur.asEntry());
                        }
                    }
                }
            }
            ++i;
        } while ((uint64_t)i < (uint64_t)((int64_t)((uint64_t)idVector->end - (uint64_t)idVector->begin) >> 3));
        result = 0xFFFFFFFFFFFFFFFFULL;
    }

    if (arr.size) {
        result = BNETRequester_SearchContentList(g_pRequester, 0xFD, (long long)&arr, 0);
    } else if (g_MissingContent_CancelAndClear_pNode) {
        result = MissingContent_DownloadNext();
    }

    return result;
}
