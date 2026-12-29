// name: hkaMeshBinding::hkaMeshBinding(hkFinishLoadedObjectFlag)  // src: GUESS (confidence: high) (constructor for an object loaded from a file: called only by hkaMeshBinding_getVtable, sets the vtables on the way to hkaMeshBinding's)
// sub_140c50d70: hkaMeshBinding-style ctor; sets vptr, calls sub_140aa77c0(this+0x18), returns this.
#include "types/hkaMeshBinding.h"
#include "global_names.h"
extern "C" char* hkStringPtr_ctor_a77c0(char* a);  // 140aa77c0
extern "C" char DAT_141a16148[];

extern "C" hkaMeshBinding* sub_140c50d70(hkaMeshBinding* self) {
    *(void**)self = hkaMeshBinding_vftable;
    hkStringPtr_ctor_a77c0((char*)&self->originalSkeletonName);
    return self;
}
