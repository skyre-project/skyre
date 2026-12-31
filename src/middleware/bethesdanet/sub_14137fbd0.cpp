// name: bnet::Download::Reset  // src: GUESS (confidence: low) (frees the vector at +48, the owned object at +38 and then the base part)
// Gives everything back that belongs to a download.
#include "bnet_containers.h"

struct Download {
    char base[0x38];                    // 00
    bnet::OwnedPointer owner;           // 38
    bnet::Vector<char> data;            // 48
};
static_assert(sizeof(Download) == 0x60, "Download layout");
extern "C" void bnet_Buffer_dtor_7fad0(Download* self);  // 14137fad0: the base part

extern "C" void sub_14137fbd0(Download* self) noexcept {
    self->data.FreeBlock();
    self->owner.Reset();
    bnet_Buffer_dtor_7fad0(self);
}
