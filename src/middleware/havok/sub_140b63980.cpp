// name: hkpConstraintInstance::hkpConstraintInstance_140b63980  // src: EXE (constructor, RTTI: sets the vtable of hkpConstraintInstance and the reference count)
// sub_140b63980: hkpConstraintInstance-style ctor init; stores fields, calls sub_140aa76c0(this+0x50), returns this.
#include "types/hkpConstraintInstance.h"
#include "global_names.h"  // global names
extern "C" char DAT_1419f2628[];
extern "C" char* hkStringPtr_ctor_a76c0(char* a);  // 140aa76c0

extern "C" hkpConstraintInstance* sub_140b63980(hkpConstraintInstance* self /* src: GUESS (high) */, char flag /* src: GUESS (low) */) {
    *(unsigned int*)&self->memSizeAndFlags = 0x1ffff;
    *(void**)self = hkpConstraintInstance_vftable;
    self->owner = 0;
    self->constraintModifiers = 0;
    self->priority = flag;
    *(unsigned short*)&self->wantRuntime = 1;
    self->listeners.data = 0;
    *(unsigned int*)&self->listeners.size = 0x80000000u;
    hkStringPtr_ctor_a76c0((char*)&self->name);
    self->userData = 0;
    self->internal = 0;
    self->uid = 0xfffffff0u;
    return self;
}
