// name: GArrayBase::Resize  // src: GUESS (confidence: medium) (changes the size and constructs the new elements of 0x20 bytes)
// Changes the number of elements; new ones are constructed.
#include <stddef.h>

namespace {
struct Element {
    char unk00[0x20];  // 00
};

struct ElementArray {
    Element* items;                     // 00
    size_t count;                       // 08
};
}  // namespace

extern "C" void GArrayDataBase_GFxLineStyle_ResizeNoConstruct(ElementArray* array, void* heapOwner, size_t count);  // 140e7aa50: only makes room
extern "C" void sub_140e03a20(Element* element);  // the element's constructor

extern "C" void sub_140e7a9e0(ElementArray* self, size_t count) {
    const size_t oldCount = self->count;
    GArrayDataBase_GFxLineStyle_ResizeNoConstruct(self, self, count);
    if (count <= oldCount)
        return;
    Element* element = &self->items[oldCount];
    for (size_t added = count - oldCount; added != 0; --added)
        sub_140e03a20(element++);
}
