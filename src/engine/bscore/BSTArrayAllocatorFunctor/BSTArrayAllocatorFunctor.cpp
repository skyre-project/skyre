// BSTArrayAllocatorFunctor: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSTArrayAllocatorFunctor.h
#include "types/Struct_140860ba0.h"
#include "types/BSTArrayAllocatorFunctor.h"
#include <windows.h>
#include <stdint.h>
#include <intrin.h>
#include "types/NiRefObject.h"
#include "global_names.h"  // global names

namespace {
// Struct_140860ba0_dst: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140860ba0_dst {
    unsigned long long unk00;           // 00
    unsigned short unk08;               // 08
    unsigned char _pad_A[0x6];
    unsigned int unk10;                 // 10
    unsigned int unk14;                 // 14
    unsigned int unk18;                 // 18
    unsigned char _pad_1C[0x4];
    void* unk20;                        // 20
    unsigned long long unk28;           // 28
};
static_assert(sizeof(Struct_140860ba0_dst) == 0x30, "Struct_140860ba0_dst layout");
}
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" char DAT_1417e1408[];
extern "C" bool BSTSmallArrayHeapAllocatorCore_Reallocate(unsigned* arr, unsigned newCount, unsigned nFront, unsigned gap, unsigned nBack, unsigned elemSize, unsigned inlineBytes);  // 140ce2780

// sub_14017c060  name: BSTArrayBase::IAllocatorFunctor::~IAllocatorFunctor  // src: EXE (RTTI BSTArrayBase::IAllocatorFunctor; scalar deleting destructor stores vtbl_1417e1408)
// BSTArrayBase::IAllocatorFunctor scalar deleting dtor: set vptr, optionally free(this, 0x10), return this.
BSTArrayAllocatorFunctor* BSTArrayAllocatorFunctor::Destruct_14017c060(char flags /* src: GUESS (medium) */) {
    SKD_FN(14017c060);
    // bit 0 = deleting-destructor flag: free the 0x10-byte object after the vptr is set
    *(void**)this = BSTArrayBase_IAllocatorFunctor_vftable;
    if (flags & 1)
        operator_delete_sized(this, 0x10);
    return this;  // src: GUESS (low)
}

// sub_14017ef60  name: BSTArrayAllocatorFunctor<BSTSmallArrayHeapAllocator<16> >::Reallocate  // src: LE_MAP (by vtable slot, confidence: high: slot 0x1 of BSTArrayBase::IAllocatorFunctor; the LE vtable of the class has the same number of slots and this function there; 24 of 24 other sourced functions in this slot have the name)
// sub_14017ef60: forwards this->arr (+8) and five args to sub_140ce2780 with inlineBytes=0x10.
bool BSTArrayAllocatorFunctor::Reallocate(unsigned newCount /* src: GUESS (medium) */, unsigned nFront /* src: GUESS (medium) */, unsigned gap /* src: GUESS (medium) */, unsigned nBack /* src: GUESS (medium) */, unsigned elemSize /* src: GUESS (medium) */) {
    SKD_FN(14017ef60);
    // Inline storage size is fixed at 16 bytes for this allocator variant.
    return BSTSmallArrayHeapAllocatorCore_Reallocate((unsigned*)this->allocator, newCount, nFront, gap, nBack, elemSize, 0x10);
}

// sub_14019bb80  name: BSTArrayBase::IAllocatorFunctor::~IAllocatorFunctor  // src: EXE (RTTI BSTArrayBase::IAllocatorFunctor; scalar deleting destructor stores vtbl_1417e1408)
// BSTArrayBase::IAllocatorFunctor scalar deleting dtor: set vptr; if (flags & 1) free(this, 0x10); return this.
BSTArrayAllocatorFunctor* BSTArrayAllocatorFunctor::Destruct_14019bb80(char flags) {
    SKD_FN(14019bb80);
    *((void**)this) = BSTArrayBase_IAllocatorFunctor_vftable;
    if (flags & 1)
        operator_delete_sized(this, 0x10);
    return this;
}

// sub_14019d8e0  name: BSTArrayAllocatorFunctor<BSTSmallArrayHeapAllocator<672> >::Reallocate  // src: FO4_PDB (BSTArrayAllocatorFunctor<BSTSmallArrayHeapAllocator<672> >::Reallocate, vtable sim 1.00)
// sub_14019d8e0: forwards this->+8 array with args 2..6 and inlineBytes=0x2a0 to sub_140ce2780
bool BSTArrayAllocatorFunctor::Resize(unsigned newCount /* src: GUESS (low) */, unsigned nFront /* src: GUESS (low) */, unsigned gap /* src: GUESS (low) */, unsigned nBack /* src: GUESS (low) */, unsigned elemSize /* src: GUESS (low) */) {
    SKD_FN(14019d8e0);
    return BSTSmallArrayHeapAllocatorCore_Reallocate((unsigned*)this->allocator, newCount, nFront, gap, nBack, elemSize, 0x2a0);
}

// sub_1401de360  name: BSTArrayBase::IAllocatorFunctor::~IAllocatorFunctor  // src: EXE (RTTI BSTArrayBase::IAllocatorFunctor; scalar deleting destructor stores vtbl_1417e1408)
// BSTArrayBase::IAllocatorFunctor scalar deleting dtor: set vptr, optionally free (size 0x10), return this.
BSTArrayAllocatorFunctor* BSTArrayAllocatorFunctor::Destruct_1401de360(char flags /* src: GUESS (medium) */) {
    SKD_FN(1401de360);
    *(void**)this = BSTArrayBase_IAllocatorFunctor_vftable;
    // bit 0 of flags requests freeing the object (delete variant)
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x10);
    return this;  // src: GUESS (low)
}

// sub_1401de660  name: BSTArrayAllocatorFunctor<BSTSmallArrayHeapAllocator<1024> >::Reallocate  // src: LE_MAP (?Reallocate@?$BSTArrayAllocatorFunctor@V?$BSTSmallArrayHeapAllocator@$0EAA@@@@@UBE_NIIIII@Z, matched by vtable slot 0x1 of ?$BSTArrayAllocatorFunctor@V?$BSTSmallArrayHeapAllocator@$0EAA@@@)
// sub_1401de660: forwards to sub_140ce2780 with arr = this->arr (+0x8) and inlineBytes = 0x400.
bool BSTArrayAllocatorFunctor::Reallocate_1401de660(unsigned newCount /* src: GUESS (medium) */, unsigned nFront /* src: GUESS (medium) */, unsigned gap /* src: GUESS (medium) */, unsigned elemSize /* src: GUESS (medium) */, unsigned unusedArg /* src: GUESS (low) */) {
    SKD_FN(1401de660);
    return BSTSmallArrayHeapAllocatorCore_Reallocate((unsigned*)this->allocator, newCount, nFront, gap, gap, elemSize, 0x400);
}

