// name: NiCollisionGroup::VisitObjectsUntilHit  // src: GUESS (confidence: low) (loops a pointer table at +0x118 with count at +0x122, builds a per-entry context, stops when the cal)
// sub_140f20f60: iterate a table of object pointers at a1+0x118 (count at a1+0x122), calling sub_140f20ec0 on each until it returns 1.
#include "types/Struct_140f20b20.h"
#include <stddef.h>

// Opaque_140f20f60_entry: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140f20f60_entry;

namespace {
// Struct_140f20f60_ctx: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f20f60_ctx {
    unsigned char _pad_0[0x8];
    void* unk08;  // 08
    unsigned char _pad_10[0x8];
    int unk18;                          // 18
    int unk1C;                          // 1C
};
static_assert(sizeof(Struct_140f20f60_ctx) == 0x20, "Struct_140f20f60_ctx layout");
}

namespace {
// Struct_140f20f60_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f20f60_self {
    unsigned char _pad_0[0x118];
    void* children;  // 118  src: GUESS (medium)
    unsigned char _pad_120[0x2];
    unsigned short count;  // 122  src: GUESS (low)
    unsigned char _pad_124[0x4];
};
static_assert(sizeof(Struct_140f20f60_self) == 0x128, "Struct_140f20f60_self layout");
}

// retail callee reads xmm0 (float), rdx, r8, r9; the caller's rcx (entry) is not read by it.
extern "C" int NiCollisionTraversals_TestCollisions_20ec0(float f, void* a2, void* a3, void* a4);  // 140f20ec0

namespace {
struct Frame {
    unsigned char flag;  // src: GUESS (low) (stored as 0 before the call)
    int state;  // src: GUESS (low) (stored as 2 before the call)
    void* p8;  // src: GUESS (medium) (copied from ctx+8)
    void* obj;  // src: GUESS (high) (table entry being visited)
    int i18;  // src: GUESS (medium) (copied from ctx+0x18)
    int i1c;  // src: GUESS (medium) (copied from ctx+0x1C)
};
}

extern "C" int sub_140f20f60(Struct_140f20f60_self* self /* src: GUESS (medium) */, float x /* src: GUESS (low) */, Struct_140f20f60_ctx* ctx /* src: GUESS (medium) */, Struct_140f20b20* extra /* src: GUESS (low) */, Struct_140f20b20* extra2 /* src: GUESS (low) */) {
    unsigned short count = self->count;  // src: GUESS (high) (element count at +0x122)
    int visited = 0;  // src: GUESS (high) (loop counter against count)
    if (!self->count)
        return 0;
    for (ptrdiff_t offset = 0;; offset += 8) {  // src: GUESS (high) (byte offset into the pointer table)
        Opaque_140f20f60_entry* entry = (Opaque_140f20f60_entry*)*(void**)((char*)self->children + offset);  // src: GUESS (high) (table entry)
        if (entry) {
            Frame frame;  // src: GUESS (medium) (per-entry call context)
            frame.p8 = ctx->unk08;
            frame.i18 = ctx->unk18;
            frame.i1c = ctx->unk1C;
            frame.obj = entry;
            frame.flag = 0;
            frame.state = 2;
            if (NiCollisionTraversals_TestCollisions_20ec0(x, &frame, extra, extra2) == 1)
                return 1;
        }
        if (++visited >= count)
            return 0;
    }
}
