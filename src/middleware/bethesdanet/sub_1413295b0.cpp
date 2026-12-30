// name: bnet::Telemetry::SendBundleView  // src: GUESS (confidence: low) (builds a "bundle_view" telemetry JSON body and queues it as a request; the request object comes from sub_1413d7540)
// sub_1413295b0: gets a completion holder from the callback and finds the account session for ctx. If there is no valid
// session it reports the failure into out. Otherwise it writes a "bundle_view" JSON event and queues the request; returns out.
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// shared-pointer control block (MSVC _Ref_count_base shape); src: SHAPE
struct Struct_1413295b0_ctrlVtbl {
    void (*dispose)(void* self);        // 00
    void (*destroy)(void* self);        // 08
};
struct Struct_1413295b0_ctrl {
    Struct_1413295b0_ctrlVtbl* vtbl;    // 00
    volatile long uses;                 // 08
    volatile long weaks;                // 0C
};
static_assert(sizeof(Struct_1413295b0_ctrl) == 0x10, "Struct_1413295b0_ctrl layout");

// shared pointer {object, control}; src: SHAPE
struct Struct_1413295b0_shared {
    void* ptr;                          // 00
    Struct_1413295b0_ctrl* ctrl;        // 08
};
static_assert(sizeof(Struct_1413295b0_shared) == 0x10, "Struct_1413295b0_shared layout");

// owned value with its deleter, filled by the callback's slot 3; src: SHAPE
struct Struct_1413295b0_holder {
    void* value;                        // 00
    void (*deleter)(void* p);           // 08
};
static_assert(sizeof(Struct_1413295b0_holder) == 0x10, "Struct_1413295b0_holder layout");

// the object the holder owns; only the field this function sets; src: SHAPE
struct Struct_1413295b0_holderValue {
    unsigned char _pad_0[0x4B8];
    void* account;  // 4B8  // src: GUESS (confidence: medium) (gets the ctx the request is for); name src: GUESS (low)
};
static_assert(sizeof(Struct_1413295b0_holderValue) == 0x4C0, "Struct_1413295b0_holderValue layout");

