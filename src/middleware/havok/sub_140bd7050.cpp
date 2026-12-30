// name: BSScrapArray<Record0x10>::BSScrapArray(const BSScrapArray&)  // src: GUESS (confidence: medium) (constructs an empty scrap array, reserves room and copies the 16-byte elements)
// copy-construct a scrap array (16-byte elements) from another: reserve, then push each element via allocator functors

namespace {
// Struct_140bd7050_s_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140bd7050_s_el {
    unsigned char entry[0x10];  // 00  src: GUESS (low)
};
}

namespace {
// Struct_140bd7050_s: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bd7050_s {
    unsigned char _pad_0[0x10];
    int capacity;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140bd7050_s) == 0x14, "Struct_140bd7050_s layout");
}

namespace {
// Struct_140bd7050_o: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140bd7050_o {
    unsigned char _pad_0[0x8];
    void* entries;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned int count;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_140bd7050_o) == 0x20, "Struct_140bd7050_o layout");
}
extern "C" void BSTArrayBase_ctor(void*);  // 140ce0970
extern "C" void BSTArrayBase_dtor_e0ca0(void*);  // 140ce0ca0
extern "C" void BSTArrayBase_InitialReserve(void*, void*, unsigned, int);  // 140ce09f0
extern "C" unsigned BSTArrayBase_AddUninitialized(void*, void*, unsigned, int);  // 140ce0a20
extern "C" void dtor_14010fca0(void*);
extern "C" char vtbl_1417efb40[];
extern "C" char vtbl_1417e1408[];
struct Fn23 {
    void* vt;
    void* arr;
};
struct V16x {
    unsigned a[4];
};
extern "C" long long* sub_140bd7050(Struct_140bd7050_s* s, Struct_140bd7050_o* o) {
    ((long long*)s)[0] = 0;
    ((long long*)s)[1] = 0;
    s->capacity = 0;
    BSTArrayBase_ctor((long long*)s + 3);
    try {
        Fn23 f1;
        f1.vt = vtbl_1417efb40;
        f1.arr = s;
        try {
            BSTArrayBase_InitialReserve((long long*)s + 3, &f1, o->count, 0x10);
        } catch (...) {
            dtor_14010fca0(&f1);
            throw;
        }
        f1.vt = vtbl_1417e1408;
        if (o->count != 0) {
            unsigned* p = (unsigned int*)o->entries;
            unsigned* e = p + (unsigned long long)o->count * 4;
            for (; p != e; p = p + 4) {
                Fn23 f2;
                f2.vt = vtbl_1417efb40;
                f2.arr = s;
                unsigned idx;
                try {
                    idx = BSTArrayBase_AddUninitialized((long long*)s + 3, &f2, s->capacity, 0x10);
                } catch (...) {
                    dtor_14010fca0(&f2);
                    throw;
                }
                f2.vt = vtbl_1417e1408;
                if (idx != 0xffffffffu) {
                    unsigned* d = (unsigned*)&((Struct_140bd7050_s_el*)(((long long*)s)[1]))[(unsigned long long)idx];
                    unsigned a1 = p[1], a2 = p[2], a3 = p[3];
                    d[0] = p[0];
                    d[1] = a1;
                    d[2] = a2;
                    d[3] = a3;
                }
            }
        }
    } catch (...) {
        BSTArrayBase_dtor_e0ca0((long long*)s + 3);
        throw;
    }
    return (long long*)s;
}
