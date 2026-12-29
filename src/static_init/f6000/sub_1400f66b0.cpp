#include "global_names.h"
// name: InitGuidKindMaskTable  // src: GUESS (confidence: low) (static init fills 12 entries of GUID string handle, kind, mask, then atexit teardown)
// sub_1400f66b0 -- static initializer for a 12-entry table at DAT_143351620: each 16-byte entry
// is { fixed-string handle (constructed from a GUID literal), int kind, int mask }.
// Registers the table's teardown with atexit afterwards.

struct Entry {
    char name[8];   // string handle, built by the string ctor
    int  kind;
    int  mask;
};

extern "C" Entry DAT_143351620[12];
extern "C" void  BSFixedString_ctor_b0f90(void*, const char*);  // 140eb0f90: string handle ctor
extern "C" void  dtor_1417b82e0();
extern "C" int   atexit(void (*)(void));

extern "C" void sub_1400f66b0()
{
    try {
        BSFixedString_ctor_b0f90(&g_BSPlatform_MarketplaceCuratedListIds[0], "44161b5c-3127-4c11-b2d1-b995fc778421");
        g_BSPlatform_MarketplaceCuratedListIds[0].kind = 0;
        g_BSPlatform_MarketplaceCuratedListIds[0].mask = 7;
        BSFixedString_ctor_b0f90(&g_BSPlatform_MarketplaceCuratedListIds[1], "2bb6e0f2-97a1-4393-9a3c-f6871df26d98");
        g_BSPlatform_MarketplaceCuratedListIds[1].kind = 1;
        g_BSPlatform_MarketplaceCuratedListIds[1].mask = 7;
        BSFixedString_ctor_b0f90(&g_BSPlatform_MarketplaceCuratedListIds[2], "0b0fe3e2-c600-4fb2-babc-0f9d99e6d381");
        g_BSPlatform_MarketplaceCuratedListIds[2].kind = 2;
        g_BSPlatform_MarketplaceCuratedListIds[2].mask = 7;
        BSFixedString_ctor_b0f90(&g_BSPlatform_MarketplaceCuratedListIds[3], "25f4af83-0876-42e6-8f87-1f09c34f5b6d");
        g_BSPlatform_MarketplaceCuratedListIds[3].kind = 4;
        g_BSPlatform_MarketplaceCuratedListIds[3].mask = 7;
        BSFixedString_ctor_b0f90(&g_BSPlatform_MarketplaceCuratedListIds[4], "ea616113-ab05-4afa-90ad-2b89f082d763");
        g_BSPlatform_MarketplaceCuratedListIds[4].kind = 0;
        g_BSPlatform_MarketplaceCuratedListIds[4].mask = 3;
        BSFixedString_ctor_b0f90(&g_BSPlatform_MarketplaceCuratedListIds[5], "12b33156-3ee0-4c45-bce6-5a2de72df061");
        g_BSPlatform_MarketplaceCuratedListIds[5].kind = 1;
        g_BSPlatform_MarketplaceCuratedListIds[5].mask = 3;
        BSFixedString_ctor_b0f90(&g_BSPlatform_MarketplaceCuratedListIds[6], "3eae5daa-6466-4432-b24c-9630d798db5f");
        g_BSPlatform_MarketplaceCuratedListIds[6].kind = 2;
        g_BSPlatform_MarketplaceCuratedListIds[6].mask = 3;
        BSFixedString_ctor_b0f90(&g_BSPlatform_MarketplaceCuratedListIds[7], "42da62ef-9759-442b-87cd-994de161a511");
        g_BSPlatform_MarketplaceCuratedListIds[7].kind = 4;
        g_BSPlatform_MarketplaceCuratedListIds[7].mask = 3;
        BSFixedString_ctor_b0f90(&g_BSPlatform_MarketplaceCuratedListIds[8], "f91fb619-2e5d-4954-8956-02eee4ec8076");
        g_BSPlatform_MarketplaceCuratedListIds[8].kind = 0;
        g_BSPlatform_MarketplaceCuratedListIds[8].mask = 6;
        BSFixedString_ctor_b0f90(&g_BSPlatform_MarketplaceCuratedListIds[9], "8e68cf33-a559-4fff-9659-c01ddc9643af");
        g_BSPlatform_MarketplaceCuratedListIds[9].kind = 1;
        g_BSPlatform_MarketplaceCuratedListIds[9].mask = 6;
        BSFixedString_ctor_b0f90(&g_BSPlatform_MarketplaceCuratedListIds[10], "");
        g_BSPlatform_MarketplaceCuratedListIds[10].kind = 2;
        g_BSPlatform_MarketplaceCuratedListIds[10].mask = 6;
        BSFixedString_ctor_b0f90(&g_BSPlatform_MarketplaceCuratedListIds[11], "1fa7de37-1c1e-40a9-9f82-3192cd45f658");
        g_BSPlatform_MarketplaceCuratedListIds[11].kind = 4;
        g_BSPlatform_MarketplaceCuratedListIds[11].mask = 6;
        atexit(dtor_1417b82e0);
    } catch (...) {
        throw;
    }
}
