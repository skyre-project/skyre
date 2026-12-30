// name: enumerateAllConstraintsInIsland  // src: HAVOK_SDK (matching code (stage gap, score 0.800))

namespace {
// Struct_140b5d0c0_rdx: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140b5d0c0_rdx {
    unsigned char _pad_0[0x18];
    char* unk18;  // 18
};
}

namespace {
// Struct_140b5d0c0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b5d0c0_a1 {
    unsigned char _pad_0[0x60];
    void* unk60;                        // 60
    int unk68;                          // 68
    unsigned char _pad_6C[0x4];
};
static_assert(sizeof(Struct_140b5d0c0_a1) == 0x70, "Struct_140b5d0c0_a1 layout");
}

namespace {
// Struct_140b5d0c0_rax: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b5d0c0_rax {
    unsigned short unk00;  // 00
    unsigned char _pad_2[0x16];
    void* unk18;  // 18
};
static_assert(sizeof(Struct_140b5d0c0_rax) == 0x20, "Struct_140b5d0c0_rax layout");
}

namespace {
// Struct_140b5d0c0_rsi: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b5d0c0_rsi {
    unsigned char _pad_0[0x100];
    void* unk100;                       // 100
    unsigned short unk108;              // 108
    unsigned char _pad_10A[0x6];
};
static_assert(sizeof(Struct_140b5d0c0_rsi) == 0x110, "Struct_140b5d0c0_rsi layout");
}
extern "C" void* hkpPhysicsSystem_addConstraint(void* self, char* constraint);  // 140b7aee0

// Walks nested child-pointer lists on a1 and calls sub_140b7aee0 for entries whose resolved tag != 0x19.
struct Opaque_140b5d0c0_a2;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" void sub_140b5d0c0(Struct_140b5d0c0_a1* islandSet /* src: GUESS (medium) */, Opaque_140b5d0c0_a2* a2) {
    unsigned int zero = 0;
    unsigned int ebp = zero;
    if (islandSet->unk68 > 0) {
        unsigned long long r14 = zero;
        do {
            unsigned int edi = zero;
            Struct_140b5d0c0_rsi* rsi = (Struct_140b5d0c0_rsi*)*(char**)((char*)islandSet->unk60 + r14);
            if ((unsigned short)zero < rsi->unk108) {
                unsigned long long rbx = zero;
                do {
                    char* rdx = (char*)rsi->unk100;
                    Struct_140b5d0c0_rax* rax = (Struct_140b5d0c0_rax*)((Struct_140b5d0c0_rdx*)((char*)rdx + rbx))->unk18;
                    while (rax->unk00 >= 0x1A) {
                        rax = (Struct_140b5d0c0_rax*)rax->unk18;
                    }
                    if (rax->unk00 != 0x19) {
                        hkpPhysicsSystem_addConstraint(a2, *(char**)(rdx + rbx));
                    }
                    ++edi;
                    rbx += 0x40;
                } while (edi < rsi->unk108);
            }
            ++ebp;
            r14 += 8;
        } while ((int)ebp < islandSet->unk68);
    }
}