// the request description from the caller; src: SHAPE
struct Struct_1413295b0_request {
    void* unk0;                         // 00
    const char* unk8;                   // 08  // src: GUESS (confidence: medium) (written as the first event field)
    void* authorId;                        // 10  // src: GUESS (confidence: medium) (an identifier; sub_14128efa0 gives its text); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1413295b0_request) == 0x18, "Struct_1413295b0_request layout");

// the callback object; slot 3 fills a holder; src: SHAPE
struct Struct_1413295b0_callbackVtbl {
    void* slots[3];
    void (*getHolder)(void* self, Struct_1413295b0_holder* out);  // 18
};
struct Struct_1413295b0_callback {
    Struct_1413295b0_callbackVtbl* vtbl;  // 00
};

// event source given to the common-fields writer; src: SHAPE
struct Struct_1413295b0_eventSource {
    void* unk0;                         // 00
    const char* unk8;                   // 08
    void* persistentUuid;                        // 10  src: GUESS (medium)
    int unk18;                          // 18
    void* unk20;                        // 20
};
static_assert(sizeof(Struct_1413295b0_eventSource) == 0x28, "Struct_1413295b0_eventSource layout");

// buffer with inline storage: data at begin, or the inline bytes when begin == end; src: SHAPE
struct Struct_1413295b0_jsonWriter {
    char* begin;                        // 00
    void* unk8;                         // 08
    char* end;                          // 10
    void* unk18;                        // 18
    char inlineData[0x1070 - 0x20];     // 20
};
static_assert(sizeof(Struct_1413295b0_jsonWriter) == 0x1070, "Struct_1413295b0_jsonWriter layout");

struct Struct_1413295b0_escaped {
    char* begin;                        // 00
    void* unk8;                         // 08
    char* end;                          // 10
    void* unk18;                        // 18
    char inlineData[0x730 - 0x20];      // 20
};
static_assert(sizeof(Struct_1413295b0_escaped) == 0x730, "Struct_1413295b0_escaped layout");

// {path tag, body} pair handed to the request constructor; src: SHAPE
struct Struct_1413295b0_pair {
    const char* name;                   // 00
    const char* body;                   // 08
};

// pointer with its deleter, given to the request queue; src: SHAPE
struct Struct_1413295b0_owned {
    void* ptr;                          // 00
    void (*deleter)(void* p);           // 08
};

// two words retail clears before queueing, never read here; src: SHAPE
struct Struct_1413295b0_cleared {
    void* unk0;                         // 00
    void* unk8;                         // 08
};

struct Struct_1413295b0_engine {
    unsigned char _pad_0[0x1A70];
    void* network;  // 1A70  // src: GUESS (confidence: medium) (the request queue); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1413295b0_engine) == 0x1A78, "Struct_1413295b0_engine layout");
}

extern "C" void bnet_TextBuffers_Clear(Struct_1413295b0_jsonWriter* self);  // 14128b600
extern "C" void FixedString_Append_8b8d0(Struct_1413295b0_jsonWriter* self, const char* text);  // 14128b8d0
extern "C" const char* bnet_TextOrEmpty(void* identifier);  // 14128efa0
extern "C" char* bnet_MakeErrorResult_0003000000000000_db5d0(void* self, Struct_1413295b0_holder* h);  // 1412db5d0
extern "C" Struct_1413295b0_engine* bnet_GetGlobalContext();  // 1412fc5f0
extern "C" void JsonWriter_ctor_ffec0(Struct_1413295b0_jsonWriter* self);  // 1412ffec0
extern "C" Struct_1413295b0_escaped* JsonText_FromString(Struct_1413295b0_escaped* out, const char* s);  // 141300150
extern "C" void JsonWriter_WriteKey(Struct_1413295b0_jsonWriter* self, const char* name);  // 1413005b0
extern "C" void JsonWriter_BeginMember(Struct_1413295b0_jsonWriter* self);  // 1413006c0
extern "C" void JsonWriter_BeginObject(Struct_1413295b0_jsonWriter* self);  // 141301070
extern "C" void JsonWriter_EndObject(Struct_1413295b0_jsonWriter* self);  // 1413010b0
extern "C" Struct_1413295b0_shared* bnet_UserRegistry_Find(Struct_1413295b0_shared* out, void* account);  // 1413050d0
extern "C" const char* bnet_User_GetText_Locked_051c0(void* self);  // 1413051c0
extern "C" void* bnet_User_GetPersistentUuid(void* self);  // 141305620
extern "C" bool std_shared_ptr_ReleaseAndTest(Struct_1413295b0_shared* p);  // 141305bc0
extern "C" void bnet_DeleteObject_27d30(void* p);  // 141327d30
extern "C" void bnet_Telemetry_WriteCommonFields(Struct_1413295b0_eventSource* self, Struct_1413295b0_jsonWriter* json);  // 141328900
extern "C" void* bnet_Network_StartRequest(void* self, void* out, Struct_1413295b0_owned* request);  // 1413485b0
extern "C" void* bnet_UgcModsStatsRequest_ctor(void* mem, Struct_1413295b0_shared* sp, Struct_1413295b0_pair* pair, Struct_1413295b0_holder* h);  // 1413d7540

extern "C" const char DAT_141aed080[];  // "bundle_view"
extern "C" const char str_141aed5f8[];  // first field name
extern "C" const char str_141aed630[];  // second field name
extern "C" void* (*DAT_143356368)(unsigned long long size);  // allocator
extern "C" void (*DAT_143356370)(void* p);  // free

namespace {
__forceinline void ReleaseShared(Struct_1413295b0_shared& sp) {
    Struct_1413295b0_ctrl* ctrl = sp.ctrl;
    if (!ctrl)
        return;
    if (_InterlockedExchangeAdd(&ctrl->uses, -1) == 1) {
        ctrl->vtbl->dispose(ctrl);
        if (_InterlockedExchangeAdd(&ctrl->weaks, -1) == 1)
            ctrl->vtbl->destroy(ctrl);
    }
}

// copy for a by-value argument: the callee takes over the reference
__forceinline void CopyShared(Struct_1413295b0_shared& to, const Struct_1413295b0_shared& from) {
    if (from.ctrl)
        _InterlockedIncrement(&from.ctrl->uses);
    to = from;
}

// "name": "escaped value" into the JSON body
__forceinline void WriteStringField(Struct_1413295b0_jsonWriter& json, const char* name, const char* value,
                                    Struct_1413295b0_escaped& escaped) {
    JsonWriter_BeginMember(&json);
    JsonWriter_WriteKey(&json, name);
    Struct_1413295b0_escaped* text = JsonText_FromString(&escaped, value);
    const char* data = text->end == text->begin ? text->inlineData : text->begin;
    FixedString_Append_8b8d0(&json, data);
    if (escaped.begin && g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr)
        g_bnet_ModDetails_dtor_ptr(escaped.begin);
}
}

extern "C" void* sub_1413295b0(void* out /* src: GUESS (high) */, void* ctx /* src: GUESS (medium) */,
                               Struct_1413295b0_request* req /* src: GUESS (medium) */,
                               Struct_1413295b0_callback* cb /* src: GUESS (medium) */) {
    // declared in the order retail keeps them on the stack
    Struct_1413295b0_shared requestSession;
    Struct_1413295b0_shared session;
    Struct_1413295b0_holder holder;
    Struct_1413295b0_owned request;
    Struct_1413295b0_shared check;
    Struct_1413295b0_pair pair;
    Struct_1413295b0_eventSource source;
    volatile Struct_1413295b0_cleared cleared;
    Struct_1413295b0_jsonWriter json;
    Struct_1413295b0_escaped escapedFirst;
    Struct_1413295b0_escaped escapedSecond;

    cb->vtbl->getHolder(cb, &holder);
    ((Struct_1413295b0_holderValue*)holder.value)->account = ctx;

    bnet_UserRegistry_Find(&session, ctx);

    check = {};
    CopyShared(check, session);
    if (!std_shared_ptr_ReleaseAndTest(&check)) {
        bnet_MakeErrorResult_0003000000000000_db5d0(out, &holder);
        ReleaseShared(session);
        if (holder.deleter)
            holder.deleter(holder.value);
        return out;
    }

    source.unk0 = req->unk0;
    source.unk8 = bnet_User_GetText_Locked_051c0(session.ptr);
    source.persistentUuid = bnet_User_GetPersistentUuid(session.ptr);
    source.unk18 = 0;
    source.unk20 = nullptr;

    JsonWriter_ctor_ffec0(&json);
    JsonWriter_BeginObject(&json);
    bnet_Telemetry_WriteCommonFields(&source, &json);

    const char* firstValue = req->unk8;
    WriteStringField(json, str_ContentId, firstValue, escapedFirst);

    const char* secondValue = bnet_TextOrEmpty(req->authorId);
    WriteStringField(json, str_AuthorBuid, secondValue, escapedSecond);

    JsonWriter_EndObject(&json);

    pair.name = str_bundleView;
    pair.body = json.end != json.begin ? json.begin : json.inlineData;

    void* memory = g_bnet_ModDetails_dtor_pItem(0x23040);
    requestSession = {};
    CopyShared(requestSession, session);

    request.ptr = bnet_UgcModsStatsRequest_ctor(memory, &requestSession, &pair, &holder);
    request.deleter = bnet_DeleteObject_27d30;
    cleared.unk0 = nullptr;
    cleared.unk8 = nullptr;

    Struct_1413295b0_engine* engine = bnet_GetGlobalContext();
    bnet_Network_StartRequest(engine->network, out, &request);
    if (request.deleter)
        request.deleter(request.ptr);
    request.ptr = nullptr;

    bnet_TextBuffers_Clear(&json);
    ReleaseShared(session);
    if (holder.deleter)
        holder.deleter(holder.value);
    return out;
}
