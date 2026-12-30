// name: FindMarketplaceCollection  // src: GUESS (confidence: medium) (looks a name up in the global map of 0xF8 byte records, which are copied into MarketplaceContentCollection)
// Tree lookup of a string key (SSO-aware, memcmp order), freeing the key buffer and releasing the mm-guarded *keyRef handle.
#include "types/MemoryHandleTreeNode.h"
#include "types/MemoryManager.h"
#include <string.h>
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_1415becb0_treeHead: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415becb0_treeHead {
    unsigned char _pad_0[0x8];
    char* root;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1415becb0_treeHead) == 0x10, "Struct_1415becb0_treeHead layout");
}

namespace {
// Struct_1415becb0_keyRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415becb0_keyRef {
    void* key;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_1415becb0_keyRef) == 0x8, "Struct_1415becb0_keyRef layout");
}

// Opaque_1415becb0_keyData: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415becb0_keyData;

extern "C" char DAT_141b58020[];
extern "C" char* DAT_14369ad10;
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;

extern "C" long long* std_string_assign_0d1b0(void* self, const void* src, unsigned long long n);  // 14010d1b0
extern "C" void operator_delete_sized(void* p, unsigned long long size);  // 1415a743c
extern "C" int crt_memcmp(const void* a, const void* b, unsigned long long n);  // 1415a9804
extern "C" __declspec(noreturn) void _invalid_parameter_noinfo_noreturn(void);

namespace {
struct KeyBuf {
    void* data[2];
    size_t size;
    size_t cap;
    ~KeyBuf() {
        if (cap >= 0x10) {
            void** p = (void**)data[0];
            size_t sz = cap + 1;
            if (sz >= 0x1000) {
                sz += 0x27;
                p = (void**)p[-1];
                if ((size_t)((char*)data[0] - (char*)p - 8) > 0x1f)
                    _invalid_parameter_noinfo_noreturn();
            }
            operator_delete_sized(p, sz);
        }
    }
};
struct A1Release {
    char** p;
    ~A1Release() {
        char* held = *p;  // src: GUESS (medium) value read from the handle
        if (held) {
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            MemoryManager_Instance_cbuffer.Deallocate(held, false);
            *p = nullptr;
        }
    }
};
}

extern "C" long long sub_1415becb0(Struct_1415becb0_keyRef* keyRef /* src: GUESS (medium) */) {
    long long ret;  // src: GUESS (medium) result handle value
    {
        char* key = str_Empty_19;  // src: GUESS (medium) lookup key string, empty default
        if (keyRef->key)
            key = (char*)keyRef->key;
        KeyBuf keyBuf;  // src: GUESS (medium) SSO string buffer for the key
        keyBuf.size = 0;
        keyBuf.cap = 0xF;
        *(char*)&keyBuf.data[0] = 0;
        size_t keyLen = -1;  // src: GUESS (medium) strlen of key
        do { ++keyLen; } while (key[keyLen]);
        std_string_assign_0d1b0(&keyBuf, key, keyLen);

        Struct_1415becb0_treeHead* treeHead = (Struct_1415becb0_treeHead*)g_pNode_2;  // src: GUESS (medium) tree sentinel header node
        size_t keyCap = keyBuf.cap;  // src: GUESS (medium) SSO capacity of key
        Opaque_1415becb0_keyData* keyData = (Opaque_1415becb0_keyData*)keyBuf.data[0];  // src: GUESS (medium) key data pointer
        size_t keySize = keyBuf.size;  // src: GUESS (high) key length
        MemoryHandleTreeNode* best = (MemoryHandleTreeNode*)treeHead;  // src: GUESS (medium) best candidate node so far
        MemoryHandleTreeNode* node = (MemoryHandleTreeNode*)treeHead->root;  // src: GUESS (medium) current tree node
        if (!node->color) {
            do {
                const void* keyPtr = &keyBuf;  // src: GUESS (medium) pointer to key chars
                if (keyCap >= 0x10)
                    keyPtr = keyData;
                const char* nodeKey = (char*)&node->data;  // src: GUESS (medium) node key chars
                if ((size_t)node->handleId >= 0x10)
                    nodeKey = (const char*)node->data;
                size_t nodeKeyLen = node->nameHash;  // src: GUESS (medium) node key length
                size_t minLen = nodeKeyLen;  // src: GUESS (medium) compare length
                if (keySize < nodeKeyLen)
                    minLen = keySize;
                int cmp = crt_memcmp(nodeKey, keyPtr, minLen);  // src: GUESS (medium) memcmp-style result
                if (!cmp) {
                    if (nodeKeyLen >= keySize)
                        cmp = nodeKeyLen > keySize;
                    else
                        cmp = -1;
                }
                if (cmp >= 0) {
                    best = node;
                    node = node->left;
                } else {
                    node = node->parent;
                }
            } while (!node->color);
        }
        if ((char*)best != (char*)treeHead) {
            const char* bestKey = (char*)&best->data;  // src: GUESS (medium) best node key chars
            if ((size_t)best->handleId >= 0x10)
                bestKey = (const char*)best->data;
            const void* keyPtr = &keyBuf;  // src: GUESS (medium) pointer to key chars
            if (keyCap >= 0x10)
                keyPtr = keyData;
            size_t bestKeyLen = best->nameHash;  // src: GUESS (medium) best node key length
            size_t minLen = keySize;  // src: GUESS (medium) compare length
            if (bestKeyLen < keySize)
                minLen = bestKeyLen;
            int cmp = crt_memcmp(keyPtr, bestKey, minLen);  // src: GUESS (medium) memcmp-style result
            if (!cmp) {
                if (keySize >= bestKeyLen)
                    cmp = keySize > bestKeyLen;
                else
                    cmp = -1;
            }
            if (cmp < 0)
                best = (MemoryHandleTreeNode*)treeHead;
        }
        ret = ((char*)best == (char*)treeHead) ? 0 : (long long)best->unk40;
    }
    A1Release rel{(char**)keyRef};
    return ret;
}
