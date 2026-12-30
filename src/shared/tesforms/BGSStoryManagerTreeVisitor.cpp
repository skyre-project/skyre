// BGSStoryManagerTreeVisitor: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSStoryManagerTreeVisitor.h
#include "types/BGSStoryManagerTreeVisitor.h"
#include "global_names.h"  // global names

namespace {
// Struct_1405351a0_subobj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405351a0_subobj {
    unsigned char _pad_0[0x10];
    int count;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1405351a0_subobj) == 0x14, "Struct_1405351a0_subobj layout");
}
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30
extern "C" char DAT_1418e7528[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_1405351a0  name: BGSStoryManagerTreeVisitor::~BGSStoryManagerTreeVisitor  // src: EXE (RTTI BGSStoryManagerTreeVisitor; destructor stores vtbl_1418e7528)
// BGSStoryManagerTreeVisitor::~BGSStoryManagerTreeVisitor (sub_1405351a0)
void BGSStoryManagerTreeVisitor::Destruct() {
    SKD_FN(1405351a0);
    try {
        *((void**)this) = BGSStoryManagerTreeVisitor_vftable;
        Struct_1405351a0_subobj* subobj = (Struct_1405351a0_subobj*)((void**)this + 4);  // src: GUESS (low) member block at offset 0x20
        if (((void**)subobj)[0]) {
            BSTArrayHeapAllocator_Deallocate(subobj);
            subobj->count = 0;
            BSTArrayBase_dtor_e0ca0(&subobj->count);
        } else {
            BSTArrayBase_dtor_e0ca0((void**)this + 6);
        }
        BSTArrayHeapAllocator_dtor(subobj);
    } catch (...) {
        throw;
    }
}

// sub_140535330  name: BGSStoryManagerTreeVisitor::~BGSStoryManagerTreeVisitor  // src: COMMONLIB (vtable slot 0x0: virtual ~BGSStoryManagerTreeVisitor())
// BGSStoryManagerTreeVisitor teardown: sets vptr, releases +0x20 holder, optionally frees (size 0x40).
BGSStoryManagerTreeVisitor* BGSStoryManagerTreeVisitor::DeletingDtor(unsigned int freeSelf /* src: GUESS (medium) */) {
    SKD_FN(140535330);
    try {
        // vptr is set first so the holder release below runs under this type's vtable
        *(void**)this = BGSStoryManagerTreeVisitor_vftable;
        if (this->cursorAncestry.data) {
            BSTArrayHeapAllocator_Deallocate(&this->cursorAncestry);
            this->cursorAncestry.size = 0;
        }
        BSTArrayBase_dtor_e0ca0(&this->cursorAncestry.size);
        BSTArrayHeapAllocator_dtor(&this->cursorAncestry);
        if (freeSelf & 1)
            operator_delete_sized(this, 0x40);
        return this;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}
