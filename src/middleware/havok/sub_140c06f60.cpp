// name: hkAgentNnMachine_CopyAndRelinkAgentEntry  // src: HAVOK_SDK (declared in hkpAgentNnMachine.h; allocates on the other track, copies the entry and corrects both bodies' links)
#include "types/Struct_140c056d0.h"

namespace {
// Struct_140c06f60_unk18: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140c06f60_unk18 {
    unsigned char _pad_0[0x70];
    long long collisionEntries;  // 70  src: GUESS (medium)
};
}

namespace {
// Struct_140c06f60_unk20: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140c06f60_unk20 {
    unsigned char _pad_0[0x70];
    long long collisionEntries;  // 70  src: GUESS (medium)
};
}

namespace {
// Struct_140c06f60_d: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140c06f60_d {
    unsigned char _pad_0[0x4];
    unsigned int unk04;  // 04
};
}

namespace {
// Struct_140c06f60_x70_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140c06f60_x70_el {
    char* agentEntry;                        // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];          // 08
};
}

namespace {
// Struct_140c06f60_x70_el_b: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140c06f60_x70_el_b {
    char* agentEntry;                        // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];          // 08
};
}

namespace {
// Struct_140c06f60_a: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c06f60_a {
    unsigned char _pad_0[0x2];
    unsigned char entrySize;  // 02  src: GUESS (low)
};
static_assert(sizeof(Struct_140c06f60_a) == 0x3, "Struct_140c06f60_a layout");
}

namespace {
// Struct_140c06f60_b: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c06f60_b {
    unsigned char _pad_0[0x11];
    unsigned char trackType;  // 11  src: GUESS (low)
};
static_assert(sizeof(Struct_140c06f60_b) == 0x12, "Struct_140c06f60_b layout");
}
extern "C" char* hkAgentNnMachine_AllocateEntry(char*, unsigned char);  // 140c07630
extern "C" Struct_140c056d0* sub_140c06f60(Struct_140c06f60_a* a, Struct_140c06f60_b* b) {
    Struct_140c056d0* r = (Struct_140c056d0*)hkAgentNnMachine_AllocateEntry((char*)a, b->trackType);
    int n = (((unsigned)a->entrySize * 5) << 4) >> 4;
    unsigned* d = (unsigned*)&r->unk08;
    long long off = (long long)b - (long long)r;
    do {
        unsigned u2 = *(unsigned*)(off - 4 + (long long)d);
        n = n - 1;
        unsigned u3 = *(unsigned*)(off + (long long)d);
        unsigned u4 = *(unsigned*)&((Struct_140c06f60_d*)((char*)d + off))->unk04;
        d[-2] = *(unsigned*)(off - 8 + (long long)d);
        d[-1] = u2;
        d[0] = u3;
        d[1] = u4;
        d = d + 4;
    } while (0 < n);
    unsigned short h = r->unk06;
    ((Struct_140c06f60_x70_el*)(((Struct_140c06f60_unk18*)r->unk18)->collisionEntries))[(unsigned long long)(unsigned short)r->unk04].agentEntry = (char*)r;
    ((Struct_140c06f60_x70_el_b*)(((Struct_140c06f60_unk20*)r->unk20)->collisionEntries))[(unsigned long long)h].agentEntry = (char*)r;
    return r;
}
