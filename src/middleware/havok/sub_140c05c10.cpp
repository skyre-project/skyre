// name: hkAgentNnMachine_UpdateShapeCollectionFilter  // src: HAVOK_SDK (declared in hkpAgentNnMachine.h; calls the agent's filter update function by its type)
// sub_140c05c10 -- command dispatcher on the type byte of a: types 2/6 use payload a+0x30, 4 uses a+0x40, 10/12/14 first convert the
// two operands through sub_140c07230 (clearing bit 3 of the type) and retry, others do nothing; the handler is looked up in the
// table at (*b)+0x1cf0 indexed by a[1] (0x90 stride) and called with the converted operands.
#include "types/hkpSimulationIsland.h"
#include "types/hkpProcessCollisionInput.h"

namespace {
// Struct_140c05c10_dispatcher_h: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140c05c10_dispatcher_h {
    unsigned char _pad_0[0x1CF0];
    unsigned char unk1CF0[0x8];  // 1CF0
};
}

namespace {
// Struct_140c05c10_dispatcher_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140c05c10_dispatcher_el {
    unsigned char unk00[0x90];  // 00
};
}

namespace {
// Struct_140c05c10_a: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c05c10_a {
    unsigned char unk00;                // 00
    unsigned char unk01;                // 01
    unsigned char _pad_2[0x6];
    long long unk08;  // 08
    unsigned char _pad_10[0x8];
    long long unk18;                    // 18
    long long unk20;                    // 20
    unsigned char _pad_28[0x8];
    unsigned char unk30[0x10];          // 30  src: SHAPE (embedded object: address only)
    unsigned char unk40[0x8];           // 40  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140c05c10_a) == 0x48, "Struct_140c05c10_a layout");
}
extern "C" long long hkAgentMachine_processTransformedShapes(long long, void*, void*, int, void*);  // 140c07230
extern "C" void sub_140c05c10(Struct_140c05c10_a* a, hkpProcessCollisionInput* b, hkpSimulationIsland* c) {
    unsigned t = a->unk00;
    long long u3 = a->unk18;
    long long u4 = a->unk20;
    unsigned k = t - 2;
    if (k > 0xc) return;
    for (;;) {
        unsigned char* p;
        switch (k) {
        case 0:
        case 4:
            p = (unsigned char*)&a->unk30;
            break;
        case 2:
            p = (unsigned char*)&a->unk40;
            break;
        case 8:
        case 10:
        case 12: {
            char loc[8];
            char b1[128];
            char b2[128];
            char b3[704];
            char b4[704];
            u3 = hkAgentMachine_processTransformedShapes(u3, b1, b3, 4, loc);
            u4 = hkAgentMachine_processTransformedShapes(u4, b2, b4, 4, loc);
            t = t & 0xf7;
            k = t - 2;
            if (k > 0xc) return;
            continue;
        }
        default:
            return;
        }
        typedef void (*H)(unsigned char*, unsigned char*, long long, long long, long long*, long long, void*);
        H h = *(H*)&((Struct_140c05c10_dispatcher_el*)((Struct_140c05c10_dispatcher_h*)b->dispatcher)->unk1CF0)[(unsigned long long)a->unk01].unk00[0];
        if (h == 0) return;
        h((unsigned char*)a, p, u3, u4, (long long*)b, a->unk08, c);
        return;
    }
}
