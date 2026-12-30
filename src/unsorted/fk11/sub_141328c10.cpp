// name: Ugc_SendDownloadStartEvent  // src: GUESS (confidence: medium) (builds a "download_start" event string from six fields, then dispatches it through the task queue vi)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_141328c10: builds and dispatches the "download_start" telemetry event
#include <intrin.h>
#include <stddef.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_141328c10_ptr: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141328c10_ptr {
    unsigned char _pad_0[0x4B8];
    unsigned long long unk4B8;  // 4B8
};
static_assert(sizeof(Struct_141328c10_ptr) == 0x4C0, "Struct_141328c10_ptr layout");
}

// Opaque_141328c10_v14: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141328c10_v14;

// Opaque_141328c10_v15: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141328c10_v15;

// Opaque_141328c10_v26: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141328c10_v26;

namespace {
// Struct_141328c10_v27: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141328c10_v27 {
    unsigned char _pad_0[0x1A70];
    void* network;  // 1A70  src: GUESS (medium)
};
static_assert(sizeof(Struct_141328c10_v27) == 0x1A78, "Struct_141328c10_v27 layout");
}

namespace {
// Struct_141328c10_a3: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141328c10_a3 {
    unsigned long long unk00;           // 00
    unsigned long long contentId;           // 08  src: GUESS (medium)
    unsigned long long contentType;           // 10  src: GUESS (medium)
    unsigned long long versionId;           // 18  src: GUESS (medium)
    unsigned long long authorId;           // 20  src: GUESS (medium)
    unsigned long long binaryType;           // 28  src: GUESS (medium)
    unsigned long long platform;           // 30  src: GUESS (medium)
};
static_assert(sizeof(Struct_141328c10_a3) == 0x38, "Struct_141328c10_a3 layout");
}

namespace {
struct Holder {
    Struct_141328c10_ptr* ptr;
    void (*del)(void*);
    ~Holder() {
        if (del)
            del(ptr);
    }
};

struct RefCtrl {
    void (**vtbl)(void*);
    volatile long uses;
    volatile long weaks;
};

struct SP {
    void* ptr;
    RefCtrl* ctrl;
};

struct Out {
    void* ptr;
    RefCtrl* ctrl;
    ~Out() {
        RefCtrl* c = ctrl;
        if (c) {
            if (_InterlockedExchangeAdd(&c->uses, -1) == 1) {
                c->vtbl[0](c);
                if (_InterlockedExchangeAdd(&c->weaks, -1) == 1)
                    c->vtbl[1](c);
            }
        }
    }
};

struct Buf {
    char* data;
    uint64_t f8;
    char* cur;
    uint64_t f18;
    char inline_buf[4176];
    ~Buf();
};

struct Q;

struct EscBuf {
    void* ptr;
    char pad[0x728];
    ~EscBuf();
};
}  // namespace

extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" char str_141aed038[];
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
extern "C" void* JsonWriter_ctor_ffec0(char* self);  // 1412ffec0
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
extern "C" const char* GetPlatformName_d2850(uint64_t platform);  // 1413d2850
extern "C" const char* GetNetRoleString(uint64_t roleCode);  // 1413d2940
extern "C" void* bnet_UgcModsStatsRequest_ctor(void* mem, SP* sp, void* pair, Holder* h);  // 1413d7540

