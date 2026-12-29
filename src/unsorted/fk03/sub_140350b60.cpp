// name: Actor::CallVirtual210_WithTrue  // src: GUESS (confidence: low) (calls the actor's slot 0x42 with a float and true; the task queue's unpack function runs it)
// Virtual call forwarder to vfunc +0x210 with third argument fixed to true.
// decl_audit: retail is `mov rax,[rcx]; mov r8b,1; jmp [rax+0x210]` -- the bool sits in slot 2 (r8b), so slot 1 is the
// 2nd parameter, and the only caller in the tree (sub_140669920 +0x1e9) loads it into xmm1 (movss), never rdx: a
// float. Typed uint64_t the thunk forwarded rdx and the vfunc read a garbage xmm1.
#include "types/Actor.h"
#include <stdint.h>

extern "C" uint64_t sub_140350b60(Actor* self, float amount /* src: GUESS (medium) */) {
    typedef uint64_t (*VFunc)(void*, float, bool);
    return ((unsigned long long (*)(void*, float, bool))(*(const Actor_vtbl**)self)->DamageObject)(self, amount, true);
}
