// name: BSScript_ResolveBucketChainEntry  // src: GUESS (confidence: low) (walks tagged pointer array and per-item node chains comparing keys, caches the match into target+0x1)
// Iterates a small/heap pointer array, walking each item's 0x38-byte node chain to resolve a target Rec into a2+0x10.
#include "types/BSScript__Object.h"
#include "types/MemoryManager.h"
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names
struct BSScript__Object;
struct BSScript__ObjectTypeInfo;

namespace {
// Struct_1414c3130_list: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414c3130_list {
    unsigned int itemCount;  // 00  src: GUESS (low)
    unsigned char _pad_4[0x4];
    void* elements;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1414c3130_list) == 0x10, "Struct_1414c3130_list layout");
}

namespace {
// Struct_1414c3130_target: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1414c3130_target {
    void* key;                        // 00  src: GUESS (medium)
    char isExactMatch;                         // 08  src: GUESS (low)
    unsigned char _pad_9[0x7];
    void* resolvedEntry;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_1414c3130_target) == 0x18, "Struct_1414c3130_target layout");
}

struct Rec {
    char data[8];
};

extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c
extern "C" void sub_1415a743c_sz(void* p, size_t sz);
#pragma comment(linker, "/alternatename:sub_1415a743c_sz=sub_1415a743c")
extern "C" void BSScript_Object_Dtor(void* r);  // 14148e1a0
extern "C" int BSScript_Object_DecRef(BSScript__Object* self);  // 14148ef60
extern "C" void BSScript_ObjectTypeInfo_dtor(BSScript__ObjectTypeInfo* self);  // 141491e00

extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

namespace {
struct Node {
    volatile long refCount;
    unsigned int pad;
    void* key;
    Node* next;
};

__forceinline void ReleaseNode(Node* p) {
    if (p && _InterlockedExchangeAdd(&p->refCount, -1) == 1) {
        BSScript_ObjectTypeInfo_dtor((BSScript__ObjectTypeInfo*)p);
        sub_1415a743c_sz(p, 0x38);
    }
}

struct NodePtr {
    Node* p;
    __forceinline NodePtr() : p(nullptr) {}
    __forceinline ~NodePtr() { ReleaseNode(p); }
};
}  // namespace

extern "C" int sub_1414c3130(Struct_1414c3130_list* list /* src: GUESS (medium) */, Struct_1414c3130_target* target /* src: GUESS (medium) */) {
    unsigned int itemCount = list->itemCount;  // src: GUESS (medium)
    uint64_t* itemSlots = (itemCount <= 1u) ? (uint64_t*)&list->elements : (uint64_t*)list->elements;  // src: GUESS (medium)
    int keepScanning = 1;  // src: GUESS (medium)

    for (unsigned int i = 0; i < list->itemCount && keepScanning == 1; ++i) {  // src: GUESS (high)
        BSScript__Object* item = (BSScript__Object*)(itemSlots[i] & ~1ULL);  // src: GUESS (medium) [retyped item -> BSScript__Object: GUESS (confidence: medium), read off the code]
        NodePtr guard;
        Node* chainNode = (Node*)item->type;  // src: GUESS (medium)
        if (chainNode) {
            _InterlockedIncrement(&chainNode->refCount);
            guard.p = chainNode;
        }

        char* resolvedEntry = (char*)target->resolvedEntry;  // src: GUESS (medium)
        if (!resolvedEntry) {
            char* prevEntry = nullptr;  // src: GUESS (medium)
            do {
                resolvedEntry = prevEntry;
                if (!chainNode)
                    break;
                if (chainNode->key == target->key) {
                    // Cache the matching item into the target, releasing the previous match.
                    if ((char*)item != prevEntry) {
                        if (item)
                            item->IncRef();
                        target->resolvedEntry = item;
                        if (prevEntry && !BSScript_Object_DecRef((BSScript__Object*)prevEntry)) {
                            BSScript_Object_Dtor(prevEntry);
                            if (MemoryManager_Instance_uiinitFence != 2)
                                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
                            MemoryManager_Instance_cbuffer.Deallocate(prevEntry, false);
                        }
                    }
                } else {
                    // Advance to the next node in the chain.
                    Node* nextNode = chainNode->next;  // src: GUESS (low)
                    if (nextNode != chainNode) {
                        Node* oldNode = chainNode;  // src: GUESS (low)
                        if (nextNode)
                            _InterlockedIncrement(&nextNode->refCount);
                        guard.p = nextNode;
                        ReleaseNode(oldNode);
                        chainNode = guard.p;
                    }
                }

                if (target->isExactMatch && chainNode) {
                    Node* oldNode = chainNode;  // src: GUESS (low)
                    chainNode = nullptr;
                    guard.p = nullptr;
                    ReleaseNode(oldNode);
                }

                resolvedEntry = (char*)target->resolvedEntry;
                prevEntry = resolvedEntry;
            } while (!resolvedEntry);
        }

        keepScanning = (resolvedEntry == nullptr);
    }

    return keepScanning;  // src: GUESS (low)
}

#pragma comment(linker, "/include:sub_1415a743c")
