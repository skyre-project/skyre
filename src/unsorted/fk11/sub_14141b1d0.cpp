// name: LoadRequest::CommitResult  // src: GUESS (confidence: low) (swaps payload fields/strings into a1[2], then locks a per-slot queue in a1[1] and pushes or destroys)
// sub_14141b1d0: transfers payload state/strings into a1[2] and queues or destroys the resource pair
#include <stdint.h>

namespace {
// Struct_14141b1d0_v13: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14141b1d0_v13 {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x28];          // 10  src: SHAPE (embedded object: address only)
    unsigned char unk38[0x8];           // 38  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14141b1d0_v13) == 0x40, "Struct_14141b1d0_v13 layout");
}

namespace {
// Struct_14141b1d0_v10_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14141b1d0_v10_2 {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x40];          // 10  src: SHAPE (embedded object: address only)
    unsigned char unk50[0x8];           // 50  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14141b1d0_v10_2) == 0x58, "Struct_14141b1d0_v10_2 layout");
}

namespace {
// Struct_14141b1d0_s1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14141b1d0_s1 {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;           // 08
    unsigned char unk10;                // 10
    unsigned char _pad_11[0x7];
};
static_assert(sizeof(Struct_14141b1d0_s1) == 0x18, "Struct_14141b1d0_s1 layout");
}

namespace {
// Struct_14141b1d0_s2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14141b1d0_s2 {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;           // 08
    unsigned char unk10;                // 10
    unsigned char _pad_11[0x7];
};
static_assert(sizeof(Struct_14141b1d0_s2) == 0x18, "Struct_14141b1d0_s2 layout");
}

namespace {
// Struct_14141b1d0_v10: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14141b1d0_v10 {
    unsigned char _pad_0[0x8];
    int unk08;  // 08
};
static_assert(sizeof(Struct_14141b1d0_v10) == 0xC, "Struct_14141b1d0_v10 layout");
}

namespace {
// Struct_14141b1d0_ctx: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14141b1d0_ctx {
    unsigned char _pad_0[0x1A70];
    unsigned long long unk1A70;  // 1A70
};
static_assert(sizeof(Struct_14141b1d0_ctx) == 0x1A78, "Struct_14141b1d0_ctx layout");
}

namespace {
// Struct_14141b1d0_vec: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14141b1d0_vec {
    unsigned char _pad_0[0x8];
    void* unk08;                        // 08
    void* unk10;                        // 10
};
static_assert(sizeof(Struct_14141b1d0_vec) == 0x18, "Struct_14141b1d0_vec layout");
}

namespace {
// Struct_14141b1d0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14141b1d0_a1 {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;           // 08
    unsigned long long unk10;           // 10
    unsigned long long unk18;           // 18
};
static_assert(sizeof(Struct_14141b1d0_a1) == 0x20, "Struct_14141b1d0_a1 layout");
}

namespace {
// Struct_14141b1d0_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14141b1d0_a2 {
    unsigned long long unk00;           // 00
    unsigned long long unk08;           // 08
    void* unk10;                        // 10
    unsigned long long unk18;           // 18
    unsigned int unk20;                 // 20
    unsigned int unk24;                 // 24
    unsigned char _pad_28[0x8];
    unsigned long long unk30;           // 30
    unsigned char unk38;                // 38
    unsigned char _pad_39[0x207];
    unsigned long long unk240;          // 240
    unsigned char unk248;               // 248
    unsigned char _pad_249[0x1FF];
    unsigned long long unk448;  // 448
};
static_assert(sizeof(Struct_14141b1d0_a2) == 0x450, "Struct_14141b1d0_a2 layout");
}

namespace {
// Struct_14141b1d0_v4: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14141b1d0_v4 {
    unsigned char _pad_0[0x78];
    unsigned long long unk78;           // 78
    unsigned long long unk80;           // 80
    unsigned long long unk88;           // 88
    unsigned long long unk90;           // 90
    unsigned int unk98;                 // 98
    unsigned int unk9C;                 // 9C
    unsigned char unkA0[0x210];         // A0
    unsigned char unk2B0[0x210];        // 2B0
    unsigned long long unk4C0;          // 4C0
};
static_assert(sizeof(Struct_14141b1d0_v4) == 0x4C8, "Struct_14141b1d0_v4 layout");
}

