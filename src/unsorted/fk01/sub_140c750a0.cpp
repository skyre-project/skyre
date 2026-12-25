// name: setAllDependeciesToDo  // src: LE_MAP (?setAllDependeciesToDo@@YAXAAU?$HeapArray@UUidItem@@@@PBDHABVhkDataWorld@@ABVhkVersionPatchManager@@ABV?$hkPointerMap@_KHUhkContainerHeapAllocator@@@@4@Z, best candidate within its source file (tools: small pool), confidence: medium: score 9.8, 5.4 above the next one)
// sub_140c750a0: recursive dependency collector for hash-keyed entries
#include <stddef.h>
#include "types/hkVersionPatchManager.h"
#include "types/hkDataWorld.h"
#include "types/hkDataClassImpl.h"
#include <stdint.h>

namespace {
struct HashTable;
struct Arr {
    uint64_t* data;
    int32_t count;
    int32_t cap;
};
struct EntryPair {
    uint64_t key;
    int32_t index;
    int32_t pad;
};
struct ChildRef {
    void* ptr;
    uint32_t len;
};
struct NodeItem {
    uint32_t type;
    uint32_t pad;
    ChildRef* ref;
};
struct Node {
    char pad0[0x18];
    NodeItem* items;
    int32_t itemCount;
};
}  // namespace

extern "C" unsigned long long hkMapBase_unsigned_long_long_unsigned_long_long_getWithDefault(const void* table, unsigned long long key, unsigned long long defaultVal);  // 140aa6960
extern "C" uint64_t sub_140c73700(char* a, __int64 aw2, __int64 aw3);
extern "C" void* HeapArray_UidItem_insert(void* a, void* a2);  // 140c74e60

extern "C" void sub_140c750a0(Arr* a1, __int64 a2, uint32_t a3, hkDataWorld* a4, hkVersionPatchManager* a5, const HashTable* a6, const HashTable* a7) {
    uint64_t key = sub_140c73700((char*)a5, a2, a3);

    hkDataClassImpl* obj = a4->findClass((const char*)a2);
    int32_t idx = -1;
    if (!obj || (uint32_t)obj->getVersion() != a3) {
        idx = hkMapBase_unsigned_long_long_unsigned_long_long_getWithDefault(a6, key, -1LL);
    }

    uint64_t state = hkMapBase_unsigned_long_long_unsigned_long_long_getWithDefault(a7, key, 0);
    EntryPair pair;
    pair.key = state;
    if (idx == -1 || (uint32_t)state == 1) {
        idx = hkMapBase_unsigned_long_long_unsigned_long_long_getWithDefault(&a5->patchIndexFromUid, key, -1LL);
        state = pair.key;
    }

    pair.key = key;
    pair.index = idx;
    if ((uint32_t)state != 2) {
        int64_t n = a1->count;
        bool found = false;
        if (n > 0) {
            uint64_t* p = a1->data;
            ptrdiff_t i = 0;
            while (key != *p) {
                ++i;
                p += 2;
                if (i >= n) {
                    goto append;
                }
            }
            found = true;
        }
        if (!found) {
        append:
            HeapArray_UidItem_insert(a1, &pair);
        }
    }

    if (idx >= 0) {
        Node** nodes = (Node**)a5->patchInfos.data;
        Node* node = nodes[idx];
        int64_t j = node->itemCount - 1;
        if (j >= 0) {
            do {
                NodeItem* item = &node->items[j];
                if (item->type == 7) {
                    ChildRef* ref = item->ref;
                    sub_140c750a0(a1, (__int64)ref->ptr, ref->len, a4, a5, a6, a7);
                }
                --j;
            } while (j >= 0);
        }
    }
}
