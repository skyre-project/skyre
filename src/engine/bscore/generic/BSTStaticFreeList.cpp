// BSTStaticFreeList: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSTStaticFreeList.h
#include "types/BSTStaticFreeList.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_1409f02f0_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1409f02f0_self {
    unsigned char _pad_0[0x18];
    unsigned char pool[0x8];  // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1409f02f0_self) == 0x20, "Struct_1409f02f0_self layout");
}
extern "C" char DAT_1419914e0[];
extern "C" char DAT_1419914d0[];
extern "C" void EmptyFunction_ec880(void*);  // 1409ec880
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*)) throw(...);  // 1415a7e5c
extern "C" void operator_delete_sized(void* block, unsigned int size) throw(...);  // 1415a743c
namespace {
// the element pool at +0x18 is destroyed when the guard goes out of scope (the array destructor)
struct PoolGuard_1409f02f0 {
    void* pool;
    explicit PoolGuard_1409f02f0(void* p) : pool(p) {}
    ~PoolGuard_1409f02f0() throw(...) {
        CRT_EHVectorDestructorIterator(pool, 0x10, 0x200, (void (*)(void*))EmptyFunction_ec880);  // src: GUESS (low)
    }
};
}

// sub_1409f02f0  name: BSTStaticFreeList<BSTSmartPointer<SkyrimScript::DelayFunctor,BSTSmartPointerIntrusiveRefCount>,512>::~DelayFunctor,BSTSmartPointerIntrusiveRefCount>,512>  // src: EXE (stores the vtables BSTStaticFreeList<BSTSmartPointer<SkyrimScript::DelayFunctor,BSTSmartPointerIntrusiveRefCount>,512> -> BSTFreeList<BSTSmartPointer<SkyrimScript::DelayFunctor,BSTSmartPointerIntrusiveRefCount> > into its object in this order (RTTI))
// sub_1409f02f0: BSTFreeList<DelayFunctor> ctor (static pool at +0x18), optional delete when bit0 of flags set
// body: MUDCRAB (bsscript/BSTStaticFreeList_9f02f0.cpp)
BSTStaticFreeList* BSTStaticFreeList::DeletingDtor_BSTSmartPointer(unsigned int flags /* src: GUESS (high) */) noexcept {
    SKD_FN(1409f02f0);
    BSTStaticFreeList* self /* src: GUESS (high) */ = this;
    *(void**)self = BSTStaticFreeList_DelayFunctor_BSTSmartPointerIntrusiveRefCount_512_vftable;
    {
        // the element pool at +0x18 is destroyed when the guard goes out of scope
        PoolGuard_1409f02f0 pool(((Struct_1409f02f0_self*)self)->pool);
    }
    *(void**)self = BSTFreeList_SkyrimScript_DelayFunctor_BSTSmartPointerIntrusiveRefCount_vftable;
    if (flags & 1)
        operator_delete_sized(self, 0x2018);
    return self;  // src: GUESS (low)
}
