// name: BSTArray<BSScript::Internal::SuspendedStack,BSTArrayHeapAllocator>::ConditionalRemove<BSScript::Internal::`anonymous namespace'::DeadlockedStacksCollectionFunctor>  // src: FO4_PDB (??$ConditionalRemove@VDeadlockedStacksCollectionFunctor@?A0xba3a06f0@Internal@BSScript@@@?$BSTArray@USuspendedStack@Internal@BSScript@@VBSTArrayHeapAllocator@@@@QEAAXAEAVDeadlockedStacksCollectionFunctor@?A0xba3a06f0@Internal@BSScript@@_N@Z, best candidate within its source file (tools: small pool), confidence: low: score 20.6, 11.8 above the next one)
// sub_1414c2a20: filter refcounted pair array by B-tree lookup, move matches to scrap array
#include <intrin.h>
#include <stdint.h>

namespace {
// Struct_1414c2a20_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414c2a20_a2 {
    unsigned char _pad_0[0x8];
    unsigned char removedList[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1414c2a20_a2) == 0x10, "Struct_1414c2a20_a2 layout");
}

namespace {
// Struct_1414c2a20_sec: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414c2a20_sec {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1414c2a20_sec) == 0xC, "Struct_1414c2a20_sec layout");
}

namespace {
// Struct_1414c2a20_scrap_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1414c2a20_scrap_2 {
    unsigned char _pad_0[0x18];
    unsigned int count;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_1414c2a20_scrap_2) == 0x1C, "Struct_1414c2a20_scrap_2 layout");
}

namespace {
// Struct_1414c2a20_scrap: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414c2a20_scrap {
    unsigned char _pad_0[0x8];
    void* entries;                        // 08  src: GUESS (medium)
    unsigned int capacity;                 // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_1414c2a20_scrap) == 0x18, "Struct_1414c2a20_scrap layout");
}

extern "C" char vtbl_1417e1408[];
extern "C" char vtbl_1417efb40[];

struct IAllocatorFunctor;

extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" void BSScript_Internal_SuspendedStack_dtor(void* self);  // 1414c7a60
extern "C" void BSTArray_RemoveRange_ccb40(void* self, unsigned int index, unsigned int removeCount);  // 1414ccb40

namespace {

struct ScrapAllocFunctor {
    void* vtbl;
    void* alloc;
    __forceinline ScrapAllocFunctor(void* a) : vtbl(vtbl_1417efb40), alloc(a) {}
    __forceinline ~ScrapAllocFunctor() { vtbl = vtbl_1417e1408; }
};

struct PairElem {
    volatile long* first;
    char* second;
};

struct PairArray {
    PairElem* data;
    uint32_t cap;
    uint32_t pad0C;
    uint32_t size;
    uint32_t pad14;
};

struct BTreeNode {
    uint32_t keys[8];
    BTreeNode* children[9];
    uint32_t count;
};

}  // namespace

extern "C" PairElem* sub_1414c2a20(PairArray* array /* src: GUESS (medium) */, Struct_1414c2a20_a2* tree /* src: GUESS (medium) */, bool isMoving /* src: GUESS (medium) */) {
    uint32_t sz = array->size;
    PairElem* it = sz ? array->data : nullptr;

    for (;;) {
        PairElem* end = sz ? (array->data + sz) : nullptr;
        if (it == end)
            return end;

        volatile long* obj = it->first;
        if (obj) {
            uint32_t key = *(const uint32_t*)((const char*)obj + 0x80);
            BTreeNode* node = *(BTreeNode**)(*(char**)tree + 0x10);
            while (node) {
                uint32_t count = node->count;
                uint32_t lo = 0;
                uint32_t hi = count;
                if (count) {
                    do {
                        uint32_t mid = (hi + lo) >> 1;
                        uint32_t nextHi = mid;
                        if (key > node->keys[mid])
                            nextHi = hi;
                        hi = nextHi;
                        if (key > node->keys[mid])
                            lo = mid + 1;
                    } while (lo < hi);

                    if (hi < count && node->keys[hi] == key) {
                        if (*(const uint32_t*)((const char*)obj + 0x68) == 0)
                            break;

                        Struct_1414c2a20_scrap* scrap = (Struct_1414c2a20_scrap*)&tree->removedList;
                        unsigned idx;
                        {
                            ScrapAllocFunctor func(((char*)scrap));
                            idx = BSTArrayBase_AddUninitialized(
                                &((Struct_1414c2a20_scrap_2*)scrap)->count,
                                &func,
                                scrap->capacity,
                                0x10u);
                        }
                        if (idx != 0xFFFFFFFFu) {
                            PairElem* dst = (PairElem*)scrap->entries + idx;
                            dst->first = it->first;
                            if (it->first)
                                _InterlockedIncrement(it->first);
                            dst->second = it->second;
                            Struct_1414c2a20_sec* sec = (Struct_1414c2a20_sec*)it->second;
                            if (sec)
                                _InterlockedIncrement((volatile long*)&sec->refCount);
                        }

                        if (isMoving) {
                            intptr_t pos = it - array->data;
                            uint32_t rem = array->size - (uint32_t)pos - 1;
                            uint32_t moveCnt = 1;
                            if (rem < 1)
                                moveCnt = rem;
                            uint32_t uPos = pos;
                            BSScript_Internal_SuspendedStack_dtor(array->data + uPos);
                            BSTArrayBase_MoveItems(
                                &array->size,
                                array->data,
                                pos,
                                array->size - moveCnt,
                                moveCnt,
                                0x10);
                            sz = array->size - 1;
                            array->size = sz;
                            it = sz ? (array->data + uPos) : nullptr;
                        } else {
                            intptr_t pos = it - array->data;
                            BSTArray_RemoveRange_ccb40(array, pos, 1);
                            sz = array->size;
                            it = sz ? (array->data + (uint32_t)pos) : nullptr;
                        }
                        goto next_iter;
                    }
                }
                node = node->children[hi];
            }
        }

        ++it;
        sz = array->size;
    next_iter:;
    }
}
