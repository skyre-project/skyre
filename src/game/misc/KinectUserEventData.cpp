// KinectUserEventData: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/KinectUserEventData.h
#include "types/KinectUserEventData.h"
#include "global_names.h"  // global names
extern "C" char DAT_1419849c8[];
struct BSStringPool__Entry;
extern "C" char DAT_1418eec18[];
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_14098d9b0  name: KinectUserEventData::~KinectUserEventData  // src: COMMONLIB (vtable slot 0x0: ~KinectUserEventData() override)
// sub_14098d9b0: KinectUserEventData scalar deleting dtor (vptr fixups, member dtors, optional sized delete 0x20)
KinectUserEventData* KinectUserEventData::DeletingDtor(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(14098d9b0);
    // Reset the primary vtable first, then destroy the embedded members in order.
    *((void**)this) = KinectUserEventData_vftable;
    BSFixedString_Release((void**)this + 3);
    BSFixedString_Release((void**)this + 2);
    *((void**)this) = IUIMessageData_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x20);
    return this;  // src: GUESS (low)
}

// sub_14098eaf0  name: KinectUserEventData::~KinectUserEventData  // src: EXE (stores the vtables KinectUserEventData -> IUIMessageData into its object in this order (RTTI))
// sub_14098eaf0: KinectUserEventData ctor; builds members at +0x18/+0x10, final vptr = IUIMessageData, returns it.
void** KinectUserEventData::Destruct() {
    SKD_FN(14098eaf0);
    *((void**)this) = KinectUserEventData_vftable;
    // Member init helper called on the +0x18 slot first, then the +0x10 slot.
    BSFixedString_Release((char*)this + 0x18);
    BSFixedString_Release((char*)this + 0x10);
    *((void**)this) = IUIMessageData_vftable;
    return (void**)IUIMessageData_vftable;
}
