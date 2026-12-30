// name: enumerateAllActionsInWorld  // src: GUESS (confidence: medium) (adds each action of the active and inactive islands to the physics system; getWorldAsOneSystem calls it)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140b5cf30: for each entry in two pointer tables on a1, call sub_140b7af40(a2, entry) over that entry's sub-array.

namespace {
// Struct_140b5cf30_p: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b5cf30_p {
    unsigned char _pad_0[0x40];
    void* unk40;                        // 40
    int unk48;                          // 48
    unsigned char _pad_4C[0x4];
    void* unk50;                        // 50
    int unk58;                          // 58
    unsigned char _pad_5C[0x4];
};
static_assert(sizeof(Struct_140b5cf30_p) == 0x60, "Struct_140b5cf30_p layout");
}

namespace {
// Struct_140b5cf30_v10: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b5cf30_v10 {
    unsigned char _pad_0[0x48];
    void* unk48;                        // 48
    int unk50;                          // 50
    unsigned char _pad_54[0x4];
};
static_assert(sizeof(Struct_140b5cf30_v10) == 0x58, "Struct_140b5cf30_v10 layout");
}

namespace {
// Struct_140b5cf30_v5: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b5cf30_v5 {
    unsigned char _pad_0[0x48];
    void* unk48;                        // 48
    int unk50;                          // 50
    unsigned char _pad_54[0x4];
};
static_assert(sizeof(Struct_140b5cf30_v5) == 0x58, "Struct_140b5cf30_v5 layout");
}
extern "C" void hkpPhysicsSystem_addAction(void* a, void* b);  // 140b7af40

struct Opaque_140b5cf30_a2;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" __int64 sub_140b5cf30(Struct_140b5cf30_p* world /* src: GUESS (medium) */, Opaque_140b5cf30_a2* object /* src: GUESS (low) */) {
    Struct_140b5cf30_p* p = world;
    void** unk40 = (void**)p->unk40;
    if (unk40 != unk40 + p->unk48) {
        do {
            Struct_140b5cf30_v5* activeIsland = (Struct_140b5cf30_v5*)*unk40;
            int index = 0;
            if (activeIsland->unk50 > 0) {
                long long offset = 0;
                do {
                    hkpPhysicsSystem_addAction(object, *(void**)((char*)activeIsland->unk48 + offset));
                    ++index;
                    offset += 8;
                } while (index < activeIsland->unk50);
            }
            ++unk40;
        } while (unk40 != (void**)(&((unsigned long long*)p->unk40)[p->unk48]));
    }
    void** unk50 = (void**)p->unk50;
    __int64 result = p->unk58;
    if (unk50 != unk50 + result) {
        do {
            Struct_140b5cf30_v10* inactiveIsland = (Struct_140b5cf30_v10*)*unk50;
            int index = 0;
            if (inactiveIsland->unk50 > 0) {
                long long offsetB = 0;
                do {
                    hkpPhysicsSystem_addAction(object, *(void**)(offsetB + (char*)inactiveIsland->unk48));
                    ++index;
                    offsetB += 8;
                } while (index < inactiveIsland->unk50);
            }
            ++unk50;
            result = (long long)p->unk50;
        } while (unk50 != &((void**)result)[p->unk58]);
    }
    return result;
}
