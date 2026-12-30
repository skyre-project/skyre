// BSCullingProcess: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSCullingProcess.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with BSCullingProcess.cpp.
#include "types/Struct_140fee650.h"
#include <stddef.h>
#include "types/BSCullingProcess.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "types/NiRefObject.h"
#include "types/BSSpinLockState.h"
#include "types/BSOrderedNode.h"
#include "types/NiBackToFrontAccumulator.h"
#include "types/NiCamera.h"
#include "types/Struct_140ebb1b0.h"
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_140fee050_unk100: the fields this code uses; src: SHAPE (confidence: low, one object only because its slots are read by fixed numbers; 22 accesses, class not known)
struct Struct_140fee050_unk100 {
    unsigned char _pad_0[0x8];
    long long tailLink;                    // 08  src: GUESS (medium)
    long long tailChunk;                    // 10  src: GUESS (medium)
    long long freeChunks;                    // 18  src: GUESS (medium)
    long long writeCursor;                    // 20  src: GUESS (medium)
    long long readCursor;                    // 28  src: GUESS (medium)
};
}

namespace {
// Struct_140fee8a0_entry_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140fee8a0_entry_2 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140fee8a0_entry_2) == 0x10, "Struct_140fee8a0_entry_2 layout");
}

namespace {
// Struct_140fee650_DAT_1420cf7a0: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140fee650_DAT_1420cf7a0 {
    unsigned char _pad_0[0x8];
    char isEnabled;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140fee650_DAT_1420cf7a0) == 0x9, "Struct_140fee650_DAT_1420cf7a0 layout");
}

namespace {
// Struct_140fee8a0_entry: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140fee8a0_entry {
    unsigned char _pad_0[0x10];
    long long next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140fee8a0_entry) == 0x18, "Struct_140fee8a0_entry layout");
}

namespace {
// Struct_140fee650_elements_unk00: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_140fee650_elements::unk00; class not known)
struct Struct_140fee650_elements_unk00 {
    unsigned char _pad_0[0xF4];
    unsigned char unkF4;  // F4
};
static_assert(sizeof(Struct_140fee650_elements_unk00) == 0xF5, "Struct_140fee650_elements_unk00 layout");
}

namespace {
// Struct_140fee650_elements: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140fee650_elements {
    Struct_140fee650_elements_unk00* sceneObject;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_140fee650_elements) == 0x8, "Struct_140fee650_elements layout");
}
// Opaque_140ebb1b0_c: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140ebb1b0_c;

namespace {
// Struct_140fee050_nextLink: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140fee050_nextLink {
    unsigned char _pad_0[0x100];
    long long nextLink;  // 100  src: GUESS (low)
};
static_assert(sizeof(Struct_140fee050_nextLink) == 0x108, "Struct_140fee050_nextLink layout");
}
namespace {
// Struct_140fee1d0_headChunk: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140fee1d0_headChunk {
    unsigned char _pad_0[0x100];
    void* cursorEnd;  // 100  src: GUESS (low)
};
static_assert(sizeof(Struct_140fee1d0_headChunk) == 0x108, "Struct_140fee1d0_headChunk layout");
}
namespace {
// Struct_140fee1d0_group: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140fee1d0_group {
    void* nextChunk;  // 00  src: GUESS (low)
    unsigned char _pad_8[0x8];
    void* headChunk;  // 10  src: GUESS (low)
    unsigned char _pad_18[0x8];
    void* readCursor;                        // 20  src: GUESS (medium)
    void* tailPtr;                        // 28  src: GUESS (low)
};
static_assert(sizeof(Struct_140fee1d0_group) == 0x30, "Struct_140fee1d0_group layout");
}
extern "C" BSSpinLockState* BSGraphics_GetThreadRenderContext();  // 141555990
extern "C" void BSShaderAccumulator_ProcessGeometry(void* a, void* b, void* c);  // 14151e2f0
extern "C" BSOrderedNode* BSOrderedNode_FindNodeByRTTI(void* p);  // 141570780
namespace {
// Struct_140fee650_objectArray: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140fee650_objectArray {
    void* unk00;  // 00
    unsigned char _pad_8[0x8];
    unsigned int unk10;  // 10
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140fee650_objectArray) == 0x18, "Struct_140fee650_objectArray layout");
}
extern "C" char DAT_1420cf7a0[];
extern "C" char* DAT_14332e2c8;
extern "C" char DAT_14332e2e8[];
extern "C" char* sub_140ebb430(char* a, char* b);
extern "C" void sub_140ebb440(char* a);
extern "C" void BSJobs_JobList_AddJob(char** self, void* a, void* b);  // 140ebb070
extern "C" void BSJobs_JobList_Submit(void** a, Struct_140ebb1b0* b, Opaque_140ebb1b0_c* c);
extern "C" void sub_140feeb10(char* a);
extern "C" void EmptyFunction_ef030();  // 140fef030
// sub_140feee10: calls sub_140fed8e0(self); if (flags & 1) calls sub_1415a743c(self, 0x301f8); returns self.
struct Proc;
extern "C" void BSCullingProcess_dtor_ed8e0(Proc* self);  // 140fed8e0
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c

