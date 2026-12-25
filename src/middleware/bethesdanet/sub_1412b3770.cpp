// name: BSPlatform::WaitingRequest::operator=  // src: GUESS (confidence: low) (moves an operation's number, a linked node, and a smart pointer)
// Move assignment: `other` loses its operation and its place in the list. The node changes hands under the owner's lock.
#include <stddef.h>

struct Owner {
    char unk00[0x10];                   // 00
    char lock[0x28];                    // 10  a critical section
};
struct Node {
    Node* target;                       // 00
    Owner* owner;                       // 08
    Node* linkedBy;                     // 10  the node that points here
};
struct Request {
    char unk00[0x10];                   // 00
    unsigned long long operation;       // 10
    Node node;                          // 18
    void* unk30;                        // 30
    void* unk38;                        // 38  a smart pointer
    unsigned unk40;                     // 40
};
static_assert(offsetof(Request, node) == 0x18 && offsetof(Request, unk40) == 0x40, "Request layout");
constexpr unsigned long long kNoOperation = ~0ull;
extern "C" void std_shared_ptr_dtor_84e80(Node* node);  // 141284e80: unlinks a node
extern "C" void* BSFixedString_MoveAssign(void** self, void* const* other);  // 140eb1250: assigns a smart pointer
extern "C" void bnet_CriticalSection_Lock(void* lock);  // 1412ed490: EnterCriticalSection
extern "C" void bnet_CriticalSection_Unlock(void* lock);  // 1412ed4a0: LeaveCriticalSection

static __forceinline void MoveNode(Node* self, Node* other) {
    std_shared_ptr_dtor_84e80(self);
    Owner* owner = other->owner;
    if (owner)
        bnet_CriticalSection_Lock(owner->lock);
    self->owner = other->owner;
    self->target = other->target;
    self->linkedBy = other->linkedBy;
    if (self->target)
        self->target->linkedBy = self;
    other->linkedBy = nullptr;
    other->target = nullptr;
    other->owner = nullptr;
    if (owner)
        bnet_CriticalSection_Unlock(owner->lock);
}

extern "C" Request* sub_1412b3770(Request* self, Request* other) {
    if (self == other)
        return self;
    self->operation = other->operation;
    other->operation = kNoOperation;
    MoveNode(&self->node, &other->node);
    self->unk30 = other->unk30;
    BSFixedString_MoveAssign(&self->unk38, &other->unk38);
    self->unk40 = other->unk40;
    return self;
}
