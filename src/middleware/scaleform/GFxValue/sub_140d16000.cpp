// name: GASCFunctionObject::GASCFunctionObject  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.846, 1 matched callees agree; declared GASCFunctionObject::GASCFunctionObject(GASEnvironment *))
// sub_140d16000: ctor-like init; calls base ctor sub_140d10f50, sets vptr, zeroes +0x68, stores +0x20, returns this.
#include "types/GASObject.h"
#include "types/GASCFunctionObject.h"
#include "types/GASEnvironment.h"
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"

extern "C" void** GASObject_ctor_10f50(GASObject* self, char* ctx);  // 140d10f50
extern "C" char DAT_141a28558[];
extern "C" char DAT_141a285e0[];

extern "C" void** sub_140d16000(GASCFunctionObject* self, GASEnvironment* ctx /* src: SCALEFORM_SDK (declared GASEnvironment *) */) {
    GASObject_ctor_10f50(self, (char*)ctx);
    self->pFunction = 0;
    *(void**)self = GASCFunctionObject_vftable;
    self->objectInterfaceVtable = GASCFunctionObject_vftable_GASObjectInterface;
    return (void**)self;
}
