// name: CheckNavmeshesConnectedRecursive  // src: GUESS (confidence: high) (searches connected navmesh infos for the target id with a visited array; Pathing::CheckNavmeshesConnected calls it)
// sub_1404df3e0: recursive dependency search with sorted BSScrapArray visited set
#include "types/BSNavmeshInfoMap.h"
#include "types/Struct_1404df3e0.h"
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_1404df3e0_child: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404df3e0_child {
    unsigned char _pad_0[0x28];
    unsigned long long unk28;  // 28
};
static_assert(sizeof(Struct_1404df3e0_child) == 0x30, "Struct_1404df3e0_child layout");
}

extern "C" bool BSTArrayBase_InsertUninitialized(void* count, void* alloc, void* data, unsigned int cap, unsigned int index, int elem);  // 140ce0ab0
extern "C" char vtbl_1417efb40[];
extern "C" void* DAT_1431ecc58;

namespace {

struct ScrapArray {
    void* allocator;
    uintptr_t* data;
    unsigned cap;
    unsigned pad14;
    unsigned size;
};

struct AllocFunctor {
    void* vftbl;
    void* alloc;
    __forceinline AllocFunctor(void* a) : vftbl(vtbl_1417efb40), alloc(a) {}
    __forceinline ~AllocFunctor() {}
};

__forceinline unsigned BinarySearch(ScrapArray* arr, uintptr_t val, bool* found) {
    *found = false;
    unsigned idx = 0xFFFFFFFF;
    int count = arr->size;
    if (count) {
        int lo = 0;
        int hi = count - 1;
        if (hi >= 0) {
            do {
                if (idx != 0xFFFFFFFF)
                    break;
                int mid = lo + ((hi - lo) >> 1);
                uintptr_t cur = arr->data[mid];
                if (val > cur) {
                    lo = mid + 1;
                } else if (val >= cur) {
                    idx = mid;
                    *found = true;
                } else {
                    hi = mid - 1;
                }
            } while (lo <= hi);
            if (idx != 0xFFFFFFFF)
                return idx;
        }
        idx = lo;
    } else {
        idx = 0;
    }
    return idx;
}

__forceinline unsigned GetElem(Struct_1404df3e0* node, uint16_t idx, uint16_t count) {
    unsigned* data = (unsigned*)node->unk18;
    if (data && idx < count)
        return data[idx];
    return 0;
}

}  // namespace

extern "C" bool sub_1404df3e0(Struct_1404df3e0* navNode /* src: GUESS (low) */, unsigned int* targetId /* src: GUESS (low) */, ScrapArray* sortedEntries /* src: GUESS (low) */) {
    bool result = false;
    bool dummyFound;
    unsigned insIdx = BinarySearch(sortedEntries, (uintptr_t)navNode, &dummyFound);
    if (insIdx != 0xFFFFFFFF) {
        AllocFunctor func(sortedEntries);
        if (BSTArrayBase_InsertUninitialized(&sortedEntries->size, &func.vftbl, sortedEntries->data, sortedEntries->cap, insIdx, 8)) {
            sortedEntries->data[insIdx] = (uintptr_t)navNode;
        }
    }

    uint16_t i = 0;
    uint16_t count = navNode->unk22;
    for (; i < count; ++i) {
        if (result)
            return result;
        unsigned val = GetElem((Struct_1404df3e0*)(uintptr_t)navNode, i, count);
        result = (val == *targetId);
    }

    if (!result) {
        for (uint16_t j = 0; j < count; count = navNode->unk22) {
            if (result)
                break;
            unsigned id = GetElem((Struct_1404df3e0*)(uintptr_t)navNode, j, count);
            void* mgr = BSNavmeshInfoMap_pInstance;
            Struct_1404df3e0_child* child = (Struct_1404df3e0_child*)((unsigned long long (*)(void*, unsigned long long))(*(const BSNavmeshInfoMap_vtbl**)mgr)->GetNavmeshInfo)(mgr, id);
            if (child && (uintptr_t)child->unk28 != 0) {
                bool found = false;
                unsigned pos = BinarySearch(sortedEntries, (uintptr_t)child, &found);
                unsigned foundIdx = found ? pos : 0xFFFFFFFF;
                if (foundIdx == 0xFFFFFFFF) {
                    result = sub_1404df3e0((Struct_1404df3e0*)child, targetId, sortedEntries);
                }
            }
            ++j;
        }
    }

    return result;
}
