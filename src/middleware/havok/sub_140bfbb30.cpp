#include "global_names.h"
// name: hkaAnimationBinding_getVtable  // src: EXE (hkTypeInfo record 14326ff60 "hkaAnimationBinding": its vtable comes from this function)
// sub_140bfbb30: builds a 72-byte stack object via sub_140aa77c0 and returns the hkaAnimationBinding vtable address.
extern "C" char DAT_141a04fb0[];
extern "C" char* hkStringPtr_ctor_a77c0(char* a);  // 140aa77c0
typedef char* (*Fn2)(char*, int);

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void** sub_140bfbb30() {
    char strBuf[72];
    void* volatile slot = hkaAnimationBinding_vftable;
    ((Fn2)hkStringPtr_ctor_a77c0)(strBuf, 0);
    return (void**)slot;
}
