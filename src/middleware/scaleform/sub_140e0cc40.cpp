// name: GFx_FileAttributesLoader_ReadVersion  // src: GUESS (confidence: low) (reads a 16-bit number into the field at +0xC0 of the object at +0x38)
#include "gfx_load_process.h"
#include "gfx_stream.h"

extern "C" void sub_140e0cc40(GFxLoadProcess* self /* src: GUESS (medium) */) {
    self->pLoadData->FileAttributes = GFxLoadProcess_ReadU16(self);
}
