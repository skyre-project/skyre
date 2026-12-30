// GFxAmpViewStats: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/GFxAmpViewStats.h
#include <windows.h>
#include "skd_ints.h"
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names
#include "types/GFxAmpViewStats.h"
#include <stdint.h>
namespace {
// Struct_140de8470_entries: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140de8470_entries {
    unsigned char _pad_0[0x8];
    unsigned long long sizeMask;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140de8470_entries) == 0x10, "Struct_140de8470_entries layout");
}
namespace {
// Struct_140de8470_base: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140de8470_base {
    unsigned char _pad_0[0x10];
    void* entries;  // 10  src: GUESS (medium)
    unsigned char _pad_18[0x20];
    unsigned char treeItems[0x18];          // 38  src: GUESS (medium)
    unsigned int unk50;                 // 50
    unsigned char _pad_54[0x4];
    unsigned char _pad_58[0x18];
    unsigned char lock[0x1];  // 70 only its address is used: extent unknown  src: GUESS (medium)
};
static_assert(sizeof(Struct_140de8470_base) == 0x78, "Struct_140de8470_base layout");
}
extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" void GArrayDataBase_GPtr_FuncTreeItem_ResizeNoConstruct(void* dst /* src: GUESS (low) */, void* src /* src: GUESS (low) */, unsigned long long flags /* src: GUESS (low) */);  // 140deb630
namespace {
// Struct_140de85f0_curNode: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140de85f0_curNode {
    unsigned char _pad_0[0x8];
    long long slotCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140de85f0_curNode) == 0x10, "Struct_140de85f0_curNode layout");
}
namespace {
// Struct_140de85f0_firstNode: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140de85f0_firstNode {
    unsigned char _pad_0[0x8];
    unsigned long long slotCount;           // 08  src: GUESS (low)
    unsigned char firstSlot[0x8];           // 10  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140de85f0_firstNode) == 0x18, "Struct_140de85f0_firstNode layout");
}
namespace {
// Struct_140de85f0_self: a record only this function uses, as far as it is known; src: SHAPE (used as GFxAmpViewStats by the code it comes from or goes to, field names from there)
struct Struct_140de85f0_self {
    unsigned char _pad_0[0x60];
    long long firstNode;  // 60  src: GUESS (low)
    unsigned char _pad_68[0x8];
    unsigned char ViewLock_cs[0x8];  // 70  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140de85f0_self) == 0x78, "Struct_140de85f0_self layout");
}
namespace {
// Struct_140de85f0_handleTable: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140de85f0_handleTable {
    unsigned char _pad_0[0x60];
    long long unk60;  // 60
};
static_assert(sizeof(Struct_140de85f0_handleTable) == 0x68, "Struct_140de85f0_handleTable layout");
}
namespace {
// Struct_140de86b0_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140de86b0_self {
    unsigned char _pad_0[0x70];
    unsigned char ViewLock_cs[0x88];          // 70  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of GFxAmpViewStats)
    unsigned char markers[0x8];           // F8  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140de86b0_self) == 0x100, "Struct_140de86b0_self layout");
}
// Opaque_140de86b0_self: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140de86b0_self;
extern "C" long long GHashSetBase_Clear_e83d0(void* stateBlock /* src: GUESS (low) */);  // 140de83d0
namespace {
// Struct_140de9a10_self: the part of an object this function uses; src: SHAPE (a view, used as GFxAmpViewStats by the code it comes from or goes to, field names from there)
struct Struct_140de9a10_self {
    unsigned char _pad_0[0x70];
    unsigned char ViewLock_cs[0x8];  // 70  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140de9a10_self) == 0x78, "Struct_140de9a10_self layout");
}
namespace {
// Struct_140de9a10_cur: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140de9a10_cur {
    unsigned char _pad_0[0x8];
    long long sizeMask;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140de9a10_cur) == 0x10, "Struct_140de9a10_cur layout");
}
namespace {
// Struct_140de9a10_head: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140de9a10_head {
    unsigned char _pad_0[0x8];
    unsigned long long count;           // 08  src: GUESS (low)
    unsigned char entries[0x8];           // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140de9a10_head) == 0x18, "Struct_140de9a10_head layout");
}
// Opaque_140de9a10_node: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140de9a10_node;
namespace {
// Struct_140de9a10_node_ptr: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140de9a10_node_ptr {
    unsigned char _pad_0[0x10];
    void* unk10;                        // 10
    unsigned int beginTime;                 // 18  src: GUESS (low)
    unsigned char _pad_1C[0x4];
    unsigned int endTime;  // 20  src: GUESS (low)
    unsigned char _pad_24[0xC];
    void* children;                        // 30  src: GUESS (medium)
    unsigned long long childCount;           // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_140de9a10_node_ptr) == 0x40, "Struct_140de9a10_node_ptr layout");
}
extern "C" void FuncTreeItem_Visit_FuncStatsVisitor(void*, long long*);  // 140de6330
extern "C" void GFxAmpViewStats_UpdateStats(void*, void*, unsigned int, long long);  // 140debb00

