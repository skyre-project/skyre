// name: hkpMoppCode_finishLoadedObject  // src: EXE (hkTypeInfo record 1432654c0 "hkpMoppCode": finish function)
// sub_140b8d9a0 -- Havok finish-loading constructor (hkFinishLoadedObjectFlag) of a class whose only work is the
// vtable: `test rcx,rcx; lea rax,[0x141820be0]; cmove rax,[rcx]; mov [rcx],rax; ret` -- the vptr is set when the
// object pointer is non-null (cmove with a memory operand always loads, so a null object faults in retail too; kept).
// Reached from the type-info registry's finishLoadedObject (sub_140b2e8b0 -> sub_140c01350) when a behaviour .hkx
// with this class is loaded (cover3, 2026-11-22: the dragon EncDragon01Fire; was a STUB SKIP -> null vtable crash).
#include "global_names.h"  // global names
extern "C" char DAT_141820be0[];

namespace {
struct Obj_sub_140b8d9a0 {
    void* __vftable;
};
}
extern "C" void sub_140b8d9a0(Obj_sub_140b8d9a0* self) {
    void* v = self->__vftable;  // retail reads [rcx] unconditionally (cmove memory operand)
    self->__vftable = self ? (void*)hkpMoppCode_vftable : v;
}
