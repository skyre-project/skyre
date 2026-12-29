// name: bnet::Account::RetrieveTask::OnAnswer  // src: GUESS (confidence: low) (copies per-record fields and pair data into a1->0x148 state, then runs/releases the stored callback pair)
// sub_1413b6c10: copies per-record fields and pair data into a1->0x148 state, then runs/releases the stored callback pair.

namespace {
// Struct_1413b6c10_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413b6c10_a1 {
    unsigned char _pad_0[0x148];
    char* unk148;                       // 148
    unsigned char unk150[0x8];          // 150  src: SHAPE (embedded object: address only)
    unsigned char unk158[0x10];         // 158  src: SHAPE (embedded object: address only)
    unsigned char unk168[0x8];          // 168  src: SHAPE (embedded object: address only)
    float unk170;                       // 170
    float unk174;                       // 174
};
static_assert(sizeof(Struct_1413b6c10_a1) == 0x178, "Struct_1413b6c10_a1 layout");
}

namespace {
// Struct_1413b6c10_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413b6c10_a2 {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;  // 08
    unsigned char _pad_10[0x8];
    unsigned long long unk18;           // 18
    unsigned int unk20;                 // 20
    unsigned int unk24;                 // 24
    unsigned char _pad_28[0x8];
    unsigned long long unk30;           // 30
    unsigned char unk38[0x208];         // 38  src: SHAPE (embedded object: address only)
    unsigned long long unk240;          // 240
    unsigned char unk248[0x8];          // 248  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1413b6c10_a2) == 0x250, "Struct_1413b6c10_a2 layout");
}

namespace {
// Struct_1413b6c10_r5: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413b6c10_r5 {
    unsigned char _pad_0[0x80];
    unsigned char unk80[0x448];         // 80  src: SHAPE (embedded object: address only)
    char unk4C8;                        // 4C8
};
static_assert(sizeof(Struct_1413b6c10_r5) == 0x4C9, "Struct_1413b6c10_r5 layout");
}

namespace {
// Struct_1413b6c10_rbx: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413b6c10_rbx {
    unsigned char _pad_0[0x98];
    unsigned int unk98;                 // 98
    unsigned int unk9C;                 // 9C
    unsigned char unkA0[0x8];           // A0  src: SHAPE (embedded object: address only)
    unsigned long long unkA8;           // A8
    char unkB0;                         // B0
    unsigned char _pad_B1[0x1FF];
    unsigned char unk2B0[0x8];          // 2B0  src: SHAPE (embedded object: address only)
    unsigned long long unk2B8;          // 2B8
    char unk2C0;                        // 2C0
    unsigned char _pad_2C1[0x7];
};
static_assert(sizeof(Struct_1413b6c10_rbx) == 0x2C8, "Struct_1413b6c10_rbx layout");
}
extern "C" void FixedString_Append_8baf0(char* self, const void* src, unsigned long long n);  // 14128baf0
extern "C" void bnet_JobQueueSet_Push_dd9e0(char** self, long long* rec);  // 1412dd9e0
extern "C" long long* bnet_std_Functional_assign_b67b0(long long* target, long long* source);  // 1413b67b0

namespace {
struct Rel {
    char* a1;
    long long res;
    ~Rel() {
        long long v7 = *(long long*)(a1 + 0x148);
        long long (*v8)(long long) = *(long long (**)(long long))(a1 + 0x150);
        *(long long*)(a1 + 0x148) = 0;
        *(long long*)(a1 + 0x150) = 0;
        bnet_JobQueueSet_Push_dd9e0((char**)(a1 + 0x168), &v7);
        if (v8)
            res = v8(v7);
    }
};
}

extern "C" long long sub_1413b6c10(Struct_1413b6c10_a1* a1, Struct_1413b6c10_a2* a2) {
    Rel g;
    g.a1 = (char*)a1;
    g.res = 0;
    Struct_1413b6c10_rbx* rbx = (Struct_1413b6c10_rbx*)a1->unk148;
    rbx->unk98 = a2->unk20;
    rbx->unk9C = a2->unk24;
    rbx->unkA8 = 0;
    rbx->unkB0 = 0;
    FixedString_Append_8baf0((char*)&rbx->unkA0, &a2->unk38, a2->unk30);
    rbx->unk2B8 = 0;
    rbx->unk2C0 = 0;
    FixedString_Append_8baf0((char*)&rbx->unk2B0, &a2->unk248, a2->unk240);
    if (a2->unk18 || !a2->unk08) {
        (*(void (**)(char*, unsigned long long))(*(char**)a1 + 0x28))((char*)a1, a2->unk18);
    } else {
        bnet_std_Functional_assign_b67b0((long long*)&a1->unk158, (long long*)&a2->unk08);
        a1->unk170 = a1->unk174 + a1->unk170;
        Struct_1413b6c10_r5* r5 = (Struct_1413b6c10_r5*)a1->unk148;
        bnet_std_Functional_assign_b67b0((long long*)&r5->unk80, (long long*)&a1->unk158);
        r5->unk4C8 = 1;
    }
    return g.res;
}
