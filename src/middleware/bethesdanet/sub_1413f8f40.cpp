// name: std::allocator::construct  // src: GUESS (confidence: low) (default-constructs an item of 0x108 bytes in raw memory: the allocator is not used)
// Constructs an empty release in raw memory.
#include "bnet_mods.h"

using bnet::Mods::BinaryReleaseInfo;

extern "C" void sub_1413f8f40(void* /*allocator*/, BinaryReleaseInfo* item) {
    new (item) BinaryReleaseInfo();
}
