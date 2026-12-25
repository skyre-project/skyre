// name: GFxMovieRoot::AddToPreDisplayList  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.642; declared void GFxMovieRoot::AddToPreDisplayList(GFxASCharacter *))
// Puts the character at the end of the list of those that get a call before each frame is drawn.
#include "types/GFxASCharacter.h"
#include "types/GFxMovieRoot.h"
#include "gfx_array.h"

extern "C" void GArrayDataBase_Reserve_50100(gfx::ArrayData* array, void* heapOwner, size_t capacity);  // 140d50100: Reserve

extern "C" void sub_140d42ee0(GFxMovieRoot* self, GFxASCharacter* character) {
    gfx::AppendItem((gfx::ArrayData*)&self->PreDisplayList, character, GArrayDataBase_Reserve_50100);
}
