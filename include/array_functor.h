// array_functor.h -- BSTArrayAllocatorFunctorImage: the stack image of a BSTArrayAllocatorFunctor<Allocator> (OUR file,
// GPL-3.0-or-later; TY1 12-09). A caller that grows / reserves a BSTArray out of line builds the functor on its stack as
// two words, the instance's vtable and the array it allocates for, and passes the functor's address on
// (sub_140ce0a20 and the other BSTArrayBase helpers call its virtuals). The class itself is
// types/BSTArrayAllocatorFunctor.h (class mode, virtual): constructing that one would emit a constructor, so the callers
// keep the two stores as retail has them, typed through this plain view.
// Names src: EXE (RTTI .?AU?$BSTArrayAllocatorFunctor@VBSTArrayHeapAllocator@@@@ = vtbl_1417e16e8,
// .?AU?$BSTArrayAllocatorFunctor@VBSScrapArrayAllocator@@@@ = vtbl_1417efb40; base BSTArrayBase::IAllocatorFunctor);
// layout {vtable, allocator} src: COMMONLIB (BSTArrayAllocatorFunctor<Allocator>::_allocator at +8; the BSTArray's
// allocator part is at its +0, so the word is the array's address). "Image" is our suffix (GUESS (confidence: high)).
#pragma once

struct BSTArrayAllocatorFunctorImage {
    void* vtbl;   // 00  vtbl_1417e16e8 (BSTArrayHeapAllocator) / vtbl_1417efb40 (BSScrapArrayAllocator)
    void* array;  // 08  the BSTArray (its allocator part at +0)
};
static_assert(sizeof(BSTArrayAllocatorFunctorImage) == 0x10, "BSTArrayAllocatorFunctorImage layout");
