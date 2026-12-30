// name: bnet::Mods::StartStatsRequest_1413290e0  // src: GUESS (confidence: medium) (makes the request and gives it to the network's queue, or fails at once when the library is not started; class from url /ugcmods/v2/stats/)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1413290e0: builds a "download_end" request payload and dispatches it
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_1413290e0_ptr: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1413290e0_ptr {
    unsigned char _pad_0[0x4B8];
    unsigned long long userID;  // 4B8  src: GUESS (low)
};
static_assert(sizeof(Struct_1413290e0_ptr) == 0x4C0, "Struct_1413290e0_ptr layout");
}

namespace {
// Struct_1413290e0_v27: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413290e0_v27 {
    unsigned char _pad_0[0x1A70];
    char* network;  // 1A70  src: GUESS (medium)
};
static_assert(sizeof(Struct_1413290e0_v27) == 0x1A78, "Struct_1413290e0_v27 layout");
}

namespace {
struct Buf;
struct Holder;
struct Q;
struct Out;
struct SP;
}

extern "C" void* (*DAT_143356368)(size_t);
extern "C" void (*DAT_143356370)(void*);

extern "C" char str_141aed048[];
extern "C" char str_141aed5f8[];
extern "C" char str_141aed608[];
extern "C" char str_141aed618[];
extern "C" char str_141aed630[];
extern "C" char str_141aed698[];
extern "C" char str_141aed6a8[];

extern "C" void JsonWriter_WriteTextMember(void* self, void* a, void* b);  // 14128ab20
extern "C" void bnet_TextBuffers_Clear(void** self);  // 14128b600
extern "C" Buf* FixedString_Append_8b8d0(Buf* self, const char* s);  // 14128b8d0
extern "C" unsigned char bnet_IsNullOrEmpty(char* a);  // 14128eed0
extern "C" char* bnet_TextOrEmpty(char* a);  // 14128efa0
extern "C" char* bnet_MakeErrorResult_0003000000000000_db5d0(char* self, Holder* h);  // 1412db5d0
extern "C" unsigned long long bnet_GetGlobalContext();  // 1412fc5f0
extern "C" void* JsonWriter_ctor_ffec0(void* self);  // 1412ffec0
extern "C" unsigned long long JsonText_FromString(void* a1, const char* text);  // 141300150
extern "C" void JsonWriter_WriteKey(void* out, const void* mid);  // 1413005b0
extern "C" void JsonWriter_BeginMember(char* self);  // 1413006c0
extern "C" void JsonWriter_BeginObject(char* self);  // 141301070
extern "C" void JsonWriter_EndObject(Q* self);  // 1413010b0
extern "C" Out* bnet_UserRegistry_Find(Out* out, unsigned long long key);  // 1413050d0
extern "C" const char* bnet_User_GetText_Locked_051c0(void* self);  // 1413051c0
extern "C" void* bnet_User_GetPersistentUuid(char* session);  // 141305620
extern "C" bool std_shared_ptr_ReleaseAndTest(SP* p);  // 141305bc0
extern "C" void bnet_DeleteObject_27d30(void* p);  // 141327d30
extern "C" void bnet_Telemetry_WriteCommonFields(char** self, void* json);  // 141328900
extern "C" void* bnet_Network_StartRequest(char* self, void* out, void* arg);  // 1413485b0
extern "C" const char* GetPlatformName_d2850(void* platform);  // 1413d2850
extern "C" const char* GetNetRoleString(void* roleCode);  // 1413d2940
extern "C" void* bnet_UgcModsStatsRequest_ctor(void* mem, void* sp, void* pair, void* holder);  // 1413d7540

namespace {

struct RefBlock {
    void (**vtbl)(RefBlock*);
    volatile long use_count;
    volatile long weak_count;
};

struct Out {
    void* ptr;
    RefBlock* ref;
    ~Out() {
        RefBlock* r = ref;
        if (r) {
            if (_InterlockedExchangeAdd(&r->use_count, -1) == 1) {
                r->vtbl[0](r);
                if (_InterlockedExchangeAdd(&r->weak_count, -1) == 1) {
                    r->vtbl[1](r);
                }
            }
        }
    }
};

struct SP {
    void* ptr;
    RefBlock* ref;
};

struct Holder {
    char* ptr;
    void (*deleter)(char*);
    ~Holder() {
        if (deleter)
            deleter(ptr);
    }
};

struct TaskHolder {
    void* ptr;
    void (*deleter)(void*);
    ~TaskHolder() {
        if (deleter)
            deleter(ptr);
    }
};

struct Buf {
    void* p0;
    void* p1;
    void* p2;
    void* p3;
    char inline_buf[0x1050];

    __forceinline Buf() {
        JsonWriter_ctor_ffec0(this);
    }
    __forceinline ~Buf() {
        bnet_TextBuffers_Clear(&p0);
    }
};

struct TempStr {
    void* p0;
    void* p1;
    void* p2;
    void* p3;
    char inline_buf[0x710];

