// name: GetOrCreateNamedRecord  // src: GUESS (confidence: medium) (std::map string lookup, inserts a new 0xF8 record under the key if missing, returns the record)
// sub_1415be800: find-or-create lookup in the global name -> record registry (std::map<std::string, Rec*> at DAT_14369ad10).
#include "types/Struct_1415bf9b0.h"
#include "types/NamedObjectRecord.h"
#include "types/MemoryManager.h"
#include <stddef.h>
#include <stdint.h>
#include <string.h>
#include <new>
#include "global_names.h"  // global names
struct MemoryManager;

namespace {
// Struct_1415be800_namePtr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415be800_namePtr {
    void* buffer;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_1415be800_namePtr) == 0x8, "Struct_1415be800_namePtr layout");
}

namespace {
struct BSStr {
    char* p;
    unsigned len;
    unsigned pad;
};
struct Str {
    union {
        char buf[16];
        char* ptr;
    };
    size_t size;
    size_t cap;
};
struct Node {
    Node* left;
    Node* parent;
    Node* right;
    char color;
    char is_nil;
    char pad[6];
    Str key;
    void* val;
};
struct Rec {
    char pad[0x40];
};
}  // namespace

extern "C" char DAT_141b58020[];
extern "C" Node* DAT_14369ad10;
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;

extern "C" long long* std_string_assign_0d1b0(void* self, const void* src, unsigned long long n);  // 14010d1b0
extern "C" bool BSString_Set_0d710(void* self, const char* src, unsigned int reserve);  // 14010d710
extern "C" long long std_Tree_Buynode_12970(void* heapOwner, long long a2, void* keySource, long long a4);  // 140112970
extern "C" void* std_Tree_Insert_hint_129d0(void* treeRoot, void* out, void* where, void* key, void* nn);  // 1401129d0
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" char* BSTArrayBase_ctor(void* a);  // 140ce0970
extern "C" char* BSTArrayHeapAllocator_ctor(void* a);  // 140ce0cb0
extern "C" void* BSPlatform_ContentVersion_ctor(void* self, int id, void* a3, void* a4);  // 140ce7930
extern "C" void operator_delete_sized(void* p, unsigned long long n);  // 1415a743c
extern "C" __declspec(dllimport) void _invalid_parameter_noinfo_noreturn();

namespace {
struct KeyGuard {
    Str s;
    __forceinline KeyGuard(const char* src) {
        s.size = 0;
        s.cap = 0xF;
        s.buf[0] = 0;
        size_t len = -1;
        do {
            ++len;
        } while (src[len]);
        std_string_assign_0d1b0(&s, src, len);
    }
    __forceinline ~KeyGuard() {
        if (s.cap >= 0x10) {
            size_t sz = s.cap + 1;
            char* p = s.ptr;
            char* orig = p;
            if (sz >= 0x1000) {
                sz += 0x27;
                p = ((char**)p)[-1];
                if ((size_t)(orig - p - 8) > 0x1F)
                    _invalid_parameter_noinfo_noreturn();
            }
            operator_delete_sized(p, sz);
        }
        s.size = 0;
        s.cap = 0xF;
        s.buf[0] = 0;
    }
};

struct BSStrGuard {
    BSStr b;
    __forceinline BSStrGuard(const char* src) {
        b.p = nullptr;
        b.len = 0;
        BSString_Set_0d710(&b, src, 0);
    }
    __forceinline ~BSStrGuard() {
        char* p = b.p;
        if (p) {
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            MemoryManager_Instance_cbuffer.Deallocate(p, false);
        }
    }
};
}  // namespace

