// name: UGCCollectionRequest::UGCCollectionRequest  // src: GUESS (confidence: medium) (builds "/ugcmods/v2/collection/" path, sets vtables, Accept: application/json header, so a request c)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14136cc40: BNet UGC collection request constructor
#include <intrin.h>
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_14136cc40_a1_3: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14136cc40_a1_3 {
    unsigned char _pad_0[0x23028];
    void* callback;                     // 23028  src: GUESS (medium)
    void* callbackDeleter;                     // 23030  src: GUESS (medium)
    void* error;                     // 23038  src: GUESS (low)
};
static_assert(sizeof(Struct_14136cc40_a1_3) == 0x23040, "Struct_14136cc40_a1_3 layout");
}

namespace {
// Struct_14136cc40_v11: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14136cc40_v11 {
    unsigned char _pad_0[0x8];
    unsigned char useCount[0x4];           // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    int weakCount;                          // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_14136cc40_v11) == 0x10, "Struct_14136cc40_v11 layout");
}

namespace {
// Struct_14136cc40_a1_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14136cc40_a1_2 {
    unsigned char _pad_0[0x21FB8];
    unsigned char jsonWriter[0x8];  // 21FB8  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14136cc40_a1_2) == 0x21FC0, "Struct_14136cc40_a1_2 layout");
}

namespace {
// Struct_14136cc40_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14136cc40_a1 {
    unsigned char _pad_0[0x23028];
    void* callback;                     // 23028  src: GUESS (medium)
    void* callbackDeleter;                     // 23030  src: GUESS (medium)
    void* error;                     // 23038  src: GUESS (low)
};
static_assert(sizeof(Struct_14136cc40_a1) == 0x23040, "Struct_14136cc40_a1 layout");
}

namespace {
// Struct_14136cc40_v10: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14136cc40_v10 {
    unsigned char _pad_0[0x8];
    int useCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14136cc40_v10) == 0xC, "Struct_14136cc40_v10 layout");
}

// Opaque_14136cc40_a4: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14136cc40_a4;

namespace {
// Struct_14136cc40_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14136cc40_a2 {
    void* target;                        // 00  src: GUESS (medium)
    void* control;                        // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_14136cc40_a2) == 0x10, "Struct_14136cc40_a2 layout");
}

namespace {
// Struct_14136cc40_v8: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14136cc40_v8 {
    void* text;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    void* unk10;  // 10
    unsigned char _pad_18[0x8];
    unsigned char inlineText[0x1];  // 20 only its address is used: extent unknown  src: GUESS (medium)
};
static_assert(sizeof(Struct_14136cc40_v8) == 0x28, "Struct_14136cc40_v8 layout");
}

namespace {
struct SP {
    void* ptr;
    void* ctrl;
};
}  // namespace

typedef void Client;

extern "C" void* JsonWriter_ctor_ffec0(char* self);  // 1412ffec0
extern "C" void bnet_Request_AddHeader_49740(char* self, void* /*unused*/, void** src);  // 141349740
extern "C" void* bnet_Request_AddAgentHeader_4e500(char* self);  // 14134e500
extern "C" void bnet_Mods_UpdateCollectionParameters_WriteJson(void* self, void* a2);  // 14136d180
extern "C" void* bnet_Request_ctor_d39a0(void* self, int id, void* arg, int q, unsigned char a, unsigned char b);  // 1413d39a0
extern "C" void bnet_Request_AddStandardHeaders(void* req);  // 1413d4000
extern "C" void bnet_Request_AddHeader_d4050(void* a, void* b);  // 1413d4050
extern "C" void bnet_Request_AddSessionToken(Client* self, SP sp, bool flag);  // 1413d48b0
extern "C" char* bnet_Url_ctor(char* self, void* text);  // 1413e5980
extern "C" void bnet_Url_AppendPath(char* self, const char* s);  // 1413e5f70

extern "C" char vtbl_141af2bd8[];
extern "C" char vtbl_141af9210[];
extern "C" void* DAT_143356368;
extern "C" void (*DAT_143356370)(void*);

namespace {
struct TempBuf {
    void* p0;
    void* p1;
    void* p2;
    char pad[0xFB8];

    __forceinline TempBuf(const char* s, int* flag) {
        bnet_Url_ctor((char*)this, (void*)s);
        *flag = 1;
    }
    __forceinline ~TempBuf() {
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
}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_14136cc40(Struct_14136cc40_a1_2* self, Struct_14136cc40_a2* object /* src: GUESS (low) */, const char* pathSuffix /* src: GUESS (medium) */, Opaque_14136cc40_a4* metadata /* src: GUESS (medium) */, Struct_14136cc40_a2* body /* src: GUESS (medium) */) {
    int flag = 0;
    {
        TempBuf url("/ugcmods/v2/collection/", &flag);
        Struct_14136cc40_v8* urlText = (Struct_14136cc40_v8*)&url;
        bnet_Url_AppendPath((char*)&url, pathSuffix);

        void* unk00 = urlText->text;
        if (urlText->unk10 == unk00) {
            unk00 = &urlText->inlineText;
        }

        bnet_Request_ctor_d39a0(self, 10, unk00, 2, 0, 0);
        *(void**)self = vtbl_141af2bd8;
        JsonWriter_ctor_ffec0((char*)self->jsonWriter);

        (((Struct_14136cc40_a1_3*)self)->callback) = body->target;
        (((Struct_14136cc40_a1_3*)self)->callbackDeleter) = body->control;
        body->target = nullptr;
        body->control = nullptr;
        (((Struct_14136cc40_a1_3*)self)->error) = nullptr;

        bnet_Request_AddAgentHeader_4e500((char*)self);

        void* contentType = L"application/json";
        bnet_Request_AddHeader_49740((char*)self, L"Accept", &contentType);
    }

    *(void**)self = vtbl_141af9210;
    bnet_Request_AddStandardHeaders(self);

    SP sp = {nullptr, nullptr};
    Struct_14136cc40_v10* unk08 = (Struct_14136cc40_v10*)object->control;
    if (unk08) {
        _InterlockedIncrement((volatile long*)&unk08->useCount);
        unk08 = (Struct_14136cc40_v10*)object->control;
    }
    sp.ptr = object->target;
    sp.ctrl = unk08;

    bnet_Request_AddSessionToken(self, sp, false);
    bnet_Request_AddHeader_d4050(self, "application/json");
    bnet_Mods_UpdateCollectionParameters_WriteJson(self, metadata);

    Struct_14136cc40_v11* control = (Struct_14136cc40_v11*)object->control;
    if (control) {
        if (_InterlockedExchangeAdd((volatile long*)&control->useCount, -1) == 1) {
            (**(void (***)(void*))control)(control);  // FIX vcall0: retail `mov rax,[p]; call [rax]` = vtable slot 0, was calling the vtable pointer
            if (_InterlockedExchangeAdd((volatile long*)&control->weakCount, -1) == 1) {
                (*(void (**)(void*))(*(char**)control + 8))(control);
            }
        }
    }

    return self;
}
