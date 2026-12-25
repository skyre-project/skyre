// name: GetSubObjectInt16Field  // src: GUESS (confidence: low) (reads a sub-object at +0x10, returns int16 at +0x3f8 or +0x3fa by selector, else -1)
// Returns one of two int16 fields (+0x3f8 or +0x3fa) from the sub-object at +0x10, or -1.
#include "types/HighProcessData.h"
#include "types/AIProcess.h"
#include <stdint.h>

namespace {
// Struct_1406ffe80_p_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1406ffe80_p_2 {
    unsigned char _pad_0[0x3FA];
    short unk3FA;  // 3FA
};
static_assert(sizeof(Struct_1406ffe80_p_2) == 0x3FC, "Struct_1406ffe80_p_2 layout");
}

namespace {
// Struct_1406ffe80_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406ffe80_p {
    unsigned char _pad_0[0x3F8];
    short unk3F8;                       // 3F8
    short unk3FA;                       // 3FA
};
static_assert(sizeof(Struct_1406ffe80_p) == 0x3FC, "Struct_1406ffe80_p layout");
}

extern "C" int sub_1406ffe80(const AIProcess* aiProcess, int which /* src: GUESS (medium) */) {
    const HighProcessData* p = aiProcess->high;
    if (p) {
        if (which == 0)
            return (const int16_t)*(const short*)&p->replacedItemTypes;
        if (which == 1)
            return (const int16_t)(*(const short*)&((Struct_1406ffe80_p_2*)p)->unk3FA);
    }
    return -1;
}
