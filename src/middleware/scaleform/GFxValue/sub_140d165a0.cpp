// name: GASFunctionCtorFunction::`scalar deleting destructor'  // src: SCALEFORM_SDK (slot 2 of GASFunctionCtorFunction's vtable 141a28688 in the GFx 3.3.94 library)
// sub_140d165a0: ctor-like init (two vptrs, base init, flag-dependent virtual call / sized free)
#include "gfx_delete.h"
#include "types/GMemoryHeap.h"
#include "types/GASFunctionCtorFunction.h"
#include "global_names.h"  // global names
extern "C" char DAT_141a28428[];
extern "C" char DAT_141a284b0[];
extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" void GASObject_dtor(char* self);  // 140d116d0

extern "C" GASFunctionCtorFunction* sub_140d165a0(GASFunctionCtorFunction* self, unsigned flags) {
    *(void**)self = GASFunctionObject_vftable;
    self->objectInterfaceVtable = GASFunctionObject_vftable_GASObjectInterface;
    GASObject_dtor((char*)self);
    gfx::FinishDelete(self, flags, 0x70);
    return self;
}
