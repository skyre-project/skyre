// name: NiCollision::TestEntriesForFirstHit  // src: GUESS (confidence: medium) (iterates self+0x118 table up to count at +0x122, returns 1 on first callback hit)
// Iterates self's pointer table (+0x118, count +0x122), calls sub_140f20ec0 per entry with a local record; returns 1 on first hit.
#include "types/Struct_140f20b20.h"
#include <windows.h>
#include <stdint.h>

namespace {
// Struct_140f21040_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f21040_self {
    unsigned char _pad_0[0x118];
    long long children;  // 118  src: GUESS (medium)
    unsigned char _pad_120[0x2];
    unsigned short count;  // 122  src: GUESS (low)
    unsigned char _pad_124[0x4];
};
static_assert(sizeof(Struct_140f21040_self) == 0x128, "Struct_140f21040_self layout");
}

namespace {
// Struct_140f21040_src: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f21040_src {
    unsigned char _pad_0[0x8];
    long long unk08;  // 08
    unsigned char _pad_10[0x8];
    int unk18;                          // 18
    int unk1C;                          // 1C
};
static_assert(sizeof(Struct_140f21040_src) == 0x20, "Struct_140f21040_src layout");
}

extern "C" int NiCollisionTraversals_TestCollisions_20ec0(float f, void* a2, void* a3, void* a4);  // 140f20ec0

namespace {
struct Rec {
    long long p1;
    int x;
    int y;
    long long item;
    unsigned char flag;
    int state;
};
}

extern "C" int sub_140f21040(Struct_140f21040_self* self, float radius /* src: GUESS (low) */, Struct_140f20b20* ctx /* src: GUESS (low) */, Struct_140f21040_src* src /* src: GUESS (low) */, Struct_140f20b20* out /* src: GUESS (low) */) {
    unsigned int count = self->count;  // src: GUESS (medium)
    int index = 0;  // src: GUESS (medium)
    if (!self->count)
        return 0;
    for (long long offset = 0;; offset += 8) {
        long long entry = *(long long*)(offset + self->children);  // src: GUESS (medium)
        if (entry) {
            Rec rec;  // src: GUESS (medium)
            rec.p1 = src->unk08;
            rec.x = src->unk18;
            rec.y = src->unk1C;
            rec.item = entry;
            rec.flag = 0;
            rec.state = 2;
            if (NiCollisionTraversals_TestCollisions_20ec0(radius, ctx, &rec, out) == 1)
                break;
        }
        if ((unsigned int)++index >= count)
            return 0;
    }
    return 1;
}
