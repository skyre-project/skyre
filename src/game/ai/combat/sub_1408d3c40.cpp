// name: CombatBehavior::Load  // src: GUESS (confidence: low) (reads three tagged ref-counted objects from stream into slots, then delegates self+0x18 to a stream )
// sub_1408d3c40: refresh three ref-counted slots at self+0/+8/+0x10 from sub_140855090(stream), then tail-call sub_140736f20(self+0x18, stream).
#include "types/NiRefObject.h"
#include "types/BGSLoadGameBuffer.h"
#include "types/CombatProjectileAimController.h"
#include <intrin.h>
struct BGSLoadGameBuffer;

namespace {
// Struct_1408d3c40_base_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408d3c40_base_2 {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1408d3c40_base_2) == 0x8, "Struct_1408d3c40_base_2 layout");
}

namespace {
// Struct_1408d3c40_base: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408d3c40_base {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];           // 08  src: SHAPE (embedded object: address only)
    unsigned char unk10[0x8];           // 10  src: SHAPE (embedded object: address only)
    float timer;                        // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408d3c40_base) == 0x1C, "Struct_1408d3c40_base layout");
}

// Opaque_1408d3c40_base: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1408d3c40_base;

extern "C" void AITimer_LoadGame(void* self, BGSLoadGameBuffer* stream);  // 140736f20
extern "C" CombatProjectileAimController* ReadTaggedObject_55090(BGSLoadGameBuffer* stream);  // 140855090

namespace {
struct RcObj {
    void** vt;
    volatile long rc;
};

__forceinline void swapRef(void* slotp, void* nv) {
    RcObj** slot = (RcObj**)slotp;
    RcObj* old = *slot;
    if (old != (RcObj*)nv) {
        if (nv)
            _InterlockedIncrement(&((RcObj*)nv)->rc);
        *slot = (RcObj*)nv;
        if (old && _InterlockedExchangeAdd(&old->rc, -1) == 1)
            ((NiRefObject*)old)->DeleteThis();
    }
}
}

extern "C" void sub_1408d3c40(Struct_1408d3c40_base* base /* src: GUESS (medium) object base, slots at +0/+8/+0x10 */, BGSLoadGameBuffer* stream /* src: GUESS (medium) input stream for tagged objects */) {
    // Each slot takes a new ref from the stream; the old ref is released by swapRef.
    swapRef(((Struct_1408d3c40_base_2*)base)->unk00, ReadTaggedObject_55090(stream));
    swapRef(&base->unk08, ReadTaggedObject_55090(stream));
    swapRef(&base->unk10, ReadTaggedObject_55090(stream));
    AITimer_LoadGame(&base->timer, stream);
}
