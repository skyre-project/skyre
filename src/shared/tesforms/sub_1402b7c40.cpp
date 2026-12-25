// name: ProcessTableEntryByIndex  // src: GUESS (confidence: low) (bounds-checked index into 16-byte table, refcounted entry dispatched to sub_1402b9e10)
// sub_1402b7c40: indexed table lookup and refcounted dispatch to sub_1402b9e10
#include "types/NiRefObject.h"
#include <stdint.h>
#include <intrin.h>
#include "global_names.h"  // global names
#include "types/Struct_g_DestroyReferenceArray_data_el.h"
struct TESObjectCELL;

extern "C" char TESObjectCELL_UpdateHandleListRef(TESObjectCELL* self, float a2, void* a3);  // 1402b9e10

extern "C" float DAT_14219e5f0;
extern "C" char* DAT_1431df168;
extern "C" uint32_t DAT_1431df178;

namespace {
struct RefObj {
    char pad0[0x20];
    void* vtbl;
    volatile long refCount;

    __forceinline void IncRef() {
        _InterlockedIncrement(&refCount);
    }
    __forceinline void DecRef() {
        if ((_InterlockedExchangeAdd(&refCount, -1) - 1 & 0x3FF) == 0) {
            ((NiRefObject*)&vtbl)->DeleteThis();
        }
    }
};

struct Entry {
    char* first;
    RefObj* second;

    __forceinline Entry(const Entry& other) : first(other.first), second(other.second) {
        if (second) {
            second->IncRef();
        }
    }
    __forceinline ~Entry() {
        if (second) {
            second->DecRef();
        }
    }
};
}  // namespace

extern "C" void sub_1402b7c40(uint32_t idx /* src: GUESS (medium) */) {
    // table of 16-byte entries; idx is bounds-checked against the count
    if (idx < g_TESObjectCELL_ReleaseGlobalRefTable_BSTArrayBase) {
        Entry e(*(const Entry*)&((Struct_g_DestroyReferenceArray_data_el*)g_DestroyReferenceArray_data)[(uint64_t)idx].unk00);  // src: GUESS (medium)
        // extra reference held for the call; released by the dispatch target
        RefObj* copy = e.second;  // src: GUESS (medium)
        if (copy) {
            copy->IncRef();
        }
        TESObjectCELL_UpdateHandleListRef((TESObjectCELL*)e.first, fCellAppTime, &copy);
    }
}