// sub_140de8470  name: GFxAmpViewStats::ClearAmpFunctionStats  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.831; declared void GFxAmpViewStats::ClearAmpFunctionStats(void))
// sub_140de8470: lock this+0x70, invalidate entry array at this+0x10, release it via vtable, reset state, unlock.
void GFxAmpViewStats::ClearAmpFunctionStats() {
    SKD_FN(140de8470);
    Struct_140de8470_base* self /* src: GUESS (high) */ = (Struct_140de8470_base*)this;
    Struct_140de8470_base* base = self;  // src: GUESS (medium)
    EnterCriticalSection((LPCRITICAL_SECTION)(&base->lock));
    Struct_140de8470_entries* entries = (Struct_140de8470_entries*)base->entries;  // src: GUESS (medium)
    if (entries) {
        // Mark every 0x30-byte entry's +0x10 slot as invalid (-2).
        u64 offset = 0;  // src: GUESS (medium)
        unsigned long long count = entries->sizeMask + 1;  // src: GUESS (medium)
        do {
            char* entryArray = (char*)base->entries;  // src: GUESS (medium)
            if (*(unsigned long long*)(entryArray + offset + 0x10) != 0xFFFFFFFFFFFFFFFEULL)
                *(unsigned long long*)(entryArray + offset + 0x10) = 0xFFFFFFFFFFFFFFFEULL;
            offset += 0x30;
            --count;
        } while (count);
        // Release the entry array through the global's vtable slot 0x60.
        GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, base->entries);
        base->entries = 0;
    }
    GArrayDataBase_GPtr_FuncTreeItem_ResizeNoConstruct(&base->treeItems, &base->treeItems, 0);
    base->unk50 = 0;
    LeaveCriticalSection((LPCRITICAL_SECTION)(&base->lock));
}