// sub_140fee050  name: BSCullingProcess::Reset  // src: GUESS (confidence: medium) (releases refcounted objectArray entries, clears alphaGroups free lists, sets alphaGroupIndex to -1)
// Releases refcounted slots at a1+0x128 and reclaims per-bucket free lists at a1+0x301d8.
void BSCullingProcess::Reset() {
    SKD_FN(140fee050);
    volatile long** objectSlot = (volatile long**)this->objectArray.data;  // src: GUESS (medium) walks objectArray entries
    if (objectSlot) {
        unsigned int objectCount = this->objectArray.size;  // src: GUESS (medium) element count
        if (objectCount) {
            ptrdiff_t remaining = objectCount;  // src: GUESS (medium) loop counter
            do {
                NiRefObject* refObj = (NiRefObject*)*objectSlot;  // src: GUESS (medium) refcounted object
                // drop one reference; when it reaches zero, call the object's release slot (vtbl +8)
                if (refObj && _InterlockedExchangeAdd((volatile long*)&refObj->_refCount, 0xFFFFFFFF) == 1)
                    refObj->DeleteThis();
                ++objectSlot;
                --remaining;
            } while (remaining);
        }
        this->objectArray.size = 0;
    }
    unsigned int groupIndex = 0;  // src: GUESS (high) indexes alphaGroups up to alphaGroupIndex
    for (; (signed int)groupIndex <= this->alphaGroupIndex; ++groupIndex) {
        __int64* bucket = ((__int64**)*(__int64*)&this->alphaGroups.data)[groupIndex];  // src: GUESS (medium) per-bucket free list header
        if (*((int*)bucket + 0xC)) {
            do {
                ((Struct_140fee050_unk100*)bucket)->readCursor += 8;
                s64* limit = (s64*)(*bucket + 0x100);  // src: GUESS (low) node link at +0x100
                if ((unsigned __int64)((Struct_140fee050_unk100*)bucket)->readCursor >= (unsigned __int64)limit) {
                    __int64 nextNode = *limit;  // src: GUESS (low) next free node
                    if (*bucket == ((Struct_140fee050_unk100*)bucket)->tailChunk) {
                        ((Struct_140fee050_unk100*)bucket)->writeCursor = 0;
                        ((Struct_140fee050_unk100*)bucket)->readCursor = 0;
                        ((Struct_140fee050_unk100*)bucket)->tailLink = (__int64)bucket;
                        ((Struct_140fee050_unk100*)bucket)->tailChunk = 0;
                    } else {
                        ((Struct_140fee050_unk100*)bucket)->readCursor = nextNode;
                    }
                    *limit = ((Struct_140fee050_unk100*)bucket)->freeChunks;
                    ((Struct_140fee050_unk100*)bucket)->freeChunks = *bucket;
                    *bucket = nextNode;
                }
            } while ((*((int*)bucket + 0xC))-- != 1);
        }
        // walk the remaining list nodes and relink each one into the bucket's free list
        Struct_140fee050_nextLink* node = (Struct_140fee050_nextLink*)*bucket;  // src: GUESS (medium) current list node
        if (node) {
            __int64 nextLink;  // src: GUESS (medium) next node in list
            do {
                nextLink = node->nextLink;
                if ((__int64)node == ((Struct_140fee050_unk100*)bucket)->tailChunk) {
                    ((Struct_140fee050_unk100*)bucket)->writeCursor = 0;
                    ((Struct_140fee050_unk100*)bucket)->readCursor = 0;
                    ((Struct_140fee050_unk100*)bucket)->tailLink = (__int64)bucket;
                    ((Struct_140fee050_unk100*)bucket)->tailChunk = 0;
                } else {
                    ((Struct_140fee050_unk100*)bucket)->readCursor = nextLink;
                }
                node->nextLink = ((Struct_140fee050_unk100*)bucket)->freeChunks;
                ((Struct_140fee050_unk100*)bucket)->freeChunks = *bucket;
                *bucket = nextLink;
                node = (Struct_140fee050_nextLink*)nextLink;
            } while (nextLink);
        }
        ((Struct_140fee050_unk100*)bucket)->tailLink = (__int64)bucket;
        ((Struct_140fee050_unk100*)bucket)->tailChunk = 0;
        ((Struct_140fee050_unk100*)bucket)->writeCursor = 0;
        ((Struct_140fee050_unk100*)bucket)->readCursor = 0;
    }
    this->alphaGroupIndex = -1;
}

