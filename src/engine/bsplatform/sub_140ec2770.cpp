// name: BSScrapArray::Push  // src: GUESS (confidence: medium) (reserves a slot via ReserveSlot, stores the fixed string at data+slot*8, returns the index or -1)
// sub_140ec2770 -- scrap-array push: reserve a slot via sub_140ce0a20, then store *src there with sub_140eb0f90; returns the slot index
#include "types/_nested.h"

// Opaque_140ec2770_src: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140ec2770_src;
extern "C" char vtbl_1417efb40[];
extern "C" char vtbl_1417e1408[];
extern "C" unsigned int BSTArrayBase_AddUninitialized(void*, void*, unsigned int, unsigned int) throw(...);  // 140ce0a20
extern "C" void* BSFixedString_ctor_b0f90(void*, const char*);  // 140eb0f90
namespace {
struct Fn {
    void* vt;
    void* arr;
    ~Fn() { vt = vtbl_1417e1408; }
};
}
extern "C" unsigned sub_140ec2770(clib::BSScrapArray<void>* self, Opaque_140ec2770_src* src /* src: GUESS (medium) */) throw(...) {
    unsigned slot;  // src: GUESS (medium)
    {
        Fn scrap;  // src: GUESS (low)
        scrap.vt = vtbl_1417efb40;
        scrap.arr = self;
        slot = BSTArrayBase_AddUninitialized(&self->size, &scrap, self->capacity, 8);  // src: GUESS (low)
    }
    // 0xffffffff means the reserve failed; nothing is stored
    if (slot != 0xffffffffu) BSFixedString_ctor_b0f90(&((unsigned long long*)self->data)[(unsigned long long)slot], (const char*)src);  // src: GUESS (low)
    return slot;  // src: GUESS (low)
}
