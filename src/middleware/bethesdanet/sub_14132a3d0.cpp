// name: bnet::Mods::StartStatsRequest_14132a3d0  // src: GUESS (confidence: medium) (makes the request and gives it to the network's queue, or fails at once when the library is not started; class from url /ugcmods/v2/stats/)
// locals: src: GUESS (confidence: medium) (named from their use)
// Reconstruct sub_14132a3d0 (JSON content_view builder and request dispatcher)
#include <intrin.h>
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_14132a3d0_ptr: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14132a3d0_ptr {
    unsigned char _pad_0[0x4B8];
    unsigned long long unk4B8;  // 4B8
};
static_assert(sizeof(Struct_14132a3d0_ptr) == 0x4C0, "Struct_14132a3d0_ptr layout");
}

namespace {
// Struct_14132a3d0_v21: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14132a3d0_v21 {
    unsigned char _pad_0[0x1A70];
    char* network;  // 1A70  src: GUESS (medium)
};
static_assert(sizeof(Struct_14132a3d0_v21) == 0x1A78, "Struct_14132a3d0_v21 layout");
}

namespace {

struct CtrlBlock {
    void (**vtbl)(CtrlBlock*);
    volatile long uses;
    volatile long weaks;
};

struct Out {
    void* ptr;
    CtrlBlock* ctrl;

    ~Out() {
        CtrlBlock* c = ctrl;
        if (c) {
            if (_InterlockedExchangeAdd(&c->uses, -1) == 1) {
                c->vtbl[0](c);
                if (_InterlockedExchangeAdd(&c->weaks, -1) == 1) {
                    c->vtbl[1](c);
                }
            }
        }
    }
};

struct SP {
    void* ptr;
    CtrlBlock* ctrl;
};

struct Holder {
    Struct_14132a3d0_ptr* ptr;
    void (*deleter)(void*);

    ~Holder() {
        if (deleter) {
            deleter(ptr);
        }
    }
};

struct Buf;
struct Q;

}  // namespace

extern "C" {

void JsonWriter_WriteTextMember(void* self, void* a, void* b);
void bnet_TextBuffers_Clear(void** self);
Buf* FixedString_Append_8b8d0(Buf* self, const char* s);
unsigned char bnet_IsNullOrEmpty(char* a);
char* bnet_TextOrEmpty(char* a);
char* bnet_MakeErrorResult_0003000000000000_db5d0(char* self, Holder* h);
unsigned long long bnet_GetGlobalContext();
void JsonWriter_ctor_ffec0(void* self);
unsigned long long JsonText_FromString(void* a1, const char* a2);
void JsonWriter_WriteKey(void* out, const void* mid);
void JsonWriter_BeginMember(char* self);
void JsonWriter_BeginObject(char* self);
void JsonWriter_EndObject(Q* self);
Out* bnet_UserRegistry_Find(Out* out, unsigned long long key);
const char* bnet_User_GetText_Locked_051c0(void* a1);
void* bnet_User_GetPersistentUuid(char* a1);
bool std_shared_ptr_ReleaseAndTest(SP* p);
void bnet_DeleteObject_27d30(void* p);
void bnet_Telemetry_WriteCommonFields(char** a1, void* a2);
void* bnet_Network_StartRequest(char* self, void* out, void* arg);
void* bnet_UgcModsStatsRequest_ctor(void* mem, SP* sp, void* pair, Holder* h);

extern void* (*DAT_143356368)(size_t);
extern void (*DAT_143356370)(void*);

}  // extern "C"

namespace {

struct Buf {
    void* p0;
    void* p1;
    void* p2;
    void* p3;
    char inline_buf[0x1050];

    Buf() {
        JsonWriter_ctor_ffec0(this);
    }
    ~Buf() {
        bnet_TextBuffers_Clear(&p0);
    }
};

struct TempStr {
    char* p0;
    char* p1;
    char* p2;
    char* p3;
    char inline_buf[0x710];

