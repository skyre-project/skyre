// BSResource__CacheDrive__Op: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSResource__CacheDrive__Op.h
#include "types/BSResource__CacheDrive__Op.h"
#include "mem_tag_high_counted_ref_rwlock.h"
extern "C" void BSFixedString_Release(void*);  // 140eb1100
extern "C" char vtbl_14190c870[];
#pragma comment(linker, "/alternatename:sub_1415a743c_d=sub_1415a743c")
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c
extern "C" void sub_1415a743c_d(void* self, unsigned size);

// sub_14063cab0  name: BSResource::CacheDrive::Op::~Op  // src: FO4_PDB (BSResource::CacheDrive::Op::~Op, Diaphora partial match (Same nodes, edges, loops and strongly connected components, ratio 0.897), agrees with candidate rank 1)
// sub_14063cab0 -- BSResource::CacheDrive::Op dtor: set vtbl, release the 0x1000-biased refs held at +0x28 and +0x20, destroy handle at +0x18 (sub_140eb1100).
void BSResource__CacheDrive__Op::Destruct_14063cab0() {
    SKD_FN(14063cab0);
    (*(void**)this) = vtbl_14190c870;
    char* biasedRef = (char*)this->source;  // src: GUESS (medium) biased ref held at +0x28
    if (biasedRef != 0) ReleaseHi(biasedRef);
    biasedRef = (char*)this->asyncSource;
    if (biasedRef != 0) ReleaseHi(biasedRef);
    BSFixedString_Release((void**)this + 3);
}

// sub_14063ce50  name: BSResource::CacheDrive::Op::`scalar deleting destructor'  // src: LE_MAP (??_GOp@CacheDrive@BSResource@@UAEPAXI@Z, matched by vtable slot 0x0 of BSResource::CacheDrive::Op)
BSResource__CacheDrive__Op* BSResource__CacheDrive__Op::Destruct_14063ce50(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(14063ce50);
    this->Destruct_14063cab0();
    if ((flags & 1) != 0)
        sub_1415a743c_d(this, 0x48);
    return this;
}
