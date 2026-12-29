// name: BSTArray<BSScript::Internal::SuspendedStack,BSTArrayHeapAllocator>::ConditionalRemove<BSScript::Internal::`anonymous namespace'::DeadlockedStacksCollectionFunctor>  // src: FO4_PDB (??$ConditionalRemove@VDeadlockedStacksCollectionFunctor@?A0xba3a06f0@Internal@BSScript@@@?$BSTArray@USuspendedStack@Internal@BSScript@@VBSTArrayHeapAllocator@@@@QEAAXAEAVDeadlockedStacksCollectionFunctor@?A0xba3a06f0@Internal@BSScript@@_N@Z, best candidate within its source file (tools: small pool), confidence: low: score 20.6, 11.8 above the next one)
// sub_1414c2a20: filter refcounted pair array by B-tree lookup, move matches to scrap array
#include <intrin.h>
#include <stdint.h>

namespace {
// Struct_1414c2a20_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414c2a20_a2 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1414c2a20_a2) == 0x10, "Struct_1414c2a20_a2 layout");
}

namespace {
// Struct_1414c2a20_sec: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414c2a20_sec {
    unsigned char _pad_0[0x8];
    int unk08;  // 08
};
static_assert(sizeof(Struct_1414c2a20_sec) == 0xC, "Struct_1414c2a20_sec layout");
}

namespace {
// Struct_1414c2a20_scrap_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1414c2a20_scrap_2 {
    unsigned char _pad_0[0x18];
    unsigned int unk18;  // 18
};
static_assert(sizeof(Struct_1414c2a20_scrap_2) == 0x1C, "Struct_1414c2a20_scrap_2 layout");
}

namespace {
// Struct_1414c2a20_scrap: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414c2a20_scrap {
    unsigned char _pad_0[0x8];
    void* unk08;                        // 08
    unsigned int unk10;                 // 10
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_1414c2a20_scrap) == 0x18, "Struct_1414c2a20_scrap layout");
}

extern "C" char vtbl_1417e1408[];
extern "C" char vtbl_1417efb40[];

struct IAllocatorFunctor;

extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" void BSScript_Internal_SuspendedStack_dtor(void* a1);  // 1414c7a60
extern "C" void BSTArray_RemoveRange_ccb40(void* a1, unsigned int a2, unsigned int a3);  // 1414ccb40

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

extern "C" PairElem* sub_1414c2a20(PairArray* a1, Struct_1414c2a20_a2* a2, bool a3) {
    uint32_t sz = a1->size;
    PairElem* it = sz ? a1->data : nullptr;

    for (;;) {
        PairElem* end = sz ? (a1->data + sz) : nullptr;
        if (it == end)
            return end;

        volatile long* obj = it->first;
        if (obj) {
            uint32_t key = *(const uint32_t*)((const char*)obj + 0x80);
            BTreeNode* node = *(BTreeNode**)(*(char**)a2 + 0x10);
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

                        Struct_1414c2a20_scrap* scrap = (Struct_1414c2a20_scrap*)&a2->unk08;
                        unsigned idx;
                        {
                            ScrapAllocFunctor func(((char*)scrap));
                            idx = BSTArrayBase_AddUninitialized(
                                &((Struct_1414c2a20_scrap_2*)scrap)->unk18,
                                &func,
                                scrap->unk10,
                                0x10u);
                        }
                        if (idx != 0xFFFFFFFFu) {
                            PairElem* dst = (PairElem*)scrap->unk08 + idx;
                            dst->first = it->first;
                            if (it->first)
                                _InterlockedIncrement(it->first);
                            dst->second = it->second;
                            Struct_1414c2a20_sec* sec = (Struct_1414c2a20_sec*)it->second;
                            if (sec)
                                _InterlockedIncrement((volatile long*)&sec->unk08);
                        }

                        if (a3) {
                            intptr_t pos = it - a1->data;
                            uint32_t rem = a1->size - (uint32_t)pos - 1;
                            uint32_t moveCnt = 1;
                            if (rem < 1)
                                moveCnt = rem;
                            uint32_t uPos = pos;
                            BSScript_Internal_SuspendedStack_dtor(a1->data + uPos);
                            BSTArrayBase_MoveItems(
                                &a1->size,
                                a1->data,
                                pos,
                                a1->size - moveCnt,
                                moveCnt,
                                0x10);
                            sz = a1->size - 1;
                            a1->size = sz;
                            it = sz ? (a1->data + uPos) : nullptr;
                        } else {
                            intptr_t pos = it - a1->data;
                            BSTArray_RemoveRange_ccb40(a1, pos, 1);
                            sz = a1->size;
                            it = sz ? (a1->data + (uint32_t)pos) : nullptr;
                        }
                        goto next_iter;
                    }
                }
                node = node->children[hi];
            }
        }

        ++it;
        sz = a1->size;
    next_iter:;
    }
}
