// name: PadText  // src: GUESS (confidence: medium) (appends n fill characters to a text)
// Appends the characters that indent the following lines; the closing 0 is not counted.
#include "havok_object.h"

namespace {
struct Indentation {
    clib::hkArrayOf<char> text;         // 00
    int width;                          // 10  characters for each level
    char fill;                          // 14
};
}  // namespace

extern "C" void sub_140c71500(Indentation* self) {
    const int newSize = self->width + self->text.size;
    const int capacity = self->text.capacityAndFlags & havok::kArrayCapacityMask;
    if (capacity < newSize) hkArrayUtil_reserve(havok::ContainerHeap(), &self->text, newSize < 2 * capacity ? 2 * capacity : newSize, 1);

    const int numAdded = newSize - self->text.size;
    char* added = self->text.items + self->text.size;
    for (int i = 0; i < numAdded; ++i) added[i] = self->fill;
    self->text.size = newSize;

    havok::ReserveOneMore<1>(self->text);
    self->text.items[self->text.size] = '\0';
}