    TempStr(const char* s) {
        JsonText_FromString(this, s);
    }
    ~TempStr() {
        if (p0 && g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr) {
            g_bnet_ModDetails_dtor_ptr(p0);
        }
    }
    const char* c_str() const {
        const char* d = p0;
        if (p2 == d) {
            d = inline_buf;
        }
        return d;
    }
};

struct TaskHolder {
    void* ptr;
    void (*deleter)(void*);

    ~TaskHolder() {
        if (deleter) {
            deleter(ptr);
        }
        ptr = nullptr;
    }
};

struct HeaderData {
    char* f0;
    const char* f8;
    void* f10;
    int f18;
    uint64_t f20;
};

struct Factory {
    void (**vtbl)(Factory*, Holder*);
};

}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" char* sub_14132a3d0(char* object /* src: GUESS (low) */, unsigned long long key /* src: GUESS (medium) */, char** req /* src: GUESS (low) */, Factory* factory /* src: GUESS (medium) */) {
    Holder holder;
    factory->vtbl[3](factory, &holder);
    holder.ptr->unk4B8 = key;

    Out result;
    bnet_UserRegistry_Find(&result, key);

    SP userRef = {nullptr, nullptr};
    if (result.ctrl) {
        _InterlockedIncrement(&result.ctrl->uses);
    }
    userRef.ptr = result.ptr;
    userRef.ctrl = result.ctrl;

    if (!std_shared_ptr_ReleaseAndTest(&userRef)) {
        bnet_MakeErrorResult_0003000000000000_db5d0(object, &holder);
    } else {
        HeaderData headerData;
        headerData.f0 = req[0];
        headerData.f8 = bnet_User_GetText_Locked_051c0(result.ptr);
        headerData.f10 = bnet_User_GetPersistentUuid((char*)result.ptr);
        headerData.f18 = 0;
        headerData.f20 = 0;

        Buf buffer;
        JsonWriter_BeginObject((char*)&buffer);
        bnet_Telemetry_WriteCommonFields(&headerData.f0, &buffer);

        const char* contentIdText = req[1];
        JsonWriter_BeginMember((char*)&buffer);
        JsonWriter_WriteKey(&buffer, "content_id");
        {
            TempStr firstText(contentIdText);
            FixedString_Append_8b8d0(&buffer, firstText.c_str());
        }

        const char* escapedName = bnet_TextOrEmpty(req[2]);
        JsonWriter_BeginMember((char*)&buffer);
        JsonWriter_WriteKey(&buffer, "content_type");
        {
            TempStr secondText(escapedName);
            FixedString_Append_8b8d0(&buffer, secondText.c_str());
        }

        if (req[3] && !bnet_IsNullOrEmpty(req[3])) {
            char* versionText = bnet_TextOrEmpty(req[3]);
            JsonWriter_WriteTextMember(&buffer, "content_version_id", versionText);
        }

        const char* escapedValue = bnet_TextOrEmpty(req[4]);
        JsonWriter_BeginMember((char*)&buffer);
        JsonWriter_WriteKey(&buffer, "author_buid");
        {
            TempStr thirdText(escapedValue);
            FixedString_Append_8b8d0(&buffer, thirdText.c_str());
        }

        JsonWriter_EndObject((Q*)&buffer);

        const char* pair[2];
        pair[0] = "content_view";
        const char* inline_buf = buffer.inline_buf;
        if (buffer.p2 != buffer.p0) {
            inline_buf = (const char*)buffer.p0;
        }
        pair[1] = inline_buf;

        void* mem = g_bnet_ModDetails_dtor_pItem(0x23040);

        SP copy = {nullptr, nullptr};
        if (result.ctrl) {
            _InterlockedIncrement(&result.ctrl->uses);
        }
        copy.ptr = result.ptr;
        copy.ctrl = result.ctrl;

        TaskHolder taskHolder;
        taskHolder.ptr = bnet_UgcModsStatsRequest_ctor(mem, &copy, pair, &holder);
        taskHolder.deleter = &bnet_DeleteObject_27d30;

        Struct_14132a3d0_v21* globalContext = (Struct_14132a3d0_v21*)bnet_GetGlobalContext();
        bnet_Network_StartRequest(globalContext->network, object, &taskHolder);
    }

    return object;
}
