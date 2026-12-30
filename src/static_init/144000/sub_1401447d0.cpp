// name: BSTArray_AppendStringSlot  // src: GUESS (confidence: medium) (reserves a slot via ReserveSlot, zeroes the 16-byte header, constructs a string into it)
// sub_1401447d0 -- BSTArray<16-byte entry> allocate-slot-and-construct: ask the allocator functor
// (sub_140ce0a20 on the array's allocator at +0x10) for an index, zero the 16-byte slot header
// (qword + dword) and construct the string at the slot via sub_14010d710(slot, src, 0).

namespace {
// Struct_1401447d0_arr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401447d0_arr {
    unsigned char _pad_0[0x8];
    int capacity;                          // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1401447d0_arr) == 0xC, "Struct_1401447d0_arr layout");
}

namespace {
// Struct_1401447d0_e: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401447d0_e {
    long long text;                    // 00  src: GUESS (medium)
    int unk08;                          // 08
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1401447d0_e) == 0x10, "Struct_1401447d0_e layout");
}
extern "C" char vtbl_1417e16e8[];
extern "C" char vtbl_1417e1408[];
extern "C" unsigned BSTArrayBase_AddUninitialized(void*, void*, int, int);  // 140ce0a20
extern "C" void BSString_Set_0d710(void*, void*, int);  // 14010d710
namespace {
struct Functor {
    void* vtbl;
    void* owner;
    Functor(void* o) : vtbl(vtbl_1417e16e8), owner(o) {}
    ~Functor() { vtbl = vtbl_1417e1408; }
};
}
extern "C" unsigned sub_1401447d0(Struct_1401447d0_arr* arr, void* src) {
    unsigned idx;
    {
        Functor f(((long long*)arr));
        idx = BSTArrayBase_AddUninitialized((long long*)arr + 2, &f, arr->capacity, 0x10);
    }
    if (idx != 0xffffffffu) {
        Struct_1401447d0_e* e = &((Struct_1401447d0_e*)(*(long long*)arr))[(unsigned long long)idx];
        e->text = 0;
        e->unk08 = 0;
        BSString_Set_0d710(e, src, 0);
    }
    return idx;
}
