// ExtraHavok: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ExtraHavok.h
#include "types/BSExtraData.h"
#include "types/CellMopp.h"
#include "types/ExtraHavok.h"
#include "types/bhkWorld.h"
#include <intrin.h>
#include "global_names.h"  // global names
extern "C" char vtbl_1417e5f40[];
extern "C" char DAT_1417e5f20[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_1401561a0  name: ExtraHavok::ExtraHavok  // src: GUESS (confidence: medium) (sets vtable, zeroes +8 and +0x18, takes a locked refcount on a held object at +0x10)
// sub_1401561a0: ExtraHavok ctor -- set vptr, zero +8, hold a (locked-incref'd) pointer at +0x10, zero +0x18; returns this.
char* ExtraHavok::Construct(bhkWorld* refObj /* src: GUESS (medium) */) {
    SKD_FN(1401561a0);
    *(void**)this = vtbl_1417e5f40;
    this->next = nullptr;
    this->world = refObj;
    // refObj is ref-counted at +8; take a reference when it is held
    if (refObj)
        _InterlockedIncrement((volatile long*)&refObj->_refCount);
    this->cellMopp = nullptr;
    return (char*)this;  // src: GUESS (low)
}

// sub_140156480  name: ExtraHavok::~ExtraHavok  // src: COMMONLIB (vtable slot 0x0: ~ExtraHavok() override)
void* ExtraHavok::DeletingDtor(unsigned int freeMemory /* src: GUESS (high) */) {
    SKD_FN(140156480);
    ExtraHavok* self = this;  // src: GUESS (medium) object the dtor works on
    CellMopp* refAt18 = this->cellMopp;  // src: GUESS (medium) refcounted member at +0x18
    if (refAt18 && _InterlockedExchangeAdd((volatile long*)refAt18 + 2, -1) == 1)
        refAt18->DeleteThis();
    bhkWorld* refAt10 = this->world;  // src: GUESS (medium) refcounted member at +0x10
    if (refAt10 && _InterlockedExchangeAdd((volatile long*)refAt10 + 2, -1) == 1)
        refAt10->DeleteThis();
    *(void**)self = BSExtraData_vftable;
    if ((freeMemory & 1) != 0)
        operator_delete_sized(self, 0x20);
    return self;
}
