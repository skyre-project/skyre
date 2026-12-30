// name: hkpMoppModifier::~hkpMoppModifier  // src: EXE (RTTI: slot 0 of hkpMoppModifier's vtable, the deleting destructor)
#include <windows.h>
#include "global_names.h"
extern "C" char DAT_1419e9c38[];
extern "C" void operator_delete_sized();  // 1415a743c
namespace {
struct Obj_sub_140b3e0c0 {
    void* __vftable;
};
}
extern "C" void* sub_140b3e0c0(Obj_sub_140b3e0c0* self /* src: GUESS (high) */, char flags /* src: GUESS (high) */) {
    self->__vftable = hkpMoppModifier_vftable;
    if ((flags & 1) != 0)
        ((void (*)(void*, unsigned int))operator_delete_sized)(self, 8);
    return self;
}
