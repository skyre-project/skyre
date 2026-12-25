// name: BSTArray<std::shared_ptr>::operator=  // src: GUESS (confidence: medium) (what the code does; bst_array_shared_assign.h)
// sub_141262160: makes `self` a copy of `other`, an array of shared pointers. Returns false when there was no memory for a larger array.
#include "bst_array_shared_assign.h"

extern "C" void std_shared_ptr_assign_6f510(msvc::SharedPointer* self, const msvc::SharedPointer* other);  // 14126f510: std::shared_ptr::operator=
extern "C" unsigned int BSTArray_BSTSmartPointer_push_back(bstarray::SharedArray* self, const msvc::SharedPointer* item);  // 14126ffd0: push_back
extern "C" void BSTArray_BSTSmartPointer_DestroyRange(bstarray::SharedArray* self, unsigned int first, unsigned int count);  // 1412727d0: gives back the shares of a part

extern "C" bool sub_141262160(const bstarray::SharedArray* other /* src: GUESS (high) */, bstarray::SharedArray* self /* src: GUESS (high) */) {
    static constexpr bstarray::SharedArrayFunctions kFunctions = {std_shared_ptr_assign_6f510, BSTArray_BSTSmartPointer_push_back, BSTArray_BSTSmartPointer_DestroyRange};
    return bstarray::AssignSharedArray(self, other, kFunctions);
}
