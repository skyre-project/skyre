// name: ResolveSlotChain  // src: GUESS (confidence: low) (only the call shape is known; the name describes the lookup)
// sub_141560820: reads slot 'index' of the object (slots start at +0x70); index 0x11 passes the object itself on.
// Otherwise it follows the slot's first pointer and tail-calls sub_141560720 with the same arguments.

#include <cstdint>
#include <cstddef>

namespace {
// Struct_141560820_owner: the slot table this function reads; src: SHAPE (a view, class not known)
struct Struct_141560820_owner {
    unsigned char _pad_0[0x70];
    void* slots[0x11];  // 70  // src: GUESS (confidence: low) (indexed by the second argument)
};
static_assert(offsetof(Struct_141560820_owner, slots) == 0x70, "Struct_141560820_owner slots offset");
static_assert(sizeof(Struct_141560820_owner) == 0xF8, "Struct_141560820_owner layout");
}

extern "C" unsigned long long sub_141560720(void* object /* src: GUESS (high) */,
                                            void* rdxArg /* src: GUESS (high) */,
                                            unsigned int index /* src: GUESS (high) */);

extern "C" unsigned long long sub_141560820(Struct_141560820_owner* self /* src: GUESS (high) */,
                                            void* rdxArg /* src: GUESS (high) */,
                                            unsigned int index /* src: GUESS (high) */) {
    if (index == 0x11)
        return sub_141560720(self, rdxArg, index);

    void* object = self->slots[index];
    if (!object)
        return index;
    object = *(void**)object;
    return sub_141560720(object, rdxArg, index);
}
