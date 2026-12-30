// name: BSPlatform::LookupNamedRecord  // src: GUESS (confidence: low) (takes a name, queries ctx+8 via sub_140a6d1e0, fills out ints and two strings, falls back to default)
// sub_140a68b00: looks up a name via a1+8 into a 0x28 record; on success fills a3 (2 ints + 2 strings), else falls back to a default lookup.
#include "global_names.h"  // global names

namespace {
// Struct_140a68b00_ctx: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140a68b00_ctx {
    unsigned char _pad_0[0x8];
    void* contentProvider;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140a68b00_ctx) == 0x10, "Struct_140a68b00_ctx layout");
}
struct Rec;
struct BSStr;
extern "C" bool BSString_Set_0d710(BSStr* self, const char* src, unsigned reserve);  // 14010d710
extern "C" Rec* BSPlatform_ContentId_ContentId_Copy(Rec* dst, const Rec* src);  // 140584b00
extern "C" int* BSPlatform_ContentId_assign(int* dst, int* src);  // 14058ef50
extern "C" void* GetCreationClubContentId(void* self, const char* path);  // 1406041b0
extern "C" bool sub_140a6d1e0(void* self, void* a2, unsigned int* dst);
extern "C" Rec* BSPlatform_ContentVersion_ctor(Rec* self, int id, void* a3, void* a4);  // 140ce7930
extern "C" void FreeBlockAndNull_Member08(char* a);  // 140ce7b10
extern "C" void* BSPlatform_ContentId_ctor_5ac80(void* self);  // 14125ac80
extern "C" void BSPlatform_ContentId_dtor(char* self);  // 14125ad10
extern "C" bool BSPlatform_ContentId_IsSet_AndRelease(int* rec);  // 14125b1d0
extern "C" char DAT_141b58020[];

namespace {
struct Pair {
    int a;
    int b;
    const char* s1;
    char pad[8];
    const char* s2;
    char tail[8];
};

struct PairG {
    Pair p;
    PairG() { BSPlatform_ContentId_ctor_5ac80(&p); }
    ~PairG() { BSPlatform_ContentId_dtor((char*)&p); }
};

struct StrG {
    char d[0x18];
    StrG() { BSPlatform_ContentVersion_ctor((Rec*)d, 0, nullptr, nullptr); }
    ~StrG() { FreeBlockAndNull_Member08(d); }
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" bool sub_140a68b00(char* ctx /* src: GUESS (medium) */, const char* name /* src: GUESS (medium) */, int* out /* src: GUESS (medium) */) {
    char recBuf[0x28];  // src: GUESS (medium)
    const char* str;  // src: GUESS (medium)
    bool ok;  // src: GUESS (medium)
    Rec* ret;  // src: GUESS (medium)
    int* found;  // src: GUESS (medium)

    if (((Struct_140a68b00_ctx*)ctx)->contentProvider) {
        // ONE 0x40 output object (retail rsp0-0x48): lookupResult (0x28) and lookupName (+0x28, rsp0-0x20); sub_140a6d1e0 writes into
        // both (+0x28 dword)
        struct {
            PairG g14;
            StrG g17;
        } scratch;  // src: GUESS (medium)
        static_assert(sizeof(PairG) == 0x28, "lookupName must sit at +0x28");
        PairG& lookupResult = scratch.g14;  // src: GUESS (medium)
        StrG& lookupName = scratch.g17;  // src: GUESS (medium)
        if (sub_140a6d1e0(((Struct_140a68b00_ctx*)ctx)->contentProvider, (void*)name, (unsigned int*)&scratch)) {
            out[0] = lookupResult.p.a;
            out[1] = lookupResult.p.b;
            str = lookupResult.p.s1 ? lookupResult.p.s1 : (const char*)str_Empty_19;
            BSString_Set_0d710((BSStr*)(out + 2), str, 0);
            str = lookupResult.p.s2 ? lookupResult.p.s2 : (const char*)str_Empty_19;
            BSString_Set_0d710((BSStr*)(out + 6), str, 0);
            ret = BSPlatform_ContentId_ContentId_Copy((Rec*)recBuf, (const Rec*)out);
            ok = BSPlatform_ContentId_IsSet_AndRelease((int*)ret);  // src: GUESS (low)
            return ok;  // src: GUESS (low)
        }
    }

    found = (int*)GetCreationClubContentId(recBuf, name);
    BSPlatform_ContentId_assign(out, found);
    BSPlatform_ContentId_dtor(recBuf);
    ret = BSPlatform_ContentId_ContentId_Copy((Rec*)recBuf, (const Rec*)out);
    return BSPlatform_ContentId_IsSet_AndRelease((int*)ret);
}
