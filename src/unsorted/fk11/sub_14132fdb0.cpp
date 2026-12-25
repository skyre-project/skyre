// name: BSPlatform::BSUserContent::ProcessResponseBatch  // src: GUESS (confidence: medium) (paginated response records copied into array, page counter advanced, completion callback invoked on )
// sub_14132fdb0: process paginated user-content response batch, advance page or invoke completion callback
#include <intrin.h>
#include <stddef.h>
#include <stdint.h>
#include <new>

namespace {
// Struct_14132fdb0_ctx_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14132fdb0_ctx_2 {
    unsigned char _pad_0[0x68];
    unsigned char unk68[0x8B8];         // 68  src: SHAPE (embedded object: address only)
    unsigned char unk920[0x8];          // 920  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14132fdb0_ctx_2) == 0x928, "Struct_14132fdb0_ctx_2 layout");
}

namespace {
// Struct_14132fdb0_ctx: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14132fdb0_ctx {
    unsigned char _pad_0[0x40];
    void* unk40;  // 40
    unsigned char _pad_48[0x8F0];
    unsigned long long unk938;          // 938
    unsigned long long unk940;          // 940
};
static_assert(sizeof(Struct_14132fdb0_ctx) == 0x948, "Struct_14132fdb0_ctx layout");
}

namespace {
// Struct_14132fdb0_arr_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14132fdb0_arr_2 {
    unsigned char _pad_0[0x10];
    unsigned int unk10;  // 10
};
static_assert(sizeof(Struct_14132fdb0_arr_2) == 0x14, "Struct_14132fdb0_arr_2 layout");
}

namespace {
// Struct_14132fdb0_ptr: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14132fdb0_ptr {
    unsigned char _pad_0[0x940];
    unsigned long long unk940;  // 940
};
static_assert(sizeof(Struct_14132fdb0_ptr) == 0x948, "Struct_14132fdb0_ptr layout");
}

namespace {
// Struct_14132fdb0_arr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14132fdb0_arr {
    unsigned char _pad_0[0x8];
    unsigned int unk08;  // 08
};
static_assert(sizeof(Struct_14132fdb0_arr) == 0xC, "Struct_14132fdb0_arr layout");
}

// Opaque_14132fdb0_elem: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14132fdb0_elem;

namespace {
// Struct_14132fdb0_opt: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14132fdb0_opt {
    unsigned long long unk00;           // 00
    char unk08;                         // 08
    unsigned char _pad_9[0x7];
};
static_assert(sizeof(Struct_14132fdb0_opt) == 0x10, "Struct_14132fdb0_opt layout");
}

extern "C" char vtbl_1417e1408[];
extern "C" char vtbl_1417e16e8[];

namespace {

struct IAllocatorFunctor {
    void* vftable;
    void* alloc;
    __forceinline IAllocatorFunctor(void* a) : vftable(vtbl_1417e16e8), alloc(a) {}
    __forceinline ~IAllocatorFunctor() { vftable = vtbl_1417e1408; }
};

struct UserContent {
    char data[0x2F0];
};

}  // namespace

extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" char* BSPlatform_BSUserContent_ctor_5cf90(char* a1, char* a2, __int64 aw3, __int64 aw4);  // 14125cf90
extern "C" void BSPlatform_BSUserContent_dtor_5d0f0(UserContent* self);  // 14125d0f0
extern "C" void BSPlatform_LogOperationResult_Stripped();  // 1412b1ec0
extern "C" unsigned int BSPlatform_GetBNetResultFromError(const void* a1);  // 1412b4840
extern "C" void* bnet_Optional_Get_Checked(void* a1);  // 14133a0c0
extern "C" void* BSPlatform_BSUserContent_ctor_84ba0(void* dst, const void* src);  // 140584ba0
extern "C" void ListAuthoredContent(void* a1);  // 14133c730
extern "C" __declspec(noreturn) void std_Xbad_function_call();