    __forceinline TempStr(const char* s) {
        JsonText_FromString(this, s);
    }
    __forceinline ~TempStr() {
        if (p0 && g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr) {
            g_bnet_ModDetails_dtor_ptr(p0);
        }
    }
};

struct InfoStruct {
    char* f0;
    const char* f1;
    void* f2;
    int f3;
    uint64_t f4;
};

struct StringPair {
    const char* k;
    const char* v;
};

}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_1413290e0(char* object /* src: GUESS (low) */, unsigned long long key /* src: GUESS (medium) */, char** requestTexts /* src: GUESS (medium) */, void* factory /* src: GUESS (medium) */) {
    Holder holder;
    (*(void (**)(void*, Holder*))(*(void***)factory + 3))(factory, &holder);
    ((Struct_1413290e0_ptr*)holder.ptr)->userID = key;

    Out out;
    bnet_UserRegistry_Find(&out, key);

    SP userRef = {nullptr, nullptr};
    if (out.ref) {
        _InterlockedIncrement(&out.ref->use_count);
    }
    userRef.ptr = out.ptr;
    userRef.ref = out.ref;

    if (!std_shared_ptr_ReleaseAndTest(&userRef)) {
        bnet_MakeErrorResult_0003000000000000_db5d0(object, &holder);
    } else {
        InfoStruct infoStruct;
        infoStruct.f0 = requestTexts[0];
        infoStruct.f1 = bnet_User_GetText_Locked_051c0(out.ptr);
        infoStruct.f2 = bnet_User_GetPersistentUuid((char*)out.ptr);
        infoStruct.f3 = 0;
        infoStruct.f4 = 0;

        Buf buffer;
        JsonWriter_BeginObject((char*)&buffer);
        bnet_Telemetry_WriteCommonFields(&infoStruct.f0, &buffer);

        const char* contentIdText = requestTexts[1];
        JsonWriter_BeginMember((char*)&buffer);
        JsonWriter_WriteKey(&buffer, str_ContentId);
        {
            TempStr firstText(contentIdText);
            const char* s = (const char*)firstText.p0;
            if (firstText.p2 == firstText.p0)
                s = firstText.inline_buf;
            FixedString_Append_8b8d0(&buffer, s);
        }

        const char* escapedName = bnet_TextOrEmpty(requestTexts[2]);
        JsonWriter_BeginMember((char*)&buffer);
        JsonWriter_WriteKey(&buffer, str_ContentType);
        {
            TempStr secondText(escapedName);
            const char* s = (const char*)secondText.p0;
            if (secondText.p2 == secondText.p0)
                s = secondText.inline_buf;
            FixedString_Append_8b8d0(&buffer, s);
        }

        if (requestTexts[3] && !bnet_IsNullOrEmpty(requestTexts[3])) {
            char* versionText = bnet_TextOrEmpty(requestTexts[3]);
            JsonWriter_WriteTextMember(&buffer, str_ContentVersionId, versionText);
        }

        const char* escapedValue = bnet_TextOrEmpty(requestTexts[4]);
        JsonWriter_BeginMember((char*)&buffer);
        JsonWriter_WriteKey(&buffer, str_AuthorBuid);
        {
            TempStr thirdText(escapedValue);
            const char* s = (const char*)thirdText.p0;
            if (thirdText.p2 == thirdText.p0)
                s = thirdText.inline_buf;
            FixedString_Append_8b8d0(&buffer, s);
        }

        const char* netRoleString = GetNetRoleString(requestTexts[5]);
        JsonWriter_BeginMember((char*)&buffer);
        JsonWriter_WriteKey(&buffer, str_BinaryType);
        {
            TempStr netRoleText(netRoleString);
            const char* s = (const char*)netRoleText.p0;
            if (netRoleText.p2 == netRoleText.p0)
                s = netRoleText.inline_buf;
            FixedString_Append_8b8d0(&buffer, s);
        }

        const char* platformName = GetPlatformName_d2850(requestTexts[6]);
        JsonWriter_BeginMember((char*)&buffer);
        JsonWriter_WriteKey(&buffer, str_BinaryHardwarePlatform);
        {
            TempStr platformText(platformName);
            const char* s = (const char*)platformText.p0;
            if (platformText.p2 == platformText.p0)
                s = platformText.inline_buf;
            FixedString_Append_8b8d0(&buffer, s);
        }

        JsonWriter_EndObject((Q*)&buffer);

        StringPair stringPair;
        stringPair.k = str_downloadEnd;
        const char* inline_buf = buffer.inline_buf;
        if (buffer.p2 != buffer.p0)
            inline_buf = (const char*)buffer.p0;
        stringPair.v = inline_buf;

        void* memory = g_bnet_ModDetails_dtor_pItem(0x23040);
        SP copy = {nullptr, nullptr};
        if (out.ref) {
            _InterlockedIncrement(&out.ref->use_count);
        }
        copy.ptr = out.ptr;
        copy.ref = out.ref;

        TaskHolder taskHolder;
        taskHolder.ptr = bnet_UgcModsStatsRequest_ctor(memory, &copy, &stringPair, &holder);
        taskHolder.deleter = &bnet_DeleteObject_27d30;

        Struct_1413290e0_v27* globalContext = (Struct_1413290e0_v27*)bnet_GetGlobalContext();
        bnet_Network_StartRequest(globalContext->network, object, &taskHolder);
        if (taskHolder.deleter)
            taskHolder.deleter(taskHolder.ptr);
        taskHolder.ptr = nullptr;
        taskHolder.deleter = nullptr;
    }

    return object;
}
