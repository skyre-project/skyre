// name: GASObjectCtorFunction::`scalar deleting destructor'  // src: GUESS (confidence: medium) (the closest library function by code (stage gap, score 0.692))
// Ctor-style init: set vptrs at +0 and +0x20, call base init, optional virtual cleanup or sized free; returns this.
#include "gfx_delete.h"
#include "types/GMemoryHeap.h"
#include "types/GASObjectCtorFunction.h"
#include "global_names.h"  // global names
extern "C" void GASFunctionObject_dtor(char* a);  // 140d163b0
extern "C" char DAT_141a28010[];
extern "C" char DAT_141a28098[];
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" GASObjectCtorFunction* sub_140d11cc0(GASObjectCtorFunction* self, unsigned flags) {
    *(void**)self = DAT_141a28010;
    self->objectInterface = DAT_141a28098;
    GASFunctionObject_dtor((char*)self);
    gfx::FinishDelete((char*)self, flags, 0x70);
    return self;
}
