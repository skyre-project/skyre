// name: hkpConstraintInstance::hkpConstraintInstance_140b63980  // src: EXE (constructor, RTTI: sets the vtable of hkpConstraintInstance and the reference count)
// sub_140b63980: hkpConstraintInstance-style ctor init; stores fields, calls sub_140aa76c0(this+0x50), returns this.
#include "types/hkpConstraintInstance.h"
#include "global_names.h"  // global names
extern "C" char DAT_1419f2628[];
extern "C" char* hkStringPtr_ctor_a76c0(char* a);  // 140aa76c0

extern "C" hkpConstraintInstance* sub_140b63980(hkpConstraintInstance* a1, char flag /* src: GUESS (low) */) {
    *(unsigned int*)&a1->memSizeAndFlags = 0x1ffff;
    *(void**)a1 = hkpConstraintInstance_vftable;
    a1->owner = 0;
    a1->constraintModifiers = 0;
    a1->priority = flag;
    *(unsigned short*)&a1->wantRuntime = 1;
    a1->listeners.data = 0;
    *(unsigned int*)&a1->listeners.size = 0x80000000u;
    hkStringPtr_ctor_a76c0((char*)&a1->name);
    a1->userData = 0;
    a1->internal = 0;
    a1->uid = 0xfffffff0u;
    return a1;
}