// sub_14020b280  name: BSTArrayBase::IAllocatorFunctor::~IAllocatorFunctor  // src: EXE (RTTI BSTArrayBase::IAllocatorFunctor; scalar deleting destructor stores vtbl_1417e1408)
// BSTArrayBase::IAllocatorFunctor scalar deleting dtor: set vtable, free(this, 0x10) if (flags & 1), return this.
BSTArrayAllocatorFunctor* BSTArrayAllocatorFunctor::Destruct_14020b280(char flags /* src: GUESS (medium) */) {
    SKD_FN(14020b280);
    *((void**)this) = BSTArrayBase_IAllocatorFunctor_vftable;
    // bit 0 of flags is the deleting-destructor flag: free the object
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x10);
    return this;  // src: GUESS (low)
}

// sub_14020c3a0  name: BSTArrayAllocatorFunctor<BSTSmallArrayHeapAllocator<32> >::Reallocate  // src: LE_MAP (?Reallocate@?$BSTArrayAllocatorFunctor@V?$BSTSmallArrayHeapAllocator@$0CA@@@@@UBE_NIIIII@Z, matched by vtable slot 0x1 of ?$BSTArrayAllocatorFunctor@V?$BSTSmallArrayHeapAllocator@$0CA@@@)
bool BSTArrayAllocatorFunctor::Reallocate_14020c3a0(unsigned newCount /* src: GUESS (medium) */, unsigned nFront /* src: GUESS (medium) */, unsigned gap /* src: GUESS (medium) */, unsigned nBack /* src: GUESS (medium) */, unsigned elemSize /* src: GUESS (medium) */) {
    SKD_FN(14020c3a0);
    return BSTSmallArrayHeapAllocatorCore_Reallocate((unsigned*)this->allocator, newCount, nFront, gap, nBack, elemSize, 0x20);
}

// sub_14032c870  name: BSTArrayAllocatorFunctor<BSTSmallArrayHeapAllocator<8> >::`scalar deleting destructor'  // src: LE_MAP (??_G?$BSTArrayAllocatorFunctor@V?$BSTSmallArrayHeapAllocator@$07@@@@UAEPAXI@Z, matched by vtable slot 0x3 of ?$BSTArrayAllocatorFunctor@V?$BSTSmallArrayHeapAllocator@$07@@)
BSTArrayAllocatorFunctor* BSTArrayAllocatorFunctor::DeletingDtor_14032c870(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14032c870);
    *(char**)this = BSTArrayBase_IAllocatorFunctor_vftable;
    if ((flags & 1) != 0)
        reinterpret_cast<void (*)(void*, unsigned int)>(&operator_delete_sized)(this, 0x10u);
    return this;  // src: GUESS (low)
}

// sub_14032ca90  name: BSTArrayAllocatorFunctor<BSTSmallArrayHeapAllocator<8> >::Reallocate  // src: LE_MAP (?Reallocate@?$BSTArrayAllocatorFunctor@V?$BSTSmallArrayHeapAllocator@$07@@@@UBE_NIIIII@Z, matched by vtable slot 0x1 of ?$BSTArrayAllocatorFunctor@V?$BSTSmallArrayHeapAllocator@$07@@)
// sub_14032ca90: forwards (this->arr, a2..a6, 8) to sub_140ce2780 (array grow/insert helper)
bool BSTArrayAllocatorFunctor::Reallocate_14032ca90(unsigned newCount /* src: GUESS (medium) */, unsigned nFront /* src: GUESS (medium) */, unsigned gap /* src: GUESS (medium) */, unsigned nBack /* src: GUESS (medium) */, unsigned elemSize /* src: GUESS (medium) */) {
    SKD_FN(14032ca90);
    // arr lives at offset 8 of this; 8 is passed as the inline byte size
    return BSTSmallArrayHeapAllocatorCore_Reallocate((unsigned*)this->allocator, newCount, nFront, gap, nBack, elemSize, 8);
}

// sub_140438e70  name: BSTArrayAllocatorFunctor<BSTSmallArrayHeapAllocator<4> >::`scalar deleting destructor'  // src: LE_MAP (??_G?$BSTArrayAllocatorFunctor@V?$BSTSmallArrayHeapAllocator@$03@@@@UAEPAXI@Z, matched by vtable slot 0x3 of ?$BSTArrayAllocatorFunctor@V?$BSTSmallArrayHeapAllocator@$03@@)
BSTArrayAllocatorFunctor* BSTArrayAllocatorFunctor::DeletingDtor_140438e70(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140438e70);
    // Reset the object's vtable pointer before any free.
    *((void**)this) = BSTArrayBase_IAllocatorFunctor_vftable;
    // Bit 0 requests deletion; the object is 0x10 bytes.
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x10);
    return this;  // src: GUESS (low)
}

// sub_140439240  name: BSTArrayAllocatorFunctor<BSTSmallArrayHeapAllocator<4> >::Reallocate  // src: LE_MAP (?Reallocate@?$BSTArrayAllocatorFunctor@V?$BSTSmallArrayHeapAllocator@$03@@@@UBE_NIIIII@Z, matched by vtable slot 0x1 of ?$BSTArrayAllocatorFunctor@V?$BSTSmallArrayHeapAllocator@$03@@)
// sub_140439240: forwards (*(this+8), a2..a6, 4) to sub_140ce2780 (array grow/insert helper)
bool BSTArrayAllocatorFunctor::InsertGap(unsigned newCount /* src: GUESS (low) */, unsigned nFront /* src: GUESS (low) */, unsigned gap /* src: GUESS (low) */, unsigned nBack /* src: GUESS (low) */, unsigned elemSize /* src: GUESS (low) */) {
    SKD_FN(140439240);
    // this+8 holds the array pointer; the trailing 4 is passed as a fixed inline byte count
    // forwards to BSTSmallArrayBase::ReallocateWithGap (sub_140ce2780)
    return BSTSmallArrayHeapAllocatorCore_Reallocate((unsigned*)this->allocator, newCount, nFront, gap, nBack, elemSize, 4);
}

// sub_1404e9690  name: BSTArrayAllocatorFunctor<BSTSmallArrayHeapAllocator<24> >::`scalar deleting destructor'  // src: LE_MAP (??_G?$BSTArrayAllocatorFunctor@V?$BSTSmallArrayHeapAllocator@$0BI@@@@@UAEPAXI@Z, matched by vtable slot 0x3 of ?$BSTArrayAllocatorFunctor@V?$BSTSmallArrayHeapAllocator@$0BI@@@)
BSTArrayAllocatorFunctor* BSTArrayAllocatorFunctor::DeletingDtor_1404e9690(unsigned int freeFlag /* src: GUESS (medium) */) {
    SKD_FN(1404e9690);
    // Point the data pointer at the shared empty sentinel; optionally free the object.
    *((void**)this) = BSTArrayBase_IAllocatorFunctor_vftable;
    if ((freeFlag & 1) != 0)
        operator_delete_sized(this, 0x10);
    return this;  // src: GUESS (low)
}

