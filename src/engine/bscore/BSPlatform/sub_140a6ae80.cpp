// name: BSPlatform::ProcessItemRecord  // src: GUESS (confidence: low) (copies input item, looks up record via sub_140a6d1e0, then dispatches to sub_140a762e0)
// sub_140a6ae80: resolves item record and dispatches to sub_140a762e0
#include "types/Struct_140a6aac0.h"
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_Item_raw: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_Item_raw {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x10];          // 08
    unsigned char unk18[0x8];           // 18
};
}

namespace {
// Struct_140a6ae80_ctx: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140a6ae80_ctx {
    unsigned char _pad_0[0x28];
    unsigned char installedContent[0x8];  // 28  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140a6ae80_ctx) == 0x30, "Struct_140a6ae80_ctx layout");
}

extern "C" char DAT_141b58020[];

namespace {

struct BSStr {
    const char* data;
    unsigned int size;
    unsigned int pad;
};

struct Rec {
    int id;
    int pad;
    BSStr s;
};

}  // namespace

extern "C" bool BSString_Set_0d710(void* self, const char* src, unsigned int reserve);  // 14010d710
extern "C" void* GetCreationClubContentId(void* out /* src: GUESS (medium) */, const char* name /* src: GUESS (medium) */);  // 1406041b0
extern "C" bool sub_140a6d1e0(void* ctx /* src: GUESS (low) */, const void* key /* src: GUESS (low) */, void* outId /* src: GUESS (medium) */);
extern "C" void AddOrUpdateInstalledContent(const char* p0 /* src: GUESS (low) */, const char* p1 /* src: GUESS (low) */, void* item /* src: GUESS (medium) */, void* rec /* src: GUESS (medium) */, void* ctx /* src: GUESS (low) */, bool flagA /* src: GUESS (low) */, bool flagB /* src: GUESS (low) */);  // 140a762e0
extern "C" void* BSPlatform_ContentVersion_ctor(void* self, int id, void* extra0 /* src: GUESS (low) */, void* extra1 /* src: GUESS (low) */);  // 140ce7930
extern "C" void* Rec_ctor_e7ac0(void* self, const void* o);  // 140ce7ac0
extern "C" void FreeBlockAndNull_Member08(void* rec /* src: GUESS (medium) */);  // 140ce7b10
extern "C" void* BSPlatform_ContentId_ctor_5ac80(void* self);  // 14125ac80
extern "C" void BSPlatform_ContentId_dtor(void* self);  // 14125ad10
extern "C" bool BSPlatform_ContentId_IsSet_AndRelease(void* rec);  // 14125b1d0

namespace {

struct StrWrap {
    BSStr s;

    __forceinline StrWrap(const StrWrap& o) {
        s.data = nullptr;
        s.size = 0;
        const char* src = o.s.data ? o.s.data : str_Empty_19;
        BSString_Set_0d710(&s, src, 0);
    }

    __forceinline StrWrap& operator=(const StrWrap& o) {
        const char* src = o.s.data ? o.s.data : str_Empty_19;
        BSString_Set_0d710(&s, src, 0);
        return *this;
    }

    __forceinline ~StrWrap() {}
};

struct Item {
    int a;
    int b;
    StrWrap s1;
    StrWrap s2;

    __forceinline Item(const Item& o)
        : a(o.a), b(o.b), s1(o.s1), s2(o.s2) {}

    __forceinline Item(void* raw)
        : a(0), b(0),
          s1(*(const StrWrap*)&((Struct_Item_raw*)raw)->unk08[0]),
          s2(*(const StrWrap*)&((Struct_Item_raw*)raw)->unk18[0]) {
        BSPlatform_ContentId_ctor_5ac80(this);
    }

    __forceinline Item(void* tag, const char* name)
        : a(0), b(0),
          s1(*(const StrWrap*)tag),
          s2(*(const StrWrap*)tag) {
        GetCreationClubContentId(this, name);
    }

    __forceinline Item& operator=(const Item& o) {
        a = o.a;
        b = o.b;
        s1 = o.s1;
        s2 = o.s2;
        return *this;
    }

    __forceinline ~Item() {
        BSPlatform_ContentId_dtor(this);
    }
};

struct RecObj {
    Rec r;

    __forceinline RecObj(int id) {
        BSPlatform_ContentVersion_ctor(&r, id, nullptr, nullptr);
    }

    __forceinline RecObj& operator=(const RecObj& o) {
        r.id = o.r.id;
        const char* src = o.r.s.data ? o.r.s.data : str_Empty_19;
        BSString_Set_0d710(&r.s, src, 0);
        return *this;
    }

    __forceinline ~RecObj() {
        FreeBlockAndNull_Member08(&r);
    }
};

struct InputArg {
    void* p0;
    void* p1;
    Item item;
};

}  // namespace

extern "C" void sub_140a6ae80(Struct_140a6aac0* ctx /* src: GUESS (low) */, InputArg* args /* src: GUESS (medium) */) {  // src: GUESS (confidence: low) (read off the code: ctx -> Struct_140a6aac0)
    Item item(args->item);  // src: GUESS (medium) working copy of the input item

    {
        Item probe(item);  // src: GUESS (low)
        if (!BSPlatform_ContentId_IsSet_AndRelease(&probe.a)) {
            char tmpBuf[0x28];  // src: GUESS (medium) scratch item for lookup
            Item* found = (Item*)GetCreationClubContentId(tmpBuf, (const char*)args->p0);  // src: GUESS (medium)
            item = *found;
            BSPlatform_ContentId_dtor(tmpBuf);
        }
    }

    RecObj recObj(1);  // src: GUESS (medium) record object, id 1
    // sub_140a6d1e0 fills one object of 0x40 bytes: a content ID and the record behind it.
    struct Result {
        struct Id {
            char bytes[0x28];
            __forceinline Id() { BSPlatform_ContentId_ctor_5ac80(bytes); }
            __forceinline ~Id() { BSPlatform_ContentId_dtor(bytes); }
        } id;        // 00
        RecObj rec;  // 28
        __forceinline Result() : rec(0) {}
    } result;
    static_assert(sizeof(Result) == 0x40, "content ID with its record");
    Item& resItem = *(Item*)result.id.bytes;  // src: GUESS (medium)
    RecObj& emptyRec = result.rec;            // the record that belongs to the found ID

    if (sub_140a6d1e0(ctx->contentProvider, args->p0, &resItem.a)) {
        recObj = emptyRec;
        Item probe2(item);  // src: GUESS (medium)
        if (!BSPlatform_ContentId_IsSet_AndRelease(&probe2.a)) {
            item = resItem;
        }
    }

    char recBuf[0x28];  // src: GUESS (medium) storage for record copy
    Rec* recArg = (Rec*)Rec_ctor_e7ac0(recBuf, &recObj.r);  // src: GUESS (medium)
    Item itemArg(item);  // src: GUESS (medium) by-value argument copy
    AddOrUpdateInstalledContent((const char*)args->p0, (const char*)args->p1, &itemArg, recArg, ((Struct_140a6ae80_ctx*)ctx)->installedContent, false, false);
}
