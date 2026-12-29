// name: BNETRequester::CompleteAndRemoveById  // src: GUESS (confidence: medium) (unlinks nodes matching id, builds RequestResponse refcounted blocks, appends them to out array)
// sub_1405fd240: removes matching BNETRequester entries from a linked list and appends RequestResponse shared_ptrs to an array
#include "types/MemoryManager.h"
#include <intrin.h>
#include <stddef.h>
#include <stdint.h>
#include <new>
#include "global_names.h"  // global names
struct MemoryManager;

namespace {
struct BSStr {
    char* data;
    uint32_t size;
    uint32_t pad;
};

struct IAllocatorFunctor {
    void* vftable;
    void* alloc;
};
}  // namespace

extern "C" void FreeBlockAndNull(void* pp);  // 14010d6a0
extern "C" bool BSString_Set_0d710(void* self, const char* src, unsigned int reserve);  // 14010d710
extern "C" long long BNETRequestList_AppendCancelled(void* payload, void* shared_ref, void* list_head);  // 1405fccb0
extern "C" void sub_1405fd8d0(void*** a);
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" void BSPlatform_BSBethesdaPlatform_CancelRequest_Thunk(void* a, void* b);  // 141257f70
extern "C" void operator_delete_sized(void* p, unsigned long long sz) noexcept;  // 1415a743c

extern "C" char vtbl_1417e1408[];
extern "C" char vtbl_1417e16e8[];
extern "C" char vtbl_1418ffce0[];
extern "C" char DAT_141b58020[];
extern "C" char* DAT_1431e0138;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

namespace {
struct RefCountBase {
    void** vftable;
    volatile long uses;
    volatile long weaks;
};

__forceinline void DecRef(RefCountBase* rep) noexcept {
    if (rep) {
        if (_InterlockedExchangeAdd(&rep->uses, -1) == 1) {
            ((void (*)(RefCountBase*))(*rep->vftable))(rep);
            if (_InterlockedExchangeAdd(&rep->weaks, -1) == 1) {
                (*(void (**)(RefCountBase*))((char*)rep->vftable + 8))(rep);
            }
        }
    }
}

struct Node {
    int id;
    int pad04;
    char* str1;
    uint32_t str1_len;
    uint32_t str1_pad;
    int f18;
    int f1c;
    char* str2;
    uint32_t str2_len;
    uint32_t str2_pad;
    void* f30;
    void* f38;
    RefCountBase* f40;
    Node* next;
};

struct RefBlock {
    void* vftable;
    volatile long uses;
    volatile long weaks;
    int id;
    int pad14;
    BSStr str1;
    int state;
    int pad2c;
    int f30;
    int f34;
    BSStr str2;

    static void* operator new(size_t sz) {
        if (MemoryManager_Instance_uiinitFence != 2) {
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        }
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }

    static void operator delete(void* p, size_t size) noexcept {
        operator_delete_sized(p, size);
    }

    __forceinline RefBlock(int in_id, const char* s1) {
        uses = 1;
        weaks = 1;
        vftable = vtbl_1418ffce0;
        id = in_id;
        str1.data = nullptr;
        str1.size = 0;
        BSString_Set_0d710(&str1, s1, 0);
        state = 0x33;
        str2.data = nullptr;
        str2.size = 0;
    }
};

struct SharedResp {
    void* ptr;
    RefCountBase* rep;

    __forceinline ~SharedResp() noexcept {
        DecRef(rep);
    }
};

struct AllocFuncScope {
    IAllocatorFunctor f;

    __forceinline AllocFuncScope(void* a) noexcept {
        f.vftable = vtbl_1417e16e8;
        f.alloc = a;
    }

    __forceinline ~AllocFuncScope() noexcept {
        f.vftable = vtbl_1417e1408;
    }
};

struct ArrHeader {
    SharedResp* data;
    uint32_t cap;
    uint32_t pad0c;
    uint32_t size;
};
}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" bool sub_1405fd240(int id /* src: GUESS (high) */, Node** listHead /* src: GUESS (high) */, ArrHeader* outArr /* src: GUESS (medium) */, long long* outRefs /* src: GUESS (low) */) {
    bool removed = false;  // src: GUESS (medium)
    Node* cur = *listHead;
    Node* prev = nullptr;

    while (cur) {
        if (cur->id == id) {
            if (cur->f38) {
                long long pair[2];  // src: GUESS (medium)
                pair[0] = 0;
                pair[1] = 0;
                RefCountBase* rep = cur->f40;
                if (rep) {
                    _InterlockedIncrement(&rep->uses);
                }
                pair[0] = (long long)cur->f38;
                pair[1] = (long long)cur->f40;
                BNETRequestList_AppendCancelled(cur->f30, pair, outRefs);
            } else {
                BSPlatform_BSBethesdaPlatform_CancelRequest_Thunk(g_pBSPlatform_BSBethesdaPlatform, cur->f30);
            }

            Node* next = cur->next;
            if (prev) {
                prev->next = next;
            } else {
                *listHead = next;
            }

            const char* firstName = cur->str1 ? cur->str1 : str_Empty_19;
            RefBlock* block = new RefBlock(cur->id, firstName);  // src: GUESS (medium)

            SharedResp resp;  // src: GUESS (medium)
            resp.ptr = &block->id;  // src: GUESS (confidence: medium) (read off the code: member RefBlock)
            resp.rep = (RefCountBase*)block;

            block->f30 = cur->f18;
            block->f34 = cur->f1c;
            const char* secondName = cur->str2 ? cur->str2 : str_Empty_19;
            BSString_Set_0d710(&block->str2, secondName, 0);

            unsigned slotIdx;  // src: GUESS (medium)
            {
                AllocFuncScope af(outArr);
                slotIdx = BSTArrayBase_AddUninitialized(&outArr->size, &af.f, outArr->cap, 0x10);
            }

            if (slotIdx != 0xFFFFFFFFu) {
                SharedResp* slot = &outArr->data[slotIdx];
                slot->ptr = nullptr;
                slot->rep = nullptr;
                if (block) {
                    _InterlockedIncrement(&block->uses);
                }
                slot->ptr = resp.ptr;
                slot->rep = (RefCountBase*)block;
            }

            removed = true;
            DecRef(cur->f40);
            FreeBlockAndNull(&cur->str2);
            FreeBlockAndNull(&cur->str1);
            operator_delete_sized(cur, 0x50);
            cur = next;
        } else {
            prev = cur;
            cur = cur->next;
        }
    }

    return removed;  // src: GUESS (low)
}
