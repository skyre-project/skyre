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
    unsigned long long callback;        // 23028  src: GUESS (medium)
    unsigned long long callbackDeleter;        // 23030  src: GUESS (medium)
    unsigned long long error;        // 23038  src: GUESS (low)
};
static_assert(sizeof(Struct_141366b00_a1_3) == 0x23040, "Struct_141366b00_a1_3 layout");
}

namespace {
// Struct_141366b00_a1_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141366b00_a1_2 {
    unsigned char _pad_0[0x21FB8];
    unsigned char jsonWriter[0x8];  // 21FB8  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141366b00_a1_2) == 0x21FC0, "Struct_141366b00_a1_2 layout");
}

namespace {
// Struct_141366b00_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141366b00_a1 {
    unsigned char _pad_0[0x23028];
    unsigned long long callback;        // 23028  src: GUESS (medium)
    unsigned long long callbackDeleter;        // 23030  src: GUESS (medium)
    unsigned long long error;        // 23038  src: GUESS (low)
};
static_assert(sizeof(Struct_141366b00_a1) == 0x23040, "Struct_141366b00_a1 layout");
}

// Opaque_141366b00_comment: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141366b00_comment;

namespace {
// Struct_141366b00_a4: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141366b00_a4 {
    unsigned long long target;           // 00  src: GUESS (low)
    unsigned long long control;           // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_141366b00_a4) == 0x10, "Struct_141366b00_a4 layout");
}

namespace {
// Struct_141366b00_a3: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141366b00_a3 {
    unsigned long long contentId;           // 00  src: GUESS (medium)
    unsigned long long source;           // 08  src: GUESS (medium)
    unsigned long long reason;           // 10  src: GUESS (medium)
    unsigned long long comment;           // 18  src: GUESS (low)
    unsigned long long platform;           // 20  src: GUESS (medium)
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
extern "C" char JsonWriter_BeginObject_Named(char* self, const char* text);  // 141300ff0
extern "C" void JsonWriter_BeginObject(char* self);  // 141301070
extern "C" void JsonWriter_EndObject(Q* self);  // 1413010b0
extern "C" void bnet_Request_AddHeader_49740(char* self, void* /*unused*/, void** src);  // 141349740
extern "C" void bnet_Request_AddAgentHeader_4a520(void* req);  // 14134a520
extern "C" void* GetPlatformName_d2850(uint64_t platform);  // 1413d2850
extern "C" void* GetReportReasonString(uint64_t reasonCode);  // 1413d29c0
extern "C" void* GetSourceTypeName(uint64_t sourceCode);  // 1413d2a80
extern "C" void* bnet_Request_ctor_d39a0(void* self, int id, void* arg, int q, unsigned char a, unsigned char b);  // 1413d39a0
extern "C" void* bnet_Request_AddGameSessionHeader(void* a1);  // 1413d3e40
extern "C" void* bnet_Request_AddNumberHeader(void* a1);  // 1413d3e90
extern "C" long long bnet_Request_AddPersistentUserIdHeader(void* a1, SP* session);  // 1413d3f00
extern "C" void bnet_Request_AddStandardHeaders(void* req);  // 1413d4000
extern "C" void bnet_Request_AddHeader_d4050(void* a, void* b);  // 1413d4050
extern "C" void bnet_Request_AddSessionToken(Client* self, SP sp, bool flag);  // 1413d48b0
extern "C" char* bnet_Url_ctor(char* self, void* text);  // 1413e5980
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

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_141366b00(Struct_141366b00_a1_2* request /* src: GUESS (medium) */, SharedPtrArg session /* src: GUESS (medium) */, Struct_141366b00_a3* reportInfo /* src: GUESS (medium) */, Struct_141366b00_a4* payload /* src: GUESS (medium) */) {
    char* json = (char*)request->jsonWriter;
    {
        StrBuf buf("/ugcmods/v2/content/");
        bnet_Url_AppendPath((char*)&buf, (const char*)reportInfo->contentId);
        bnet_Url_AppendPath((char*)&buf, "/reports");

        StrBuf* p = &buf;
        void* url = p->ptr;
        if (p->f10 == url) {
            url = p->inlineBuf;
        }
        bnet_Request_ctor_d39a0(request, 10, url, 1, 0, 0);
        *(void**)request = vtbl_141af2038;
        JsonWriter_ctor_ffec0(json);
        (((Struct_141366b00_a1_3*)request)->callback) = payload->target;
        (((Struct_141366b00_a1_3*)request)->callbackDeleter) = payload->control;
        payload->target = 0;
        payload->control = 0;
        (((Struct_141366b00_a1_3*)request)->error) = 0;
        bnet_Request_AddAgentHeader_4a520(request);
        void* acceptVal = L"application/json";
        bnet_Request_AddHeader_49740((char*)request, L"Accept", &acceptVal);
    }

    *(void**)request = vtbl_141af7da8;
    bnet_Request_AddStandardHeaders(request);

    {
        SP firstSession = {nullptr, nullptr};
        volatile long* firstCtrl = session.ctrl;
        if (firstCtrl) {
            _InterlockedIncrement(firstCtrl + 2);
            firstCtrl = session.ctrl;
        }
        firstSession.ptr = session.ptr;
        firstSession.ctrl = firstCtrl;
        bnet_Request_AddSessionToken((Client*)request, firstSession, false);
    }

    bnet_Request_AddNumberHeader(request);
    bnet_Request_AddGameSessionHeader(request);

    {
        SP secondSession = {nullptr, nullptr};
        volatile long* secondCtrl = session.ctrl;
        if (secondCtrl) {
            _InterlockedIncrement(secondCtrl + 2);
            secondCtrl = session.ctrl;
        }
        secondSession.ptr = session.ptr;
        secondSession.ctrl = secondCtrl;
        bnet_Request_AddPersistentUserIdHeader(request, &secondSession);
    }

    bnet_Request_AddHeader_d4050(request, "application/json");
    JsonWriter_BeginObject(json);
    JsonWriter_BeginObject_Named(json, "report");
    void* srcStr = GetSourceTypeName(reportInfo->source);
    JsonWriter_WriteTextMember(json, "source", srcStr);
    void* rsnStr = GetReportReasonString(reportInfo->reason);
    JsonWriter_WriteTextMember(json, "reason", rsnStr);
    Opaque_141366b00_comment* comment = (Opaque_141366b00_comment*)reportInfo->comment;
    if (comment) {
        JsonWriter_WriteTextMember(json, "comment", comment);
    }
    uint64_t hw = reportInfo->platform;
    if (hw) {
        void* hwStr = GetPlatformName_d2850(hw);
        JsonWriter_WriteTextMember(json, "hardware_platform", hwStr);
    }
    JsonWriter_EndObject((Q*)json);
    JsonWriter_EndObject((Q*)json);

    return request;
}
