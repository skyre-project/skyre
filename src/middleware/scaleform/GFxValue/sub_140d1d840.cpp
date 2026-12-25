// name: GFxActionLogger::`scalar deleting destructor'  // src: GUESS (confidence: medium) (sets the base vtable 141a28ce8 and frees the object with bit 0 of the flags)
#include "types/GVClass_141a28ce8.h"
extern "C" void operator_delete_sized();  // 1415a743c
extern "C" char DAT_141a28ce8[];

extern "C" void* sub_140d1d840(GVClass_141a28ce8* p /* src: EXE (the objects of vtable 141a28ce8 this stores) */, char f) {
    p->__vftable = DAT_141a28ce8;
    if ((f & 1) != 0)
        ((void (*)(void*, unsigned int))operator_delete_sized)(p, 0x20u);
    return p;
}