// sub_140fee1d0  name: BSCullingProcess::ProcessNonRecurse  // src: FO4_PDB (?ProcessNonRecurse@BSCullingProcess@@QEAAXPEAVNiAVObject@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the LE pair found the same way)
// sub_140fee1d0: flushes the pending queue (sub_140fee400), then under the recursive owner spinlock of sub_141555990()
// (spin / Sleep(0) x10000 / Sleep(1)) walks the list at a1+0x128 and the per-bucket chunked lists at a1+0x301d8,
// calling sub_14151e2f0(a2, item, ctx) with ctx made by vtable slot +0x140 of a2 (released by +0x148).
unsigned long BSCullingProcess::ProcessNonRecurse(NiBackToFrontAccumulator* accumulator /* src: GUESS (medium) */) {
    SKD_FN(140fee1d0);
    this->ProcessPendingGeometry();
    BSSpinLockState* ownerLock = BSGraphics_GetThreadRenderContext();  // src: GUESS (medium) recursive owner lock: [0]=owner thread id, [4]=count
    unsigned long CurrentThreadId = GetCurrentThreadId();
    _mm_lfence();
    if ((unsigned long)ownerLock->owningThread == CurrentThreadId) {
        _InterlockedIncrement((volatile long*)&ownerLock->lockCount);
    } else {
        unsigned spinCount = 0;  // src: GUESS (high) spin iterations before the Sleep(1) fallback
        if (_InterlockedCompareExchange((volatile long*)&ownerLock->lockCount, 1, 0)) {
            _mm_pause();
            if (_InterlockedCompareExchange((volatile long*)&ownerLock->lockCount, 1, 0)) {
            LABEL_5:
                ++spinCount;
                for (unsigned long i = 0;; i = 1) {
                    Sleep(i);
                    if (!_InterlockedCompareExchange((volatile long*)&ownerLock->lockCount, 1, 0))
                        break;
                    if (spinCount < 0x2710)
                        goto LABEL_5;
                }
            }
            _mm_lfence();
        }
        ownerLock->owningThread = CurrentThreadId;
        _mm_sfence();
    }

    // plain object list (BSTArray at +0x128)
    for (unsigned objIdx = 0; objIdx < this->objectArray.size; ++objIdx)
        BSShaderAccumulator_ProcessGeometry(accumulator, this->objectArray.items[objIdx], nullptr);

    // per-alpha-group chunked lists (+0x301d8)
    for (unsigned groupIdx = 0; (int)groupIdx <= this->alphaGroupIndex; ++groupIdx) {
        Struct_140fee1d0_group* group = (Struct_140fee1d0_group*)this->alphaGroups.items[groupIdx];  // src: GUESS (medium) chunked list header
        void** cursor = (void**)group->readCursor;  // src: GUESS (medium) current read position
        void** cursorEnd = cursor;  // src: GUESS (medium) end of the current chunk
        Struct_140fee1d0_headChunk* headChunk = (Struct_140fee1d0_headChunk*)group->headChunk;  // src: GUESS (medium) first chunk
        if (headChunk && (unsigned long long)cursor >= (unsigned long long)&headChunk->cursorEnd && headChunk->cursorEnd)
            cursorEnd = (void**)headChunk->cursorEnd;
        void** tailPtr = (void**)group->tailPtr;  // src: GUESS (medium) tail pointer
        void** nextChunk;  // src: GUESS (medium) chunk link to continue from
        if (tailPtr == cursor) {
            if (headChunk && (unsigned long long)cursor >= (unsigned long long)&headChunk->cursorEnd && headChunk->cursorEnd)
                cursor = (void**)headChunk->cursorEnd;
            nextChunk = nullptr;
        } else {
            nextChunk = (void**)group->nextChunk;
            cursor = nullptr;
            if (nextChunk)
                cursor = tailPtr;
        }
        if (cursor != cursorEnd) {
            BSOrderedNode* groupKey = BSOrderedNode_FindNodeByRTTI(cursor[0]);  // src: GUESS (medium) key from the first item
            void* groupHandle = accumulator->StartGroupingAlphas(&groupKey->worldBound);  // src: GUESS (low)
            do {
                BSShaderAccumulator_ProcessGeometry(accumulator, *cursor++, groupHandle);  // src: GUESS (low)
                void** nextLink = nextChunk + 0x20;  // src: GUESS (medium) link slot at chunk end
                if (cursor >= (void**)nextLink) {
                    nextChunk = (void**)*nextLink;
                    if (*nextLink)
                        cursor = (void**)*nextLink;
                }
            } while (cursor != cursorEnd);
            accumulator->StopGroupingAlphas(groupHandle);
        }
    }

    _mm_lfence();
    unsigned long result = GetCurrentThreadId();
    if ((unsigned long)ownerLock->owningThread == result) {
        if ((unsigned long)ownerLock->lockCount == 1) {
            ownerLock->owningThread = 0;
            _mm_mfence();
            return _InterlockedCompareExchange((volatile long*)&ownerLock->lockCount, 0, 1);
        } else {
            _InterlockedDecrement((volatile long*)&ownerLock->lockCount);
        }
    }
    return result;
}

