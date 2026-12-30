// name: Actor::PushNotifyRefLocked  // src: GUESS (confidence: medium) (takes this+0x18 spin lock, addrefs obj, pushes it via HeapPushRefObj, called from notify path)
// sub_1407c5ee0 -- (this, obj): with the module-TLS tag word held at 0x73, take the spin lock at this+0x18
// (sub_1401b4d80), add a counted reference to obj for the duration of sub_1407c6330(this, &obj), then unlock
// and restore the tag.
#include "types/ActorKnowledge.h"
#include "ref_release.h"
#include "field_vcall_ref_lock_dyn_cast.h"
#include "spin_guard_recursive_lock_call.h"

namespace {
// Struct_1407c5ee0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407c5ee0_self {
    unsigned char _pad_0[0x18];
    unsigned char lock[0x8];  // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1407c5ee0_self) == 0x20, "Struct_1407c5ee0_self layout");
}

extern "C" bool HeapPushRefObj(void*, void*);  // 1407c6330

namespace {
struct TagScope {
    unsigned saved;
    TagScope() {
        saved = core1_tlsAllocTag;
        core1_tlsAllocTag = 0x73;
    }
    ~TagScope() { core1_tlsAllocTag = saved; }
};
struct RefG8 {
    long long* p;
    RefG8(long long* x) : p(x) {
        if (p) _InterlockedIncrement((long*)(p + 1));
    }
    ~RefG8() {
        if (p) {
            refs::ReleaseAt((NiRefObject*&)p);
        }
    }
};
}

extern "C" void sub_1407c5ee0(Struct_1407c5ee0_self* self /* src: GUESS (high) */, ActorKnowledge* obj /* src: GUESS (medium) */) {  // src: GUESS (confidence: low) (read off the code: obj -> ActorKnowledge)
    TagScope tag;  // src: GUESS (medium)
    SpinG33b lk((char*)&self->lock);  // src: GUESS (medium)
    {
        RefG8 ref((long long*)obj);  // src: GUESS (medium)
        HeapPushRefObj(self, &ref.p);
    }
}
