// name: BSPlatform::QueueRecordSubmit  // src: GUESS (confidence: low) (looks up a record in a1+8 table, copies result into a2+0x10, submits via sub_140a762e0 to array a1+0)
// sub_140a6aac0: look up the record a2[0] in the table at a1+8 into a local T; if found, store a copy of it into
// the entry at a2+0x10 and submit it (with a copy of the local Rec) via sub_140a762e0 to either the array at
// a1+0x28 (T valid) or a1+0x10 (after sub_140a6dba0); if not found submit a default T/Rec(0) to a1+0x10.
// Optionally (a3) finish with sub_140a6a940(a1).
// T = {int a; int b; BSStr s1 @+8; BSStr s2 @+0x18} (0x28, dtor sub_14125ad10); Rec = {int id; BSStr s @+8} (0x18, dtor sub_140ce7b10).
// The T / Rec arguments of sub_140a762e0 are hidden-pointer by-value copies that the callee destroys.
#include "types/Struct_140a6aac0.h"
#include "types/Struct_140a6b4e0.h"
#include "global_names.h"  // global names

namespace {
// Struct_140a6aac0_a2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140a6aac0_a2 {
    unsigned char _pad_0[0x10];
    unsigned char contentId[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140a6aac0_a2) == 0x18, "Struct_140a6aac0_a2 layout");
}

namespace {
// Struct_140a6aac0_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140a6aac0_self {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x18];          // 10  src: SHAPE (embedded object: address only)
    unsigned char unk28[0x8];           // 28  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140a6aac0_self) == 0x30, "Struct_140a6aac0_self layout");
}

namespace {
struct BSStr {
    char* p;
    unsigned n;
};
struct T {
    int a;
    int b;
    BSStr s1;
    BSStr s2;
};
struct Rec {
    int id;
    int pad;
    BSStr s;
};
}

extern "C" char DAT_141b58020[];
extern "C" void* BSPlatform_ContentId_ctor_5ac80(void* self);  // 14125ac80
extern "C" long long BSPlatform_ContentId_dtor(void* self);  // 14125ad10
extern "C" bool sub_14125b020(void* self);
extern "C" void* BSPlatform_ContentVersion_ctor(void* self, int id, void* r8, void* r9);  // 140ce7930: r8/r9 are forwarded unread to the "%d" formatter
extern "C" void* Rec_ctor_e7ac0(void* self, const void* o);  // 140ce7ac0
extern "C" void FreeBlockAndNull_Member08(void* self);  // 140ce7b10
extern "C" bool sub_140a6d1e0(void* self, const void* a2, void* dst);
extern "C" bool BSString_Set_0d710(void* self, const char* src, unsigned int reserve);  // 14010d710
extern "C" int* BSPlatform_ContentId_assign(void* dst, void* src);  // 14058ef50
extern "C" void* BSPlatform_ContentId_ContentId_Copy(void* dst, const void* src);  // 140584b00
extern "C" unsigned long long sub_140a6dba0(void* a1, void* a2);
extern "C" void AddOrUpdateInstalledContent(const char* lookup_name, const char* a2, void* ref_rec, void* new_rec, void* arr, bool a6, bool a7);  // 140a762e0
extern "C" long long RefreshActivePlugins(void* owner);  // 140a6a940

