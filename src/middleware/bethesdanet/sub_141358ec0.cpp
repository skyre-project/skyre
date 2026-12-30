// name: bnet::Mods::MediaArray::~MediaArray  // src: GUESS (confidence: low) (teardown of the array of 0x5a8-stride entries at +0x1498 and related members)
// sub_141358ec0: teardown of the array of 0x5a8-stride entries at +0x1498 and related members.
#include <windows.h>

namespace {
// Struct_141358ec0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141358ec0_a1 {
    unsigned char _pad_0[0xED0];
    unsigned char account[0x5A8];        // ED0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned long long heapBegin;         // 1478  src: GUESS (medium)
    unsigned long long heapEnd;         // 1480  src: GUESS (medium)
    unsigned char _pad_1488[0x8];
    unsigned long long inlineCount;         // 1490  src: GUESS (medium)
    unsigned char inlineItems[0x8];         // 1498  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141358ec0_a1) == 0x14A0, "Struct_141358ec0_a1 layout");
}

extern "C" void std_vector_0x5A8_clear(char* self);  // 14135af10
extern "C" void bnet_Mods_CollectionInfo_dtor(char* self);  // 14134e120
extern "C" void bnet_AccountRecord_dtor(char* self) noexcept;  // 14126ee30
extern "C" void std_vector_dtor_6e760(char* self);  // 14126e760

extern "C" void sub_141358ec0(Struct_141358ec0_a1* self /* src: GUESS (high) */) {
    if (!self) return;
    if (self->heapBegin == self->heapEnd) {
        unsigned long long i = 0;
        if (self->inlineCount) {
            char* p = (char*)&self->inlineItems;
            do {
                bnet_AccountRecord_dtor(p);
                ++i;
                p += 0x5a8;
            } while (i < self->inlineCount);
        }
    } else {
        std_vector_0x5A8_clear((char*)&self->heapBegin);
    }
    self->inlineCount = 0;
    std_vector_dtor_6e760((char*)&self->heapBegin);
    bnet_AccountRecord_dtor((char*)&self->account);
    bnet_Mods_CollectionInfo_dtor((char*)self);
}
