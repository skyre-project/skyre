// name: Response::Response  // src: GUESS (confidence: low) (constructor initializing fields, inline BSString at +0x08, and copying a uint32 array via ReserveSlo)
// Response object constructor with BSTArray<uint32_t> copy
#include <stdint.h>
#include <new>

namespace {
// Struct_1405f2f00_arr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405f2f00_arr {
    void* unk00;                        // 00
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1405f2f00_arr) == 0x18, "Struct_1405f2f00_arr layout");
}

namespace {
// Struct_1405f2f00_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1405f2f00_self {
    int unk00;  // 00
    unsigned char _pad_4[0x4];
    unsigned char unk08[0x10];          // 08
    int unk18;                          // 18
    unsigned char _pad_1C[0xC];
    unsigned long long unk28;           // 28
    unsigned int unk30;                 // 30
    unsigned char _pad_34[0x4];
    unsigned char unk38[0x1];  // 38 only its address is used: extent unknown
};
static_assert(sizeof(Struct_1405f2f00_self) == 0x40, "Struct_1405f2f00_self layout");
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
    uint32_t* data;
    uint64_t pad;
    uint32_t size;
};
}  // namespace

extern "C" char* sub_1405f2f00(Struct_1405f2f00_self* self /* src: GUESS (high) */,
                               int value /* src: GUESS (low) */,
                               const char* src /* src: GUESS (medium) */,
                               int flag /* src: GUESS (low) */,
                               const ArrSource* source /* src: GUESS (medium) */) {
    self->unk00 = value;
    BSStr* name = (BSStr*)&self->unk08;  // src: GUESS (medium) inline BSStr at +0x08
    name->data = nullptr;
    name->cap = 0;
    BSString_Set_0d710(name, src, 0);

    self->unk18 = flag;
    self->unk28 = 0;
    self->unk30 = 0;

    Struct_1405f2f00_arr* arr = (Struct_1405f2f00_arr*)&self->unk38;  // src: GUESS (medium) array block at +0x38
    BSTArrayHeapAllocator_ctor(arr);
    BSTArrayBase_ctor(&arr->unk10);

    {
        FunctorGuard guard(((char*)arr));  // src: GUESS (medium) allocator for reset call
        BSTArrayBase_InitialReserve(&arr->unk10, &guard.f, source->size, 4);
    }

    uint32_t count = source->size;  // src: GUESS (high) element count
    if (count) {
        uint32_t* cursor = source->data;  // src: GUESS (medium) read position
        uint32_t* endPtr = cursor + count;  // src: GUESS (medium) end position
        if (cursor != endPtr) {
            do {
                unsigned idx;  // src: GUESS (medium) index found in array
                {
                    FunctorGuard lookupGuard(((char*)arr));  // src: GUESS (medium) allocator for lookup
                    idx = BSTArrayBase_AddUninitialized(&arr->unk10, &lookupGuard.f, arr->unk08, 4);
                }
                if (idx != 0xFFFFFFFFu) {  // sentinel: not found
                    ((uint32_t*)arr->unk00)[idx] = *cursor;
                }
                ++cursor;
            } while (cursor != endPtr);
        }
    }

    return (char*)self;
}
