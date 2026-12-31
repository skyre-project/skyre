// name: MarketplaceContentCollection::AddOrUpdateContent  // src: GUESS (confidence: medium) (keys from self+0xB0/B4, lookup then conditional add via sub_14058c8b0, then sub_1415bb460 event disp)
// Builds a 0x100-byte keyed record from self's name fields, looks up/updates entries, then releases the record.
#include "types/MarketplaceContent.h"
#include "types/BSPlatform__BSUserContentCollection.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names
struct MarketplaceContent;

extern "C" char DAT_141b58020[];

struct BSStr {
    void* p;
    unsigned n;
    unsigned c;
};
struct Vec {
    void* b;
    void* e;
    void* c;
};

extern "C" bool BSString_Set_0d710(void* self, const char* src, unsigned int reserve);  // 14010d710
extern "C" long long vector_void_ptr_Emplace_reallocate(void* v, void* where, void* val);  // 14011a950
extern "C" MarketplaceContent* FindMarketplaceContent(void* obj);  // 1405869a0
extern "C" long long MarketplaceContentCollection_GetOrCreate(void* a1);  // 14058c8b0
extern "C" void BSPlatform_ContentId_dtor(void* self);  // 14125ad10
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c
extern "C" void BSPlatform_DispatchListenerEvent(unsigned int code, void* arg2, unsigned int arg3);  // 1415bb460
extern "C" void MarketplaceContentCollection_dtor_bfad0(void* self) noexcept;  // 1415bfad0
extern "C" char* MarketplaceContentCollection_ctor(void* dst, void* src);  // 1415bfca0
extern "C" void BSPlatform_BSUserContentCollection_FillRecord(void* self, void* rec);  // 14058bd60
extern "C" __declspec(dllimport) void __cdecl _invalid_parameter_noinfo_noreturn();

namespace {
struct RecGuard {
    char* p;
    ~RecGuard() { MarketplaceContentCollection_dtor_bfad0(p); }
};
}

extern "C" void sub_140588720(BSPlatform__BSUserContentCollection* self /* src: GUESS (medium) */) {
    // two 0x28 records {ids; BSString @+8; BSString @+0x18} (retail rsp0-0x178 and rsp0-0x150), destroyed whole by
    // sub_14125ad10; the first slot is reused as a Vec later (rec10.vec)
    struct Rec28 {
        unsigned k[2];
        BSStr s1;
        BSStr s2;
    };
    union {
        Vec vec;
        unsigned k[2];
        Rec28 rec;
    } rec10 = {};  // src: GUESS (medium)
    static_assert(sizeof(Rec28) == 0x28 && sizeof(rec10) == 0x28, "retail size");
    BSStr& nameA = rec10.rec.s1;  // src: GUESS (medium)
    BSStr& nameB = rec10.rec.s2;  // src: GUESS (medium)
    Rec28 rec14 = {};  // src: GUESS (medium)
    unsigned(&keys14)[2] = rec14.k;  // src: GUESS (medium)
    BSStr& nameA2 = rec14.s1;  // src: GUESS (medium)
    BSStr& nameB2 = rec14.s2;  // src: GUESS (medium)
    char out[256];  // src: GUESS (medium)
    void* keyPtr;  // src: GUESS (low)
    char* fallback;  // src: GUESS (low)
    const char* nameSrc2;  // src: GUESS (low)
    const char* nameSrc;  // src: GUESS (low)
    const char* nameSrc3;  // src: GUESS (low)
    MarketplaceContent* found;  // src: GUESS (low)
    long long allocBase;  // src: GUESS (low)

    rec10.k[0] = self->id.kind;
    rec10.k[1] = self->id.hasInnerFolder;
    nameA.p = 0;
    nameA.n = 0;
    fallback = str_Empty_19;
    nameSrc = str_Empty_19;
    if (self->id.name.data) nameSrc = self->id.name.data;
    BSString_Set_0d710(&nameA, nameSrc, 0);
    nameB.p = 0;
    nameB.n = 0;
    nameSrc2 = str_Empty_19;
    if (self->id.path.data) nameSrc2 = self->id.path.data;
    BSString_Set_0d710(&nameB, nameSrc2, 0);
    found = FindMarketplaceContent(&rec10);
    BSPlatform_ContentId_dtor(&rec10);
    if (!found) MarketplaceContentCollection_GetOrCreate(self);
    keyPtr = &rec10;
    keys14[0] = self->id.kind;
    keys14[1] = self->id.hasInnerFolder;
    nameA2.p = 0;
    nameA2.n = 0;
    nameSrc = str_Empty_19;
    if (self->id.name.data) nameSrc = self->id.name.data;
    BSString_Set_0d710(&nameA2, nameSrc, 0);
    nameB2.p = 0;
    nameB2.n = 0;
    nameSrc3 = str_Empty_19;
    if (self->id.path.data) nameSrc3 = self->id.path.data;
    BSString_Set_0d710(&nameB2, nameSrc3, 0);
    if (nameB2.p) fallback = (char*)nameB2.p;
    rec10.vec.b = 0;
    rec10.vec.e = 0;
    BSString_Set_0d710(&rec10.vec, fallback, 0);
    MarketplaceContentCollection_ctor(out, &rec10);
    BSPlatform_ContentId_dtor(&rec14);
    BSPlatform_BSUserContentCollection_FillRecord(self, out);
    rec10.vec.b = 0;
    rec10.vec.e = 0;
    rec10.vec.c = 0;
    keyPtr = out;
    vector_void_ptr_Emplace_reallocate(&rec10.vec, nullptr, &keyPtr);
    BSPlatform_DispatchListenerEvent(0x3A, &rec10, 0);
    allocBase = (long long)rec10.vec.b;
    if (rec10.vec.b) {
        if ((unsigned long long)(8 * (((char*)rec10.vec.c - (char*)rec10.vec.b) >> 3)) >= 0x1000) {
            allocBase = *(long long*)((char*)rec10.vec.b - 8);
            if ((unsigned long long)((char*)rec10.vec.b - allocBase - 8) > 0x1F)
                _invalid_parameter_noinfo_noreturn();
        }
        operator_delete_sized((void*)(allocBase), ((unsigned long long)(8 * (((char*)rec10.vec.c - (char*)rec10.vec.b) >> 3))) >= 0x1000 ? ((unsigned long long)(8 * (((char*)rec10.vec.c - (char*)rec10.vec.b) >> 3))) + 0x27 : ((unsigned long long)(8 * (((char*)rec10.vec.c - (char*)rec10.vec.b) >> 3))));  // retail frees (p, size); this was sub_1415a743c() with no arguments
    }
    RecGuard g = {out};
    (void)g;
}
