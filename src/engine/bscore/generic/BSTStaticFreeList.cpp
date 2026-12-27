// BSTStaticFreeList: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSTStaticFreeList.h
#include "types/BSTStaticFreeList.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_1409f02f0_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1409f02f0_self {
    unsigned char _pad_0[0x18];
    unsigned char unk18[0x8];  // 18  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1409f02f0_self) == 0x20, "Struct_1409f02f0_self layout");
}
extern "C" char DAT_1419914e0[];
extern "C" char DAT_1419914d0[];
extern "C" void EmptyFunction_ec880(void*);  // 1409ec880
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*));  // 1415a7e5c
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_1409f02f0  name: BSTStaticFreeList<BSTSmartPointer<SkyrimScript::DelayFunctor,BSTSmartPointerIntrusiveRefCount>,512>::~DelayFunctor,BSTSmartPointerIntrusiveRefCount>,512>  // src: EXE (stores the vtables BSTStaticFreeList<BSTSmartPointer<SkyrimScript::DelayFunctor,BSTSmartPointerIntrusiveRefCount>,512> -> BSTFreeList<BSTSmartPointer<SkyrimScript::DelayFunctor,BSTSmartPointerIntrusiveRefCount> > into its object in this order (RTTI))
// sub_1409f02f0: BSTFreeList<DelayFunctor> ctor (static pool at +0x18), optional delete when bit0 of flags set
BSTStaticFreeList* BSTStaticFreeList::DeletingDtor_BSTSmartPointer(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(1409f02f0);
    BSTStaticFreeList* self /* src: GUESS (high) */ = this;
    try {
        *(void**)self = BSTStaticFreeList_DelayFunctor_BSTSmartPointerIntrusiveRefCount_512_vftable;
        // pool of 0x200 entries, 0x10 bytes each, at +0x18
        CRT_EHVectorDestructorIterator(((Struct_1409f02f0_self*)self)->unk18, 0x10, 0x200, (void (*)(void*))EmptyFunction_ec880);  // src: GUESS (low)
        *(void**)self = BSTFreeList_SkyrimScript_DelayFunctor_BSTSmartPointerIntrusiveRefCount_vftable;
        if (flags & 1)
            operator_delete_sized(self, 0x2018);
        return self;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}
