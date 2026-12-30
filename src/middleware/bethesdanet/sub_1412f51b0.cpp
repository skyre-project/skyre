// name: bnet::EventCallback::EventCallback_Move  // src: GUESS (confidence: medium) (move constructor for bnet::Callback<bnet::Telemetry::EventResponse, bnet::HttpResponseInfo>)
// sub_1412f51b0: move constructor for bnet::Callback<bnet::Telemetry::EventResponse, bnet::HttpResponseInfo>
#include <windows.h>
#include <new>
#include "global_names.h"

namespace {
// Struct_1412f51b0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412f51b0_self {
    void* vtbl;                        // 00  src: GUESS (medium)
    unsigned char callback[0x70];          // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char params[0x658];         // 78  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char unk6D0;               // 6D0
    unsigned char _pad_6D1[0x7];
};
static_assert(sizeof(Struct_1412f51b0_self) == 0x6D8, "Struct_1412f51b0_self layout");
}

namespace {
// Struct_1412f51b0_src: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412f51b0_src {
    unsigned char _pad_0[0x8];
    unsigned char callback[0x70];          // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char params[0x658];         // 78  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char unk6D0;               // 6D0
};
static_assert(sizeof(Struct_1412f51b0_src) == 0x6D1, "Struct_1412f51b0_src layout");
}

extern "C" char DAT_141addbd8[];
extern "C" char DAT_141addbf8[];
extern "C" long long* bnet_std_Functional_assign_8b7f0(long long* target, long long* source);  // 14128b7f0
extern "C" char* bnet_CallbackParams_CallbackParams_Copy(char* self, char* other);  // 1412bbd10

namespace {
struct Tmp {
    void* a;
    void (*fn)(void*);
    ~Tmp() {
        if (fn) fn(a);
    }
};

struct FuncStorage {
    void* ptr;
    void (*del)(void*);
    char buf[0x60];

    __forceinline FuncStorage(FuncStorage& other) {
        ptr = 0;
        del = 0;
        if (this != &other) {
            void* v6 = other.ptr;
            if (v6 && v6 == (void*)other.buf) {
                {
                    Tmp t;
                    void* r = (*(void* (**)(void*, Tmp*, void*, unsigned int))(*(char**)v6 + 0x18))(
                        v6, &t, this->buf, 0x60u);
                    bnet_std_Functional_assign_8b7f0((long long*)this, (long long*)r);
                }
                void (*v8)(void*) = other.del;
                other.del = 0;
                void* v9 = other.ptr;
                other.ptr = 0;
                if (v8) {
                    v8(v9);
                    v8(0);
                }
            } else {
                bnet_std_Functional_assign_8b7f0((long long*)this, (long long*)&other);
            }
        }
    }

    ~FuncStorage() {
        void (*v8)(void*) = del;
        del = 0;
        void* v9 = ptr;
        ptr = 0;
        if (v8) {
            v8(v9);
            v8(0);
        }
    }
};
}  // namespace

extern "C" long long sub_1412f51b0(long long a1, Struct_1412f51b0_src* src) {
    Struct_1412f51b0_self* self = (Struct_1412f51b0_self*)a1;
    self->vtbl = bnet_detail_CallbackImpl_1_bnet_Telemetry_EventResponse_bnet_HttpResponseInfo_vftable;
    FuncStorage* fs = new ((char*)&self->callback) FuncStorage((*(FuncStorage*)&src->callback));
    (void)fs;
    bnet_CallbackParams_CallbackParams_Copy((char*)&self->params, (char*)&src->params);
    self->unk6D0 = src->unk6D0;
    self->vtbl = bnet_Callback_bnet_Telemetry_EventResponse_bnet_HttpResponseInfo_vftable;
    return a1;
}
