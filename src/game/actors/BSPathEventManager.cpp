// BSPathEventManager: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSPathEventManager.h
#include "types/BSPathEventManager.h"
#include <stdint.h>
#include <stddef.h>
struct BSTEventSource;
extern "C" void BSTArrayBase_dtor_e0ca0();  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder /* src: GUESS (medium) */);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor();  // 140ce0f30
extern "C" unsigned long long BSCRC32_CRC_8Bytes(void* out /* src: GUESS (medium) */, unsigned long long key /* src: GUESS (medium) */);  // 140ce25f0
extern "C" void BSTEventSource_T_SendEvent_120f0(BSTEventSource* slots /* src: GUESS (low) */, void* param /* src: GUESS (low) */);  // 1412120f0
extern "C" void operator_delete_sized(__int64 block /* src: GUESS (low) */);  // 1415a743c
extern "C" __declspec(dllimport) int* _errno();
extern "C" __declspec(dllimport) void _invalid_parameter_noinfo();
namespace {

struct IdArray {
    unsigned* data;
    unsigned cap;
    unsigned pad;
    unsigned size;
    unsigned pad2;

    __forceinline ~IdArray() {
        if (data) {
            BSTArrayHeapAllocator_Deallocate(this);
            size = 0;
        }
        BSTArrayBase_dtor_e0ca0();
        BSTArrayHeapAllocator_dtor();
    }

    static void operator delete(void* p /* src: GUESS (medium) */, size_t) noexcept {
        operator_delete_sized((__int64)p);
    }
};

struct ScatterEntry {
    unsigned long long key;
    IdArray* value;
    ScatterEntry* next;
};

struct RemoveParam {
    unsigned id;
    char flag;
};

}

// sub_1412119d0  name: BSPathEventManager::TriggerEvents  // src: LE_MAP (?TriggerEvents@BSPathEventManager@@QAEXPBVBSPathingRequest@@_N@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1412119d0: looks up a 64-bit key in a scatter table, frees its associated array of ids, and erases the entry.
void BSPathEventManager::TriggerEvents(unsigned long long key /* src: GUESS (medium) */, char flag /* src: GUESS (medium) */) {
    SKD_FN(1412119d0);
    unsigned hash;  // src: GUESS (medium)
    RemoveParam param;  // src: GUESS (medium)

    if (!key)
        return;

    BSCRC32_CRC_8Bytes(&hash, key);
    ScatterEntry* table = (ScatterEntry*)this->pathingCallbacks.entries;  // src: GUESS (medium)
    if (!table)
        return;

    ScatterEntry* sentinel = (ScatterEntry*)this->pathingCallbacks.sentinel;  // src: GUESS (medium)
    ScatterEntry* entry = &table[hash & (this->pathingCallbacks.capacity - 1)];  // src: GUESS (medium)
    for (bool done = (entry->next == nullptr); !done; done = (entry == sentinel)) {
        if (entry->key == key) {
            IdArray* arr = entry->value;  // src: GUESS (medium)
            if (arr) {
                param.flag = flag;
                for (unsigned j = 0; j < arr->size; ++j) {  // src: GUESS (high)
                    param.id = arr->data[j];
                    BSTEventSource_T_SendEvent_120f0((BSTEventSource*)&this->eventSource, &param);
                }
                delete arr;
            }

            BSCRC32_CRC_8Bytes(&hash, key);
            ScatterEntry* table2 = (ScatterEntry*)this->pathingCallbacks.entries;  // src: GUESS (medium)
            if (table2) {
                ScatterEntry* cur = &table2[hash & (this->pathingCallbacks.capacity - 1)];  // src: GUESS (medium)
                if (cur->next) {
                    ScatterEntry* prev = nullptr;  // src: GUESS (medium)
                    while (cur->key != key) {
                        prev = cur;
                        cur = cur->next;
                        if (cur == (ScatterEntry*)this->pathingCallbacks.sentinel)
                            return;
                    }
                    ScatterEntry* nextNode = cur->next;  // src: GUESS (medium)
                    ScatterEntry* endNode = (ScatterEntry*)this->pathingCallbacks.sentinel;  // src: GUESS (medium)
                    if (nextNode == endNode) {
                        if (prev)
                            prev->next = endNode;
                        cur->next = nullptr;
                    } else {
                        cur->next = nullptr;
                        if (nextNode) {
                            *cur = *nextNode;
                        } else {
                            cur->key = 0;
                            cur->value = nullptr;
                            cur->next = nullptr;
                            *_errno() = 0x16;
                            _invalid_parameter_noinfo();
                        }
                        nextNode->next = nullptr;
                    }
                    ++this->pathingCallbacks.free;
                }
            }
            return;
        }
        entry = entry->next;
    }
}