namespace {

struct TempUserContent {
    UserContent uc;
    __forceinline TempUserContent(char* src) { BSPlatform_BSUserContent_ctor_5cf90(uc.data, src, 0, 0); }
    __forceinline ~TempUserContent() { BSPlatform_BSUserContent_dtor_5d0f0(&uc); }
};

struct RawRecord {
    char bytes[0x5768];
};

struct ResponseData {
    uint64_t pad0;
    uint64_t count;
    uint64_t total;
    uint64_t pad18;
    uint64_t pad20;
    RawRecord* begin;
    RawRecord* end;
};

struct ResponseArg {
    void* unk0;
    ResponseData* data;
    void (*deleter)(ResponseData*);
    void* error;
    char extra[8];
};

struct SharedOwner {
    void* vftable;
    volatile long use_count;
};

struct Capture {
    char* ptr;
    SharedOwner* owner;
};

}  // namespace

extern "C" void sub_14132fdb0(Capture* a1, ResponseArg* a2) {
    ((void (*)(void*, void*, void*))BSPlatform_LogOperationResult_Stripped)(a2->unk0, a2->error, a2->extra);

    if (a2->error) {
        unsigned int err = BSPlatform_GetBNetResultFromError(a2->error);
        Struct_14132fdb0_ctx* ctx = (Struct_14132fdb0_ctx*)a1->ptr;
        uint64_t v21 = ctx->unk938;
        unsigned int v27 = err;
        void* fn = ctx->unk40;
        if (!fn)
            std_Xbad_function_call();
        (*(void (**)(void*, unsigned int*, uint64_t*, char*))(*(uintptr_t*)fn + 0x10))(
            fn, &v27, &v21, (char*)((Struct_14132fdb0_ctx_2*)ctx)->unk920);
    } else {
        ResponseData* data = a2->data;
        if (data) {
            RawRecord* cur = data->begin;
            if (cur != data->begin + (data->end - data->begin)) {
                Struct_14132fdb0_arr* arr = (Struct_14132fdb0_arr*)(a1->ptr + 0x920);
                do {
                    TempUserContent tmp((char*)cur);
                    unsigned idx;
                    {
                        IAllocatorFunctor func(((char*)arr));
                        idx = BSTArrayBase_AddUninitialized(&((Struct_14132fdb0_arr_2*)arr)->unk10, &func, arr->unk08, 0x2A8u);
                    }
                    Opaque_14132fdb0_elem* elem = (Opaque_14132fdb0_elem*)(*(char**)arr + (uintptr_t)idx * 0x2A8);
                    if (elem)
                        BSPlatform_BSUserContent_ctor_84ba0(elem, &tmp.uc);
                    ++cur;
                } while (cur != data->begin + (data->end - data->begin));
            }
            if (data->count < data->total) {
                ++((Struct_14132fdb0_ptr*)a1->ptr)->unk940;
                Struct_14132fdb0_ctx* ctx = (Struct_14132fdb0_ctx*)a1->ptr;
                Struct_14132fdb0_opt* opt = (Struct_14132fdb0_opt*)((Struct_14132fdb0_ctx_2*)ctx)->unk68;
                if (opt->unk08) {
                    *(uint64_t*)bnet_Optional_Get_Checked(opt) = ctx->unk940;
                } else {
                    opt->unk00 = ctx->unk940;
                    opt->unk08 = 1;
                }
                Capture copy = {nullptr, nullptr};
                SharedOwner* owner = a1->owner;
                if (owner) {
                    _InterlockedIncrement(&owner->use_count);
                    owner = a1->owner;
                }
                copy.ptr = a1->ptr;
                copy.owner = owner;
                ListAuthoredContent(&copy);
                goto cleanup;
            }
        }
        {
            Struct_14132fdb0_ctx* ctx = (Struct_14132fdb0_ctx*)a1->ptr;
            uint64_t v20 = ctx->unk938;
            unsigned int v26 = 0;
            void* fn = ctx->unk40;
            if (!fn)
                std_Xbad_function_call();
            (*(void (**)(void*, unsigned int*, uint64_t*, char*))(*(uintptr_t*)fn + 0x10))(
                fn, &v26, &v20, (char*)((Struct_14132fdb0_ctx_2*)ctx)->unk920);
        }
    }

cleanup:
    if (a2->deleter)
        a2->deleter(a2->data);
    a2->data = nullptr;
}
