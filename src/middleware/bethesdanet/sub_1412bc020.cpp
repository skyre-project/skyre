// name: TelemetryBatch::~TelemetryBatch  // src: GUESS (confidence: low) (destroys the vectors at +28 and +10)
// Destroys an object with two vectors; the items of the second one have a destructor.
#include "bnet_containers.h"

struct Item;
struct Object {
    char unk00[0x10];                   // 00
    bnet::Vector<char> unk10;           // 10
    bnet::Vector<Item> items;           // 28
};
extern "C" void std_Destroy_range_bb990(Item* first, Item* last, void* allocator);  // 1412bb990: destroys a range

extern "C" void sub_1412bc020(Object* self) {
    if (self->items.first) {
        std_Destroy_range_bb990(self->items.first, self->items.last, &self->items);
        self->items.FreeBlock();
    }
    self->unk10.FreeBlock();
}
