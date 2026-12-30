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
    unsigned char requestedPage[0x8B8];         // 68  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char results[0x8];          // 920  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14132fdb0_ctx_2) == 0x928, "Struct_14132fdb0_ctx_2 layout");
}

namespace {
// Struct_14132fdb0_ctx: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14132fdb0_ctx {
    unsigned char _pad_0[0x40];
    void* callback;  // 40  src: GUESS (medium)
    unsigned char _pad_48[0x8F0];
    unsigned long long requestKey;          // 938  src: GUESS (medium)
    unsigned long long pageNumber;          // 940  src: GUESS (medium)
};
static_assert(sizeof(Struct_14132fdb0_ctx) == 0x948, "Struct_14132fdb0_ctx layout");
}

namespace {
// Struct_14132fdb0_arr_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14132fdb0_arr_2 {
    unsigned char _pad_0[0x10];
    unsigned int count;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14132fdb0_arr_2) == 0x14, "Struct_14132fdb0_arr_2 layout");
}

namespace {
// Struct_14132fdb0_ptr: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14132fdb0_ptr {
    unsigned char _pad_0[0x940];
    unsigned long long pageNumber;  // 940  src: GUESS (medium)
};
static_assert(sizeof(Struct_14132fdb0_ptr) == 0x948, "Struct_14132fdb0_ptr layout");
}

namespace {
// Struct_14132fdb0_arr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14132fdb0_arr {
    unsigned char _pad_0[0x8];
    unsigned int capacity;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14132fdb0_arr) == 0xC, "Struct_14132fdb0_arr layout");
}

// Opaque_14132fdb0_elem: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14132fdb0_elem;

namespace {
// Struct_14132fdb0_opt: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14132fdb0_opt {
    unsigned long long page;           // 00  src: GUESS (medium)
    char hasPage;                         // 08  src: GUESS (medium)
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
extern "C" unsigned int BSPlatform_GetBNetResultFromError(const void* key);  // 1412b4840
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

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" void sub_14132fdb0(Capture* capture /* src: GUESS (low) */, ResponseArg* response /* src: GUESS (low) */) {
    ((void (*)(void*, void*, void*))BSPlatform_LogOperationResult_Stripped)(response->unk0, response->error, response->extra);

    if (response->error) {
        unsigned int err = BSPlatform_GetBNetResultFromError(response->error);
        Struct_14132fdb0_ctx* ctx = (Struct_14132fdb0_ctx*)capture->ptr;
        uint64_t errorKey = ctx->requestKey;
        unsigned int errorCode = err;
        void* fn = ctx->callback;
        if (!fn)
            std_Xbad_function_call();
        (*(void (**)(void*, unsigned int*, uint64_t*, char*))(*(uintptr_t*)fn + 0x10))(
            fn, &errorCode, &errorKey, (char*)((Struct_14132fdb0_ctx_2*)ctx)->results);
    } else {
        ResponseData* data = response->data;
        if (data) {
            RawRecord* cur = data->begin;
            if (cur != data->begin + (data->end - data->begin)) {
                Struct_14132fdb0_arr* arr = (Struct_14132fdb0_arr*)(capture->ptr + 0x920);
                do {
                    TempUserContent tmp((char*)cur);
                    unsigned idx;
                    {
                        IAllocatorFunctor func(((char*)arr));
                        idx = BSTArrayBase_AddUninitialized(&((Struct_14132fdb0_arr_2*)arr)->count, &func, arr->capacity, 0x2A8u);
                    }
                    Opaque_14132fdb0_elem* elem = (Opaque_14132fdb0_elem*)(*(char**)arr + (uintptr_t)idx * 0x2A8);
                    if (elem)
                        BSPlatform_BSUserContent_ctor_84ba0(elem, &tmp.uc);
                    ++cur;
                } while (cur != data->begin + (data->end - data->begin));
            }
            if (data->count < data->total) {
                ++((Struct_14132fdb0_ptr*)capture->ptr)->pageNumber;
                Struct_14132fdb0_ctx* ctx = (Struct_14132fdb0_ctx*)capture->ptr;
                Struct_14132fdb0_opt* opt = (Struct_14132fdb0_opt*)((Struct_14132fdb0_ctx_2*)ctx)->requestedPage;
                if (opt->hasPage) {
                    *(uint64_t*)bnet_Optional_Get_Checked(opt) = ctx->pageNumber;
                } else {
                    opt->page = ctx->pageNumber;
                    opt->hasPage = 1;
                }
                Capture copy = {nullptr, nullptr};
                SharedOwner* owner = capture->owner;
                if (owner) {
                    _InterlockedIncrement(&owner->use_count);
                    owner = capture->owner;
                }
                copy.ptr = capture->ptr;
                copy.owner = owner;
                ListAuthoredContent(&copy);
                goto cleanup;
            }
        }
        {
            Struct_14132fdb0_ctx* ctx = (Struct_14132fdb0_ctx*)capture->ptr;
            uint64_t successKey = ctx->requestKey;
            unsigned int successCode = 0;
            void* fn = ctx->callback;
            if (!fn)
                std_Xbad_function_call();
            (*(void (**)(void*, unsigned int*, uint64_t*, char*))(*(uintptr_t*)fn + 0x10))(
                fn, &successCode, &successKey, (char*)((Struct_14132fdb0_ctx_2*)ctx)->results);
        }
    }

cleanup:
    if (response->deleter)
        response->deleter(response->data);
    response->data = nullptr;
}
