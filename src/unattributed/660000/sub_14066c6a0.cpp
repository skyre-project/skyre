// name: ProcessScatterTableEntries  // src: GUESS (confidence: low) (walks scatter table nodes, calls vtbl+0x28 check, then refcounts children and queues them via sub_14)
// sub_14066c6a0: iterates scatter table entries and dispatches or queues refcounted children
#include "types/NiObject.h"
#include "types/TESFullName.h"
#include "types/NiRefObject.h"
#include <intrin.h>
#include <stdint.h>
#include "types/TESObjectCELL.h"
#include "global_names.h"

namespace {
// Struct_14066c6a0_vtbl: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14066c6a0_vtbl {
    unsigned char _pad_0[0x28];
    unsigned char unk28[0x8];  // 28  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14066c6a0_vtbl) == 0x30, "Struct_14066c6a0_vtbl layout");
}
// Opaque_140ebb070_first: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140ebb070_first;

// Opaque_14066c370_owner: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14066c370_owner;

namespace {
// Struct_14066c6a0_childInfo: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14066c6a0_childInfo {
    unsigned char _pad_0[0xF4];
    unsigned int flags;  // F4  src: GUESS (medium)
    unsigned char _pad_F8[0x11];
    unsigned char fadeFlags;  // 109  src: GUESS (low)
    unsigned char _pad_10A[0x26];
    float fadeTime;  // 130  src: GUESS (low)
    unsigned char _pad_134[0x4];
};
static_assert(sizeof(Struct_14066c6a0_childInfo) == 0x138, "Struct_14066c6a0_childInfo layout");
}

extern "C" char DAT_1420d663c;
extern "C" void sub_14066c180(void* obj);
extern "C" float sub_14066cbc0(char** a1, char** slot);
extern "C" void BSJobs_JobList_AddJob(void*, void*, void*, int);

namespace {
struct ChildObj {
    Struct_14066c6a0_vtbl* vtbl;
    volatile long refCount;
};

struct EntryObj {
    Struct_14066c6a0_vtbl* vtbl;
    char pad[0x110];
    ChildObj** children;
    uint16_t pad120;
    uint16_t count;
};

struct Node {
    EntryObj* val;
    Node* next;
};

struct Table {
    uint32_t pad0;
    uint32_t cap;
    uint32_t freeCount;
    uint32_t cursor;
    Node* sentinel;
    uint64_t pad18;
    Node* entries;
};

struct ItemPtr {
    ChildObj* p;
    __forceinline ~ItemPtr() {
        if (p && _InterlockedExchangeAdd(&p->refCount, -1) == 1) {
            ((NiRefObject*)p)->DeleteThis();
        }
    }
};
}

extern "C" uint64_t sub_14066c6a0(Table* table /* src: GUESS (medium) */, char**** ctxRef /* src: GUESS (low) */) {
    // Skip leading nodes whose next pointer is null: only linked nodes are live.
    Node* node = nullptr;  // src: GUESS (medium)
    Node* tableEnd = nullptr;  // src: GUESS (high)
    Node* entryBase = table->entries;  // src: GUESS (medium)
    if (entryBase) {
        tableEnd = entryBase + table->cap;
        bool found = false;
        node = entryBase;
        do {
            if (node >= tableEnd)
                break;
            if (node->next)
                found = true;
            else
                ++node;
        } while (!found);
    }
    Node* endNode = entryBase ? (entryBase + table->cap) : nullptr;  // src: GUESS (medium)
    if (node != endNode) {
        do {
            char*** ctxInner = *ctxRef;  // src: GUESS (low)
            EntryObj* entry = node->val;  // src: GUESS (medium)
            if (((void* (*)(void*))(*(const NiObject_vtbl**)entry)->AsFadeNode)(entry)) {  // class: RECORDED (receiver seen in the original game)
                sub_14066cbc0(*ctxInner, (char**)node);
            } else {
                uint32_t childIdx = 0;  // src: GUESS (medium)
                if (node->val->count != 0) {
                    do {
                        ChildObj* child = node->val->children[childIdx];
                        ItemPtr guard{child};
                        volatile long* refCountPtr;  // src: GUESS (medium)
                        if (child) {
                            refCountPtr = &child->refCount;
                            _InterlockedIncrement(refCountPtr);
                        } else {
                            refCountPtr = (volatile long*)8;
                        }
                        Opaque_14066c370_owner* queue = (Opaque_14066c370_owner*)*ctxInner;  // src: GUESS (low)
                        if (child) {
                            Struct_14066c6a0_childInfo* childInfo = (Struct_14066c6a0_childInfo*)(char*)((NiObject*)child)->AsFadeNode();  // src: GUESS (medium); class: RECORDED (receiver seen in the original game)
                            if (!childInfo ||
                                ((childInfo->flags >> 15) & 1) == 0 &&
                                    BSFadeNode_bFadeEnabled != 0 &&
                                    childInfo->fadeTime <= 0.0f &&
                                    (childInfo->fadeFlags & 4) != 0) {
                                if (!childInfo || (childInfo->fadeFlags & 4) != 0) {
                                    _InterlockedIncrement(refCountPtr);
                                    BSJobs_JobList_AddJob(queue, (void*)sub_14066c180, child, 0);
                                }
                            } else {
                                _InterlockedIncrement(refCountPtr);
                                BSJobs_JobList_AddJob(queue, (void*)sub_14066c180, child, 0);
                            }
                        }
                        ++childIdx;
                    } while (childIdx < node->val->count);
                }
            }
            // Advance to the next linked node.
            do {
                ++node;
            } while (node < tableEnd && !node->next);
        } while (node != endNode);
    }
    return 1;
}
