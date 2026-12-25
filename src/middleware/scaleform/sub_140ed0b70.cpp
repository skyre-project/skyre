// name: BSResource::GlobalLocations::`scalar deleting destructor'  // src: EXE (RTTI: vtable slot 0 of BSResource::GlobalLocations; destroys the object and frees it when bit 0 of the flags is set)
// sub_140ed0b70 -- deleting destructor of a BSResource::Location-derived object (vtbl 141a44c08): frees the three
// singly-linked node lists at +0x20/+0x28/+0x30 (0x18-byte nodes, next at +0), clears the 14331b558 singleton
// pointer, resets the vptr to the Location base vtable, calls the base cleanup hook (DAT_1417ff5c8) when
// the flag byte at +8 is set, and frees the 0x38-byte object when (flags & 1). Returns this.
#include "types/BSResource___A0xac99f91c__GlobalLocations.h"
#include "global_names.h"  // global names
extern "C" void operator_delete_sized(void* p, unsigned long long bytes);  // 1415a743c
extern "C" void* DAT_14331b558;
extern "C" char vtbl_1417ff5b8[];
extern "C" void (*DAT_1417ff5c8)(void*);

namespace {
struct Node {
    Node* next;
};
static __forceinline void FreeList(Node* n) {
    while (n) {
        Node* cur = n;
        n = n->next;
        operator_delete_sized(cur, 0x18);
    }
}
}

extern "C" BSResource___A0xac99f91c__GlobalLocations* sub_140ed0b70(BSResource___A0xac99f91c__GlobalLocations* self, unsigned flags) noexcept {
    FreeList((Node*)self->sortedLocations);
    FreeList((Node*)self->pendingLocations);
    FreeList((Node*)self->freeNodes);
    g_pBSResource_Location_7 = 0;
    *(void**)self = vtbl_1417ff5b8;
    if (self->mounted) BSResource_Location_vftable_slot2(self);
    if (flags & 1) operator_delete_sized(self, 0x38);
    return self;
}
