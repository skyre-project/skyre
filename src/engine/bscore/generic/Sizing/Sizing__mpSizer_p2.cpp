// Sizing__mpSizer: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/Sizing__mpSizer.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with Sizing__mpSizer.cpp.
#include "types/Sizing__mpSizer.h"
#include "game_memory.h"
#include "msvc_vector.h"
#include "types/Sizing__mpBoxSizer.h"
#include "types/UI_element.h"
namespace {

// One item of a sizer. src: GUESS (confidence: medium) (see SizerItem in Sizing__mpBoxSizer.cpp; _pad_24 is never written)
struct Struct_1415f99c0_item {
    UI_element* element;                // 00
    int flags;                          // 08  which sides have a border, is it hidden ...
    int proportion;                     // 0C  its share of the room that is left over
    int border;                         // 10
    struct {
        float left, top, right, bottom;
    } rect;  // 14
    unsigned char _pad_24[0x4];
    Sizing__mpBoxSizer* sizer;  // 28
};
static_assert(sizeof(Struct_1415f99c0_item) == 0x30, "Struct_1415f99c0_item layout");

typedef msvc::Vector<Struct_1415f99c0_item*> ItemVector;  // src: GUESS (confidence: high)

}
extern "C" Struct_1415f99c0_item** std_vector_T_Emplace_reallocate_34660(ItemVector* items, Struct_1415f99c0_item** where, Struct_1415f99c0_item* const* item);

// sub_1415f99c0  name: Sizing::mpSizer::Insert  // src: GUESS (confidence: medium) (vtable slot 0x11 of the RTTI class Sizing::mpBoxSizer; the argument order of a wxWidgets sizer's Insert(index, window, proportion, flag, border), whose flags the sizer's other functions use too)
// sub_1415f99c0: puts an interface element into a sizer (a box that lays out its items in a row or a column), in front of the item
// with the given index. The element's size of now is kept as its smallest one.
void Sizing__mpSizer::Insert(unsigned int index /* src: GUESS (high) */, UI_element* element /* src: GUESS (high) */, int proportion /* src: GUESS (medium) */, int flags /* src: GUESS (high) */, int border /* src: GUESS (high) */) {
    SKD_FN(1415f99c0);
    Sizing__mpBoxSizer* sizer /* src: GUESS (high) */ = (Sizing__mpBoxSizer*)this;
    Struct_1415f99c0_item* item = (Struct_1415f99c0_item*)game::Allocate(sizeof(Struct_1415f99c0_item));  // src: GUESS (high)
    if (item) {
        item->element = element;
        item->flags = flags;
        item->border = border;
        item->sizer = sizer;
        item->proportion = proportion;
        item->rect.left = element->left;
        item->rect.top = element->top;
        item->rect.right = element->right;
        item->rect.bottom = element->bottom;
    }

    ItemVector* items = (ItemVector*)&sizer->unk58;  // src: GUESS (high)
    Struct_1415f99c0_item** inserted;  // src: GUESS (high) not used
    msvc::InsertOne(items, &inserted, items->first + index, &item, std_vector_T_Emplace_reallocate_34660);
}