// sub_1404e96c0  name: BSTArrayBase::IAllocatorFunctor::~IAllocatorFunctor  // src: EXE (RTTI BSTArrayBase::IAllocatorFunctor; scalar deleting destructor stores vtbl_1417e1408)
// BSTArrayBase::IAllocatorFunctor scalar deleting dtor: set vtable, conditionally free(this, 0x10).
BSTArrayAllocatorFunctor* BSTArrayAllocatorFunctor::Destruct_1404e96c0(char freeFlag /* src: GUESS (medium) */) {
    SKD_FN(1404e96c0);
    *((void**)this) = BSTArrayBase_IAllocatorFunctor_vftable;
    // Bit 0 of the flag requests freeing the object's storage.
    if ((freeFlag & 1) != 0)
        operator_delete_sized(this, 0x10);
    return this;  // src: GUESS (low)
}

// sub_1404ea500  name: BSTArrayAllocatorFunctor<BSTSmallArrayHeapAllocator<24> >::Reallocate  // src: LE_MAP (?Reallocate@?$BSTArrayAllocatorFunctor@V?$BSTSmallArrayHeapAllocator@$0BI@@@@@UBE_NIIIII@Z, matched by vtable slot 0x1 of ?$BSTArrayAllocatorFunctor@V?$BSTSmallArrayHeapAllocator@$0BI@@@)
bool BSTArrayAllocatorFunctor::Reallocate_1404ea500(unsigned newCount /* src: GUESS (medium) */, unsigned nFront /* src: GUESS (low) */, unsigned gap /* src: GUESS (low) */, unsigned nBack /* src: GUESS (low) */, unsigned elemSize /* src: GUESS (medium) */) {
    SKD_FN(1404ea500);
    return BSTSmallArrayHeapAllocatorCore_Reallocate((unsigned*)this->allocator, newCount, nFront, gap, nBack, elemSize, 0x18);
}

// sub_1404ea530  name: BSTArrayAllocatorFunctor<BSTSmallArrayHeapAllocator<64> >::Reallocate  // src: LE_MAP (?Reallocate@?$BSTArrayAllocatorFunctor@V?$BSTSmallArrayHeapAllocator@$0EA@@@@@UBE_NIIIII@Z, matched by vtable slot 0x1 of ?$BSTArrayAllocatorFunctor@V?$BSTSmallArrayHeapAllocator@$0EA@@@)
// Forwards to sub_140ce2780 with array = *(a1+8) and inlineBytes = 0x40.
bool BSTArrayAllocatorFunctor::Reallocate_1404ea530(unsigned newCount /* src: GUESS (medium) */, unsigned nFront /* src: GUESS (low) */, unsigned gap /* src: GUESS (low) */, unsigned nBack /* src: GUESS (low) */, unsigned elemSize /* src: GUESS (low) */) {
    SKD_FN(1404ea530);
    return BSTSmallArrayHeapAllocatorCore_Reallocate((unsigned*)this->allocator, newCount, nFront, gap, nBack, elemSize, 0x40);
}

// sub_1404f3890  name: BSTArrayBase::IAllocatorFunctor::~IAllocatorFunctor  // src: EXE (RTTI BSTArrayBase::IAllocatorFunctor; scalar deleting destructor stores vtbl_1417e1408)
// BSTArrayBase::IAllocatorFunctor scalar deleting dtor (sets vtable; frees if DL&1, size 0x10)
BSTArrayAllocatorFunctor* BSTArrayAllocatorFunctor::Destruct_1404f3890(unsigned char flags /* src: GUESS (medium) */) {
    SKD_FN(1404f3890);
    // Install the IAllocatorFunctor vtable before any optional free.
    *(void**)this = BSTArrayBase_IAllocatorFunctor_vftable;
    // Bit 0 of flags requests that the object itself be freed (size 0x10).
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x10);
    return this;  // src: GUESS (low)
}

// sub_1404f3ba0  name: BSTArrayAllocatorFunctor<BSTSmallArrayHeapAllocator<112> >::Reallocate  // src: FO4_PDB (BSTArrayAllocatorFunctor<BSTSmallArrayHeapAllocator<112> >::Reallocate, vtable sim 1.00)
// Forwards to sub_140ce2780 with arr = this->+8 and inlineBytes = 0x70.
bool BSTArrayAllocatorFunctor::Reallocate_1404f3ba0(unsigned newCount /* src: GUESS (medium) */, unsigned nFront /* src: GUESS (medium) */, unsigned gap /* src: GUESS (medium) */, unsigned nBack /* src: GUESS (medium) */, unsigned elemSize /* src: GUESS (medium) */) {
    SKD_FN(1404f3ba0);
    return BSTSmallArrayHeapAllocatorCore_Reallocate((unsigned*)this->allocator, newCount, nFront, gap, nBack, elemSize, 0x70);
}

// sub_1405244d0  name: BSTArrayBase::IAllocatorFunctor::~IAllocatorFunctor  // src: EXE (RTTI BSTArrayBase::IAllocatorFunctor; scalar deleting destructor stores vtbl_1417e1408)
// BSTArrayBase::IAllocatorFunctor scalar deleting dtor: set vtable, optional sized free, return this.
BSTArrayAllocatorFunctor* BSTArrayAllocatorFunctor::Destruct_1405244d0(char deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(1405244d0);
    *((void**)this) = BSTArrayBase_IAllocatorFunctor_vftable;
    // bit 0 requests freeing the 0x10-byte object after the vtable is reset
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 0x10);
    return this;  // src: GUESS (low)
}

// sub_1405245e0  name: BSTArrayAllocatorFunctor<BSTSmallArrayHeapAllocator<108> >::Reallocate  // src: LE_MAP (?Reallocate@?$BSTArrayAllocatorFunctor@V?$BSTSmallArrayHeapAllocator@$0GM@@@@@UBE_NIIIII@Z, matched by vtable slot 0x1 of ?$BSTArrayAllocatorFunctor@V?$BSTSmallArrayHeapAllocator@$0GM@@@)
// sub_1405245e0: forwards (*(a1+8), a2..a6, 0x6c) to sub_140ce2780 (array-append helper, 7-arg form).
bool BSTArrayAllocatorFunctor::AppendElements(unsigned newCount /* src: GUESS (medium) */, unsigned nFront /* src: GUESS (medium) */, unsigned gap /* src: GUESS (medium) */, unsigned nBack /* src: GUESS (medium) */, unsigned elemSize /* src: GUESS (medium) */) {
    SKD_FN(1405245e0);
    // 0x6C is the fixed inline byte size passed to the append helper
    return BSTSmallArrayHeapAllocatorCore_Reallocate((unsigned*)this->allocator, newCount, nFront, gap, nBack, elemSize, 0x6Cu);
}

