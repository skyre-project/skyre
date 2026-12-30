// name: hkbSetNodePropertyCommand_finishLoadedObject  // src: EXE (hkTypeInfo record 143339390 "hkbSetNodePropertyCommand": finish function)
// sub_1410d0e80: hkbSetNodePropertyCommand-style ctor; sets vftable, calls sub_140aa77c0 on two sub-objects.
#include "types/hkbSetNodePropertyCommand.h"
#include "global_names.h"
extern "C" char* hkStringPtr_ctor_a77c0(char* a);  // 140aa77c0
extern "C" char DAT_141a95950[];

extern "C" char* sub_1410d0e80(hkbSetNodePropertyCommand* self /* src: GUESS (medium) */, unsigned a2) {
    if (self) {
        *(void**)self = hkbSetNodePropertyCommand_vftable;
        hkStringPtr_ctor_a77c0((char*)&self->nodeName);
        return hkStringPtr_ctor_a77c0((char*)&self->propertyName);
    }
    return 0;
}
