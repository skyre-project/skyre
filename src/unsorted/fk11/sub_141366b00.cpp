// name: BNetUGCModReportRequest::BNetUGCModReportRequest  // src: GUESS (confidence: medium) (returns `a1` after setting vtables; builds "/ugcmods/v2/content/<id>/reports" URL and JSON report bo)
// sub_141366b00 — constructs BNet UGC mod content report request ("/ugcmods/v2/content/<id>/reports")
#include <intrin.h>
#include <stdint.h>
#include <string.h>
#include <new>
#include "global_names.h"  // global names

namespace {
// Struct_141366b00_a1_3: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141366b00_a1_3 {
    unsigned char _pad_0[0x23028];
    unsigned long long unk23028;        // 23028
    unsigned long long unk23030;        // 23030
    unsigned long long unk23038;        // 23038
};
static_assert(sizeof(Struct_141366b00_a1_3) == 0x23040, "Struct_141366b00_a1_3 layout");
}

namespace {
// Struct_141366b00_a1_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141366b00_a1_2 {
    unsigned char _pad_0[0x21FB8];
    unsigned char unk21FB8[0x8];  // 21FB8  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141366b00_a1_2) == 0x21FC0, "Struct_141366b00_a1_2 layout");
}

namespace {
// Struct_141366b00_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141366b00_a1 {
    unsigned char _pad_0[0x23028];
    unsigned long long unk23028;        // 23028
    unsigned long long unk23030;        // 23030
    unsigned long long unk23038;        // 23038
};
static_assert(sizeof(Struct_141366b00_a1) == 0x23040, "Struct_141366b00_a1 layout");
}

// Opaque_141366b00_comment: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141366b00_comment;

namespace {
// Struct_141366b00_a4: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141366b00_a4 {
    unsigned long long unk00;           // 00
    unsigned long long unk08;           // 08
};
static_assert(sizeof(Struct_141366b00_a4) == 0x10, "Struct_141366b00_a4 layout");
}

namespace {
// Struct_141366b00_a3: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141366b00_a3 {
    unsigned long long unk00;           // 00
    unsigned long long unk08;           // 08
    unsigned long long unk10;           // 10
    unsigned long long unk18;           // 18
    unsigned long long unk20;           // 20
};
static_assert(sizeof(Struct_141366b00_a3) == 0x28, "Struct_141366b00_a3 layout");
}

namespace {
struct Q;
struct Client;
struct SP {
    void* ptr;
    volatile long* ctrl;
};
}  // namespace

extern "C" void JsonWriter_WriteTextMember(void* self, void* a, void* b);  // 14128ab20
extern "C" void* JsonWriter_ctor_ffec0(char* self);  // 1412ffec0
extern "C" char JsonWriter_BeginObject_Named(char* self, const char* a2);  // 141300ff0
extern "C" void JsonWriter_BeginObject(char* self);  // 141301070
extern "C" void JsonWriter_EndObject(Q* self);  // 1413010b0
extern "C" void bnet_Request_AddHeader_49740(char* self, void* /*unused*/, void** src);  // 141349740
extern "C" void bnet_Request_AddAgentHeader_4a520(void* req);  // 14134a520
extern "C" void* GetPlatformName_d2850(uint64_t a1);  // 1413d2850
extern "C" void* GetReportReasonString(uint64_t a1);  // 1413d29c0
extern "C" void* GetSourceTypeName(uint64_t a1);  // 1413d2a80
extern "C" void* bnet_Request_ctor_d39a0(void* self, int id, void* arg, int q, unsigned char a, unsigned char b);  // 1413d39a0
extern "C" void* sub_1413d3e40(void* a1);
extern "C" void* bnet_Request_AddNumberHeader(void* a1);  // 1413d3e90
extern "C" long long sub_1413d3f00(void* a1, SP* a2);
extern "C" void bnet_Request_AddStandardHeaders(void* req);  // 1413d4000
extern "C" void bnet_Request_AddHeader_d4050(void* a, void* b);  // 1413d4050
extern "C" void bnet_Request_AddSessionToken(Client* self, SP sp, bool flag);  // 1413d48b0
extern "C" char* bnet_Url_ctor(char* self, void* a2);  // 1413e5980
extern "C" void bnet_Url_AppendPath(char* self, const char* s);  // 1413e5f70

