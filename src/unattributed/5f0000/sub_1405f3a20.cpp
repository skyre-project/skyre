// name: Response::Response  // src: GUESS (confidence: low) (returns self after initializing fields, a name string, and a BSTArray copied from a source array; th)
// Response object constructor with BSTArray<void*> copy via sub_140eb1040
#include <stdint.h>
#include <new>

namespace {
// Struct_1405f3a20_items: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405f3a20_items {
    unsigned char _pad_0[0x8];
    unsigned int capacity;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char count[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1405f3a20_items) == 0x18, "Struct_1405f3a20_items layout");
}

namespace {
// Struct_1405f3a20_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1405f3a20_self {
    int kind;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    unsigned char name[0x10];          // 08  src: GUESS (medium)
    int unk18;                          // 18
    unsigned char _pad_1C[0xC];
    unsigned long long unk28;           // 28
    unsigned int unk30;                 // 30
    unsigned char _pad_34[0x4];
    unsigned char names[0x1];  // 38 only its address is used: extent unknown  src: GUESS (medium)
};
static_assert(sizeof(Struct_1405f3a20_self) == 0x40, "Struct_1405f3a20_self layout");
}

namespace {
struct BSStr {
    char* data;
    uint32_t size;
    uint32_t cap;
};

struct IAllocatorFunctor {
    void* vtbl;
    void* alloc;
};
}  // namespace

extern "C" bool BSString_Set_0d710(void* self, const char* src, unsigned int reserve);  // 14010d710
extern "C" char* BSTArrayBase_ctor(void* a);  // 140ce0970
extern "C" char BSTArrayBase_InitialReserve(void* /*unused*/, void* obj, unsigned int n, unsigned int a);  // 140ce09f0
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char* BSTArrayHeapAllocator_ctor(void* a);  // 140ce0cb0
extern "C" void* BSFixedString_ctor_b1040(void* dst, void* src);  // 140eb1040

extern "C" void* vtbl_1417e1408[];
extern "C" void* vtbl_1417e16e8[];

namespace {
struct FunctorGuard {
    IAllocatorFunctor f;
    __forceinline FunctorGuard(void* a) {
        f.vtbl = vtbl_1417e16e8;
        f.alloc = a;
    }
    __forceinline ~FunctorGuard() {
        f.vtbl = vtbl_1417e1408;
    }
};

struct ArrSource {
    void** data;
    uint64_t pad;
    uint32_t size;
};
}  // namespace

extern "C" char* sub_1405f3a20(Struct_1405f3a20_self* self /* src: GUESS (high) */,
                               int kind /* src: GUESS (low) */,
                               const char* srcName /* src: GUESS (medium) */,
                               int extra /* src: GUESS (low) */,
                               const ArrSource* arrSrc /* src: GUESS (medium) */) {
    self->kind = kind;
    BSStr* name = (BSStr*)&self->name;  // src: GUESS (medium)
    name->data = nullptr;
    name->cap = 0;
    BSString_Set_0d710(name, srcName, 0);

    self->unk18 = extra;
    self->unk28 = 0;
    self->unk30 = 0;

    Struct_1405f3a20_items* items = (Struct_1405f3a20_items*)&self->names;  // src: GUESS (medium)
    BSTArrayHeapAllocator_ctor(items);
    BSTArrayBase_ctor(&items->count);

    {
        FunctorGuard guard(((char*)items));  // src: GUESS (medium)
        BSTArrayBase_InitialReserve(&items->count, &guard.f, arrSrc->size, 8);
    }

    uint32_t count = arrSrc->size;  // src: GUESS (medium)
    if (count) {
        void** cur = arrSrc->data;  // src: GUESS (medium)
        void** end = cur + count;  // src: GUESS (medium)
        if (cur != end) {
            do {
                unsigned idx;  // src: GUESS (medium)
                {
                    FunctorGuard guard2(((char*)items));  // src: GUESS (medium)
                    idx = BSTArrayBase_AddUninitialized(&items->count, &guard2.f, items->capacity, 8);
                }
                if (idx != 0xFFFFFFFFu) {
                    BSFixedString_ctor_b1040(*(void***)items + idx, cur);
                }
                ++cur;
            } while (cur != end);
        }
    }

    return (char*)self;
}