// sub_140de85f0  name: GFxAmpViewStats::ClearAmpSourceLineStats  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.641; declared void GFxAmpViewStats::ClearAmpSourceLineStats(void))
// Enters CS at this+0x70, zeroes free-slot links in the table at this+0x60, leaves CS.
void GFxAmpViewStats::ClearAmpSourceLineStats() {
    SKD_FN(140de85f0);
    Struct_140de85f0_self* self /* src: GUESS (medium) */ = (Struct_140de85f0_self*)this;
    EnterCriticalSection((LPCRITICAL_SECTION)&self->ViewLock_cs);
    Struct_140de85f0_firstNode* firstNode = (Struct_140de85f0_firstNode*)self->firstNode;  // src: GUESS (medium)
    long long* nodePtr = &self->firstNode;  // src: GUESS (medium)
    unsigned __int64 slot = 0;  // src: GUESS (medium)
    if (firstNode) {
        unsigned __int64 slotCount = firstNode->slotCount;  // src: GUESS (low)
        unsigned __int64* freeProbe = (unsigned __int64*)&firstNode->firstSlot;  // src: GUESS (medium)
        do {
            // 0xFFFFFFFFFFFFFFFE marks a slot that is already on the free list
            if (*freeProbe != 0xFFFFFFFFFFFFFFFEULL) break;
            ++slot;
            freeProbe += 5;
        } while (slot <= slotCount);
    } else {
        nodePtr = nullptr;
    }
    while (nodePtr) {
        Struct_140de85f0_curNode* curNode = (Struct_140de85f0_curNode*)*nodePtr;  // src: GUESS (medium)
        if (!curNode || (__int64)slot > curNode->slotCount) break;
        *(unsigned __int64*)((__int64)curNode + 0x28 * slot + 0x30) = 0;
        unsigned __int64 curCount = *(unsigned __int64*)(*nodePtr + 0x8);  // src: GUESS (low)
        if ((__int64)slot <= (__int64)curCount && ++slot <= curCount) {
            unsigned __int64* probe = (unsigned __int64*)(*nodePtr + 0x28 * slot + 0x10);  // src: GUESS (medium)
            do {
                if (*probe != 0xFFFFFFFFFFFFFFFEULL) break;
                ++slot;
                probe += 5;
            } while (slot <= curCount);
        }
    }
    LeaveCriticalSection((LPCRITICAL_SECTION)&self->ViewLock_cs);
}

// sub_140de86b0  name: GFxAmpViewStats::ClearMarkers  // src: SCALEFORM_SDK (identical code 1.000, 1 matched callees agree; declared void GFxAmpViewStats::ClearMarkers(void))
// sub_140de86b0: EnterCriticalSection(self+0x70); sub_140de83d0(self+0xF8); LeaveCriticalSection(self+0x70)
void GFxAmpViewStats::ClearMarkers() {
    SKD_FN(140de86b0);
    Opaque_140de86b0_self* self = (Opaque_140de86b0_self*)this;
    // Lock at +0x70 guards the state at +0xF8 passed to sub_140de83d0.
    EnterCriticalSection((LPCRITICAL_SECTION)((Struct_140de86b0_self*)self)->ViewLock_cs);
    GHashSetBase_Clear_e83d0(((Struct_140de86b0_self*)self)->markers);
    LeaveCriticalSection((LPCRITICAL_SECTION)((Struct_140de86b0_self*)self)->ViewLock_cs);
}

