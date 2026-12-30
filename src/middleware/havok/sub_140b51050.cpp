// name: hkpConstraintInstance_finishLoadedObject  // src: EXE (hkTypeInfo record 143264640 "hkpConstraintInstance": finish function)
// sub_140b51050: hkpConstraintInstance ctor (vtable, +0x40/+0x48 init, sub-ctor at +0x50, +0x68 = -16)
#include "types/hkpConstraintInstance.h"
#include "global_names.h"  // global names
extern "C" char* hkStringPtr_ctor_a77c0(char* a);  // 140aa77c0
extern "C" char DAT_1419f2628[];

extern "C" __int64 sub_140b51050(hkpConstraintInstance* self /* src: GUESS (high) */) {
    __int64 result;
    if (self) {
        *(void**)self = hkpConstraintInstance_vftable;
        self->listeners.data = 0;
        *(unsigned int*)&self->listeners.size = 0x80000000;
        result = (__int64)hkStringPtr_ctor_a77c0((char*)&self->name);
        self->uid = 0xFFFFFFF0;
    }
    return result;
}