namespace {
__forceinline void copyT(T& d, const T& s) {
    d.a = s.a;
    d.b = s.b;
    d.s1.p = 0;
    d.s1.n = 0;
    BSString_Set_0d710(&d.s1, s.s1.p ? s.s1.p : str_Empty_19, 0);
    d.s2.p = 0;
    d.s2.n = 0;
    BSString_Set_0d710(&d.s2, s.s2.p ? s.s2.p : str_Empty_19, 0);
}
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_140a6aac0(Struct_140a6aac0* self /* src: GUESS (medium) */, Struct_140a6b4e0* keyInfo /* src: GUESS (medium) */, unsigned char rebuildList /* src: GUESS (medium) */, unsigned char forceFlag /* src: GUESS (medium) */, bool markActive /* src: GUESS (medium) */) {  // src: GUESS (confidence: low) (read off the code: self -> Struct_140a6aac0)
    struct {
        T id;       // 00
        Rec rec;    // 28
    } found;  // sub_140a6d1e0 fills both
    static_assert(sizeof(found) == 0x40, "content ID with its record");
    T& A = found.id;
    Rec& rec1 = found.rec;
    BSPlatform_ContentId_ctor_5ac80(&A);
    BSPlatform_ContentVersion_ctor(&rec1, 0, 0, 0);
    if (sub_140a6d1e0(self->contentProvider, keyInfo->contentName, &A)) {
        T B;  // src: GUESS (low)
        Rec rec2;  // src: GUESS (low)
        copyT(B, A);
        Rec_ctor_e7ac0(&rec2, &rec1);
        {
            T D;  // src: GUESS (low)
            copyT(D, B);
            BSPlatform_ContentId_assign(((Struct_140a6aac0_a2*)keyInfo)->contentId, &D);
            BSPlatform_ContentId_dtor(&D);
        }
        bool valid;  // src: GUESS (low)
        {
            T D;  // src: GUESS (low)
            copyT(D, B);
            valid = sub_14125b020(&D);
            BSPlatform_ContentId_dtor(&D);
        }
        if (valid) {
            Rec recCopy;  // src: GUESS (low)
            T c;  // src: GUESS (low)
            Rec* recPtr = (Rec*)Rec_ctor_e7ac0(&recCopy, &rec2);  // src: GUESS (low)
            T* idPtr = (T*)BSPlatform_ContentId_ContentId_Copy(&c, &B);  // src: GUESS (low)
            AddOrUpdateInstalledContent((const char*)keyInfo->contentName, (const char*)keyInfo->unk08, idPtr, recPtr, ((Struct_140a6aac0_self*)self)->unk28, false, false);
        } else {
            Rec recCopy;  // src: GUESS (low)
            T c;  // src: GUESS (low)
            Rec* recPtr = (Rec*)Rec_ctor_e7ac0(&recCopy, &rec2);  // src: GUESS (low)
            T* idPtr = (T*)BSPlatform_ContentId_ContentId_Copy(&c, &B);  // src: GUESS (low)
            bool al = false;  // src: GUESS (low)
            if (self->contentProvider)
                al = sub_140a6dba0(self->contentProvider, keyInfo->contentName);
            AddOrUpdateInstalledContent((const char*)keyInfo->contentName, (const char*)keyInfo->unk08, idPtr, recPtr, ((Struct_140a6aac0_self*)self)->unk10, al, forceFlag);
        }
        FreeBlockAndNull_Member08(&rec2);
        BSPlatform_ContentId_dtor(&B);
    } else {
        T C;  // src: GUESS (low)
        Rec rec2;  // src: GUESS (low)
        BSPlatform_ContentId_ctor_5ac80(&C);
        BSPlatform_ContentVersion_ctor(&rec2, 0, 0, 0);
        Rec recCopy;  // src: GUESS (low)
        Rec* recPtr = (Rec*)Rec_ctor_e7ac0(&recCopy, &rec2);  // src: GUESS (low)
        T B;  // src: GUESS (low)
        B.a = C.a;
        B.b = C.b;
        B.s1.p = 0;
        B.s1.n = 0;
        BSString_Set_0d710(&B.s1, C.s1.p ? C.s1.p : str_Empty_19, 0);
        B.s2.p = 0;
        B.s2.n = 0;
        BSString_Set_0d710(&B.s2, C.s2.p ? C.s2.p : str_Empty_19, 0);
        AddOrUpdateInstalledContent((const char*)keyInfo->contentName, (const char*)keyInfo->unk08, &B, recPtr, ((Struct_140a6aac0_self*)self)->unk10, markActive, false);
        FreeBlockAndNull_Member08(&rec2);
        BSPlatform_ContentId_dtor(&C);
    }
    if (rebuildList)
        RefreshActivePlugins(self);
    FreeBlockAndNull_Member08(&rec1);
    return BSPlatform_ContentId_dtor(&A);
}