// sub_140de9a10  name: GFxAmpViewStats::CollectTimingStats  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.667, 1 matched callees agree; declared void GFxAmpViewStats::CollectTimingStats(GFxAmpProfileFrame *))
// sub_140de9a10: lock a1+0x70, walk tables at a1+0x38 and a1+0x10 dispatching callees, unlock.
void GFxAmpViewStats::CollectTimingStats(long long param /* src: GUESS (low) */) {
    SKD_FN(140de9a10);
    long long* tail;  // src: GUESS (medium) list head slot at this+0x10, NULL until walked
    long long ctx[2];  // src: GUESS (medium) context pair passed to sub_140de6330
    unsigned long long idx;  // src: GUESS (medium) index into the this+0x38 table
    unsigned long long slot;  // src: GUESS (low) cursor into the this+0x10 list
    unsigned long long count;  // src: GUESS (low) entry count of the this+0x10 list
    Struct_140de9a10_head* head;  // src: GUESS (medium) first element of the this+0x10 list
    Struct_140de9a10_cur* cur;  // src: GUESS (low) current list element
    unsigned long long* entry;  // src: GUESS (low) walk pointer into the list entries
    Opaque_140de9a10_node* node;  // src: GUESS (medium) element of the this+0x38 table
    Struct_140de9a10_node_ptr* node_ptr;  // src: GUESS (medium) element of the this+0x38 table
    unsigned long long j;  // src: GUESS (low) inner loop index
    unsigned long long last;  // src: GUESS (low) upper bound of the second walk
    unsigned long long* probe;  // src: GUESS (low) forward probe pointer

    EnterCriticalSection((LPCRITICAL_SECTION)((Struct_140de9a10_self*)this)->ViewLock_cs);
    tail = 0;
    ctx[0] = param;
    ctx[1] = (long long)this;
    idx = 0;
    if (this->FunctionRoots_Size) {
        for (;;) {
            node_ptr = (Struct_140de9a10_node_ptr*)((char**)this->FunctionRoots)[idx];
            GFxAmpViewStats_UpdateStats(this, node_ptr->unk10,
                          node_ptr->endTime - node_ptr->beginTime,
                          ctx[0]);
            for (j = 0; j < node_ptr->childCount; ++j)
                FuncTreeItem_Visit_FuncStatsVisitor(((void**)node_ptr->children)[j], ctx);
            if (++idx >= this->FunctionRoots_Size)
                break;
        }
    }
    head = (Struct_140de9a10_head*)this->FunctionTimingMap;
    slot = 0;
    if (head) {
        count = head->count;
        entry = (unsigned long long*)&head->entries;
        do {
            if (*entry != 0xFFFFFFFFFFFFFFFEull)
                break;
            ++slot;
            entry += 6;
        } while (slot <= count);
        tail = &this->FunctionTimingMap;
    }
    while (tail) {
        cur = (Struct_140de9a10_cur*)*tail;
        if (!cur || (long long)slot > cur->sizeMask)
            break;
        GFxAmpViewStats_UpdateStats(this, *(void**)((long long)cur + 0x30 * slot + 0x28),
                      *(unsigned int*)((long long)cur + 0x30 * slot + 0x38), param);
        last = *(unsigned long long*)(*tail + 8);
        if ((long long)slot <= (long long)last && ++slot <= last) {
            probe = (unsigned long long*)(0x30 * slot + *tail + 0x10);
            do {
                if (*probe != 0xFFFFFFFFFFFFFFFEull)
                    break;
                ++slot;
                probe += 6;
            } while (slot <= last);
        }
    }
    LeaveCriticalSection((LPCRITICAL_SECTION)((Struct_140de9a10_self*)this)->ViewLock_cs);
}

// sub_140debb00  name: GFxAmpViewStats::UpdateStats  // src: GUESS (confidence: high) (adds a function's time to the profile frame's category; called with FunctionId and EndTime - BeginTime)
// Called for each function of the profiler's call tree: adds its time to the total of the category the function belongs to.
// Native functions have 1 in the upper half of their id and a number in the lower half; others are not counted. What the
// individual numbers and categories stand for is not known.
void GFxAmpViewStats::UpdateStats(uint64_t functionId, int time, int* totals) {
    SKD_FN(140debb00);
    if ((uint32_t)(functionId >> 32) != 1)
        return;
    switch ((uint32_t)functionId) {
    case 0x06: totals[7] += time; break;
    case 0x0C: totals[9] += time; break;
    case 0x07: totals[8] += time; break;
    case 0x08: totals[10] += time; break;
    case 0x0A: totals[11] += time; break;
    case 0x1E:
    case 0x1F:
    case 0x20:
    case 0x22:
    case 0x27:
    case 0x29:
    case 0x37:
        totals[12] += time;
        break;
    case 0x1B:
    case 0x1C:
    case 0x1D:
    case 0x23:
    case 0x28:
    case 0x2A:
    case 0x36:
        totals[13] += time;
        break;
    case 0x17:
    case 0x18:
    case 0x19:
    case 0x1A:
    case 0x24:
        totals[14] += time;
        break;
    case 0x00: totals[15] += time; break;
    case 0x0D: totals[16] += time; break;
    case 0x12: totals[17] += time; break;
    case 0x16: totals[18] += time; break;
    }
}
