// name: BNETRequestList::Take  // src: GUESS (confidence: medium) (removes the request with this operation id and copies its data out; false when it was cancelled)
// Find node by key in a1's two lists; unlink it, copy/release its payload, leave the critical section.
#include "types/NiRefObject.h"
#include "types/MemoryManager.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_1405f7950_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405f7950_entry {
    long long key;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    char* payload;                        // 10  src: GUESS (low)
    char* nextEntry;                        // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_1405f7950_entry) == 0x20, "Struct_1405f7950_entry layout");
}

namespace {
// Struct_1405f7950_prevEntry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405f7950_prevEntry {
    unsigned char _pad_0[0x18];
    char* nextEntry;  // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_1405f7950_prevEntry) == 0x20, "Struct_1405f7950_prevEntry layout");
}

namespace {
struct Struct_1405f7950_nextNode;
}

namespace {
// Struct_1405f7950_nextNode: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405f7950_nextNode {
    unsigned int unk00;  // 00
    unsigned char _pad_4[0x4];
    void* unk08;  // 08
    unsigned char _pad_10[0x8];
    unsigned int unk18;                 // 18
    unsigned int unk1C;                 // 1C
    void* unk20;                        // 20
    unsigned char _pad_28[0x8];
    long long key;  // 30  src: GUESS (medium)
    unsigned char _pad_38[0x10];
    Struct_1405f7950_nextNode* next;  // 48  src: GUESS (medium)
};
static_assert(sizeof(Struct_1405f7950_nextNode) == 0x50, "Struct_1405f7950_nextNode layout");
}

namespace {
// Struct_1405f7950_table: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1405f7950_table {
    void* nextNode;  // 00  src: GUESS (low)
    unsigned char _pad_8[0x8];
    unsigned char lock[0x28];          // 10  src: GUESS (medium)
    int pendingCount;                          // 38  src: GUESS (medium)
    unsigned char _pad_3C[0x4];
};
static_assert(sizeof(Struct_1405f7950_table) == 0x40, "Struct_1405f7950_table layout");
}

namespace {
// Struct_1405f7950_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1405f7950_node {
    unsigned int unk00;  // 00
    unsigned char _pad_4[0x4];
    void* unk08;  // 08
    unsigned char _pad_10[0x8];
    unsigned int unk18;                 // 18
    unsigned int unk1C;                 // 1C
    void* defaultStr;                        // 20  src: GUESS (low)
    unsigned char _pad_28[0x8];
    long long key;  // 30  src: GUESS (medium)
    unsigned char _pad_38[0x10];
    void* nextNode;  // 48  src: GUESS (medium)
};
static_assert(sizeof(Struct_1405f7950_node) == 0x50, "Struct_1405f7950_node layout");
}

struct BSStr;
extern "C" bool BSString_Set_0d710(void* self, const char* src, unsigned int reserve);  // 14010d710
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" void BNETRequester_DeleteRequest(void* p, int flag);  // 1405fcc20
extern "C" char DAT_141b58020[];

namespace {
struct CSGuard {
    CRITICAL_SECTION* cs;
    ~CSGuard() { LeaveCriticalSection(cs); }
};
}

extern "C" bool sub_1405f7950(Struct_1405f7950_table* table /* src: GUESS (low) */, long long key /* src: GUESS (medium) */, unsigned int* out /* src: GUESS (medium) */) {
    MemoryManager* const self_ = (MemoryManager*)table;  // src: GUESS (medium)
    CRITICAL_SECTION* cs = (CRITICAL_SECTION*)&table->lock;  // src: GUESS (medium)
    EnterCriticalSection(cs);
    CSGuard g = {cs};  // src: GUESS (low)
    bool found = false;  // src: GUESS (medium)
    Struct_1405f7950_node* prevNode = 0;  // src: GUESS (medium)
    Struct_1405f7950_node* node = (Struct_1405f7950_node*)table->nextNode;  // src: GUESS (medium)
    // first list: walk until the node whose key matches
    while (node && node->key != key) {
        prevNode = node;
        node = (Struct_1405f7950_node*)node->nextNode;
    }
    if (node) {
        Struct_1405f7950_nextNode* nextNode = (Struct_1405f7950_nextNode*)node->nextNode;  // src: GUESS (medium)
        if (prevNode)
            prevNode->nextNode = nextNode;
        else
            table->nextNode = nextNode;
        out[0] = node->unk00;
        const char* defaultStr = str_Empty_19;  // src: GUESS (low)
        const char* srcStr = defaultStr;  // src: GUESS (low)
        if (node->unk08) srcStr = (char*)node->unk08;
        BSString_Set_0d710(out + 2, srcStr, 0);
        out[6] = node->unk18;
        out[7] = node->unk1C;
        if (node->defaultStr) defaultStr = (char*)node->defaultStr;
        BSString_Set_0d710(out + 8, defaultStr, 0);
        found = true;
        BNETRequester_DeleteRequest(node, 1);
        --table->pendingCount;
    } else {
        // second list: entries keyed by the same value
        Struct_1405f7950_entry* entry = (Struct_1405f7950_entry*)self_->heaps;  // src: GUESS (medium)
        Struct_1405f7950_prevEntry* prevEntry = 0;  // src: GUESS (medium)
        if (entry) {
            while (entry->key != key) {
                prevEntry = (Struct_1405f7950_prevEntry*)entry;
                entry = (Struct_1405f7950_entry*)entry->nextEntry;
                if (!entry) return found;
            }
            char* nextEntry = entry->nextEntry;  // src: GUESS (medium)
            if (prevEntry)
                prevEntry->nextEntry = nextEntry;
            else
                *(char**)&self_->heaps = nextEntry;
            NiRefObject* payload = (NiRefObject*)entry->payload;  // src: GUESS (medium)
            if (payload) {
                if (_InterlockedDecrement((volatile long*)&payload->_refCount) == 0) {
                    ((void (*)(void*))(*(NiRefObject_vtbl**)payload)->__vecDelDtor)(payload);
                    if (_InterlockedExchangeAdd((volatile long*)&payload->unk0C, -1) == 1)
                        payload->DeleteThis();
                }
            }
            operator_delete_sized(entry, 0x20);
        }
    }
    return found;  // src: GUESS (low)
}
