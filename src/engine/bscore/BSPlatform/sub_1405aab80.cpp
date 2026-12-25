// name: BSPlatform::NotifyNamedEntryActivated  // src: GUESS (confidence: medium) (builds key from query, calls ActivateNamedEntry or sibling lookup, then dispatches event 7 with stat)
// Builds a key string from a1 fields, looks up via global manager, and runs a 24-byte buffer cleanup.
#include <string.h>
#include "global_names.h"  // global names

namespace {
// Struct_1405aab80_buf: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1405aab80_buf {
    unsigned char _pad_0[0x10];
    long long unk10;  // 10
};
static_assert(sizeof(Struct_1405aab80_buf) == 0x18, "Struct_1405aab80_buf layout");
}

// Opaque_1405aab80_v9: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1405aab80_v9;

namespace {
// Struct_1405aab80_query: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1405aab80_query {
    unsigned long long unk00;  // 00
    unsigned char _pad_8[0x10];
    unsigned long long unk18;  // 18
    unsigned char _pad_20[0x60];
    unsigned long long unk80;  // 80
};
static_assert(sizeof(Struct_1405aab80_query) == 0x88, "Struct_1405aab80_query layout");
}

extern "C" char DAT_141b58020[];
extern "C" void* DAT_143210eb0;
extern "C" void* DAT_143211180;
extern "C" void (*DAT_1417c8ed8)();

struct BSStr {
    char* p;
    unsigned len;
    unsigned pad;
};
struct PtrVec {
    void** a;
    void* b;
    void** c;
};

extern "C" bool BSString_Set_0d710(void* self, const char* src, unsigned int reserve);  // 14010d710
extern "C" long long vector_void_ptr_Emplace_reallocate(void* v, void* where, void* val);  // 14011a950
extern "C" void SetFlag_At49(void* a);  // 14057f9f0
extern "C" void* BSPlatform_ContentId_ctor_5ac80(void* self);  // 14125ac80
extern "C" void BSPlatform_ContentId_dtor(void* self);  // 14125ad10
extern "C" bool BSPlatform_ContentId_IsSet_AndRelease(void* rec);  // 14125b1d0
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c
extern "C" void sub_1415bb460(unsigned int code, void* arg2, unsigned int arg3);
extern "C" void sub_1405889a0(void* self, void* rec);
extern "C" unsigned int InstalledContent_ActivateNamedEntry(void* mgr, void* s);  // 140609440
extern "C" unsigned int InstalledContent_ProcessModChange(void* mgr, void* rec, bool reserve);  // 1406092d0

namespace {
struct Rec {
    int a;
    int b;
    char* p;
    char pad[8];
    char* q;
    unsigned qlen[2];  // 0x28 object: {ids; BSString @+8; BSString @+0x18} - sub_14125ac80 writes to +0x24
    Rec() { BSPlatform_ContentId_ctor_5ac80(this); }
    ~Rec() { BSPlatform_ContentId_dtor(this); }
};
struct Tmp {
    int a;
    int b;
    BSStr s;
};
}

