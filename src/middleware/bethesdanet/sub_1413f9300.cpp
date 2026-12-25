// name: std::allocator_traits::construct  // src: GUESS (confidence: high) (makes an empty record of 0xCF8 bytes in a vector's raw memory: strings, lists and optionals, all zero)
// Makes an empty record in the memory of a vector: its strings, lists and optional values are all empty, and that is zeros only.
#include <string.h>
#include "bnet_support.h"

struct ContentRecord {
    bnet::FixedString<64> unk000;            // 000
    bnet::FixedString<256> unk060;           // 060
    bnet::FixedString<256> unk180;           // 180
    char unk2A0[0x110];                      // 2A0
    bnet::FixedString<64> unk3B0;            // 3B0
    bnet::FixedString<2048> unk410;          // 410
    bnet::SmallVector<long long, 9> unkC30;  // C30
    void* unkC98[3][4];                      // C98  three more lists
};
static_assert(offsetof(ContentRecord, unk410) == 0x410, "ContentRecord layout");
static_assert(sizeof(ContentRecord) == 0xCF8, "ContentRecord layout");

extern "C" void sub_1413f9300(void* /*allocator*/, ContentRecord* self) {
    memset(self, 0, sizeof(*self));
}
