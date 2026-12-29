// name: GFxResourceBindData_Creator::`scalar deleting destructor'_140df7e10  // src: GUESS (confidence: low) (sets the base vtable 141a3c260 and frees 8 bytes with bit 0 of the flags)
// sub_140df7e10: scalar deleting dtor - set vptr, if (flags&1) free(this, 8), return this
#include "types/GVClass_141a3c260.h"
#include "global_names.h"
extern "C" void operator_delete_sized();  // 1415a743c
extern "C" char DAT_141a3c260[];
extern "C" void* sub_140df7e10(GVClass_141a3c260* a1 /* src: EXE (the objects of vtable 141a3c260 this stores) */, char a2) {
    a1->__vftable = GFxResourceData_DataInterface_vftable;
    if (a2 & 1) ((void (*)(void*, unsigned))operator_delete_sized)(a1, 8);
    return a1;
}
