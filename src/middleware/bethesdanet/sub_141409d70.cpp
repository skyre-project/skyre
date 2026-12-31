// name: `scalar deleting destructor'  // src: GUESS (confidence: low) (frees the vector of the only member with a destructor, then the object; only the base class's vtable is known)
// Destroys an object of 0xB0 bytes whose only member with a destructor is a vector; frees it on request.
#include "bnet_containers.h"
#include "global_names.h"

struct Object {
    const void* vtbl;                   // 00
    void* unk08;                        // 08
    bnet::Vector<char> items;           // 10
    char unk28[0x88];                   // 28
};
static_assert(sizeof(Object) == 0xB0, "Object size");

extern "C" char DAT_141b10480[];  // vtable of the base class
extern "C" void operator_delete_sized(void* memory, size_t size) throw(...);  // 1415a743c: operator delete

extern "C" Object* sub_141409d70(Object* self, unsigned char flags) noexcept {
    self->items.FreeBlock();
    self->vtbl = bnet_CustomData_Value_vftable;
    if (flags & 1)
        operator_delete_sized(self, sizeof(Object));
    return self;
}
