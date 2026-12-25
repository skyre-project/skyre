// name: RemoveListener  // src: GUESS (confidence: low) (sub_141399990 calls it on the entry of a message kind it found (the flat map of sub_14138ab20) with a user; it takes that user's listeners out)
// sub_141399800: takes the listeners of `user` out of an entry's list: they are moved past the others (std::remove_if), and then
// one item is erased at the place where they start. As retail has it, only one of them is erased (erase(first) without the end).
#include "bnet_small_vector_erase.h"

namespace {
// A listener; src: SHAPE
struct Struct_141399800_listener {
    unsigned long long user;            // 00  // src: GUESS (medium)
    unsigned long long unk08;           // 08
    bnet::OwnedPointer callback;        // 10  // src: GUESS (medium)
};
static_assert(sizeof(Struct_141399800_listener) == 0x20, "Struct_141399800_listener layout");

using Listeners = bnet::SmallVector<Struct_141399800_listener, 8>;

// An entry of the map of message kinds; src: SHAPE
struct Struct_141399800_entry {
    unsigned char key[0x10];            // 00
    Listeners listeners;                // 10  // src: GUESS (medium)
};
static_assert(offsetof(Struct_141399800_entry, listeners) == 0x10 && sizeof(Struct_141399800_entry) == 0x130, "Struct_141399800_entry layout");
}  // namespace

extern "C" Struct_141399800_listener* std_Move(Struct_141399800_listener* first, Struct_141399800_listener* last, Struct_141399800_listener* to);  // 14138ed70: std::move
extern "C" Struct_141399800_listener* BSTSmallArray_Erase_9bca0(Listeners* self, Struct_141399800_listener* first, Struct_141399800_listener* last);  // 14139bca0: erase(first, last) of items inside it

extern "C" void sub_141399800(Struct_141399800_entry* entry /* src: GUESS (high) */, unsigned long long user /* src: GUESS (high) */) {
    Listeners* listeners = &entry->listeners;  // src: GUESS (high)
    Struct_141399800_listener* end = bnet::End(listeners);  // src: GUESS (high)
    Struct_141399800_listener* kept = bnet::ItemsOf(listeners);  // src: GUESS (high)
    while (kept != end && kept->user != user)
        ++kept;
    if (kept != end) {
        for (Struct_141399800_listener* next = kept + 1; next != end; ++next) {  // src: GUESS (high)
            if (next->user == user)
                continue;
            kept->user = next->user;
            kept->unk08 = next->unk08;
            kept->callback.TakeFrom(next->callback);
            ++kept;
        }
    }
    if (kept == bnet::End(listeners))
        return;
    bnet::EraseAt(listeners, kept, std_Move, [](Struct_141399800_listener* item) { item->callback.Reset(); }, BSTSmallArray_Erase_9bca0);
}