extern "C" char vtbl_141af2038[];
extern "C" char vtbl_141af7da8[];
extern "C" uint64_t DAT_143356368;
extern "C" void (*DAT_143356370)(void*);

namespace {

struct SharedPtrArg {
    void* ptr;
    volatile long* ctrl;

    ~SharedPtrArg() {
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

struct StrBuf {
    void* ptr;
    uint64_t f8;
    void* f10;
    uint64_t f18;
    char inlineBuf[0xfb0];

    __forceinline StrBuf(const char* s) {
        bnet_Url_ctor((char*)this, (void*)s);
    }
    __forceinline ~StrBuf() {
        if (ptr) {
            if (g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr) {
                g_bnet_ModDetails_dtor_ptr(ptr);
            }
            ptr = nullptr;
            f8 = 0;
            f10 = nullptr;
        }
    }
};

}  // namespace

extern "C" void* sub_141366b00(Struct_141366b00_a1_2* a1, SharedPtrArg a2, Struct_141366b00_a3* a3, Struct_141366b00_a4* a4) {
    char* json = (char*)a1->unk21FB8;
    {
        StrBuf buf("/ugcmods/v2/content/");
        bnet_Url_AppendPath((char*)&buf, (const char*)a3->unk00);
        bnet_Url_AppendPath((char*)&buf, "/reports");

        StrBuf* p = &buf;
        void* url = p->ptr;
        if (p->f10 == url) {
            url = p->inlineBuf;
        }
        bnet_Request_ctor_d39a0(a1, 10, url, 1, 0, 0);
        *(void**)a1 = vtbl_141af2038;
        JsonWriter_ctor_ffec0(json);
        (((Struct_141366b00_a1_3*)a1)->unk23028) = a4->unk00;
        (((Struct_141366b00_a1_3*)a1)->unk23030) = a4->unk08;
        a4->unk00 = 0;
        a4->unk08 = 0;
        (((Struct_141366b00_a1_3*)a1)->unk23038) = 0;
        bnet_Request_AddAgentHeader_4a520(a1);
        void* acceptVal = L"application/json";
        bnet_Request_AddHeader_49740((char*)a1, L"Accept", &acceptVal);
    }

    *(void**)a1 = vtbl_141af7da8;
    bnet_Request_AddStandardHeaders(a1);

    {
        SP sp1 = {nullptr, nullptr};
        volatile long* c1 = a2.ctrl;
        if (c1) {
            _InterlockedIncrement(c1 + 2);
            c1 = a2.ctrl;
        }
        sp1.ptr = a2.ptr;
        sp1.ctrl = c1;
        bnet_Request_AddSessionToken((Client*)a1, sp1, false);
    }

    bnet_Request_AddNumberHeader(a1);
    sub_1413d3e40(a1);

    {
        SP sp2 = {nullptr, nullptr};
        volatile long* c2 = a2.ctrl;
        if (c2) {
            _InterlockedIncrement(c2 + 2);
            c2 = a2.ctrl;
        }
        sp2.ptr = a2.ptr;
        sp2.ctrl = c2;
        sub_1413d3f00(a1, &sp2);
    }

    bnet_Request_AddHeader_d4050(a1, "application/json");
    JsonWriter_BeginObject(json);
    JsonWriter_BeginObject_Named(json, "report");
    void* srcStr = GetSourceTypeName(a3->unk08);
    JsonWriter_WriteTextMember(json, "source", srcStr);
    void* rsnStr = GetReportReasonString(a3->unk10);
    JsonWriter_WriteTextMember(json, "reason", rsnStr);
    Opaque_141366b00_comment* comment = (Opaque_141366b00_comment*)a3->unk18;
    if (comment) {
        JsonWriter_WriteTextMember(json, "comment", comment);
    }
    uint64_t hw = a3->unk20;
    if (hw) {
        void* hwStr = GetPlatformName_d2850(hw);
        JsonWriter_WriteTextMember(json, "hardware_platform", hwStr);
    }
    JsonWriter_EndObject((Q*)json);
    JsonWriter_EndObject((Q*)json);

    return a1;
}
