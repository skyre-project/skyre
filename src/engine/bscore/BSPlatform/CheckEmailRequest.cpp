// CheckEmailRequest: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CheckEmailRequest.h
#include "types/CheckEmailRequest.h"
#include <stdint.h>
#include <stddef.h>
#include <intrin.h>
#include <new>
#include "global_names.h"  // global names
// Opaque_1413b85f0_a3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1413b85f0_a3;
extern "C" unsigned long long bnet_StringLength(const char* str);
extern "C" void* JsonWriter_ctor_ffec0(void* self);
extern "C" void bnet_Request_AddHeader_49740(void* self, const void* /*unused*/, void* src);
extern "C" void FixedString_WarnUnless_79df0(const void* a1, bool condition, const char* message);
extern "C" void* bnet_Request_AddAgentHeader_b8930(void* a1);
extern "C" int crt_memcpy_s_b9020(void* to, unsigned long long room, const void* from, unsigned long long size);
extern "C" void* bnet_Request_ctor_d39a0(void* self, int id, void* arg, int q, unsigned char a, unsigned char b);
extern "C" void bnet_Request_AddStandardHeaders(void* req);
extern "C" char* bnet_Url_ctor(void* self, const void* text);
extern "C" void bnet_Url_AppendPath(void* self, const char* s);
extern "C" void* vtbl_141b06038[];
extern "C" void* vtbl_141b060c0[];
extern "C" uint64_t DAT_143356368;
extern "C" void (*DAT_143356370)(void*);
namespace {

struct UrlTemp {
    void* p0;
    void* p1;
    void* p2;
    char pad[0xFC0 - 0x18];

    __forceinline UrlTemp(const char* path) {
        bnet_Url_ctor(this, path);
    }
    __forceinline ~UrlTemp() {
        if (p0) {
            if (g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr) {
                g_bnet_ModDetails_dtor_ptr(p0);
            }
            p0 = nullptr;
            p1 = nullptr;
            p2 = nullptr;
        }
    }
};

struct BaseReq {
    void* vftable;
    __forceinline BaseReq(void* url) {
        bnet_Request_ctor_d39a0(this, 1, url, 0, 0, 1);
    }
    __forceinline ~BaseReq() {
        _ReadWriteBarrier();
    }
};

struct SubField {
    __forceinline SubField() {
        JsonWriter_ctor_ffec0(this);
    }
    __forceinline ~SubField() {
        _ReadWriteBarrier();
    }
};

struct MidReq : BaseReq {
    char pad_8[0x21FB8 - 8];
    SubField sub;
    char pad_end[0x23028 - 0x21FB8 - 1];
    uint64_t f_23028;
    uint64_t f_23030;
    uint64_t f_23038;

    __forceinline MidReq(const char* a2, uint64_t* a3)
        : BaseReq(MakeUrl(a2)), sub() {
        vftable = vtbl_141b06038;
        f_23028 = a3[0];
        f_23030 = a3[1];
        a3[0] = 0;
        a3[1] = 0;
        f_23038 = 0;
        bnet_Request_AddAgentHeader_b8930(this);
        void* mime = L"application/json";
        bnet_Request_AddHeader_49740(this, L"Accept", &mime);
    }

    static __forceinline void* MakeUrl(const char* a2, UrlTemp&& tmp = UrlTemp("/accounts/check_email")) {
        bnet_Url_AppendPath(&tmp, a2);
        char* p = (char*)&tmp;
        void* r8 = *(void**)p;
        if (*(void**)(p + 0x10) == r8) {
            r8 = p + 0x20;
        }
        return r8;
    }

    __forceinline ~MidReq() {
        _ReadWriteBarrier();
    }
};

struct FullReq : MidReq {
    __forceinline FullReq(const char* a2, uint64_t* a3)
        : MidReq(a2, a3) {
        vftable = vtbl_141b060c0;
        char* s = (char*)this + 0x217C8;
        *(uint64_t*)(s + 0x8) = 0;
        *(char*)(s + 0x10) = 0;
        uint64_t len = bnet_StringLength("check_email");
        if (len) {
            FixedString_WarnUnless_79df0(
                s,
                (*(uint64_t*)(s + 0x8) + len) <= 0x1F,
                "Source is bigger than available space on buffer");
            uint64_t cur = *(uint64_t*)(s + 0x8);
            size_t rem = 0x1F - cur;
            if (len < rem) {
                rem = len;
            }
            crt_memcpy_s_b9020(s + cur + 0x10, rem, "check_email", rem);
            *(uint64_t*)(s + 0x8) += rem;
            s[*(uint64_t*)(s + 0x8) + 0x10] = 0;
        }
        bnet_Request_AddStandardHeaders(this);
    }
};

}

// sub_1413b85f0  name: CheckEmailRequest::CheckEmailRequest  // src: GUESS (confidence: medium) (placement-new of FullReq with fixed "/accounts/check_email" URL and Accept header)
// sub_1413b85f0: constructs /accounts/check_email request object
void* CheckEmailRequest::Construct_1413b85f0(const char* path /* src: GUESS (medium) */, void* email__p) {
    SKD_FN(1413b85f0);
    void* self = (void*)this;
    Opaque_1413b85f0_a3* email /* src: GUESS (medium) */ = (Opaque_1413b85f0_a3*)email__p;
    __assume(self != nullptr);
    return new (self) FullReq(path, (uint64_t*)email);
}
