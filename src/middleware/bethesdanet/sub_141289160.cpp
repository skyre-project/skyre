// name: std::vector::~vector  // src: GUESS (confidence: high) (the items hold a record of 0x150 bytes, a string and a vector of such records)
// Destroys a vector and its items.
#include "bs_game_types.h"
#include "msvc_std.h"

struct Content {
    char bytes[0x150];
};
struct Item {
    Content content;                    // 000
    BSString name;                      // 150
    msvc::Vector<Content> contents;     // 160
};
static_assert(sizeof(Item) == 0x178, "Item layout");
extern "C" void std_vector_dtor_8a070(msvc::Vector<Content>* self);  // 14128a070: destructor
extern "C" void sub_1412893f0(Content* self);  // destructor

extern "C" void sub_141289160(msvc::Vector<Item>* self) {
    if (!self->first)
        return;
    for (Item* item = self->first; item != self->last; ++item) {
        std_vector_dtor_8a070(&item->contents);
        FreeBlockAndNull(&item->name);
        sub_1412893f0(&item->content);
    }
    self->Tidy();
}
