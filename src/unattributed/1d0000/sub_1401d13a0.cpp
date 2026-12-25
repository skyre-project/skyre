// name: ClearLinkedNodeChain  // src: GUESS (confidence: medium) (pops head nodes from +8 chain, calls optional destroyer callback or recursively frees 16-byte nodes,)
// sub_1401d13a0 -- clear a linked chain of 16-byte nodes (head at +8): pop each head node and either hand it to the supplied
// destroyer callback (with `ctx`) or destroy it recursively and free it with the sized delete (16 bytes); then reset +0.

// Opaque_1401d13a0_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1401d13a0_ctx;
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c
namespace {
struct N {
    N* a;
    N* b;
};
typedef void (*Dtor)(void*, void*);
}
extern "C" void sub_1401d13a0(N* self /* src: GUESS (medium) */, Dtor dtor /* src: GUESS (medium) */, Opaque_1401d13a0_ctx* ctx /* src: GUESS (low) */) {
    N* next = self->b;  // src: GUESS (medium) (chain head read from +8)
    if (next != 0) {
        do {
            N** nextSlot = &next->b;  // src: GUESS (medium) (slot holding the following node)
            next = *nextSlot;
            *nextSlot = 0;
            if (dtor == 0) {
                N* node = self->b;  // src: GUESS (medium) (popped head node)
                if (node != 0) {
                    try {
                        sub_1401d13a0(node, 0, 0);
                    } catch (...) { throw; }
                    operator_delete_sized(node, 0x10);
                }
            } else {
                dtor(self->b, ctx);
            }
            self->b = next;
        } while (next != 0);
        self->a = 0;
    } else {
        self->a = 0;
    }
}
