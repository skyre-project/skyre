// name: bnet_UGC_SendContentUsed  // src: GUESS (confidence: medium) (builds the "content_used" stats JSON {is_mid_session, content_ids, legacy_content_ids, non_bnet_mods} and queues a /ugcmods/v2/stats/ request)
// a4 is the callback source: its {obj, deleter} pair (vfunc +0x18) gets the key a2 at obj+0x4b8. Looks up the
// session shared_ptr for a2 (sub_1413050d0); if it is not usable (sub_141305bc0 on an AddRef'd copy) the result a1
// is completed with the callback (sub_1412db5d0). Otherwise writes the JSON body (telemetry header via
// sub_141328900, "is_mid_session" = a3+8, "content_ids" = const char* list a3+0x10..0x18, empty
// "legacy_content_ids", "non_bnet_mods" = 0x88-byte strings a3+0x28..0x30), builds the 0x23040-byte request
// (sub_1413d7540 with {"content_used", json}) and hands {request, sub_141327d30} to the manager (sub_1413485b0).
// Returns a1.
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_141329fa0_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141329fa0_p {
    unsigned char _pad_0[0x4B8];
    unsigned long long userKey;  // 4B8  src: GUESS (low)
};
static_assert(sizeof(Struct_141329fa0_p) == 0x4C0, "Struct_141329fa0_p layout");
}

namespace {
// Struct_141329fa0_ctrl: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141329fa0_ctrl {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141329fa0_ctrl) == 0x10, "Struct_141329fa0_ctrl layout");
}

namespace {
// Struct_141329fa0_a3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141329fa0_a3 {
    void* unk00;                        // 00
    unsigned char midSession;                // 08  src: GUESS (low)
    unsigned char _pad_9[0x7];
    void* contentIds;                        // 10  src: GUESS (medium)
    void* contentIdsEnd;                        // 18  src: GUESS (medium)
    unsigned char _pad_20[0x8];
    char* modsBegin;                        // 28  src: GUESS (medium)
    char* modsEnd;                        // 30  src: GUESS (medium)
};
static_assert(sizeof(Struct_141329fa0_a3) == 0x38, "Struct_141329fa0_a3 layout");
}

namespace {
struct SP {
    void* obj;
    Struct_141329fa0_ctrl* ctrl;
};
struct FnPair {
    void* p;
    void (*fn)(void*);
};
struct Ctx {  // passed to sub_141328900
    void* a3_0;
    void* f08;
    void* f10;
    int f18;
    long long f20;
};
struct Text {
    void* data;
    void* f08;
    void* f10;
};  // {data, ..., end-of-inline marker}; inline buffer at +0x20

__forceinline void Release(void* c) {
    volatile long* rc = (volatile long*)c;
    if (rc) {
        if (_InterlockedExchangeAdd(rc + 2, -1) == 1) {
            (*(void (**)(void*))(*(char**)rc))((void*)rc);
            if (_InterlockedExchangeAdd(rc + 3, -1) == 1)
                (*(void (**)(void*))((*(char**)rc) + 8))((void*)rc);
        }
    }
}
}

extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" void* bnet_UserRegistry_Find(void* out, unsigned long long key);  // 1413050d0
extern "C" bool std_shared_ptr_ReleaseAndTest(SP* p);  // 141305bc0
extern "C" char* bnet_MakeErrorResult_0003000000000000_db5d0(void* self, void* h);  // 1412db5d0
extern "C" const char* bnet_User_GetText_Locked_051c0(void* self);  // 1413051c0
extern "C" void* bnet_User_GetPersistentUuid(void* self);  // 141305620
extern "C" void* JsonWriter_ctor_ffec0(char* self);  // 1412ffec0
extern "C" void JsonWriter_BeginObject(char* self);  // 141301070
extern "C" void bnet_Telemetry_WriteCommonFields(char** self, void* json);  // 141328900
extern "C" void JsonWriter_BeginMember(char* self);  // 1413006c0
extern "C" void JsonWriter_WriteKey(void* json, const char* key);  // 1413005b0
extern "C" void* JsonText_FromBool(void* out, unsigned char b);  // 141300420
extern "C" long long* JsonText_FromString(void* out, const char* s);  // 141300150
extern "C" void* FixedString_Append_8b8d0(void* self, const char* s);  // 14128b8d0
extern "C" void JsonWriter_BeginArray_Named(char* self, const char* s);  // 141300c80
extern "C" long long JsonWriter_EndArray(char* self);  // 141300d40
extern "C" void JsonWriter_EndObject(void* self);  // 1413010b0
extern "C" char* bnet_UgcModsStatsRequest_ctor(char* self, void** session, void** pair, void** callback);  // 1413d7540
extern "C" void bnet_DeleteObject_27d30(void* p);  // 141327d30
extern "C" unsigned long long bnet_GetGlobalContext();  // 1412fc5f0
extern "C" void* bnet_Network_StartRequest(char* self, void* out, void* arg);  // 1413485b0
extern "C" void bnet_TextBuffers_Clear(void** self);  // 14128b600

