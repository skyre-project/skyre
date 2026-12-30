// name: PlayerCharacter::GetIndexedRefResult  // src: GUESS (confidence: low) (virtual-gets ref at holder+0x38, resolves -1 to obj+0xB0 index, forwards to sub_140765b90, releases )
// sub_140765d60: virtual-get object ref at a1+0x38, resolve index (-1 -> obj+0xB0), call sub_140765b90, release ref.
#include <windows.h>
#include <intrin.h>

namespace {
// Struct_140765d60_unk38: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140765d60_unk38 {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140765d60_unk38) == 0x18, "Struct_140765d60_unk38 layout");
}

namespace {
// Struct_140765d60_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140765d60_p {
    unsigned char _pad_0[0xB0];
    unsigned int activeGraph;  // B0  src: GUESS (medium)
};
static_assert(sizeof(Struct_140765d60_p) == 0xB4, "Struct_140765d60_p layout");
}

// Opaque_140765d60_outRef: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140765d60_outRef;

namespace {
// Struct_140765d60_holder: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140765d60_holder {
    unsigned char _pad_0[0x38];
    Struct_140765d60_unk38* unk38;  // 38
};
static_assert(sizeof(Struct_140765d60_holder) == 0x40, "Struct_140765d60_holder layout");
}

extern "C" char AnimationSystemUtils_GetEventSourcePointerFromGraph(void* owner, unsigned int index, void* outPtr);  // 140765b90

namespace {
struct RefGuard {
    long long* p;
    ~RefGuard() {
        long long* ref = p;  // src: GUESS (medium) the ref held by the guard
        if (ref && _InterlockedExchangeAdd((volatile long*)((char*)ref + 8), -1) == 1)
            (*(void (**)(long long*))(*(char**)ref))(ref);
    }
};
}

extern "C" unsigned char sub_140765d60(Struct_140765d60_holder* holder /* src: GUESS (low) */, Opaque_140765d60_outRef* outRef /* src: GUESS (low) */, unsigned index /* src: GUESS (medium) */) {
    RefGuard guard;  // src: GUESS (medium) releases the ref obtained below on every exit
    guard.p = 0;
    unsigned resolved = 0;  // src: GUESS (medium) object's index slot, used when index == -1
    // Virtual get of the ref at holder+0x38 into guard.p.
    (*(void (**)(void*, long long**))(holder->unk38)->unk10)(&holder->unk38, &guard.p);
    if (index == 0xFFFFFFFF) {
        if (guard.p)
            resolved = ((Struct_140765d60_p*)guard.p)->activeGraph;
        index = resolved;
    }
    unsigned char status = AnimationSystemUtils_GetEventSourcePointerFromGraph(&guard.p, index, outRef);  // src: GUESS (medium) lookup status
    return status;  // src: GUESS (low)
}
