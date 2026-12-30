// name: TESForm::~TESForm  // src: GUESS (confidence: low) (resets vptr twice, destroys members at +0x28 and +0x10, then returns the final vtable; the owning cl)
// sub_1403f5d40: set vptr, tear down members at +0x28 and +0x10, set final vptr, return it.
#include "global_names.h"  // global names

namespace {
// Struct_1403f5d40_obj: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1403f5d40_obj {
    unsigned char _pad_0[0x10];
    unsigned char entities[0x18];          // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char unk28[0x8];           // 28  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1403f5d40_obj) == 0x30, "Struct_1403f5d40_obj layout");
}

// Opaque_1403f5d40_obj: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1403f5d40_obj;
extern "C" char DAT_141863d98[];
extern "C" char DAT_141823fe8[];
extern "C" void sub_1403f68b0(void* p);
extern "C" long long BSTList_NiPointer_bhkEntity_BSTListHeapAllocator_dtor(void* p);  // 1403f67b0

extern "C" void* sub_1403f5d40(Opaque_1403f5d40_obj* obj /* src: GUESS (medium) */) {
    void** self = (void**)obj;  // src: GUESS (high) vtable slot writes at offset 0
    *self = BGSAcousticSpaceListener_vftable;
    sub_1403f68b0(((Struct_1403f5d40_obj*)obj)->unk28);
    BSTList_NiPointer_bhkEntity_BSTListHeapAllocator_dtor(((Struct_1403f5d40_obj*)obj)->entities);
    *self = hkpEntityListener_vftable;
    return hkpEntityListener_vftable;
}