extern "C" void sub_1405aab80(Struct_1405aab80_query* query /* src: GUESS (low) */) {
    Rec info;  // src: GUESS (medium) lookup record filled by sub_1405889a0
    struct {
        BSStr a;
        unsigned b;
    } key_s = {};  // BSString {data, len|cap}: one object (callee reads +8..+0xb)
    BSStr& key = key_s.a;  // src: GUESS (medium) key string being built
    key.p = 0;
    key.len = 0;
    char* v3 = str_Empty_19;
    if (query->unk80)
        v3 = (char*)query->unk80;
    BSString_Set_0d710(&key, v3, 0);
    sub_1405889a0(&key, &info);
    // ONE 0x28 record (retail rbp-0x29): Tmp t {ids; BSString s @+0x8} + BSString v15_s (+0x18); sub_14125b1d0 and
    // sub_1406092d0 read all of it (they were separate locals)
    struct {
        Tmp t;
        struct {
            BSStr a;
        } s18;
    } rec = {};  // src: GUESS (medium) 0x28-byte lookup record
    static_assert(sizeof(rec) == 0x28, "retail size");
    Tmp& t = rec.t;  // src: GUESS (medium) record's Tmp view
    void* v25 = &t;  // src: GUESS (low) pointer reused for the query argument below
    t.a = info.a;
    t.b = info.b;
    t.s.p = 0;
    t.s.len = 0;
    char* v4 = str_Empty_19;  // src: GUESS (low) key text for t.s
    if (info.p)
        v4 = info.p;
    BSString_Set_0d710(&t.s, v4, 0);
    auto& v15_s = rec.s18;  // src: GUESS (medium) trailing BSString slot of the record
    BSStr& v15 = v15_s.a;  // src: GUESS (medium) second key string
    v15.p = 0;
    v15.len = 0;
    char* v5 = str_Empty_19;  // src: GUESS (low) text for v15
    if (info.q)
        v5 = info.q;
    BSString_Set_0d710(&v15, v5, 0);
    int v7;  // src: GUESS (medium) lookup result (nonzero means found)
    if (BSPlatform_ContentId_IsSet_AndRelease(&t)) {
        v25 = &t;
        t.a = info.a;
        t.b = info.b;
        t.s.p = 0;
        t.s.len = 0;
        char* v6 = str_Empty_19;  // src: GUESS (low) text for t.s
        if (info.p)
            v6 = info.p;
        BSString_Set_0d710(&t.s, v6, 0);
        v15.p = 0;
        v15.len = 0;
        char* v2 = str_Empty_19;  // src: GUESS (low) text for v15
        if (info.q)
            v2 = info.q;
        BSString_Set_0d710(&v15, v2, 0);
        v7 = InstalledContent_ProcessModChange(g_pInstalledContent, &t, 0);
    } else {
        void* v8 = query;  // src: GUESS (low) key pointer, inline or heap buffer
        if (query->unk18 >= 0x10u)
            v8 = (void*)query->unk00;
        v7 = InstalledContent_ActivateNamedEntry(g_pInstalledContent, v8);
    }
    unsigned flags = 0xfffffff8u;  // src: GUESS (low) result flags from lookup status
    if (!v7) {
        flags = 0;
        if (g_SetGlobal_a7770_ptr)
            SetFlag_At49(g_SetGlobal_a7770_ptr);
    }
    v25 = query;
    char buf[24];  // src: GUESS (medium) 24-byte PtrVec-like buffer
    memset(buf, 0, sizeof(buf));
    vector_void_ptr_Emplace_reallocate(buf, nullptr, &v25);
    sub_1415bb460(7, buf, flags);
    Opaque_1405aab80_v9* v9 = (Opaque_1405aab80_v9*)*(void**)buf;  // src: GUESS (low) buffer begin pointer
    if (v9) {
        if ((unsigned long long)(8 * ((((Struct_1405aab80_buf*)buf)->unk10 - (long long)v9) >> 3)) >= 0x1000) {
            v9 = (Opaque_1405aab80_v9*)((void**)v9)[-1];
            if ((unsigned long long)(*(unsigned long long*)buf - (unsigned long long)v9 - 8) > 0x1f)
                import_invalid_parameter_noinfo_noreturn();
        }
        operator_delete_sized(v9, ((unsigned long long)(8 * ((((Struct_1405aab80_buf*)buf)->unk10 - *(long long*)buf) >> 3))) >= 0x1000 ? ((unsigned long long)(8 * ((((Struct_1405aab80_buf*)buf)->unk10 - *(long long*)buf) >> 3))) + 0x27 : ((unsigned long long)(8 * ((((Struct_1405aab80_buf*)buf)->unk10 - *(long long*)buf) >> 3))));  // retail frees (p, size); this was sub_1415a743c() with no arguments
        memset(buf, 0, sizeof(buf));
    }
}
