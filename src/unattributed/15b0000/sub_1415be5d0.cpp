// name: UnregisterNamedEntry  // src: GUESS (confidence: low) (string-keyed tree lookup, erase, then free slot)
#include "types/Struct_1415bf9b0.h"
#include "types/MemoryManager.h"
#include <stdint.h>
#include <stddef.h>
#include <string.h>
#include "global_names.h"  // global names

namespace {
// Struct_1415be5d0_arg_slot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415be5d0_arg_slot {
    void* collectionName;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_1415be5d0_arg_slot) == 0x8, "Struct_1415be5d0_arg_slot layout");
}

// Opaque_1415be5d0_p: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415be5d0_p;

extern "C" char DAT_141b58020[];
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" void* DAT_14369ad10;

extern "C" long long* std_string_assign_0d1b0(void* self, const void* src, unsigned long long n);  // 14010d1b0
extern "C" __int64** std_map_erase_110d0(__int64 a1, __int64** next, __int64* node);  // 1401110d0
extern "C" void operator_delete_sized(__int64 aw1);  // 1415a743c
extern "C" void MarketplaceContentCollection_dtor_bfad0(void* self) noexcept;  // 1415bfad0
extern "C" int crt_memcmp(const void* s1, const void* s2, unsigned long long n);  // 1415a9804
extern "C" __declspec(dllimport) __declspec(noreturn) void _invalid_parameter_noinfo_noreturn(void);

namespace {
struct StdString {
    union {
        char buf[16];
        char* ptr;
    };
    unsigned long long size;
    unsigned long long cap;

    __forceinline StdString(const char* s) {
        size = 0;
        cap = 15;
        buf[0] = 0;
        unsigned long long len = -1;
        do {
            ++len;
        } while (s[len]);
        std_string_assign_0d1b0(this, s, len);
    }

    __forceinline ~StdString() {
        if (cap >= 0x10) {
            char* p = ptr;
            unsigned long long d = cap + 1;
            if (d >= 0x1000) {
                char* raw = ((char**)p)[-1];
                if ((unsigned long long)(p - raw - 8) > 0x1F) {
                    _invalid_parameter_noinfo_noreturn();
                }
                p = raw;
            }
            operator_delete_sized((__int64)p);
        }
    }
};

struct TreeNode {
    TreeNode* left;
    TreeNode* parent;
    TreeNode* right;
    char color;
    unsigned char is_nil;
    char pad[6];
    union {
        char buf[16];
        const char* ptr;
    };
    unsigned long long size;
    unsigned long long cap;
    char* val;
};

struct ValHolder {
    char* p;
    __forceinline ~ValHolder() {
        MarketplaceContentCollection_dtor_bfad0(p);
    }
};
}

extern "C" void sub_1415be5d0(Struct_1415be5d0_arg_slot* slot /* src: GUESS (medium) */) {
    Struct_1415be5d0_arg_slot* arg_slot = slot;  // src: GUESS (medium) (address of slot as 64-bit cell)
    {
        const char* s = str_Empty_19;  // src: GUESS (medium) (lookup key C string, default empty)
        if (slot->collectionName)
            s = (char*)slot->collectionName;
        StdString key(s);  // src: GUESS (medium) (owned copy of the key)

        TreeNode* head = (TreeNode*)g_pNode_2;  // src: GUESS (medium) (tree sentinel)
        TreeNode* best = head;  // src: GUESS (medium) (best match so far)
        TreeNode* cur = head->parent;  // src: GUESS (medium) (tree root)
        unsigned long long kcap = key.cap;  // src: GUESS (high)
        char* kptr = key.ptr;  // src: GUESS (high)

        if (!cur->is_nil) {
            unsigned long long ksize = key.size;  // src: GUESS (high)
            do {
                const void* kb = &key;  // src: GUESS (medium) (key bytes, inline or heap)
                if (kcap >= 0x10)
                    kb = kptr;
                const void* nb = cur->buf;  // src: GUESS (medium) (node key bytes)
                if (cur->cap >= 0x10)
                    nb = cur->ptr;
                unsigned long long nsize = cur->size;  // src: GUESS (high)
                unsigned long long clen = nsize;  // src: GUESS (medium) (min length)
                if (ksize < nsize)
                    clen = ksize;
                int cmp = crt_memcmp(nb, kb, clen);  // src: GUESS (medium) (three-way compare result)
                if (!cmp) {
                    if (nsize >= ksize)
                        cmp = nsize > ksize ? 1 : 0;
                    else
                        cmp = -1;
                }
                if (cmp < 0) {
                    cur = cur->right;
                } else {
                    best = cur;
                    cur = cur->left;
                }
            } while (!cur->is_nil);

            if (best != head) {
                const void* nb = best->buf;  // src: GUESS (medium) (best node key bytes)
                if (best->cap >= 0x10)
                    nb = best->ptr;
                const void* kb = &key;  // src: GUESS (medium) (key bytes, inline or heap)
                if (kcap >= 0x10)
                    kb = kptr;
                unsigned long long nsize = best->size;  // src: GUESS (high)
                unsigned long long clen = ksize;  // src: GUESS (medium) (min length)
                if (nsize < ksize)
                    clen = nsize;
                int cmp = crt_memcmp(kb, nb, clen);  // src: GUESS (medium) (three-way compare result)
                if (!cmp) {
                    if (ksize >= nsize)
                        cmp = ksize > nsize ? 1 : 0;
                    else
                        cmp = -1;
                }
                if (cmp < 0)
                    best = head;
            }
        }

        if (best != head) {
            Struct_1415bf9b0* val = (Struct_1415bf9b0*)best->val;  // src: GUESS (medium) (entry payload to release)
            std_map_erase_110d0((__int64)&g_pNode_2, (__int64**)&arg_slot, (__int64*)best);
            if (val) {
                MarketplaceContentCollection_dtor_bfad0(val);
                operator_delete_sized((__int64)val);
            }
        }
    }

    Opaque_1415be5d0_p* p = (Opaque_1415be5d0_p*)slot->collectionName;  // src: GUESS (medium) (pointer to release)
    if (p) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        // MemoryManager::Deallocate
        MemoryManager_Instance_cbuffer.Deallocate(p, false);
        slot->collectionName = nullptr;
    }
}
