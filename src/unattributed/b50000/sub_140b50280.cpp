// name: hkpAction::~hkpAction  // src: GUESS (confidence: medium) (writes the vtable of this class and doesn't return this, so a destructor)
#include "skd_ints.h"
#include "global_names.h"  // global names
// sub_140b50280: hkpAction ctor step; sets vptr, runs member init at +0x28, resets vptr to hkBaseObject, returns it.
extern "C" char DAT_1419ebee8[];
extern "C" char DAT_141820b98[];
extern "C" void hkStringPtr_dtor(void*, __int64, __int64, __int64);  // 140aa77d0

extern "C" void** sub_140b50280(void** self /* src: GUESS (medium) */, s64 initArg1 /* src: GUESS (low) */, s64 initArg2 /* src: GUESS (low) */, __int64 initArg3 /* src: GUESS (low) */) {
    *self = hkpAction_vftable_2;
    hkStringPtr_dtor(self + 5, initArg1, initArg2, initArg3);
    *self = hkBaseObject_vftable;
    return (void**)hkBaseObject_vftable;
}