// sub_140551820  name: BSTArrayAllocatorFunctor<BSTSmallArrayHeapAllocator<72> >::`scalar deleting destructor'  // src: GUESS (confidence: medium) (by vtable slot: slot 0x3 of BSTArrayBase::IAllocatorFunctor; 26 of 27 other sourced functions in this slot have the name)
// sub_140551820: BSTArrayBase::IAllocatorFunctor scalar deleting dtor (vtable store, optional free of 0x10 bytes)
BSTArrayAllocatorFunctor* BSTArrayAllocatorFunctor::DeletingDtor_140551820(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140551820);
    // Install the functor's vtable pointer first, as the dtor does.
    *(char**)this = BSTArrayBase_IAllocatorFunctor_vftable;
    // Bit 0 of flags requests freeing the 0x10-byte object.
    if ((flags & 1) != 0) operator_delete_sized(this, 0x10u);
    return this;  // src: GUESS (low)
}

// sub_140551f10  name: BSTArrayAllocatorFunctor<BSTSmallArrayHeapAllocator<72> >::Reallocate  // src: GUESS (confidence: high) (by vtable slot: slot 0x1 of BSTArrayBase::IAllocatorFunctor; 24 of 24 other sourced functions in this slot have the name)
bool BSTArrayAllocatorFunctor::Realloc(unsigned newCount /* src: GUESS (medium) */, unsigned nFront /* src: GUESS (medium) */, unsigned gap /* src: GUESS (medium) */, unsigned nBack /* src: GUESS (medium) */, unsigned elemSize /* src: GUESS (medium) */) {
    SKD_FN(140551f10);
    return BSTSmallArrayHeapAllocatorCore_Reallocate((unsigned*)this->allocator, newCount, nFront, gap, nBack, elemSize, 0x48);
}

// sub_1406bc110  name: BSTArrayBase::IAllocatorFunctor::~IAllocatorFunctor  // src: EXE (RTTI BSTArrayBase::IAllocatorFunctor; scalar deleting destructor stores vtbl_1417e1408)
BSTArrayAllocatorFunctor* BSTArrayAllocatorFunctor::Destruct_1406bc110(char flags /* src: GUESS (medium) */) {
    SKD_FN(1406bc110);
    *(char**)this = BSTArrayBase_IAllocatorFunctor_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x10);
    return this;  // src: GUESS (low)
}

// sub_1406c11c0  name: BSTArrayAllocatorFunctor<BSTSmallArrayHeapAllocator<240> >::Reallocate  // src: GUESS (confidence: high) (by vtable slot: slot 0x1 of BSTArrayBase::IAllocatorFunctor; 24 of 24 other sourced functions in this slot have the name)
bool BSTArrayAllocatorFunctor::Resize_1406c11c0(unsigned newCount /* src: GUESS (medium) */, unsigned nFront /* src: GUESS (medium) */, unsigned gap /* src: GUESS (medium) */, unsigned nBack /* src: GUESS (medium) */, unsigned elemSize /* src: GUESS (medium) */) {
    SKD_FN(1406c11c0);
    return BSTSmallArrayHeapAllocatorCore_Reallocate((unsigned*)this->allocator, newCount, nFront, gap, nBack, elemSize, 0xF0u);
}

// sub_1407a1ef0  name: BSTArrayAllocatorFunctor<BSTSmallArrayHeapAllocator<256> >::`scalar deleting destructor'  // src: FO4_PDB (BSTArrayAllocatorFunctor<BSTSmallArrayHeapAllocator<256> >::`scalar deleting destructor', vtable sim 0.73)
BSTArrayAllocatorFunctor* BSTArrayAllocatorFunctor::scalar_deleting_dtor(char flags /* src: GUESS (medium) */) {
    SKD_FN(1407a1ef0);
    *((void**)this) = BSTArrayBase_IAllocatorFunctor_vftable;
    // bit 0 requests freeing the object itself (size 0x10)
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x10);
    return this;
}

// sub_1407a1f20  name: BSTArrayAllocatorFunctor<BSTSmallArrayHeapAllocator<40> >::`scalar deleting destructor'  // src: LE_MAP (??_G?$BSTArrayAllocatorFunctor@V?$BSTSmallArrayHeapAllocator@$0CI@@@@@UAEPAXI@Z, matched by vtable slot 0x3 of ?$BSTArrayAllocatorFunctor@V?$BSTSmallArrayHeapAllocator@$0CI@@@)
BSTArrayAllocatorFunctor* BSTArrayAllocatorFunctor::DeletingDtor_1407a1f20(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1407a1f20);
    // Store the vtable pointer first; the optional free below runs after it.
    *(char**)this = BSTArrayBase_IAllocatorFunctor_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x10);
    return this;  // src: GUESS (low)
}

// sub_1407a1f50  name: BSTArrayBase::IAllocatorFunctor::~IAllocatorFunctor  // src: EXE (RTTI BSTArrayBase::IAllocatorFunctor; scalar deleting destructor stores vtbl_1417e1408)
// BSTArrayBase::IAllocatorFunctor scalar deleting dtor: set vptr, optional sized delete(this, 0x10)
BSTArrayAllocatorFunctor* BSTArrayAllocatorFunctor::Destruct_1407a1f50(char freeFlags /* src: GUESS (medium) */) {
    SKD_FN(1407a1f50);
    *(char**)this = BSTArrayBase_IAllocatorFunctor_vftable;
    if ((freeFlags & 1) != 0)
        operator_delete_sized(this, 0x10u);
    return this;  // src: GUESS (low)
}

// sub_1407a1f80  name: BSTArrayBase::IAllocatorFunctor::~IAllocatorFunctor  // src: EXE (RTTI BSTArrayBase::IAllocatorFunctor; scalar deleting destructor stores vtbl_1417e1408)
// BSTArrayBase::IAllocatorFunctor scalar deleting dtor: set vptr, optionally free(this, 0x10), return this.
BSTArrayAllocatorFunctor* BSTArrayAllocatorFunctor::Destruct_1407a1f80(char flags /* src: GUESS (medium) */) {
    SKD_FN(1407a1f80);
    *((void**)this) = BSTArrayBase_IAllocatorFunctor_vftable;
    // bit 0 set: scalar deleting variant, free the 16-byte object
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x10u);
    return this;
}

