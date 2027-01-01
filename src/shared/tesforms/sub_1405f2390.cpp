// name: BSSimpleList<MenuTopic *>::DeletingDtor  // src: GUESS (confidence: medium) (frees the list nodes, then the list itself on flag; used where MenuTopicManager clears its topics)
// sub_1405f2390 -- deleting-destructor variant of sub_1405ece80: same unlink loop (children go through this same
// routine with flags=1), clears +0, and frees the 16-byte object itself when bit 0 of the flags is set.

namespace {
// Struct_1405f2390_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1405f2390_self {
    long long unk00;                    // 00
    long long next;                    // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1405f2390_self) == 0x10, "Struct_1405f2390_self layout");
}
extern "C" void operator_delete_sized(void*, unsigned long long) throw(...);  // 1415a743c
extern "C" long long* sub_1405f2390(Struct_1405f2390_self* self, unsigned flags /* src: GUESS (high) */);
namespace {
struct DelG19 {
    void* p;
    ~DelG19() { operator_delete_sized(p, 0x10); }
};
}
extern "C" long long* sub_1405f2390(Struct_1405f2390_self* self, unsigned flags) noexcept {
    // walk the child list at +8, detaching each child and destroying it recursively
    long long child = self->next;  // src: GUESS (medium)
    while (child != 0) {
        long long* link = (long long*)(child + 8);  // src: GUESS (low)
        child = *link;
        *link = 0;
        if (self->next != 0) sub_1405f2390((Struct_1405f2390_self*)self->next, 1);
        self->next = child;
    }
    self->unk00 = 0;
    // bit 0 set: free the object itself via the sized deleter
    if ((flags & 1) != 0) {
        DelG19 g = {(long long*)self};  // src: GUESS (low)
    }
    return (long long*)self;
}
