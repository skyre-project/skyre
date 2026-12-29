#include "global_names.h"
// name: hkaSkeletonMapper_getVtable  // src: EXE (hkTypeInfo record 143270150 "hkaSkeletonMapper": its vtable comes from this function)
// sub_140bfbc70: construct 136-byte hkaSkeletonMapper-typed local via sub_140c45080, return its vtable address
extern "C" char* ReturnArgument_45080(char* a);  // 140c45080
extern "C" char DAT_141a09ad8[];

extern "C" void** sub_140bfbc70() {
    char buf[136];
    void** volatile vp = (void**)hkaSkeletonMapper_vftable;
    ReturnArgument_45080(buf);
    return vp;
}