// sub_1407a25e0  name: BSTArrayAllocatorFunctor<BSTSmallArrayHeapAllocator<256> >::Reallocate  // src: FO4_PDB (BSTArrayAllocatorFunctor<BSTSmallArrayHeapAllocator<256> >::Reallocate, vtable sim 1.00)
// Thunk: forwards (this->arr, newCount, nFront, gap, nBack, elemSize, 0x100) to sub_140ce2780.
bool BSTArrayAllocatorFunctor::Reallocate_1407a25e0(unsigned newCount /* src: GUESS (medium) */, unsigned nFront /* src: GUESS (low) */, unsigned gap /* src: GUESS (low) */, unsigned inlineBytes /* src: GUESS (low) */, unsigned nBack /* src: GUESS (low) */) {
    SKD_FN(1407a25e0);
    // Callee is BSTSmallArrayBase::ReallocateWithGap; elemSize is the fixed constant 0x100.
    return BSTSmallArrayHeapAllocatorCore_Reallocate((unsigned*)this->allocator, newCount, nFront, gap, nBack, 0x100u, inlineBytes);
}

// sub_1407a2610  name: BSTArrayAllocatorFunctor<BSTSmallArrayHeapAllocator<40> >::Reallocate  // src: LE_MAP (?Reallocate@?$BSTArrayAllocatorFunctor@V?$BSTSmallArrayHeapAllocator@$0CI@@@@@UBE_NIIIII@Z, matched by vtable slot 0x1 of ?$BSTArrayAllocatorFunctor@V?$BSTSmallArrayHeapAllocator@$0CI@@@)
bool BSTArrayAllocatorFunctor::ResizeWithGap(unsigned newCount /* src: GUESS (medium) */, unsigned nFront /* src: GUESS (low) */, unsigned gap /* src: GUESS (low) */, unsigned nBack /* src: GUESS (low) */, unsigned elemSize /* src: GUESS (medium) */) {
    SKD_FN(1407a2610);
    return BSTSmallArrayHeapAllocatorCore_Reallocate((unsigned*)this->allocator, newCount, nFront, gap, nBack, elemSize, 0x28);
}

// sub_1407a2640  name: BSTArrayAllocatorFunctor<BSTSmallArrayHeapAllocator<48> >::Reallocate  // src: LE_MAP (?Reallocate@?$BSTArrayAllocatorFunctor@V?$BSTSmallArrayHeapAllocator@$0DA@@@@@UBE_NIIIII@Z, matched by vtable slot 0x1 of ?$BSTArrayAllocatorFunctor@V?$BSTSmallArrayHeapAllocator@$0DA@@@)
// sub_1407a2640: forwards this->arr (at +8) with args 2-6 and inlineBytes=0x30 to sub_140ce2780.
// sub_140ce2780 is BSTSmallArrayBase::ReallocateWithGap (known name, comment only).
bool BSTArrayAllocatorFunctor::Reallocate_1407a2640(unsigned newCount /* src: GUESS (medium) */, unsigned nFront /* src: GUESS (low) */, unsigned gap /* src: GUESS (low) */, unsigned nBack /* src: GUESS (low) */, unsigned elemSize /* src: GUESS (low) */) {
    SKD_FN(1407a2640);
    return BSTSmallArrayHeapAllocatorCore_Reallocate((unsigned*)this->allocator, newCount, nFront, gap, nBack, elemSize, 0x30);
}

// sub_1407a2670  name: BSTArrayAllocatorFunctor<BSTSmallArrayHeapAllocator<56> >::Reallocate  // src: GUESS (confidence: high) (by vtable slot: slot 0x1 of BSTArrayBase::IAllocatorFunctor; 24 of 24 other sourced functions in this slot have the name)
// sub_1407a2670: forwards (this->arr, a2..a6, inlineBytes=0x38) to sub_140ce2780
bool BSTArrayAllocatorFunctor::Resize_1407a2670(unsigned newCount /* src: GUESS (medium) */, unsigned nFront /* src: GUESS (low) */, unsigned gap /* src: GUESS (low) */, unsigned nBack /* src: GUESS (low) */, unsigned elemSize /* src: GUESS (medium) */) {
    SKD_FN(1407a2670);
    // arr pointer lives at +0x8 of the functor; 0x38 is the fixed inline buffer size
    return BSTSmallArrayHeapAllocatorCore_Reallocate((unsigned*)this->allocator, newCount, nFront, gap, nBack, elemSize, 0x38);
}

// sub_1407dc720  name: BSTArrayAllocatorFunctor<BSTSmallArrayHeapAllocator<160> >::`scalar deleting destructor'  // src: LE_MAP (??_G?$BSTArrayAllocatorFunctor@V?$BSTSmallArrayHeapAllocator@$0KA@@@@@UAEPAXI@Z, matched by vtable slot 0x3 of ?$BSTArrayAllocatorFunctor@V?$BSTSmallArrayHeapAllocator@$0KA@@@)
BSTArrayAllocatorFunctor* BSTArrayAllocatorFunctor::DeletingDtor_1407dc720(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1407dc720);
    // Install this class's vtable first.
    *((void**)this) = BSTArrayBase_IAllocatorFunctor_vftable;
    // Bit 0 requests freeing the 16-byte object.
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x10u);
    return this;
}

// sub_1407dc900  name: BSTArrayAllocatorFunctor<BSTSmallArrayHeapAllocator<160> >::Reallocate  // src: LE_MAP (?Reallocate@?$BSTArrayAllocatorFunctor@V?$BSTSmallArrayHeapAllocator@$0KA@@@@@UBE_NIIIII@Z, matched by vtable slot 0x1 of ?$BSTArrayAllocatorFunctor@V?$BSTSmallArrayHeapAllocator@$0KA@@@)
// Forwards (*(a1+8), a2..a6, 0xA0) to sub_140ce2780 (array grow/insert helper with inline size 0xA0).
bool BSTArrayAllocatorFunctor::GrowArray(unsigned newCount /* src: GUESS (medium) */, unsigned nFront /* src: GUESS (low) */, unsigned gap /* src: GUESS (low) */, unsigned nBack /* src: GUESS (low) */, unsigned elemSize /* src: GUESS (low) */) {
    SKD_FN(1407dc900);
    // Array pointer lives at +8; 0xA0 is the fixed inline buffer size passed through.
    return BSTSmallArrayHeapAllocatorCore_Reallocate((unsigned*)this->allocator, newCount, nFront, gap, nBack, elemSize, 0xA0);
}