namespace {
__forceinline void FreeText(unsigned long long* t) {
    if (t[0] && g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr)
        ((void (*)(void*))g_bnet_ModDetails_dtor_ptr)((void*)t[0]);
}
__forceinline const char* TextData(long long* t) {
    return (t[2] == t[0]) ? (const char*)(t + 4) : (const char*)t[0];
}
}

extern "C" void* sub_141329fa0(void* out /* src: GUESS (medium) */, unsigned long long key /* src: GUESS (medium) */, Struct_141329fa0_a3* info /* src: GUESS (medium) */, void** factory /* src: GUESS (medium) */) {
    FnPair cb;
    (*(void* (**)(void*, FnPair*))(*(char**)factory + 0x18))(factory, &cb);
    ((Struct_141329fa0_p*)cb.p)->userKey = key;
    SP sp;
    bnet_UserRegistry_Find(&sp, key);
    SP spCopy = {0, 0};
    if (sp.ctrl)
        _InterlockedIncrement((volatile long*)(sp.ctrl)->unk08);
    spCopy = sp;
    if (!std_shared_ptr_ReleaseAndTest(&spCopy)) {
        bnet_MakeErrorResult_0003000000000000_db5d0(out, &cb);
        Release(sp.ctrl);
        if (cb.fn)
            cb.fn(cb.p);
        return out;
    }

    Ctx ctx;
    ctx.a3_0 = info->unk00;
    ctx.f08 = (void*)bnet_User_GetText_Locked_051c0(sp.obj);
    ctx.f10 = bnet_User_GetPersistentUuid(sp.obj);
    ctx.f18 = 0;
    ctx.f20 = 0;
    void* req3[2] = {0, 0};
    unsigned long long json[526];
    JsonWriter_ctor_ffec0((char*)json);
    JsonWriter_BeginObject((char*)json);
    bnet_Telemetry_WriteCommonFields((char**)&ctx, json);
    unsigned char midSession = info->midSession;
    JsonWriter_BeginMember((char*)json);
    JsonWriter_WriteKey(json, "is_mid_session");
    {
        unsigned long long tmp[230];
        long long* t = (long long*)JsonText_FromBool(tmp, midSession);
        FixedString_Append_8b8d0(json, TextData(t));
        FreeText(tmp);
    }
    JsonWriter_BeginArray_Named((char*)json, "content_ids");
    for (const char **it = (const char**)info->contentIds, **end = (const char**)info->contentIdsEnd; it != end; ++it) {
        const char* id = *it;
        JsonWriter_BeginMember((char*)json);
        unsigned long long tmp[230];
        long long* t = JsonText_FromString(tmp, id);
        FixedString_Append_8b8d0(json, TextData(t));
        FreeText(tmp);
    }
    JsonWriter_EndArray((char*)json);
    JsonWriter_BeginArray_Named((char*)json, "legacy_content_ids");
    JsonWriter_EndArray((char*)json);
    JsonWriter_BeginArray_Named((char*)json, "non_bnet_mods");
    for (char *it = info->modsBegin, *end = info->modsEnd; it != end; it += 0x88) {
        const char* name = TextData((long long*)it);
        JsonWriter_BeginMember((char*)json);
        unsigned long long tmp[230];
        long long* t = JsonText_FromString(tmp, name);
        FixedString_Append_8b8d0(json, TextData(t));
        FreeText(tmp);
    }
    JsonWriter_EndArray((char*)json);
    JsonWriter_EndObject(json);
    req3[0] = "content_used";
    req3[1] = (void*)TextData((long long*)json);

    char* mem = (char*)((void* (*)(unsigned long long))g_bnet_ModDetails_dtor_pItem)(0x23040);
    SP spArg = {0, 0};
    if (sp.ctrl)
        _InterlockedIncrement((volatile long*)(sp.ctrl)->unk08);
    spArg = sp;
    FnPair task;
    task.p = bnet_UgcModsStatsRequest_ctor(mem, (void**)&spArg, req3, (void**)&cb);
    task.fn = &bnet_DeleteObject_27d30;
    char* mgr = (char*)*(unsigned long long*)(bnet_GetGlobalContext() + 0x1a70);
    bnet_Network_StartRequest(mgr, out, &task);
    if (task.fn)
        task.fn(task.p);
    task.p = 0;
    bnet_TextBuffers_Clear((void**)json);
    Release(sp.ctrl);
    if (cb.fn)
        cb.fn(cb.p);
    return out;
}
