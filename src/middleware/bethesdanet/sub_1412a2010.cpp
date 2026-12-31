// name: EntitlementList::~EntitlementList  // src: GUESS (confidence: low) (frees the vectors at +68 and +8)
// Destroys an object with two vectors.
#include "bnet_containers.h"

struct Object {
    void* unk00;                        // 00
    bnet::Vector<char> unk08;           // 08
    char unk20[0x48];                   // 20
    bnet::Vector<char> unk68;           // 68
};
static_assert(sizeof(Object) == 0x80, "Object layout");

extern "C" void sub_1412a2010(Object* self) noexcept {
    self->unk68.FreeBlock();
    self->unk08.FreeBlock();
}
