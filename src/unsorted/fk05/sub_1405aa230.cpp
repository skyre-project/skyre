// name: CheckTaskStatusAndDispatchCompletion  // src: GUESS (confidence: low) (reads status at +0x18, success path calls sub_140588720, else dispatches event 0x3A via BSPlatform l)
// sub_1405aa230: checks task status and dispatches completion or error with shared_ptr cleanup
#include <intrin.h>
#include <stdint.h>

namespace {
// Struct_1405aa230_ptr: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1405aa230_ptr {
    unsigned char _pad_0[0x18];
    unsigned int resultCode;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_1405aa230_ptr) == 0x1C, "Struct_1405aa230_ptr layout");
}

extern "C" bool BSPlatform_IsErrorResult(int id);  // 140591b80
extern "C" void MarketplaceContentCollection_AddOrUpdateContent(void* self);  // 140588720
extern "C" void operator_delete_sized(__int64 aw1);  // 1415a743c
extern "C" void BSPlatform_DispatchListenerEvent(unsigned int code, void* arg2, unsigned int arg3);  // 1415bb460
extern "C" __declspec(dllimport) __declspec(noreturn) void _invalid_parameter_noinfo_noreturn(void);

namespace {

struct RefBlock {
    void (**vtbl)(RefBlock*);
    volatile long uses;
    volatile long weaks;
};

struct SharedObj {
    char* ptr;
    RefBlock* rep;

    ~SharedObj() noexcept {
        RefBlock* r = rep;
        if (r) {
            if (_InterlockedExchangeAdd(&r->uses, -1) == 1) {
                r->vtbl[0](r);
                if (_InterlockedExchangeAdd(&r->weaks, -1) == 1) {
                    r->vtbl[1](r);
                }
            }
        }
    }
};

struct TempVec {
    uint64_t* first;
    uint64_t* last;
    uint64_t* end;

    __forceinline TempVec() noexcept : first(nullptr), last(nullptr), end(nullptr) {}

    __forceinline ~TempVec() noexcept {
        uint64_t* p = first;
        if (p) {
            size_t bytes = (size_t)(end - p) * 8;
            void* raw = p;
            if (bytes >= 0x1000) {
                bytes += 0x27;
                void* orig = ((void**)p)[-1];
                uintptr_t diff = (uintptr_t)raw - (uintptr_t)orig - 8;
                if (diff > 0x1f) {
                    _invalid_parameter_noinfo_noreturn();
                }
                raw = orig;
            }
            operator_delete_sized((__int64)raw);
        }
    }
};

}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" bool sub_1405aa230(SharedObj owner /* src: GUESS (medium) */) {
    if (BSPlatform_IsErrorResult(((Struct_1405aa230_ptr*)owner.ptr)->resultCode)) {
        return false;
    }
    unsigned int status = ((Struct_1405aa230_ptr*)owner.ptr)->resultCode;
    if (status == 0) {
        MarketplaceContentCollection_AddOrUpdateContent(owner.ptr + 0x38);
    } else {
        TempVec v;
        unsigned int errorCode = (status == 0x91) ? 0xFFFFFFFCu : 0xFFFFFFF8u;
        BSPlatform_DispatchListenerEvent(0x3A, &v, errorCode);
    }
    return true;
}
