// name: GVClass_141a2e140::`scalar deleting destructor'  // src: GUESS (confidence: high) (slot 0 of vtable 141a2e140, a class whose name is not known)
// Destroys an object that has told its owner about itself: it takes that back and then drops its members.
#include "gfx_object.h"
#include "global_names.h"

namespace {
struct Owner {
    virtual void Destroy(int flags);
    virtual void unk08();
    virtual void unk10();
    virtual void unk18();
    virtual void unk20();
    virtual void SetListener(void* listener);  // 28
};

struct Object_141a2e140 {
    const void* vtbl;                   // 00
    int refCount;                       // 08
    Owner* owner;                       // 10
    void* unk18;                        // 18
    void* unk20;                        // 20
    void* unk28;                        // 28
    const void* secondVtbl;             // 30
    char unk38[0x28];                   // 38
};
static_assert(offsetof(Object_141a2e140, secondVtbl) == 0x30 && sizeof(Object_141a2e140) == 0x60, "layout");
}  // namespace

extern "C" char DAT_141a2e140[], DAT_141a2dc10[], DAT_141a2dc50[];

extern "C" Object_141a2e140* sub_140d7d810(Object_141a2e140* self, unsigned flags) {
    self->vtbl = DAT_141a2e140;
    self->owner->SetListener(nullptr);
    self->secondVtbl = GMemoryHeap_LimitHandler_vftable;
    gfx::ReleaseLocal(self->unk28);
    gfx::ReleaseShared(self->unk20);
    gfx::ReleaseShared(self->unk18);
    self->vtbl = DAT_141a2dc50;
    GRefCountImplCore_dtor_f3100(self);
    gfx::FinishDelete(self, flags, sizeof(Object_141a2e140));
    return self;
}
