// name: BSSimpleList<MenuTopic *>::DeletingDtor  // src: GUESS (confidence: medium) (frees the list nodes, then the list itself on flag; used where MenuTopicManager clears its topics)
// sub_1405f2390 -- deleting-destructor variant of sub_1405ece80: same unlink loop (children go through this same
// routine with flags=1), clears +0, and frees the 16-byte object itself when bit 0 of the flags is set.
#include "types/_nested.h"

extern "C" void operator_delete_sized(void*, unsigned long long) throw(...);  // 1415a743c
extern "C" long long* sub_1405f2390(clib::BSSimpleList<void *>* self, unsigned flags /* src: GUESS (high) */);
namespace {
struct DelG19 {
    void* p;
    ~DelG19() { operator_delete_sized(p, 0x10); }
};
}
extern "C" long long* sub_1405f2390(clib::BSSimpleList<void *>* self, unsigned flags) noexcept {
    // walk the child list at +8, detaching each child and destroying it recursively
    long long child = (long long)self->next;  // src: GUESS (medium)
    while (child != 0) {
        long long* link = (long long*)(child + 8);  // src: GUESS (low)
        child = *link;
        *link = 0;
        if (self->next != 0) sub_1405f2390(self->next, 1);
        self->next = (clib::BSSimpleList<void *> *)child;
    }
    self->item = 0;
    // bit 0 set: free the object itself via the sized deleter
    if ((flags & 1) != 0) {
        DelG19 g = {(long long*)self};  // src: GUESS (low)
    }
    return (long long*)self;
}
