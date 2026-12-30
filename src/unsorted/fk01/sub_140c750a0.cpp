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
extern "C" void* HeapArray_UidItem_insert(void* a, void* newEntry);  // 140c74e60

extern "C" void sub_140c750a0(Arr* uidList /* src: GUESS (low) */, __int64 className /* src: GUESS (low) */, uint32_t classVersion /* src: GUESS (low) */, hkDataWorld* worldRef /* src: GUESS (low) */, hkVersionPatchManager* patchMgr /* src: GUESS (low) */, const HashTable* indexMap /* src: GUESS (low) */, const HashTable* stateMap /* src: GUESS (low) */) {
    uint64_t key = sub_140c73700((char*)patchMgr, className, classVersion);

    hkDataClassImpl* obj = worldRef->findClass((const char*)className);
    int32_t idx = -1;
    if (!obj || (uint32_t)obj->getVersion() != classVersion) {
        idx = hkMapBase_unsigned_long_long_unsigned_long_long_getWithDefault(indexMap, key, -1LL);
    }

    uint64_t state = hkMapBase_unsigned_long_long_unsigned_long_long_getWithDefault(stateMap, key, 0);
    EntryPair pair;
    pair.key = state;
    if (idx == -1 || (uint32_t)state == 1) {
        idx = hkMapBase_unsigned_long_long_unsigned_long_long_getWithDefault(&patchMgr->patchIndexFromUid, key, -1LL);
        state = pair.key;
    }

    pair.key = key;
    pair.index = idx;
    if ((uint32_t)state != 2) {
        int64_t n = uidList->count;
        bool found = false;
        if (n > 0) {
            uint64_t* p = uidList->data;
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
            HeapArray_UidItem_insert(uidList, &pair);
        }
    }

    if (idx >= 0) {
        Node** nodes = (Node**)patchMgr->patchInfos.data;
        Node* node = nodes[idx];
        int64_t j = node->itemCount - 1;
        if (j >= 0) {
            do {
                NodeItem* item = &node->items[j];
                if (item->type == 7) {
                    ChildRef* ref = item->ref;
                    sub_140c750a0(uidList, (__int64)ref->ptr, ref->len, worldRef, patchMgr, indexMap, stateMap);
                }
                --j;
            } while (j >= 0);
        }
    }
}
