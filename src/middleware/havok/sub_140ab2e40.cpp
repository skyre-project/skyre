// name: hkStackTracer::~hkStackTracer  // src: LE_MAP (??1hkStackTracer@@UAE@XZ, matched by the vtables it references: hkBaseObject,hkStackTracer)
// sub_140ab2e40: hkStackTracer dtor body -- reset vptr, destroy member at +0x10, set base vptr, return it
#include "types/hkStackTracer.h"
#include "global_names.h"  // global names
extern "C" char DAT_1419bf608[];
extern "C" char DAT_141820b98[];
extern "C" void hkDbgHelp_unload(void* p);  // 140ab3580

extern "C" void* sub_140ab2e40(hkStackTracer* self) {
    *(void**)self = hkStackTracer_vftable;
    hkDbgHelp_unload(self->impl);
    *(void**)self = hkBaseObject_vftable;
    return hkBaseObject_vftable;
}
