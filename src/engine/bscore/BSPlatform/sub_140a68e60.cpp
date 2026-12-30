// name: BSPlatform::LookupRecordInfo  // src: GUESS (confidence: low) (two-key table lookup, copies record at +0x78 into out struct, default-string fallback for name)
// sub_140a68e60: look up a record (two candidate keys), copy its name into a2 and a2+8 with Default fallback.
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_140a68e60_rec: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140a68e60_rec {
    unsigned char _pad_0[0x78];
    unsigned char version[0x8];  // 78  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140a68e60_rec) == 0x80, "Struct_140a68e60_rec layout");
}

struct Rec {
    unsigned id;
    unsigned pad;
    char* s;
    unsigned len[2];
};  // {id; BSString @+8}: sub_140ce7ac0 writes +0x10
struct BSStr;

extern "C" bool BSString_Set_0d710(void* self, const char* src /* src: GUESS (medium) */, unsigned int reserve /* src: GUESS (low) */);  // 14010d710
extern "C" void* BSPlatform_ContentVersion_ctor(void* self, int id /* src: GUESS (low) */, void* extra3 /* src: GUESS (low) */, void* extra4 /* src: GUESS (low) */);  // 140ce7930
extern "C" void* Rec_ctor_e7ac0(void* self, const void* o /* src: GUESS (medium) */);  // 140ce7ac0
extern "C" void FreeBlockAndNull_Member08(void* rec /* src: GUESS (medium) */);  // 140ce7b10
extern "C" void* FindNamedEntry(const char* ctx /* src: GUESS (medium) */, void* key /* src: GUESS (medium) */);  // 140a77060
extern "C" char DAT_141b58020[];

namespace {
struct Scratch {
    Rec r;
    ~Scratch() { FreeBlockAndNull_Member08(&r); }
};
}

extern "C" unsigned* sub_140a68e60(char* table /* src: GUESS (medium) */, unsigned* outRec /* src: GUESS (high) */, void* lookupCtx /* src: GUESS (low) */) {
    // r8/r9 are dead in sub_140ce7930 (r8 overwritten, r9 only home-spilled by the "%d" formatter)
    BSPlatform_ContentVersion_ctor(outRec, -1, nullptr, nullptr);  // src: GUESS (low)
    Struct_140a68e60_rec* rec = (Struct_140a68e60_rec*)FindNamedEntry((const char*)lookupCtx, table + 0x10);  // src: GUESS (medium)
    if (!rec)
        rec = (Struct_140a68e60_rec*)FindNamedEntry((const char*)lookupCtx, table + 0x28);
    if (rec) {
        Scratch s;  // src: GUESS (medium)
        Rec_ctor_e7ac0(&s.r, &rec->version);
        *outRec = s.r.id;
        const char* name = str_Empty_19;  // src: GUESS (medium) default string fallback
        if (s.r.s)
            name = s.r.s;
        BSString_Set_0d710(outRec + 2, name, 0);  // src: GUESS (low)
    }
    return outRec;  // src: GUESS (low)
}
