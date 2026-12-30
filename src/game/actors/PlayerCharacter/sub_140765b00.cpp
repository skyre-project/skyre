// name: PlayerCharacter::ForwardIndexedQueryToHeldObject  // src: GUESS (confidence: low) (fetches refcounted holder at self+0x38, defaults idx -1 from obj+0xB0, forwards to sub_140765930)
// sub_140765b00: vcall-fetch refcounted obj from a1+0x38, resolve idx (-1 -> obj+0xB0), forward to sub_140765930, release ref.
#include <intrin.h>

namespace {
// Struct_140765b00_unk38: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140765b00_unk38 {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140765b00_unk38) == 0x18, "Struct_140765b00_unk38 layout");
}

namespace {
// Struct_140765b00_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140765b00_p {
    unsigned char _pad_0[0xB0];
    unsigned int activeGraph;  // B0  src: GUESS (medium)
};
static_assert(sizeof(Struct_140765b00_p) == 0xB4, "Struct_140765b00_p layout");
}

namespace {
// Struct_140765b00_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140765b00_self {
    unsigned char _pad_0[0x38];
    Struct_140765b00_unk38* unk38;  // 38
};
static_assert(sizeof(Struct_140765b00_self) == 0x40, "Struct_140765b00_self layout");
}

extern "C" bool GetAnimationGraphEventSource(void* self, unsigned int idx, void* out);  // 140765930

namespace {
struct RefHold {
    long long p;
    __forceinline ~RefHold() {
        // Release the reference taken by the getter; destroy the object when the count hits zero.
        if (p && _InterlockedExchangeAdd((volatile long*)((char*)p + 8), -1) == 1) {
            void** vt = *(void***)p;
            ((void (*)(void*))vt[0])((void*)p);
        }
    }
};
}

extern "C" bool sub_140765b00(Struct_140765b00_self* self /* src: GUESS (medium) */, long long* out /* src: GUESS (medium) */, unsigned int idx /* src: GUESS (medium) */) {
    RefHold ref;  // src: GUESS (low)
    ref.p = 0;
    unsigned int objIdx = 0;  // src: GUESS (low)
    // Fetch the refcounted object from the holder at self+0x38.
    (*(void (**)(void*, long long*))(self->unk38)->unk10)(&self->unk38, &ref.p);
    // 0xFFFFFFFF means "use the object's default index", stored at obj+0xB0.
    if (idx == 0xFFFFFFFFu) {
        if (ref.p)
            objIdx = ((Struct_140765b00_p*)ref.p)->activeGraph;
        idx = objIdx;
    }
    bool forwarded = GetAnimationGraphEventSource(&ref.p, idx, out);  // src: GUESS (low)
    return forwarded;  // src: GUESS (low)
}
