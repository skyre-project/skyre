// name: hkaBoneAttachment_finishLoadedObject  // src: EXE (hkTypeInfo record 1432704e0 "hkaBoneAttachment": finish function)
#include "types/hkaBoneAttachment.h"
#include "global_names.h"
extern "C" char* hkStringPtr_ctor_a77c0(char* a);  // 140aa77c0
extern "C" char DAT_141a0c1b0[];

extern "C" char* sub_140bfafd0(hkaBoneAttachment* self /* src: GUESS (high) */, unsigned int edx) {
    if (self) {
        *(void**)self = hkaBoneAttachment_vftable;
        hkStringPtr_ctor_a77c0((char*)&self->originalSkeletonName);
        return hkStringPtr_ctor_a77c0((char*)&self->name);
    }
    return 0;
}
