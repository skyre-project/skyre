// name: BSTArrayBase::ReplaceRange_Forward  // src: GUESS (confidence: low) (forwards to ReplaceRange with a literal 0 inserted as 4th arg)
#include "skd_ints.h"

// Opaque_140bab020_arr: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140bab020_arr;

// Opaque_140bab020_src: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140bab020_src;
extern "C" __int64 BSTArrayBase_ReplaceRange(void*, void*, int, __int64, __int64, int);  // 140bab040

// fwdwidth fix: retail forwards rcx/rdx untouched (no 32-bit op) into sub_140bab040 (mov r14,rcx; mov r10,rdx; [rcx+8]/[rcx+0xc] array size/cap), which uses it as a 64-bit pointer -- widened from int.
extern "C" __int64 sub_140bab020(Opaque_140bab020_arr* arr /* src: GUESS (low) */, Opaque_140bab020_src* src /* src: GUESS (low) */, int start /* src: GUESS (low) */, s64 extra /* src: GUESS (low) */, int flags /* src: GUESS (low) */) {
    // The literal 0 in the 4th slot is fixed by this wrapper; callers never pass it.
    return BSTArrayBase_ReplaceRange(arr, src, start, 0, extra, flags);
}
