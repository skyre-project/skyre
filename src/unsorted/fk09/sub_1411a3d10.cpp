// name: ListRefCountedObj::ListRefCountedObj  // src: GUESS (confidence: low) (sets vtable and refCount=1, links embedded node into head's list, zeroes trailing fields)
// sub_1411a3d10: constructor for a ref-counted list node object
#include <stdint.h>

extern "C" char vtbl_141ab9490[];
extern "C" char vtbl_141ab9528[];

namespace {

struct ListNode {
    ListNode* next;
    ListNode* prev;
};

struct Obj {
    void* vftable;
    uint32_t refCount;
    uint32_t pad0C;
    ListNode node;
    uint64_t field20;
    uint8_t field28;
    uint8_t pad29[7];
    uint64_t field30;
};

}  // namespace

extern "C" Obj* sub_1411a3d10(Obj* self, ListNode* head) {
    ListNode* node = &self->node;
    self->vftable = vtbl_141ab9490;
    self->refCount = 1;
    node->prev = head->prev;
    node->next = head;
    head->prev->next = node;
    head->prev = node;
    self->vftable = vtbl_141ab9528;
    self->field20 = 0;
    self->field28 = 0;
    self->field30 = 0;
    return self;
}
