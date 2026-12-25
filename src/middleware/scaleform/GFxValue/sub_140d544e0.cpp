// name: GFxPlaceObject2::UnpackBase  // src: GUESS (confidence: medium) (the Unpack of GFxPlaceObject2 calls it with the version of the file)
// Reads a tag that puts a character on the stage, moves it or replaces it.
#include "gfx_place_object.h"

extern "C" void sub_140d544e0(gfx::PlaceTag* self, gfx::UnpackedPlace* result, unsigned char version) {
    constexpr size_t kUnknownSize = (size_t)-1;
    gfx::StreamContext stream = {self->data, kUnknownSize, self->FieldsOffset(), 0};
    gfx::ReadPlaceInfo(self, &stream, result);
    result->eventHandlers = gfx::EventHandlersOf(self, &stream, version >= 6);
    result->type = gfx::PlaceTypeOf(self);
}
