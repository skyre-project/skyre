// name: GFxRemoveObject::Read  // src: SCALEFORM_SDK (a function of this name with these parameters is in the GFx 3.3.94 library; reads the id and the depth)
// Reads the tag RemoveObject: which character goes, and where it is.
#include "gfx_stream.h"
#include "types/GFxRemoveObject.h"

extern "C" void sub_140d4f8d0(GFxRemoveObject* self /* src: GUESS (medium) */, GFxLoadProcess* process /* src: GUESS (medium) */) {
    self->Id = GFxLoadProcess_ReadU16(process);
    self->Depth = GFxLoadProcess_ReadU16(process);
}
