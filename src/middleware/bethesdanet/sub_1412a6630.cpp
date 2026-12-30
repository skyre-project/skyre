#include "global_names.h"
// name: BSPlatform::CompleteRequest_WithResult  // src: GUESS (confidence: medium) (BSPlatform bnet async-completion handler. Looks up the pending request by key a3 (BSPlatform::BSAsyncRequestMap::Find))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1412a6630: BSPlatform bnet async-completion handler. Looks up the pending request by key a3 (sub_1412b2b60),
// dynamic_casts it to BSAsyncRequest<std::function<void(BNetResult,u64)>>; maps the result a4 through sub_1412b4840:
// nonzero -> invoke the request's callback (+0x80) with (code, a3); zero -> assign the current user string
// (sub_141290020(DAT_1433516e0)) into the std::string at a1+0x10, copy the callback into a lambda {a3, function},
// wrap it in a std::function and hand it to sub_1412a60a0(a1, fn); on -1 invoke the callback with code 0.
// Always ends with sub_141257f80(*a1, a3) once the request was found.

namespace {
// Struct_1412a6630_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412a6630_a1 {
    unsigned char _pad_0[0x10];
    unsigned char accountText[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1412a6630_a1) == 0x18, "Struct_1412a6630_a1 layout");
}

namespace {
// Struct_1412a6630_v9: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412a6630_v9 {
    unsigned char _pad_0[0x80];
    char* callback;  // 80  src: GUESS (medium)
};
static_assert(sizeof(Struct_1412a6630_v9) == 0x88, "Struct_1412a6630_v9 layout");
}

namespace {
// Struct_1412a6630_v14: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412a6630_v14 {
    char* ownedBuffer;  // 00  src: GUESS (low)
    unsigned char _pad_8[0x8];
    unsigned long long position;           // 10  src: GUESS (low)
    unsigned long long capacity;           // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_1412a6630_v14) == 0x20, "Struct_1412a6630_v14 layout");
}

namespace {
// Struct_1412a6630_v22: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412a6630_v22 {
    unsigned char _pad_0[0x80];
    char* callback;  // 80  src: GUESS (low)
};
static_assert(sizeof(Struct_1412a6630_v22) == 0x88, "Struct_1412a6630_v22 layout");
}
extern "C" void EmptyFunction_b1eb0(long long a3, long long a4, long long a5);  // 1412b1eb0
extern "C" void* BSPlatform_BSAsyncRequestMap_Find(unsigned long long key);  // 1412b2b60
extern "C" void* RTDynamicCast_a97da(void* obj, int vfdelta, void* from, void* to, int isref);  // 1415a97da
extern "C" char desc_14217baf8[];
extern "C" char desc_14217e940[];
extern "C" int BSPlatform_GetBNetResultFromError(long long key);  // 1412b4840
extern "C" void* DAT_1433516e0;
extern "C" const char* BSPlatform_GetAccountText_90020(void* a);  // 141290020
extern "C" unsigned long long MemoryManager_AllocAligned_0ec50(unsigned long long n);  // 14010ec50
extern "C" void ThrowStringLengthError();  // 14010f150
extern "C" void* crt_memcpy(void* dst, const void* src, unsigned long long n);  // 1415a97ec
extern "C" void* crt_memmove(void* dst, const void* src, unsigned long long n);  // 1415a97f2
extern "C" void operator_delete_sized(void* p, unsigned long long size);  // 1415a743c
extern "C" __declspec(dllimport) void _invalid_parameter_noinfo_noreturn();
extern "C" char* std_function_ctor_abb60(char* dst, char* src);  // 1412abb60
extern "C" void** std_Func_impl_no_alloc_New_ab560(void** source);  // 1412ab560
extern "C" unsigned long long BSPlatform_Mods_UpdateFirstPartyEntitlements(char* credentials, char* src);  // 1412a60a0
extern "C" long long BSPlatform_BSAsyncRequestMap_Remove_Thunk(char* a, long long b);  // 141257f80