// sub_1407dcf60  name: BSTArrayBase::IAllocatorFunctor::~IAllocatorFunctor  // src: EXE (RTTI BSTArrayBase::IAllocatorFunctor; scalar deleting destructor stores vtbl_1417e1408)
// BSTArrayBase::IAllocatorFunctor scalar deleting dtor: set vtable, free(this, 0x10) if flag bit0.
BSTArrayAllocatorFunctor* BSTArrayAllocatorFunctor::Destruct_1407dcf60(char flags /* src: GUESS (medium) */) {
    SKD_FN(1407dcf60);
    // Reset the vtable pointer first; the free below happens only for the deleting variant.
    *(void**)this = BSTArrayBase_IAllocatorFunctor_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x10);
    return this;  // src: GUESS (low)
}

// sub_1407dd0c0  name: BSTArrayAllocatorFunctor<BSTSmallArrayHeapAllocator<2080> >::Reallocate  // src: GUESS (confidence: high) (by vtable slot: slot 0x1 of BSTArrayBase::IAllocatorFunctor; 24 of 24 other sourced functions in this slot have the name)
// sub_1407dd0c0: forwards this->arr plus five uint args to sub_140ce2780 with inlineBytes=0x820.
bool BSTArrayAllocatorFunctor::Reallocate_1407dd0c0(unsigned newCount /* src: GUESS (medium) */, unsigned nFront /* src: GUESS (low) */, unsigned gap /* src: GUESS (low) */, unsigned nBack /* src: GUESS (low) */, unsigned elemSize /* src: GUESS (medium) */) {
    SKD_FN(1407dd0c0);
    return BSTSmallArrayHeapAllocatorCore_Reallocate((unsigned*)this->allocator, newCount, nFront, gap, nBack, elemSize, 0x820u);
}

// sub_14082b9b0  name: BSTArrayAllocatorFunctor<BSTSmallArrayHeapAllocator<2048> >::`scalar deleting destructor'  // src: FO4_PDB (BSTArrayAllocatorFunctor<BSTSmallArrayHeapAllocator<2048> >::`scalar deleting destructor', vtable sim 0.73)
// sub_14082b9b0: BSTArrayBase::IAllocatorFunctor scalar deleting dtor (vtable store, conditional free of 0x10 bytes)
BSTArrayAllocatorFunctor* BSTArrayAllocatorFunctor::DeletingDtor_14082b9b0(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14082b9b0);
    *((void**)this) = BSTArrayBase_IAllocatorFunctor_vftable;
    // bit 0 requests freeing the object's 0x10-byte storage
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x10);
    return this;  // src: GUESS (low)
}

// sub_14082c000  name: BSTArrayAllocatorFunctor<BSTSmallArrayHeapAllocator<2048> >::Reallocate  // src: FO4_PDB (BSTArrayAllocatorFunctor<BSTSmallArrayHeapAllocator<2048> >::Reallocate, vtable sim 1.00)
bool BSTArrayAllocatorFunctor::Reallocate_14082c000(unsigned newCount /* src: GUESS (medium) */, unsigned nFront /* src: GUESS (medium) */, unsigned gap /* src: GUESS (medium) */, unsigned nBack /* src: GUESS (medium) */, unsigned elemSize /* src: GUESS (medium) */) {
    SKD_FN(14082c000);
    return BSTSmallArrayHeapAllocatorCore_Reallocate((unsigned*)this->allocator, newCount, nFront, gap, nBack, elemSize, 0x800);
}

// sub_140860ba0  name: CombatPathingLocationRecord::operator=  // src: GUESS (confidence: medium) (copies a 0x30-byte record with a reference-counted pointer at +0x20; the CombatPathingRequestGeneric classes copy their target location with it)
char* BSTArrayAllocatorFunctor::sub_140860ba0(char* src__p /* src: GUESS (high) */) {
    Struct_140860ba0* src = (Struct_140860ba0*)src__p;
    SKD_FN(140860ba0);
    Struct_140860ba0_dst* dst /* src: GUESS (high) */ = (Struct_140860ba0_dst*)this;
    dst->unk00 = src->unk00;
    dst->unk08 = src->unk08;
    dst->unk10 = src->unk10;
    dst->unk14 = src->unk14;
    dst->unk18 = src->unk18;
    NiRefObject* oldRef = (NiRefObject*)dst->unk20;  // src: GUESS (medium)
    volatile long* newRef = (volatile long*)src->unk20;  // src: GUESS (medium)
    if ((volatile long*)oldRef != newRef) {
        // Take the new reference before dropping the old one.
        if (newRef)
            _InterlockedIncrement(newRef + 2);
        *(volatile long**)&dst->unk20 = newRef;
        if (oldRef && _InterlockedExchangeAdd((volatile long*)&oldRef->_refCount, -1) == 1)
            oldRef->DeleteThis();
    }
    dst->unk28 = src->unk28;
    return (char*)dst;  // src: GUESS (low)
}

// sub_1408fc480  name: BSTArrayAllocatorFunctor<BSTSmallArrayHeapAllocator<104> >::`scalar deleting destructor'  // src: FO4_PDB (BSTArrayAllocatorFunctor<BSTSmallArrayHeapAllocator<104> >::`scalar deleting destructor', vtable sim 0.73)
// Scalar deleting dtor for BSTArrayBase::IAllocatorFunctor: set vtable, optionally free (size 0x10), return this.
BSTArrayAllocatorFunctor* BSTArrayAllocatorFunctor::DeletingDtor_1408fc480(unsigned int freeMemory /* src: GUESS (medium) */) {
    SKD_FN(1408fc480);
    *(void**)this = BSTArrayBase_IAllocatorFunctor_vftable;
    if ((freeMemory & 1) != 0)
        operator_delete_sized(this, 0x10);
    return this;  // src: GUESS (low)
}

// sub_1408fc980  name: BSTArrayAllocatorFunctor<BSTSmallArrayHeapAllocator<104> >::Reallocate  // src: FO4_PDB (BSTArrayAllocatorFunctor<BSTSmallArrayHeapAllocator<104> >::Reallocate, vtable sim 1.00)
// sub_1408fc980: forwards this->arr (+8), 5 uint args and inlineBytes=0x68 to sub_140ce2780.
bool BSTArrayAllocatorFunctor::Reallocate_1408fc980(unsigned newCount /* src: GUESS (medium) */, unsigned nFront /* src: GUESS (low) */, unsigned gap /* src: GUESS (low) */, unsigned nBack /* src: GUESS (low) */, unsigned elemSize /* src: GUESS (medium) */) {
    SKD_FN(1408fc980);
    // arr lives at +0x8 of the owner; 0x68 is the fixed inline buffer size
    return BSTSmallArrayHeapAllocatorCore_Reallocate((unsigned*)this->allocator, newCount, nFront, gap, nBack, elemSize, 0x68);
}

