// name: GFxLoadProcess::AddExecuteTag  // src: SCALEFORM_SDK (a function of this name with these parameters is in the GFx 3.3.94 library; adds the action to the frame that is being loaded)
// Adds an action to the frame that is being loaded, of the movie itself or of a sprite.
#include "gfx_array.h"
#include "types/GFxLoadProcess.h"

extern "C" void GArrayDataBase_unsigned_char_Reserve_2d810(gfx::ArrayData* array, void* heapOwner, size_t capacity);  // 140d2d810: Reserve

extern "C" void sub_140e0e8c0(GFxLoadProcess* self /* src: GUESS (medium) */, void* tag /* src: GUESS (medium) */) {
    gfx::AppendItem((gfx::ArrayData*)&self->FrameTags[self->LoadState], tag, GArrayDataBase_unsigned_char_Reserve_2d810);
}
