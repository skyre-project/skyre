// name: tryMoveEntity  // src: HAVOK_SDK (matching code (stage gap, score 0.850))
// sub_140ba2680: find a3 in a1 (index v8) and a2; if absent from a2 and present in a1, set a2->flag(+0x60), call sub_140b7ae20 and sub_140b7afa0.

namespace {
// Struct_140ba2680_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ba2680_a1 {
    unsigned char _pad_0[0x10];
    void* unk10;                        // 10
    int unk18;                          // 18
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_140ba2680_a1) == 0x20, "Struct_140ba2680_a1 layout");
}

namespace {
// Struct_140ba2680_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of hkpPhysicsSystem at the same offsets
struct Struct_140ba2680_a2 {
    unsigned char _pad_0[0x10];
    void* rigidBodies;                        // 10
    int unk18;                          // 18
    unsigned char _pad_1C[0x44];
    char active;  // 60
    unsigned char _pad_61[0x7];
};
static_assert(sizeof(Struct_140ba2680_a2) == 0x68, "Struct_140ba2680_a2 layout");
}
extern "C" unsigned char* hkpEntity_isActive(void* a, void* out);  // 140b4b240
extern "C" void hkpPhysicsSystem_addRigidBody(void* self, void* body);  // 140b7ae20
extern "C" void hkpPhysicsSystem_removeRigidBody(void* a1, int idx);  // 140b7afa0

extern "C" void sub_140ba2680(Struct_140ba2680_a1* a1, Struct_140ba2680_a2* a2, void* body /* src: GUESS (medium) */) {
    char buf;
    int v8 = 0;
    int n1 = a1->unk18;
    if (n1 <= 0) {
        v8 = -1;
    } else {
        void** p = (void**)a1->unk10;
        int i = 0;
        while (*p != body) {
            ++v8;
            ++i;
            ++p;
            if (i >= n1) {
                v8 = -1;
                break;
            }
        }
    }
    int idx2 = -1;
    int n2 = a2->unk18;
    if (n2 > 0) {
        void** q = (void**)a2->rigidBodies;
        int j = 0;
        while (*q != body) {
            ++idx2;
            ++j;
            ++q;
            if (j >= n2) {
                idx2 = -1;
                break;
            }
        }
        if (idx2 != -1) return;
    }
    if (v8 == -1) return;
    bool v14 = a2->active != 0 || *hkpEntity_isActive(body, &buf) != 0;
    a2->active = v14;
    hkpPhysicsSystem_addRigidBody(a2, body);
    hkpPhysicsSystem_removeRigidBody(a1, v8);
}
