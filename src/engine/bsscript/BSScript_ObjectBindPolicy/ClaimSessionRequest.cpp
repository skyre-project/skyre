// ClaimSessionRequest: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ClaimSessionRequest.h
#include "types/ClaimSessionRequest.h"
#include <stdint.h>
#include "global_names.h"  // global names
// Opaque_141435180_a1: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141435180_a1;
// Opaque_141435180_a3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141435180_a3;
extern "C" char* bnet_Url_ctor(void* self, const void* text);
extern "C" void bnet_Url_AppendPath(void* self, const char* s);
extern "C" void* SessionTokenRequest_ctor(void* self, const char* path, bool translatesError5, void* callback, int service);
extern "C" char str_141b160c0[];
extern "C" char str_141b16180[];
extern "C" char vtbl_141b160f8[];
extern "C" void* DAT_143356368;
extern "C" void (*DAT_143356370)(void*);
namespace {

struct StackUrlBuilder {
    void* buf;
    void* cur;
    void* end;
    void* cap;
    char inlineBuf[0xFB0];

    __forceinline StackUrlBuilder(void* base) {
        bnet_Url_ctor(this, base);
    }

    __forceinline ~StackUrlBuilder() {
        if (buf && g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr) {
            g_bnet_ModDetails_dtor_ptr(buf);
        }
    }
};

struct BaseRequest {
    void* vftable;

    __forceinline BaseRequest(const char* a2, void** a3) {
        StackUrlBuilder builder(str_V1DeviceAuth);
        bnet_Url_AppendPath(&builder, a2);
        bnet_Url_AppendPath(&builder, str_ClaimSession);
        void* path = builder.buf;
        if (builder.end == path) {
            path = builder.inlineBuf;
        }
        SessionTokenRequest_ctor(this, (const char*)path, 0, a3, 4);
    }

    __forceinline ~BaseRequest() {
    }
};

struct ClaimSessionRequest_141435180 : BaseRequest {
    __forceinline ClaimSessionRequest_141435180(const char* a2, void** a3)
        : BaseRequest(a2, a3) {
        vftable = vtbl_141b160f8;
    }
};

}

// sub_141435180  name: ClaimSessionRequest::ClaimSessionRequest  // src: GUESS (confidence: high) (constructs ClaimSessionRequest, builds URL path, sets vtable vtbl_141b160f8)
// locals: src: GUESS (confidence: low) (named from their use)
// sub_141435180: constructs claim-session request object via stack URL builder and base sub_14145a330
void* ClaimSessionRequest::Construct_141435180(const char* url /* src: GUESS (low) */, void* a3__p) {
    SKD_FN(141435180);
    Opaque_141435180_a1* self = (Opaque_141435180_a1*)this;
    Opaque_141435180_a3* initData = (Opaque_141435180_a3*)a3__p;
    __assume(self != nullptr);
    ClaimSessionRequest_141435180* req = (ClaimSessionRequest_141435180*)self;
    req->ClaimSessionRequest_141435180::ClaimSessionRequest_141435180(url, (void**)initData);
    return req;
}