// sub_140fee650  name: BSCullingProcess::ProcessObjectArray  // src: GUESS (confidence: medium) (Takes an object array, sets the plane-optimization byte from a setting, then dispatches each element)
// sub_140fee650: BSCullingProcess-style dispatch over the array in a2 ({data, ?, ?, ?, size@+0x10}):
// element 0 goes through vfunc +0xb8(a1, a3, elem0, 0), the rest through vfunc +0xb0(a1, elem, -1)
// or, when a5 is set, are queued into the global list DAT_14332e2e8 with callback sub_140feeb10.
void BSCullingProcess::ProcessObjectArray(Struct_140fee650* objectArray__p, NiCamera* camera /* src: GUESS (low) */, unsigned char skipHidden /* src: GUESS (low) */, char queueMode /* src: GUESS (medium) */) {
    SKD_FN(140fee650);
    Struct_140fee650* objectArray /* src: GUESS (medium) */ = objectArray__p;
    // enablePlaneOptimization @ 0x120, written as a raw byte from the setting
    *(char*)&this->enablePlaneOptimization = ((Struct_140fee650_DAT_1420cf7a0*)Setting_bCullingJobEnablePlaneOptimization_General)->isEnabled;
    char* queueOwner = g_BSCullingProcess_pBSCullingProcess;  // src: GUESS (low)
    if (queueMode) queueOwner = (char*)this;
    g_BSCullingProcess_pBSCullingProcess = queueOwner;
    unsigned int count = objectArray->unk10;  // src: GUESS (low)
    if (!count) return;
    Struct_140fee650_elements* elements = (Struct_140fee650_elements*)objectArray->elements;  // src: GUESS (low)
    if (!skipHidden || (elements->sceneObject->unkF4 & 1) == 0) {
        // vtbl slot 0x17 = Process2(this, camera, scene, visibleSet)
        this->Process2(camera, (NiAVObject*)elements->sceneObject, 0);
    }
    if (queueMode) {
        sub_140ebb430(&queueMode, g_BSCullingProcess_data);
        if (count > 1) {
            unsigned long long off = 8;  // src: GUESS (low)
            unsigned long long cnt = count - 1;  // src: GUESS (low)
            do {
                NiAVObject* element = *(NiAVObject**)((char*)objectArray->elements + off);  // src: GUESS (medium) [retyped element -> NiAVObject: GUESS (confidence: medium), read off the code]
                if (!skipHidden || (*(unsigned char*)&element->flags & 1) == 0)
                    BSJobs_JobList_AddJob((char**)g_BSCullingProcess_data, (void*)sub_140feeb10, element);
                off += 8;
                --cnt;
            } while (cnt);
        }
        sub_140ebb440(&queueMode);
        BSJobs_JobList_Submit((void**)g_BSCullingProcess_data, 0, 0);
    } else if (count > 1) {
        unsigned long long off = 8;  // src: GUESS (low)
        unsigned long long cnt = count - 1;  // src: GUESS (low)
        do {
            NiAVObject* element = *(NiAVObject**)((char*)objectArray->elements + off);  // src: GUESS (medium)
            if (!skipHidden || (*(unsigned char*)&element->flags & 1) == 0) {
                // vtbl slot 0x16 = Process1(this, object, arg2)
                this->Process1(element, -1);
            }
            off += 8;
            --cnt;
        } while (cnt);
    }
}

