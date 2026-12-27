// KinectStateChangeData: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/KinectStateChangeData.h
#include "types/KinectStateChangeData.h"
#include "global_names.h"  // global names
extern "C" char DAT_1419849b8[];
struct BSStringPool__Entry;
extern "C" char DAT_1418eec18[];
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_14098d960  name: KinectStateChangeData::~KinectStateChangeData  // src: COMMONLIB (vtable slot 0x0: ~KinectStateChangeData() override)
KinectStateChangeData* KinectStateChangeData::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14098d960);
    KinectStateChangeData* self = this;  // src: GUESS (high)
    // reset vtable to the KinectStateChangeData layout before tearing down members
    *(void**)self = KinectStateChangeData_vftable;
    BSFixedString_Release(&self->unk18);
    *(void**)self = IUIMessageData_vftable;
    // bit 0 set: the destructor also frees the block (size 0x20)
    if (flags & 1)
        operator_delete_sized(self, 0x20);
    return self;
}

// sub_14098eac0  name: KinectStateChangeData::~KinectStateChangeData  // src: EXE (stores the vtables KinectStateChangeData -> IUIMessageData into its object in this order (RTTI))
// sub_14098eac0: ctor, sets KinectStateChangeData vptr, constructs member at +0x18, sets IUIMessageData vptr, returns that vtable.
void** KinectStateChangeData::Destruct() {
    SKD_FN(14098eac0);
    *(void**)this = KinectStateChangeData_vftable;
    // +0x18 member is a BSFixedString; sub_140eb1100 is BSFixedString::Release
    BSFixedString_Release(&this->unk18);
    *(void**)this = IUIMessageData_vftable;
    return (void**)IUIMessageData_vftable;
}