// sub_14091d0e0  name: BSTArrayAllocatorFunctor<BSTSmallArrayHeapAllocator<12> >::`scalar deleting destructor'  // src: LE_MAP (??_G?$BSTArrayAllocatorFunctor@V?$BSTSmallArrayHeapAllocator@$0M@@@@@UAEPAXI@Z, matched by vtable slot 0x3 of ?$BSTArrayAllocatorFunctor@V?$BSTSmallArrayHeapAllocator@$0M@@@)
// sub_14091d0e0: BSTArrayBase::IAllocatorFunctor scalar deleting dtor (vtable store, optional free(this,0x10)).
BSTArrayAllocatorFunctor* BSTArrayAllocatorFunctor::DeletingDtor_14091d0e0(unsigned int deleteFlags /* src: GUESS (high) */) {
    SKD_FN(14091d0e0);
    *(char**)this = BSTArrayBase_IAllocatorFunctor_vftable;
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 0x10);
    return this;  // src: GUESS (low)
}

// sub_140924a10  name: BSTArrayAllocatorFunctor<BSTSmallArrayHeapAllocator<12> >::Reallocate  // src: LE_MAP (?Reallocate@?$BSTArrayAllocatorFunctor@V?$BSTSmallArrayHeapAllocator@$0M@@@@@UBE_NIIIII@Z, matched by vtable slot 0x1 of ?$BSTArrayAllocatorFunctor@V?$BSTSmallArrayHeapAllocator@$0M@@@)
bool BSTArrayAllocatorFunctor::Reallocate_140924a10(unsigned newCount /* src: GUESS (low) */, unsigned nFront /* src: GUESS (low) */, unsigned gap /* src: GUESS (low) */, unsigned nBack /* src: GUESS (low) */, unsigned elemSize /* src: GUESS (low) */) {
    SKD_FN(140924a10);
    // Fixed 0xC inline-storage size is passed for this array type.
    // Forwards to BSTSmallArrayBase::ReallocateWithGap (sub_140ce2780).
    return BSTSmallArrayHeapAllocatorCore_Reallocate((unsigned*)this->allocator, newCount, nFront, gap, nBack, elemSize, 0xC);
}

// sub_14093f700  name: BSTArrayAllocatorFunctor<BSTSmallArrayHeapAllocator<224> >::`scalar deleting destructor'  // src: GUESS (confidence: medium) (by vtable slot: slot 0x3 of BSTArrayBase::IAllocatorFunctor; 26 of 27 other sourced functions in this slot have the name)
// sub_14093f700: BSTArrayBase::IAllocatorFunctor scalar deleting dtor (vtable store, optional free of 0x10 bytes, returns this)
BSTArrayAllocatorFunctor* BSTArrayAllocatorFunctor::DeletingDtor_14093f700(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(14093f700);
    *((void**)this) = BSTArrayBase_IAllocatorFunctor_vftable;
    // bit 0 of flags: deleting variant, free the 0x10-byte object
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x10);
    return this;  // src: GUESS (low)
}

// sub_14093faf0  name: BSTArrayAllocatorFunctor<BSTSmallArrayHeapAllocator<224> >::Reallocate  // src: GUESS (confidence: high) (by vtable slot: slot 0x1 of BSTArrayBase::IAllocatorFunctor; 24 of 24 other sourced functions in this slot have the name)
bool BSTArrayAllocatorFunctor::Resize_14093faf0(unsigned newCount /* src: GUESS (medium) */, unsigned nFront /* src: GUESS (low) */, unsigned gap /* src: GUESS (low) */, unsigned nBack /* src: GUESS (low) */, unsigned elemSize /* src: GUESS (medium) */) {
    SKD_FN(14093faf0);
    // 0xE0 is a fixed inline-storage size for this allocator
    return BSTSmallArrayHeapAllocatorCore_Reallocate((unsigned*)this->allocator, newCount, nFront, gap, nBack, elemSize, 0xE0);
}

// sub_140956580  name: BSTArrayAllocatorFunctor<BSTSmallArrayHeapAllocator<36> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x3 of BSTArrayBase::IAllocatorFunctor; the LE vtables of the classes with this slot have it there)
// BSTArrayBase::IAllocatorFunctor ctor/scalar-delete: set vptr, optionally free (size 0x10).
BSTArrayAllocatorFunctor* BSTArrayAllocatorFunctor::IAllocatorFunctor(char freeFlag /* src: GUESS (medium) */) {
    SKD_FN(140956580);
    *((void**)this) = BSTArrayBase_IAllocatorFunctor_vftable;
    // bit 0 of the flag selects scalar-delete (free 0x10 bytes)
    if ((freeFlag & 1) != 0)
        operator_delete_sized(this, 0x10);
    return this;  // src: GUESS (low)
}

// sub_140956f50  name: BSTArrayAllocatorFunctor<BSTSmallArrayHeapAllocator<36> >::Reallocate  // src: LE_MAP (?Reallocate@?$BSTArrayAllocatorFunctor@V?$BSTSmallArrayHeapAllocator@$0CE@@@@@UBE_NIIIII@Z, matched by vtable slot 0x1 of ?$BSTArrayAllocatorFunctor@V?$BSTSmallArrayHeapAllocator@$0CE@@@)
// Forwards to sub_140ce2780 with arr = a1->+0x8 and inlineBytes = 0x24.
bool BSTArrayAllocatorFunctor::ReallocateWithGap(unsigned newCount /* src: GUESS (medium) */, unsigned nFront /* src: GUESS (low) */, unsigned gap /* src: GUESS (low) */, unsigned nBack /* src: GUESS (low) */, unsigned elemSize /* src: GUESS (low) */) {
    SKD_FN(140956f50);
    return BSTSmallArrayHeapAllocatorCore_Reallocate((unsigned*)this->allocator, newCount, nFront, gap, nBack, elemSize, 0x24);
}

// sub_140cd8550  name: BSTArrayAllocatorFunctor<BSTSmallArrayHeapAllocator<128> >::`scalar deleting destructor'  // src: LE_MAP (??_G?$BSTArrayAllocatorFunctor@V?$BSTSmallArrayHeapAllocator@$0IA@@@@@UAEPAXI@Z, matched by vtable slot 0x3 of ?$BSTArrayAllocatorFunctor@V?$BSTSmallArrayHeapAllocator@$0IA@@@)
// sub_140cd8550: BSTArrayBase::IAllocatorFunctor scalar deleting dtor (vptr store, optional free(this, 0x10))
BSTArrayAllocatorFunctor* BSTArrayAllocatorFunctor::DeletingDtor_140cd8550(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140cd8550);
    *(void**)this = BSTArrayBase_IAllocatorFunctor_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x10);
    return this;  // src: GUESS (low)
}