// sub_140fee8a0  name: BSCullingProcess::ClearSharedMap  // src: FO4_PDB (?ClearSharedMap@BSCullingProcess@@QEAAXXZ, matched within its source file (tools: small pool), confidence: medium: score 15.8, gap 12.6)
// sub_140fee8a0: iterate records at a1+0x30188 (stride 0x18), release live slots, reset counters.
long long BSCullingProcess::ClearSharedMap() {
    SKD_FN(140fee8a0);
    long long callResult;  // src: GUESS (low) return value of the release callback
    Struct_140fee8a0_entry* entry = (Struct_140fee8a0_entry*)this->roomSharedMap.entries;  // src: GUESS (medium) 0x18-byte record cursor
    if (entry) {
        int remaining = this->roomSharedMap.capacity;  // src: GUESS (medium) records left to visit
        if (remaining) {
            do {
                --remaining;
                // release only records whose slot at +0x10 is live
                if (entry->next) {
                    callResult = ((long long (*)(char*, char*))EmptyFunction_ef030)((char*)entry, (char*)((Struct_140fee8a0_entry_2*)entry)->unk08);
                    entry->next = 0;
                }
                ++entry;
            } while (remaining);
            remaining = this->roomSharedMap.capacity;
        }
        this->roomSharedMap.free = remaining;
        this->roomSharedMap.good = remaining;
    } else {
        *(long long*)&this->roomSharedMap.capacity = 0;
        this->roomSharedMap.good = 0;
    }
    return callResult;  // src: GUESS (low)
}

// sub_140feee10  name: BSCullingProcess::~BSCullingProcess  // src: COMMONLIB (vtable slot 0x15: ~BSCullingProcess() override)
// sub_140feee10: calls sub_140fed8e0(self); if (flags & 1) calls sub_1415a743c(self, 0x301f8); returns self.
BSCullingProcess* BSCullingProcess::DeletingDtor(unsigned int flags) {
    SKD_FN(140feee10);
    Proc* self = (Proc*)this;
    BSCullingProcess_dtor_ed8e0(self);
    if (flags & 1)
        operator_delete_sized(self, 0x301f8);
    return (BSCullingProcess*)self;
}
