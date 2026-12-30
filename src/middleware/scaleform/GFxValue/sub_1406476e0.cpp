// name: ModManager_GetDownloadPath  // src: GUESS (confidence: medium) (reads contentId and localVersion or version of a movie object and makes the path of its files)
// sub_1406476e0: read "contentId" / "localVersion"|"version" properties from a variant-bag at a1, build a record and forward to sub_140647570.
#include "global_names.h"  // global names

namespace {
// Struct_1406476e0_d: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1406476e0_d {
    unsigned char _pad_0[0x8];
    char* modName;  // 08  src: GUESS (low)
    unsigned char _pad_10[0x8];
    char* fileName;  // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_1406476e0_d) == 0x20, "Struct_1406476e0_d layout");
}
extern "C" void* BSPlatform_ContentId_ContentId_FromPath(void* self, void* b);  // 14125ac30
extern "C" void BSPlatform_ContentVersion_ctor(void* self, int a);  // 140ce7930
extern "C" bool GFxValue_ObjectInterface_GetMember(void* ctx, void* obj, const char* name, void* var, bool flag);  // 140cf5a40
extern "C" void BSPlatform_ContentId_SetFromPath(void* self, void* v);  // 14125ad40
extern "C" void GFxValue_ObjectInterface_ObjectRelease(unsigned long long a, void* t, void* p);  // 140cf6890
extern "C" void FormatIntOrZero(void* self, long long v);  // 140ce7b50
extern "C" void* Rec_ctor_e7ac0(void* self, void* o);  // 140ce7ac0
extern "C" void BSString_Set_0d710(void* self, const char* src, unsigned reserve);  // 14010d710
extern "C" void BuildManifestPath(void* rec, void* b, void* c, void* d);  // 140647570
extern "C" void FreeBlockAndNull_Member08(void* self);  // 140ce7b10
extern "C" void BSPlatform_ContentId_dtor(void* self);  // 14125ad10
extern "C" char DAT_1418eee40[];
extern "C" char DAT_1418f48b8[];
extern "C" char DAT_1418eeea8[];
extern "C" char DAT_141b58020[];

namespace {
struct Variant {
    unsigned long long a;
    unsigned flags;
    unsigned pad;
    union {
        unsigned long long u;
        double d;
        void* p;
    } v;
};
struct SrcObj {
    void* ctx;
    unsigned flags;
    unsigned pad;
    void* obj;
};
struct Ident {
    unsigned a, b;
    char* s1;
    void* s2pad;
    char* s2;
};
struct Str {
    unsigned long long a;
    unsigned b;
};
struct Rec {
    unsigned a, b;
    Str s1;
    Str s2;
};
struct GA {
    char d[0x28];
    ~GA() { BSPlatform_ContentId_dtor(d); }
};
struct GB {
    char d[0x18];
    ~GB() { FreeBlockAndNull_Member08(d); }
};
}

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" void sub_1406476e0(SrcObj* movieRef /* src: GUESS (low) */, void* outPath /* src: GUESS (low) */, void* a3) {
    GA ga;
    BSPlatform_ContentId_ContentId_FromPath(ga.d, 0);
    GB gb;
    BSPlatform_ContentVersion_ctor(gb.d, 0);
    Variant v;
    v.a = 0;
    v.flags = 0;
    if (GFxValue_ObjectInterface_GetMember(movieRef->ctx, movieRef->obj, str_contentId, &v, (movieRef->flags & 0x8F) == 8)) {
        void* s = ((v.flags >> 6) & 1) ? *(void**)v.v.p : v.v.p;
        BSPlatform_ContentId_SetFromPath(ga.d, s);
    }
    if ((v.flags >> 6) & 1)
        GFxValue_ObjectInterface_ObjectRelease(v.a, &v, v.v.p);
    v.a = 0;
    v.flags = 0;
    if ((GFxValue_ObjectInterface_GetMember(movieRef->ctx, movieRef->obj, str_localVersion, &v, (movieRef->flags & 0x8F) == 8) && (v.flags & 0x8F) == 3) ||
        (GFxValue_ObjectInterface_GetMember(movieRef->ctx, movieRef->obj, str_version, &v, (movieRef->flags & 0x8F) == 8) && (v.flags & 0x8F) == 3))
        FormatIntOrZero(gb.d, v.v.d);
    if ((v.flags >> 6) & 1)
        GFxValue_ObjectInterface_ObjectRelease(v.a, &v, v.v.p);
    void* r = Rec_ctor_e7ac0(&v, gb.d);
    Rec rec;
    rec.a = ((unsigned*)ga.d)[0];
    rec.b = ((unsigned*)ga.d)[1];
    rec.s1.a = 0;
    rec.s1.b = 0;
    char* primaryName = ((Struct_1406476e0_d*)ga.d)->modName;
    BSString_Set_0d710(&rec.s1, primaryName ? primaryName : str_Empty_19, 0);
    rec.s2.a = 0;
    rec.s2.b = 0;
    char* secondaryName = ((Struct_1406476e0_d*)ga.d)->fileName;
    BSString_Set_0d710(&rec.s2, secondaryName ? secondaryName : str_Empty_19, 0);
    BuildManifestPath(&rec, r, outPath, a3);
}
