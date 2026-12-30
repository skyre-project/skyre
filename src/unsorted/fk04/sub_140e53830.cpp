// name: ReleaseInnerRefAndDispatch  // src: GUESS (confidence: low) (decrements inner counter at +0x50, toggles flag bit 3 at +0x88, clears +0x58, then tail-calls a disp)
// sub_140e53830 — decrements inner counter, updates bit 3 of flags at +0x88, clears +0x58, and tail-calls sub_140e53520.
#include <stdint.h>
#include <intrin.h>
#include "skd_ints.h"
struct ScaleformTextEditState;

namespace {
// Struct_140e53830_inner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e53830_inner {
    unsigned char _pad_0[0x50];
    unsigned short unk50;  // 50
};
static_assert(sizeof(Struct_140e53830_inner) == 0x52, "Struct_140e53830_inner layout");
}

namespace {
// Struct_140e53830_inner2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e53830_inner2 {
    unsigned char _pad_0[0x58];
    unsigned long long unk58;  // 58
    unsigned char _pad_60[0x28];
    unsigned short flags;  // 88  src: GUESS (medium)
    unsigned char _pad_8A[0x6];
};
static_assert(sizeof(Struct_140e53830_inner2) == 0x90, "Struct_140e53830_inner2 layout");
}

namespace {
// Struct_140e53830_inner3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e53830_inner3 {
    unsigned char _pad_0[0x89];
    unsigned char flagsHigh;  // 89  src: GUESS (low)
    unsigned char _pad_8A[0x6];
};
static_assert(sizeof(Struct_140e53830_inner3) == 0x90, "Struct_140e53830_inner3 layout");
}

namespace {
// Struct_140e53830_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e53830_a1 {
    unsigned char _pad_0[0x18];
    void* editorKit;  // 18  src: GUESS (low)
    unsigned char _pad_20[0x40];
    unsigned long long basePosition;  // 60  src: GUESS (low)
    unsigned char _pad_68[0x8];
    unsigned long long position;  // 70  src: GUESS (low)
};
static_assert(sizeof(Struct_140e53830_a1) == 0x78, "Struct_140e53830_a1 layout");
}

extern "C" char GFxTextEditorKit_ScrollToPosition(ScaleformTextEditState* self, unsigned long long a2, char a3, char a4);  // 140e53520

extern "C" char sub_140e53830(Struct_140e53830_a1* editor /* src: GUESS (medium) */, u64 position /* src: GUESS (medium) */) {
    Struct_140e53830_inner* inner = (Struct_140e53830_inner*)editor->editorKit;
    editor->position = position;
    inner->unk50 += 0xFFFF;
    _ReadWriteBarrier();

    Struct_140e53830_inner2* inner2 = (Struct_140e53830_inner2*)editor->editorKit;
    uint16_t flags = inner2->flags;
    uint16_t cleared = flags & 0xFFF7;
    uint16_t set = flags | 8;
    if ((*(uint8_t*)&inner2->flags & 1) == 0)
        cleared = set;
    inner2->flags = cleared;
    inner2->unk58 = 0;
    _ReadWriteBarrier();

    Struct_140e53830_inner3* inner3 = (Struct_140e53830_inner3*)editor->editorKit;
    uint64_t sum = editor->basePosition + editor->position;
    return GFxTextEditorKit_ScrollToPosition((ScaleformTextEditState*)inner3, sum, 0, inner3->flagsHigh & 1);
}
