// name: hkBaseObject::~hkBaseObject  // src: COMMONLIB (vtable slot 0x0: virtual ~hkBaseObject() = default)
#include <windows.h>
#include "global_names.h"  // global names
extern "C" char DAT_141820b98[];
extern "C" void operator_delete_sized();  // 1415a743c
namespace {
struct Obj_sub_1402b63a0 {
    void* __vftable;
};
}
extern "C" void* sub_1402b63a0(Obj_sub_1402b63a0* a1, char a2) {
    a1->__vftable = hkBaseObject_vftable;
    if ((a2 & 1) != 0)
        ((void (*)(void*, unsigned int))operator_delete_sized)(a1, 8);
    return a1;
}