// sub_140cd8980  name: BSTArrayAllocatorFunctor<BSTSmallArrayHeapAllocator<128> >::Reallocate  // src: LE_MAP (?Reallocate@?$BSTArrayAllocatorFunctor@V?$BSTSmallArrayHeapAllocator@$0IA@@@@@UBE_NIIIII@Z, matched by vtable slot 0x1 of ?$BSTArrayAllocatorFunctor@V?$BSTSmallArrayHeapAllocator@$0IA@@@)
// sub_140cd8980: wrapper around sub_140ce2780 using this->+8 as the array, inlineBytes=0x80
bool BSTArrayAllocatorFunctor::Reallocate_140cd8980(unsigned newCount /* src: GUESS (medium) */, unsigned nFront /* src: GUESS (medium) */, unsigned gap /* src: GUESS (medium) */, unsigned nBack /* src: GUESS (medium) */, unsigned elemSize /* src: GUESS (medium) */) {
    SKD_FN(140cd8980);
    // +0x8 is the array pointer; the header has no member there, so the cast stays
    return BSTSmallArrayHeapAllocatorCore_Reallocate((unsigned*)this->allocator, newCount, nFront, gap, nBack, elemSize, 0x80);
}

// sub_1411c9560  name: BSTArrayAllocatorFunctor<BSTSmallArrayHeapAllocator<176> >::`scalar deleting destructor'  // src: FO4_PDB (BSTArrayAllocatorFunctor<BSTSmallArrayHeapAllocator<176> >::`scalar deleting destructor', vtable sim 0.73)
// sub_1411c9560: BSTArrayBase::IAllocatorFunctor scalar deleting dtor (set vptr, optional free of 0x10-byte object, return this)
BSTArrayAllocatorFunctor* BSTArrayAllocatorFunctor::DeletingDtor_1411c9560(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1411c9560);
    *(void**)this = BSTArrayBase_IAllocatorFunctor_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x10);  // src: GUESS (low)
    return this;  // src: GUESS (low)
}

// sub_1411c9f40  name: BSTArrayAllocatorFunctor<BSTSmallArrayHeapAllocator<176> >::Reallocate  // src: FO4_PDB (BSTArrayAllocatorFunctor<BSTSmallArrayHeapAllocator<176> >::Reallocate, vtable sim 1.00)
bool BSTArrayAllocatorFunctor::Reallocate_1411c9f40(unsigned newCount /* src: GUESS (medium) */, unsigned nFront /* src: GUESS (medium) */, unsigned gap /* src: GUESS (medium) */, unsigned nBack /* src: GUESS (medium) */, unsigned elemSize /* src: GUESS (medium) */) {
    SKD_FN(1411c9f40);
    // array pointer lives at +0x8; 0xB0 is the inline buffer size passed to the callee
    return BSTSmallArrayHeapAllocatorCore_Reallocate((unsigned*)this->allocator, newCount, nFront, gap, nBack, elemSize, 0xB0u);
}

// sub_141226ac0  name: BSTArrayBase::IAllocatorFunctor::~IAllocatorFunctor  // src: EXE (RTTI BSTArrayBase::IAllocatorFunctor; scalar deleting destructor stores vtbl_1417e1408)
// BSTArrayBase::IAllocatorFunctor scalar deleting dtor: set vptr, free(this, 16) if flag bit 0
BSTArrayAllocatorFunctor* BSTArrayAllocatorFunctor::Destruct_141226ac0(char flags /* src: GUESS (high) */) {
    SKD_FN(141226ac0);
    // Install the IAllocatorFunctor vtable pointer first.
    *(void**)this = BSTArrayBase_IAllocatorFunctor_vftable;
    // Bit 0 requests deleting the object: free it as a 16-byte block.
    if (flags & 1)
        operator_delete_sized(this, 0x10);
    return this;  // src: GUESS (low)
}

// sub_1412273b0  name: BSTArrayAllocatorFunctor<BSTSmallArrayHeapAllocator<120> >::Reallocate  // src: LE_MAP (?Reallocate@?$BSTArrayAllocatorFunctor@V?$BSTSmallArrayHeapAllocator@$0HI@@@@@UBE_NIIIII@Z, matched by vtable slot 0x1 of ?$BSTArrayAllocatorFunctor@V?$BSTSmallArrayHeapAllocator@$0HI@@@)
// sub_1412273b0: forwards this->arr and five uint args to sub_140ce2780 with inlineBytes=0x78.
bool BSTArrayAllocatorFunctor::Reallocate_1412273b0(unsigned newCount /* src: GUESS (medium) */, unsigned nFront /* src: GUESS (low) */, unsigned gap /* src: GUESS (low) */, unsigned nBack /* src: GUESS (low) */, unsigned elemSize /* src: GUESS (low) */) {
    SKD_FN(1412273b0);
    // this+0x8 holds the array pointer (arr) that sub_140ce2780 operates on
    // sub_140ce2780 is BSTSmallArrayBase::ReallocateWithGap; 0x78 is the inline storage size
    return BSTSmallArrayHeapAllocatorCore_Reallocate((unsigned*)this->allocator, newCount, nFront, gap, nBack, elemSize, 0x78);
}

// sub_14123e080  name: BSTArrayAllocatorFunctor<BSTSmallArrayHeapAllocator<96> >::`scalar deleting destructor'  // src: FO4_PDB (BSTArrayAllocatorFunctor<BSTSmallArrayHeapAllocator<96> >::`scalar deleting destructor', vtable sim 0.73)
// sub_14123e080: BSTArrayBase::IAllocatorFunctor scalar deleting dtor (vtable store, free if flag&1, return this)
BSTArrayAllocatorFunctor* BSTArrayAllocatorFunctor::DeletingDtor_14123e080(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14123e080);
    // Store the IAllocatorFunctor vtable pointer into the object's first slot.
    *((void**)this) = BSTArrayBase_IAllocatorFunctor_vftable;
    // Bit 0 of the flags requests freeing the object itself (size 0x10).
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x10);
    return this;  // src: GUESS (low)
}

// sub_14123f9e0  name: BSTArrayAllocatorFunctor<BSTSmallArrayHeapAllocator<96> >::Reallocate  // src: FO4_PDB (BSTArrayAllocatorFunctor<BSTSmallArrayHeapAllocator<96> >::Reallocate, vtable sim 1.00)
bool BSTArrayAllocatorFunctor::Reallocate_14123f9e0(unsigned newCount /* src: GUESS (medium) */, unsigned nFront /* src: GUESS (low) */, unsigned gap /* src: GUESS (low) */, unsigned nBack /* src: GUESS (low) */, unsigned elemSize /* src: GUESS (low) */) {
    SKD_FN(14123f9e0);
    // Field at +0x8 is not in the header; it holds the array pointer.
    return BSTSmallArrayHeapAllocatorCore_Reallocate((unsigned*)this->allocator, newCount, nFront, gap, nBack, elemSize, 0x60);
}
