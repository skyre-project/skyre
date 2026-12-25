// name: BSGraphics_ReleaseNineRefMembers  // src: GUESS (confidence: low) (releases nine refcounted slots at this+0x48..0x88 in reverse order, a destructor-style cleanup)
// Releases 9 refcounted members at this+0x48..0x88 (last-to-first slots 0x88..0x48), calling vtbl[1] on last ref.
#include "types/NiRefObject.h"
#include <intrin.h>

namespace {
// Struct_1414eb570_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414eb570_self {
    unsigned char _pad_0[0x48];
    void* unk48;                        // 48
    void* unk50;                        // 50
    void* unk58;                        // 58
    void* unk60;                        // 60
    void* unk68;                        // 68
    void* unk70;                        // 70
    void* unk78;                        // 78
    void* unk80;                        // 80
    void* unk88;                        // 88
};
static_assert(sizeof(Struct_1414eb570_self) == 0x90, "Struct_1414eb570_self layout");
}

namespace {
// Drops one reference; the object's destructor-slot (vtbl[1]) runs when the count hits zero.
__forceinline void release_ref(void* refObj /* src: GUESS (medium) */) {
    if (refObj) {
        if (_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)refObj)->_refCount, -1) == 1)
            ((NiRefObject*)refObj)->DeleteThis();
    }
}
}

extern "C" void sub_1414eb570(Struct_1414eb570_self* self /* src: GUESS (medium) */) {
    release_ref(self->unk88);
    release_ref(self->unk80);
    release_ref(self->unk78);
    release_ref(self->unk70);
    release_ref(self->unk68);
    release_ref(self->unk60);
    release_ref(self->unk58);
    release_ref(self->unk50);
    release_ref(self->unk48);
}