namespace {
Buf::~Buf() {
    bnet_TextBuffers_Clear((void**)this);
}

EscBuf::~EscBuf() {
    if (ptr && g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr)
        ((void (*)(void*))g_bnet_ModDetails_dtor_ptr)(ptr);
}

struct TaskHolder {
    void* ptr;
    void (*del)(void*);
    ~TaskHolder() {
        if (del)
            del(ptr);
        ptr = nullptr;
    }
};
}  // namespace

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" char* sub_141328c10(char* object /* src: GUESS (low) */, unsigned long long userId /* src: GUESS (low) */, Struct_141328c10_a3* download /* src: GUESS (medium) */, void* source /* src: GUESS (low) */) {
    Holder h;
    (*(void (**)(void*, Holder*))(*(uint64_t*)source + 0x18))(source, &h);
    h.ptr->unk4B8 = userId;

    Out user;
    bnet_UserRegistry_Find(&user, userId);

    SP userShared = {nullptr, nullptr};
    if (user.ctrl)
        _InterlockedIncrement(&user.ctrl->uses);
    userShared.ptr = user.ptr;
    userShared.ctrl = user.ctrl;

    if (!std_shared_ptr_ReleaseAndTest(&userShared)) {
        bnet_MakeErrorResult_0003000000000000_db5d0(object, &h);
        return object;
    }

    struct {
        char* f0;
        const char* f8;
        void* f10;
        int f18;
        uint64_t f20;
    } event;
    event.f0 = (char*)download->unk00;
    event.f8 = bnet_User_GetText_Locked_051c0(user.ptr);
    event.f10 = bnet_User_GetPersistentUuid((char*)user.ptr);
    event.f18 = 0;
    event.f20 = 0;

    Buf buffer;
    JsonWriter_ctor_ffec0((char*)&buffer);
    JsonWriter_BeginObject((char*)&buffer);
    bnet_Telemetry_WriteCommonFields(&event.f0, &buffer);

    {
        const char* unk08 = (const char*)download->contentId;
        JsonWriter_BeginMember((char*)&buffer);
        JsonWriter_WriteKey(&buffer, str_ContentId);
        EscBuf escBuf;
        uint64_t* r = (uint64_t*)JsonText_FromString(&escBuf, unk08);
        const char* s = (const char*)r[0];
        if ((const char*)r[2] == s)
            s = (const char*)(r + 4);
        FixedString_Append_8b8d0(&buffer, s);
    }

    {
        const char* contentTypeText = bnet_TextOrEmpty((char*)download->contentType);
        JsonWriter_BeginMember((char*)&buffer);
        JsonWriter_WriteKey(&buffer, str_ContentType);
        EscBuf escBuf;
        uint64_t* r = (uint64_t*)JsonText_FromString(&escBuf, contentTypeText);
        const char* s = (const char*)r[0];
        if ((const char*)r[2] == s)
            s = (const char*)(r + 4);
        FixedString_Append_8b8d0(&buffer, s);
    }

    Opaque_141328c10_v14* unk18 = (Opaque_141328c10_v14*)download->versionId;
    if (unk18 && !bnet_IsNullOrEmpty((char*)unk18)) {
        Opaque_141328c10_v15* versionText = (Opaque_141328c10_v15*)bnet_TextOrEmpty((char*)download->versionId);
        JsonWriter_WriteTextMember(&buffer, str_ContentVersionId, versionText);
    }

    {
        const char* authorText = bnet_TextOrEmpty((char*)download->authorId);
        JsonWriter_BeginMember((char*)&buffer);
        JsonWriter_WriteKey(&buffer, str_AuthorBuid);
        EscBuf escBuf;
        uint64_t* r = (uint64_t*)JsonText_FromString(&escBuf, authorText);
        const char* s = (const char*)r[0];
        if ((const char*)r[2] == s)
            s = (const char*)(r + 4);
        FixedString_Append_8b8d0(&buffer, s);
    }

    {
        const char* netRoleString = GetNetRoleString(download->binaryType);
        JsonWriter_BeginMember((char*)&buffer);
        JsonWriter_WriteKey(&buffer, str_BinaryType);
        EscBuf escBuf;
        uint64_t* r = (uint64_t*)JsonText_FromString(&escBuf, netRoleString);
        const char* s = (const char*)r[0];
        if ((const char*)r[2] == s)
            s = (const char*)(r + 4);
        FixedString_Append_8b8d0(&buffer, s);
    }

    {
        const char* platformName = GetPlatformName_d2850(download->platform);
        JsonWriter_BeginMember((char*)&buffer);
        JsonWriter_WriteKey(&buffer, str_BinaryHardwarePlatform);
        EscBuf escBuf;
        uint64_t* r = (uint64_t*)JsonText_FromString(&escBuf, platformName);
        const char* s = (const char*)r[0];
        if ((const char*)r[2] == s)
            s = (const char*)(r + 4);
        FixedString_Append_8b8d0(&buffer, s);
    }

    JsonWriter_EndObject((Q*)&buffer);

    void* eventPair[2];
    eventPair[0] = str_DownloadStart;
    char* inline_buf = buffer.inline_buf;
    if (buffer.cur != buffer.data)
        inline_buf = buffer.data;
    eventPair[1] = inline_buf;

    Opaque_141328c10_v26* request = (Opaque_141328c10_v26*)((void* (*)(size_t))g_bnet_ModDetails_dtor_pItem)(0x23040);
    SP userHolder = {nullptr, nullptr};
    if (user.ctrl)
        _InterlockedIncrement(&user.ctrl->uses);
    userHolder.ptr = user.ptr;
    userHolder.ctrl = user.ctrl;

    TaskHolder taskHolder;
    taskHolder.ptr = bnet_UgcModsStatsRequest_ctor(request, &userHolder, eventPair, &h);
    taskHolder.del = bnet_DeleteObject_27d30;

    Struct_141328c10_v27* contextRef = (Struct_141328c10_v27*)bnet_GetGlobalContext();
    bnet_Network_StartRequest((char*)contextRef->network, object, &taskHolder);

    return object;
}
