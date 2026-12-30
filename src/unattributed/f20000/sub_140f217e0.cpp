// name: ProcessObjectTableUntilSuccess  // src: GUESS (confidence: low) (loops owner+0x118 table up to count at +0x122, calls per entry, returns 1 on first success)
// Iterates owner's object table (count @+0x122, base @+0x118); calls sub_140f21690 per entry, returns 1 on first success.
#include "types/Struct_140f213a0.h"
#include <windows.h>

// Opaque_140f217e0_entry: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140f217e0_entry;

namespace {
// Struct_140f217e0_owner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f217e0_owner {
    unsigned char _pad_0[0x118];
    void* entries;  // 118  src: GUESS (medium)
    unsigned char _pad_120[0x2];
    unsigned short count;  // 122  src: GUESS (low)
    unsigned char _pad_124[0x4];
};
static_assert(sizeof(Struct_140f217e0_owner) == 0x128, "Struct_140f217e0_owner layout");
}

namespace {
// Struct_140f217e0_src: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f217e0_src {
    unsigned char _pad_0[0x8];
    void* unk08;  // 08
    unsigned char _pad_10[0x8];
    int unk18;                          // 18
    int unk1C;                          // 1C
};
static_assert(sizeof(Struct_140f217e0_src) == 0x20, "Struct_140f217e0_src layout");
}

extern "C" int NiCollisionTraversals_FindCollisions(float f, void* arg, Struct_140f213a0* a4);  // 140f21690: retail: f in xmm0, the entry travels inside c

namespace {
struct CallArg {
    unsigned char flag;                 // +0x00  rsp+0x20
    int state;                          // +0x04  rsp+0x24
    void* p8;                           // +0x08  rsp+0x28
    void* obj;                          // +0x10  rsp+0x30
    int x18;                            // +0x18  rsp+0x38
    int x1c;                            // +0x1C  rsp+0x3C
};
}

// Retail takes FOUR arguments: the float is the 2nd (xmm1 -> xmm6 -> xmm0 at the call). Declared as a 5th parameter it
// was read from the caller's stack frame.
extern "C" int sub_140f217e0(Struct_140f217e0_owner* owner /* src: GUESS (medium) */, float scale /* src: GUESS (low) */, Struct_140f217e0_src* src /* src: GUESS (medium) */, Struct_140f213a0* ctx /* src: GUESS (low) */) {
    unsigned int count = owner->count;  // src: GUESS (high)
    unsigned int index = 0;  // src: GUESS (high)
    if (!count)
        return 0;
    for (unsigned long long offset = 0;; offset += 8) {  // byte offset into the table; src: GUESS (high)
        Opaque_140f217e0_entry* entry = (Opaque_140f217e0_entry*)*(void**)((char*)owner->entries + offset);  // src: GUESS (high)
        if (entry) {
            CallArg c;
            c.p8 = src->unk08;
            c.x18 = src->unk18;
            c.x1c = src->unk1C;
            c.obj = entry;
            c.flag = 0;
            c.state = 2;
            if (NiCollisionTraversals_FindCollisions(scale, &c, ctx) == 1)
                return 1;
        }
        if (++index >= count)
            return 0;
    }
}
