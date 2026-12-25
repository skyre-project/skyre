// name: G_QuickSortSlicedSafe<GArray<IndexedValue>, GASArraySortOnFunctor>  // src: SCALEFORM_SDK (GAlgorithm.h declares G_QuickSortSlicedSafe; matched by what it does: Array.sort, sub_140d68190, calls it and reports "Error at Array.sort: sorting failed, check your sort functor" when it returns false)
// sub_140d69d30: Sorts the elements of an ActionScript array (each with its old index) by the order of the sort function. Returns
// false when the order is not consistent and the sorting had to give up.
#include "gfx_quick_sort.h"

struct GASValue;

namespace {

struct IndexedValue {  // what Array.sort sorts; src: SHAPE
    long long index;                    // 00  the old place in the array
    GASValue* value;                    // 08
};
static_assert(sizeof(IndexedValue) == 0x10, "layout");

struct SortFunctor;  // GASArraySortFunctor  // src: SCALEFORM_SDK (name)

}  // namespace

extern "C" int GASArraySortFunctor_Compare(SortFunctor* functor, GASValue* a, GASValue* b);  // 140d6b410: GASArraySortFunctor::Compare: < 0 when a comes first

extern "C" bool sub_140d69d30(gfx::SortedArray<IndexedValue>* array /* src: GUESS (high) */, long long start /* src: SCALEFORM_SDK */,
                              long long end /* src: SCALEFORM_SDK */, SortFunctor* functor /* src: GUESS (high) */) {
    return gfx::QuickSortSlicedSafe(array, start, end,
                                    [functor](const IndexedValue& a, const IndexedValue& b) { return GASArraySortFunctor_Compare(functor, a.value, b.value) < 0; });
}
