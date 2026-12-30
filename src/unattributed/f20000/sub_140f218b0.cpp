// name: ForEachEntryUntilTrue  // src: GUESS (confidence: low) (loops a count-bounded pointer table at +0x118/+0x122, calls a visitor per entry, stops on first 1)
// sub_140f218b0: iterate a1's pointer table (count at +0x122, base at +0x118), invoke sub_140f21690 per entry; 1 if any returns 1.
#include "types/Struct_140f213a0.h"
#include <windows.h>
#include <stdint.h>

// Opaque_140f218b0_entry: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140f218b0_entry;

namespace {
// Struct_140f218b0_ctx: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f218b0_ctx {
    unsigned char _pad_0[0x8];
    void* unk08;  // 08
    unsigned char _pad_10[0x8];
    int extraA;                          // 18  src: GUESS (medium)
    int extraB;                          // 1C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140f218b0_ctx) == 0x20, "Struct_140f218b0_ctx layout");
}

namespace {
// Struct_140f218b0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f218b0_self {
    unsigned char _pad_0[0x118];
    void* children;  // 118  src: GUESS (medium)
    unsigned char _pad_120[0x2];
    unsigned short count;  // 122  src: GUESS (low)
    unsigned char _pad_124[0x4];
};
static_assert(sizeof(Struct_140f218b0_self) == 0x128, "Struct_140f218b0_self layout");
}

extern "C" int NiCollisionTraversals_FindCollisions(float f, Struct_140f213a0* q, void* r);  // 140f21690: retail: f in xmm0, the entry travels inside c

namespace {
struct CallCtx {
    unsigned char flag;  // src: GUESS (medium)
    int mode;  // src: GUESS (medium)
    void* src;  // src: GUESS (medium)
    void* obj;  // src: GUESS (medium)
    int extraA;  // src: GUESS (low) copied from ctx+0x18
    int extraB;  // src: GUESS (low) copied from ctx+0x1C
};
}

extern "C" int sub_140f218b0(Struct_140f218b0_self* self /* src: GUESS (medium) */, float scale /* src: GUESS (low) */, Struct_140f213a0* query /* src: GUESS (low) */, Struct_140f218b0_ctx* ctx /* src: GUESS (low) */) {
    unsigned int count = self->count;  // src: GUESS (high) table count
    int index = 0;  // src: GUESS (high) loop counter
    if (!self->count)
        return 0;
    for (long long offset = 0;; offset += 8) {  // src: GUESS (high) byte offset into table
        Opaque_140f218b0_entry* entry = (Opaque_140f218b0_entry*)*(void**)((char*)self->children + offset);  // src: GUESS (medium) table entry
        if (entry) {
            CallCtx c;  // src: GUESS (medium) call context
            c.src = ctx->unk08;
            c.extraA = ctx->extraA;
            c.extraB = ctx->extraB;
            c.obj = entry;
            c.flag = 0;
            c.mode = 2;
            if (NiCollisionTraversals_FindCollisions(scale, query, &c) == 1)
                break;
        }
        if (++index >= (int)count)
            return 0;
    }
    return 1;
}