extern "C" void FixedString_Append_8baf0(char* self, const void* src, unsigned long long n);  // 14128baf0
extern "C" unsigned long long std_vector_Emplace_reallocate_dbc10(__int64* a1, char* a2, unsigned long long* a3);  // 1412dbc10
extern "C" void bnet_CriticalSection_Lock(...);  // 1412ed490
extern "C" void bnet_CriticalSection_Unlock(...);  // 1412ed4a0
extern "C" unsigned long long bnet_GetGlobalContext();  // 1412fc5f0
extern "C" void EmptyFunction_fcac0(...);  // 1412fcac0
extern "C" void BSTArray_AppendSortUnique(void* a1, void* a2);  // 14141b8b0

namespace {
struct PairGuard {
    uint64_t obj;
    void (*del)(uint64_t);

    ~PairGuard() {
        if (del)
            del(obj);
    }
};
}  // namespace

extern "C" void sub_14141b1d0(Struct_14141b1d0_a1* a1, Struct_14141b1d0_a2* a2) {
    if (!a2->unk18) {
        BSTArray_AppendSortUnique(a1, &a2->unk08);
        Struct_14141b1d0_ctx* ctx = (Struct_14141b1d0_ctx*)bnet_GetGlobalContext();
        EmptyFunction_fcac0(ctx->unk1A70);
    }

    Struct_14141b1d0_v4* v4 = (Struct_14141b1d0_v4*)a1->unk10;
    v4->unk78 = a2->unk00;

    uint64_t oldDel = v4->unk88;
    v4->unk88 = (uint64_t)a2->unk10;
    *(uint64_t*)&a2->unk10 = oldDel;

    uint64_t oldPtr = v4->unk80;
    v4->unk80 = a2->unk08;
    a2->unk08 = oldPtr;

    void (*fn)(uint64_t) = (void (*)(uint64_t))a2->unk10;
    if (fn)
        fn(oldPtr);

    a2->unk08 = 0;
    v4->unk90 = a2->unk18;
    v4->unk98 = a2->unk20;
    v4->unk9C = a2->unk24;

    Struct_14141b1d0_s1* s1 = (Struct_14141b1d0_s1*)&v4->unkA0;
    s1->unk08 = 0;
    s1->unk10 = 0;
    FixedString_Append_8baf0((char*)s1, &a2->unk38, a2->unk30);
    a2->unk30 = 0;
    a2->unk38 = 0;

    Struct_14141b1d0_s2* s2 = (Struct_14141b1d0_s2*)&v4->unk2B0;
    s2->unk08 = 0;
    s2->unk10 = 0;
    FixedString_Append_8baf0((char*)s2, &a2->unk248, a2->unk240);
    a2->unk240 = 0;
    a2->unk248 = 0;

    v4->unk4C0 = a2->unk448;

    PairGuard pair;
    uint64_t v8 = a1->unk10;
    pair.obj = v8;
    void (*v9)(uint64_t) = (void (*)(uint64_t))a1->unk18;
    pair.del = v9;
    a1->unk10 = 0;
    a1->unk18 = 0;

    Struct_14141b1d0_v10* v10 = (Struct_14141b1d0_v10*)a1->unk08;
    if (v10) {
        char* cs1 = (char*)((Struct_14141b1d0_v10_2*)v10)->unk10;
        bnet_CriticalSection_Lock(cs1);
        char* cs2 = (char*)((Struct_14141b1d0_v10_2*)v10)->unk50;
        bnet_CriticalSection_Lock(cs2);
        Struct_14141b1d0_v13* v13 = (Struct_14141b1d0_v13*)((char*)v10 + ((int64_t)v10->unk08 << 6));
        bnet_CriticalSection_Lock((char*)&v13->unk10);

        Struct_14141b1d0_vec* vec = (Struct_14141b1d0_vec*)&v13->unk38;
        char* cur = (char*)vec->unk08;
        if ((char*)vec->unk10 != cur) {
            *(uint64_t*)cur = v8;
            *(void (**)(uint64_t))(cur + 0x8) = v9;
            v8 = 0;
            pair.obj = 0;
            v9 = nullptr;
            pair.del = nullptr;
            *(uint64_t*)&vec->unk08 += 0x10;
        } else {
            std_vector_Emplace_reallocate_dbc10((__int64*)vec, cur, (unsigned long long*)&pair);
            v9 = pair.del;
            v8 = pair.obj;
        }

        bnet_CriticalSection_Unlock((char*)&v13->unk10);
        bnet_CriticalSection_Unlock(cs2);
        bnet_CriticalSection_Unlock(cs1);
    } else {
        (*(void (**)(uint64_t))(*(uint64_t*)v8 + 0x8))(v8);
    }
}
