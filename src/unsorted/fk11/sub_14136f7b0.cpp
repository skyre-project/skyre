// name: UGCContentReleaseNotesRequest::UGCContentReleaseNotesRequest  // src: GUESS (confidence: medium) (builds a path string, sets vtables on self at start and end, fills request fields, returns self; con)
// sub_14136f7b0: constructs UGC-mods v2 content release-notes request object
#include <stdint.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_14136f7b0_self_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14136f7b0_self_2 {
    unsigned char _pad_0[0x21FB8];
    unsigned char jsonWriter[0x8];  // 21FB8  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14136f7b0_self_2) == 0x21FC0, "Struct_14136f7b0_self_2 layout");
}

namespace {
// Struct_14136f7b0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14136f7b0_self {
    unsigned char _pad_0[0x23028];
    unsigned long long callback;        // 23028  src: GUESS (medium)
    unsigned long long callbackDeleter;        // 23030  src: GUESS (medium)
    unsigned long long error;        // 23038  src: GUESS (low)
};
static_assert(sizeof(Struct_14136f7b0_self) == 0x23040, "Struct_14136f7b0_self layout");
}

// Opaque_14136f7b0_a5: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14136f7b0_a5;

// Opaque_14136f7b0_acceptMime: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14136f7b0_acceptMime;

namespace {
// Struct_14136f7b0_a6: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14136f7b0_a6 {
    unsigned long long result;           // 00  src: GUESS (low)
    unsigned long long resultDeleter;           // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_14136f7b0_a6) == 0x10, "Struct_14136f7b0_a6 layout");
}

namespace {
struct SP {
    void* ptr;
    volatile long* ctrl;

    SP() : ptr(nullptr), ctrl(nullptr) {}
    SP(const SP& other) : ptr(nullptr), ctrl(nullptr) {
        volatile long* c = other.ctrl;
        if (c) {
            _InterlockedIncrement(c + 2);
            c = other.ctrl;
        }
        ptr = other.ptr;
        ctrl = c;
    }
    ~SP() {
        volatile long* c = ctrl;
        if (c) {
            if (_InterlockedExchangeAdd(c + 2, -1) == 1) {
                (**(void (***)(volatile long*))c)(c);  // FIX vcall0: retail `mov rax,[p]; call [rax]` = vtable slot 0, was calling the vtable pointer
                if (_InterlockedExchangeAdd(c + 3, -1) == 1) {
                    (*(void (**)(volatile long*))(*(uintptr_t*)c + 8))(c);
                }
            }
        }
    }
};
}  // namespace

struct Client;

extern "C" void* JsonWriter_ctor_ffec0(void* self);  // 1412ffec0
extern "C" void bnet_Request_AddHeader_49740(void* self, const void* /*unused*/, void* src);  // 141349740
extern "C" void* bnet_Request_AddAgentHeader_51490(void* a1);  // 141351490
extern "C" void bnet_Mods_ReleaseNotesRequest_WriteBody(void* self, const void* notes);  // 14136fd30
extern "C" void* bnet_Request_ctor_d39a0(void* self, int id, void* arg, int q, unsigned char a, unsigned char b);  // 1413d39a0
extern "C" void bnet_Request_AddStandardHeaders(void* req);  // 1413d4000
extern "C" void bnet_Request_AddHeader_d4050(void* a, const void* b);  // 1413d4050
extern "C" void bnet_Request_AddSessionToken(Client* self, SP sp, bool flag);  // 1413d48b0
extern "C" char* bnet_Url_ctor(void* self, const void* text);  // 1413e5980
extern "C" void bnet_Url_AppendPath(void* self, const char* s);  // 1413e5f70

extern "C" char str_141af2028[];
extern "C" char str_141af2398[];
extern "C" char vtbl_141af34b8[];
extern "C" char str_141af9a30[];
extern "C" char str_141af9a48[];
extern "C" char vtbl_141af9af8[];
extern "C" char str_141b0d650[];
extern "C" uint64_t DAT_143356368;
extern "C" void (*DAT_143356370)(void*);

namespace {
struct PathBuilder {
    void* data;
    uint64_t size;
    uint64_t cap;
    uint64_t pad;
    char buf[4016];

    __forceinline PathBuilder(void* initStr) {
        bnet_Url_ctor(this, initStr);
    }
    __forceinline ~PathBuilder() {
        if (data) {
            if (g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr) {
                g_bnet_ModDetails_dtor_ptr(data);
            }
            data = nullptr;
            size = 0;
            cap = 0;
        }
    }
};
}  // namespace

extern "C" void* sub_14136f7b0(Struct_14136f7b0_self* self, SP session /* src: GUESS (medium) */, const char* pathSuffix /* src: GUESS (medium) */, const char* versionSuffix /* src: GUESS (medium) */, Opaque_14136f7b0_a5* notes /* src: GUESS (medium) */, Struct_14136f7b0_a6* payload /* src: GUESS (medium) */) {
    {
        PathBuilder pb(str_UgcmodsV2Content);
        bnet_Url_AppendPath(&pb, pathSuffix);
        bnet_Url_AppendPath(&pb, str_ReleaseNotes);
        bnet_Url_AppendPath(&pb, versionSuffix);

        void* pathPtr = pb.data;
        if ((void*)pb.cap == pathPtr) {
            pathPtr = pb.buf;
        }

        bnet_Request_ctor_d39a0(self, 10, pathPtr, 2, 0, 0);
        *(void**)self = vtbl_141af34b8;
        JsonWriter_ctor_ffec0(((Struct_14136f7b0_self_2*)self)->jsonWriter);
        self->callback = payload->result;
        self->callbackDeleter = payload->resultDeleter;
        payload->result = 0;
        payload->resultDeleter = 0;
        self->error = 0;
        bnet_Request_AddAgentHeader_51490(self);

        Opaque_14136f7b0_acceptMime* acceptMime = (Opaque_14136f7b0_acceptMime*)wstr_ApplicationJson;
        bnet_Request_AddHeader_49740(self, wstr_Accept, &acceptMime);
    }

    *(void**)self = vtbl_141af9af8;
    bnet_Request_AddStandardHeaders(self);
    bnet_Request_AddSessionToken((Client*)self, session, false);
    bnet_Request_AddHeader_d4050(self, str_ApplicationJson);
    bnet_Mods_ReleaseNotesRequest_WriteBody(self, notes);
    return self;
}
