// name: bnet::SystemModel::~SystemModel  // src: GUESS (confidence: high) (frees the two texts of the 0xB0 record that ConvertSystemModel fills with name, description and id)
// Destroys the object; bit 0 of flags: also frees it.
#include "bnet_containers.h"

struct Entry {
    bnet::Vector<char> unk00;           // 00
    char unk18[0x30];                   // 18
    bnet::Vector<char> unk48;           // 48
    char unk60[0x50];                   // 60
};
static_assert(sizeof(Entry) == 0xB0, "Entry layout");
extern "C" void operator_delete_sized(void* block, size_t bytes) throw(...);  // 1415a743c: operator delete

extern "C" Entry* sub_1412fad10(Entry* self, unsigned flags) noexcept {
    self->unk48.FreeBlock();
    self->unk00.FreeBlock();
    if (flags & 1)
        operator_delete_sized(self, sizeof(Entry));
    return self;
}