extern "C" NamedObjectRecord* sub_1415be800(Struct_1415be800_namePtr* namePtr /* src: GUESS (medium) */) {
    const char* src = namePtr->buffer ? (char*)namePtr->buffer : str_Empty_19;
    Struct_1415bf9b0* res;
    {
        KeyGuard kg(src);
        Node* head = g_pNode_2;
        Node* where = head;
        Node* cur = head->parent;
        size_t kcap = kg.s.cap;
        char* kptr = kg.s.ptr;
        if (!cur->is_nil) {
            size_t ksize = kg.s.size;
            do {
                const void* kp = (kcap >= 0x10) ? kptr : kg.s.buf;
                const void* np = (cur->key.cap >= 0x10) ? cur->key.ptr : cur->key.buf;
                size_t nsize = cur->key.size;
                size_t clen = (ksize < nsize) ? ksize : nsize;
                int cmp = memcmp(np, kp, clen);
                if (!cmp) {
                    if (nsize < ksize)
                        cmp = -1;
                    else
                        cmp = (nsize > ksize) ? 1 : 0;
                }
                if (cmp < 0) {
                    cur = cur->right;
                } else {
                    where = cur;
                    cur = cur->left;
                }
            } while (!cur->is_nil);
            if (where != head) {
                const void* np = (where->key.cap >= 0x10) ? where->key.ptr : where->key.buf;
                const void* kp = (kcap >= 0x10) ? kptr : kg.s.buf;
                size_t nsize = where->key.size;
                size_t clen = (nsize < ksize) ? nsize : ksize;
                int cmp = memcmp(kp, np, clen);
                if (!cmp) {
                    if (ksize < nsize)
                        cmp = -1;
                    else
                        cmp = (ksize > nsize) ? 1 : 0;
                }
                if (cmp < 0)
                    where = head;
            }
        }
        if (where != head) {
            res = (Struct_1415bf9b0*)where->val;
        } else {
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            Struct_1415bf9b0* rec = (Struct_1415bf9b0*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0xF8, 0, false);  // src: GUESS (medium)
            if (rec) {
                BSStrGuard tmp(namePtr->buffer ? (char*)namePtr->buffer : str_Empty_19);
                rec->title.size = 0;
                rec->title.capacity = 0xF;
                rec->title.inlineChars[0] = 0;
                rec->description.size = 0;
                rec->description.capacity = 0xF;
                rec->description.inlineChars[0] = 0;
                rec->authorName.size = 0;
                rec->authorName.capacity = 0xF;
                rec->authorName.inlineChars[0] = 0;
                BSStr* ns = (BSStr*)&rec->name;
                ns->p = nullptr;
                ns->len = 0;
                BSString_Set_0d710(ns, tmp.b.p ? tmp.b.p : str_Empty_19, 0);
                BSPlatform_ContentVersion_ctor(&rec->versionNumber, 0, nullptr, nullptr);
                BSTArrayHeapAllocator_ctor(&rec->images);
                BSTArrayBase_ctor(&rec->images.size);
                rec->categories.first = nullptr;
                rec->categories.last = nullptr;
                rec->categories.endOfBlock = nullptr;
                BSTArrayHeapAllocator_ctor(&rec->items);
                BSTArrayBase_ctor(&rec->items.size);
                rec->Construct();
            } else {
                rec = nullptr;
            }
            res = rec;
            Node* head2 = g_pNode_2;
            Node* where2 = head2;
            Node* cur2 = head2->parent;
            if (!cur2->is_nil) {
                size_t kcap2 = kg.s.cap;
                size_t ksize2 = kg.s.size;
                char* kptr2 = kg.s.ptr;
                do {
                    const void* kp = (kcap2 >= 0x10) ? kptr2 : kg.s.buf;
                    const void* np = (cur2->key.cap >= 0x10) ? cur2->key.ptr : cur2->key.buf;
                    size_t nsize = cur2->key.size;
                    size_t clen = (ksize2 < nsize) ? ksize2 : nsize;
                    int cmp = memcmp(np, kp, clen);
                    if (!cmp) {
                        if (nsize < ksize2)
                            cmp = -1;
                        else
                            cmp = (nsize > ksize2) ? 1 : 0;
                    }
                    if (cmp < 0) {
                        cur2 = cur2->right;
                    } else {
                        where2 = cur2;
                        cur2 = cur2->left;
                    }
                } while (!cur2->is_nil);
                if (where2 != g_pNode_2) {
                    const void* np = (where2->key.cap >= 0x10) ? where2->key.ptr : where2->key.buf;
                    const void* kp = (kcap2 >= 0x10) ? kptr2 : kg.s.buf;
                    size_t nsize = where2->key.size;
                    size_t clen = (nsize < ksize2) ? nsize : ksize2;
                    int cmp = memcmp(kp, np, clen);
                    if (!cmp) {
                        if (ksize2 < nsize)
                            cmp = -1;
                        else
                            cmp = (ksize2 > nsize) ? 1 : 0;
                    }
                    if (cmp >= 0)
                        goto skip_insert;
                }
            }
            {
                Node* slot = (Node*)&kg.s;
                Node* nn = (Node*)std_Tree_Buynode_12970(&g_pNode_2, 0, &slot, 0);
                std_Tree_Insert_hint_129d0(&g_pNode_2, &slot, where2, &nn->key, nn);
                where2 = slot;
            }
        skip_insert:
            where2->val = res;
        }
    }
    char* buf = (char*)namePtr->buffer;
    if (buf) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(buf, false);
        namePtr->buffer = nullptr;
    }
    return (NamedObjectRecord*)res;
}
