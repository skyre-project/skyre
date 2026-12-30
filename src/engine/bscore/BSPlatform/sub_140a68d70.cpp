// name: GetInstalledContentVersion  // src: GUESS (confidence: high) (finds the entry by ContentId and copies its version at 78, -1 if missing; callers compare it with the newest version)
// sub_140a68d70: builds a string result into a2 from a lookup chain over a1 and a3, then releases temporaries.
#include "types/Struct_140a68fd0.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_140a68d70_ctx: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140a68d70_ctx {
    unsigned char _pad_0[0x10];
    unsigned char entries[0x18];          // 10  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char fallbackEntries[0x8];           // 28  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140a68d70_ctx) == 0x30, "Struct_140a68d70_ctx layout");
}

struct Rec;
struct BSStr;

extern "C" bool BSString_Set_0d710(void* self, const char* src, unsigned int reserve);  // 14010d710
extern "C" void* BSPlatform_ContentId_ContentId_Copy(void* dst, const void* src);  // 140584b00
extern "C" void* BSPlatform_ContentVersion_ctor(void* self, int id, void* a3, void* a4);  // 140ce7930
extern "C" void* Rec_ctor_e7ac0(void* self, const void* o);  // 140ce7ac0
extern "C" void FreeBlockAndNull_Member08(void* a);  // 140ce7b10
extern "C" void BSPlatform_ContentId_dtor(void* self);  // 14125ad10
extern "C" void* FindEntryByNameAndId(void* a, void* b);  // 140a76d00
extern "C" char DAT_141b58020[];

namespace {
struct Tmp {
    int v;
    int pad;
    char* p;
    unsigned len[2];  // BSString len/cap at +0x10 (sub_140ce7ac0 writes it)
};
typedef Rec* (*Fn2)(Rec*, int);
}

extern "C" int* sub_140a68d70(Struct_140a68d70_ctx* ctx /* src: GUESS (low) */, int* out /* src: GUESS (medium) */, Rec* rec /* src: GUESS (medium) */) {
    char nameBuf[40];  // src: GUESS (low)
    char altBuf[72];  // src: GUESS (low)
    Tmp t;  // src: GUESS (low) temp record copied from found+0x78
    ((Fn2)BSPlatform_ContentVersion_ctor)((Rec*)out, -1);
    Rec* lookupA = (Rec*)BSPlatform_ContentId_ContentId_Copy(nameBuf, rec);  // src: GUESS (low)
    Struct_140a68fd0* found = (Struct_140a68fd0*)FindEntryByNameAndId(lookupA, &ctx->entries);  // src: GUESS (low)
    if (!found) {
        // fall back to the second lookup key when the first misses
        Rec* lookupB = (Rec*)BSPlatform_ContentId_ContentId_Copy(altBuf, rec);  // src: GUESS (low)
        found = (Struct_140a68fd0*)FindEntryByNameAndId(lookupB, &ctx->fallbackEntries);
    }
    if (found) {
        Rec_ctor_e7ac0(&t, &found->unk78);
        *out = t.v;
        const char* text = t.p ? t.p : str_Empty_19;  // src: GUESS (low)
        BSString_Set_0d710(out + 2, text, 0);  // src: GUESS (low)
        FreeBlockAndNull_Member08(&t);
    }
    BSPlatform_ContentId_dtor(rec);
    return out;  // src: GUESS (low)
}
