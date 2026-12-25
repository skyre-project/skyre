// name: std::_Pop_heap_hole_by_index  // src: GUESS (confidence: high) (MSVC's heap step of std::sort; used by sub_1412681b0, ends in _Push_heap_by_index sub_141267c30)
// sub_141267750: moves the hole at `hole` down to a leaf of the heap [first, first + bottom), always taking the larger child,
// then puts `value` in with _Push_heap_by_index. The items are shared pointers ordered by a signed 64-bit number of the
// objects (at 0x18); the comparison takes both pointers by value.
#include "bnet_shared_ptr.h"
#include "msvc_shared_ptr_sort.h"

namespace {

struct Object {  // what the pointers point to; src: SHAPE
    unsigned char _pad_00[0x18];
    long long key;  // 18  src: GUESS (confidence: low) (the sort key)
};
static_assert(offsetof(Object, key) == 0x18, "Object layout");

using Pointer = msvc::SharedPointer;  // std::shared_ptr<Object>

}  // namespace

extern "C" void std_Adjust_heap_67c30(Pointer* first, ptrdiff_t hole, ptrdiff_t top, Pointer* value, msvc::SortLess less);  // 141267c30: std::_Push_heap_by_index

namespace {

// The comparison: it gets copies of both pointers, the right one first (MSVC passes arguments from right to left).
__forceinline bool IsLess(const Pointer* left, const Pointer* right) {
    Pointer rightCopy;
    bnet::CopyShared(&rightCopy, right);
    Pointer leftCopy;
    bnet::CopyShared(&leftCopy, left);
    const bool isLess = static_cast<Object*>(leftCopy.object)->key < static_cast<Object*>(rightCopy.object)->key;
    msvc::ReleaseShared(&leftCopy);
    msvc::ReleaseShared(&rightCopy);
    return isLess;
}

}  // namespace

extern "C" void sub_141267750(Pointer* first, ptrdiff_t hole, ptrdiff_t bottom, Pointer* value, msvc::SortLess less) {
    const ptrdiff_t top = hole;
    const ptrdiff_t lastParent = (bottom - 1) >> 1;  // the last item that has two children
    ptrdiff_t index = hole;
    while (index < lastParent) {
        index = 2 * index + 2;
        if (IsLess(&first[index], &first[index - 1]))
            --index;
        msvc::MoveAssignShared(&first[hole], &first[index]);
        hole = index;
    }
    if (index == lastParent && bottom % 2 == 0) {  // one child only
        msvc::MoveAssignShared(&first[hole], &first[bottom - 1]);
        hole = bottom - 1;
    }
    std_Adjust_heap_67c30(first, hole, top, value, less);
}