namespace {
struct Fn {
    char space[0x38];
    void* ptr;
};  // std::function (0x40)
struct Closure {
    long long a3;
    Fn f;
};  // lambda {a3, std::function}
}

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" long long sub_1412a6630(Struct_1412a6630_a1* self /* src: GUESS (medium) */, long long unusedArg /* src: GUESS (low) */, long long key /* src: GUESS (medium) */, long long error /* src: GUESS (medium) */, long long documents /* src: GUESS (medium) */) {
    char** selfRef = (char**)self;
    EmptyFunction_b1eb0(key, error, documents);
    void* result = BSPlatform_BSAsyncRequestMap_Find(key);
    if (!result)
        return 0;
    Struct_1412a6630_v9* typedRequest = (Struct_1412a6630_v9*)RTDynamicCast_a97da(result, 0, desc_14217baf8, desc_14217e940, 0);
    if (typedRequest) {
        long long saved = 0;
        if (error != 0x3000000000003LL)
            saved = error;
        int status = BSPlatform_GetBNetResultFromError(saved);
        if (status) {
            char* unk80 = typedRequest->callback;
            if (unk80) {
                long long copy = key;
                unsigned long long noError = (unsigned)status;
                (*(void (**)(char*, void*, void*))(*(char**)unk80 + 0x10))(unk80, &noError, &copy);
            }
        } else {
            const char* accountText = BSPlatform_GetAccountText_90020(g_BSPlatform_BNetUser);
            Struct_1412a6630_v14* unk10 = (Struct_1412a6630_v14*)&self->accountText;
            unsigned long long position = -1;
            do
                ++position;
            while (accountText[position]);
            unsigned long long unk18 = unk10->capacity;
            if (position > unk18) {
                unsigned long long newCapacity = 0x7FFFFFFFFFFFFFFFULL;
                if (position > 0x7FFFFFFFFFFFFFFFULL)
                    ThrowStringLengthError();
                if ((position | 0xF) <= 0x7FFFFFFFFFFFFFFFULL) {
                    unsigned long long halfCapacity = unk18 >> 1;
                    if (unk18 <= 0x7FFFFFFFFFFFFFFFULL - halfCapacity) {
                        newCapacity = position | 0xF;
                        if ((position | 0xF) < halfCapacity + unk18)
                            newCapacity = halfCapacity + unk18;
                    }
                }
                char* unk00 = (char*)MemoryManager_AllocAligned_0ec50(newCapacity + 1);
                unk10->position = position;
                unk10->capacity = newCapacity;
                crt_memcpy(unk00, accountText, position);
                unk00[position] = 0;
                if (unk18 >= 0x10) {
                    char* ownedBuffer = unk10->ownedBuffer;
                    unsigned long long sz = unk18 + 1;
                    if (sz >= 0x1000) {
                        sz += 0x27;
                        char* base = *(char**)(ownedBuffer - 8);
                        if ((unsigned long long)(ownedBuffer - base - 8) > 0x1F)
                            _invalid_parameter_noinfo_noreturn();
                        ownedBuffer = base;
                    }
                    operator_delete_sized(ownedBuffer, sz);
                }
                unk10->ownedBuffer = unk00;
                selfRef = (char**)self;
            } else {
                char* unk00 = (char*)unk10;
                if (unk18 >= 0x10)
                    unk00 = unk10->ownedBuffer;
                unk10->position = position;
                crt_memmove(unk00, accountText, position);
                unk00[position] = 0;
            }
            Fn f1;
            f1.ptr = nullptr;
            Struct_1412a6630_v22* boolRequest = (Struct_1412a6630_v22*)typedRequest;
            char* cb = boolRequest->callback;
            if (cb)
                f1.ptr = (*(void* (**)(char*, void*))(*(char**)cb))(cb, f1.space);
            Closure L;
            Fn f2;
            L.a3 = key;
            std_function_ctor_abb60((char*)&L.f, (char*)&f1);
            f2.ptr = nullptr;
            f2.ptr = std_Func_impl_no_alloc_New_ab560((void**)&L);
            if (L.f.ptr) {
                (*(void (**)(void*, bool))(*(char**)L.f.ptr + 0x20))(L.f.ptr, L.f.ptr != (void*)L.f.space);
                L.f.ptr = nullptr;
            }
            if (BSPlatform_Mods_UpdateFirstPartyEntitlements((char*)selfRef, f2.space) == 0xFFFFFFFFFFFFFFFFULL) {
                char* unk80 = boolRequest->callback;
                if (unk80) {
                    long long copy = key;
                    unsigned long long noError = 0;
                    (*(void (**)(char*, void*, void*))(*(char**)unk80 + 0x10))(unk80, &noError, &copy);
                }
            }
            if (f1.ptr)
                (*(void (**)(void*, bool))(*(char**)f1.ptr + 0x20))(f1.ptr, f1.ptr != (void*)f1.space);
        }
    }
    return BSPlatform_BSAsyncRequestMap_Remove_Thunk(*selfRef, key);
}
