#include "global_names.h"
// name: InitGuidFixedStringTable  // src: GUESS (confidence: low) (static init filling 12 GUID-string handles with kind/mask pairs, then atexit teardown registration)
// sub_1400f68b0 -- static initializer for a 12-entry table at DAT_143351560: each 16-byte entry
// is { fixed-string handle (constructed from a GUID literal), int kind, int mask }.
// Registers the table's teardown with atexit afterwards.

struct Entry {
    char name[8];   // string handle, built by the string ctor
    int  kind;
    int  mask;
};

extern "C" Entry DAT_143351560[12];
extern "C" void  BSFixedString_ctor_b0f90(void*, const char*);  // 140eb0f90: string handle ctor
extern "C" void  dtor_1417b8300();
extern "C" int   atexit(void (*)(void));

extern "C" void sub_1400f68b0()
{
    try {
        BSFixedString_ctor_b0f90(&g_BSPlatform_CuratedListIds[0], "49ab8c50-eefc-480a-91a0-eb096490fca3");
        g_BSPlatform_CuratedListIds[0].kind = 0;
        g_BSPlatform_CuratedListIds[0].mask = 7;
        BSFixedString_ctor_b0f90(&g_BSPlatform_CuratedListIds[1], "63f0d1b0-1b54-49fb-ac6b-8f679fa972dc");
        g_BSPlatform_CuratedListIds[1].kind = 1;
        g_BSPlatform_CuratedListIds[1].mask = 7;
        BSFixedString_ctor_b0f90(&g_BSPlatform_CuratedListIds[2], "e31566f2-d5c9-47fc-8490-9a419bf9ae46");
        g_BSPlatform_CuratedListIds[2].kind = 2;
        g_BSPlatform_CuratedListIds[2].mask = 7;
        BSFixedString_ctor_b0f90(&g_BSPlatform_CuratedListIds[3], "b36b0c48-43c5-4eb6-9e08-3307e6b80769");
        g_BSPlatform_CuratedListIds[3].kind = 4;
        g_BSPlatform_CuratedListIds[3].mask = 7;
        BSFixedString_ctor_b0f90(&g_BSPlatform_CuratedListIds[4], "2bbdbdd0-59f9-4baf-8438-5115fc668d4e");
        g_BSPlatform_CuratedListIds[4].kind = 0;
        g_BSPlatform_CuratedListIds[4].mask = 3;
        BSFixedString_ctor_b0f90(&g_BSPlatform_CuratedListIds[5], "562371b7-bad8-4e81-b3d3-71ebf8e0fb52");
        g_BSPlatform_CuratedListIds[5].kind = 1;
        g_BSPlatform_CuratedListIds[5].mask = 3;
        BSFixedString_ctor_b0f90(&g_BSPlatform_CuratedListIds[6], "46a7fc09-5949-45e5-b991-d3bbfd72292c");
        g_BSPlatform_CuratedListIds[6].kind = 2;
        g_BSPlatform_CuratedListIds[6].mask = 3;
        BSFixedString_ctor_b0f90(&g_BSPlatform_CuratedListIds[7], "9d8998f0-0614-4760-95e9-3b840c5bb3c0");
        g_BSPlatform_CuratedListIds[7].kind = 4;
        g_BSPlatform_CuratedListIds[7].mask = 3;
        BSFixedString_ctor_b0f90(&g_BSPlatform_CuratedListIds[8], "7f15f3b0-4900-42a7-a250-18fc69847e09");
        g_BSPlatform_CuratedListIds[8].kind = 0;
        g_BSPlatform_CuratedListIds[8].mask = 6;
        BSFixedString_ctor_b0f90(&g_BSPlatform_CuratedListIds[9], "d345487d-d3d6-496d-a238-f9d8b5d95cb4");
        g_BSPlatform_CuratedListIds[9].kind = 1;
        g_BSPlatform_CuratedListIds[9].mask = 6;
        BSFixedString_ctor_b0f90(&g_BSPlatform_CuratedListIds[10], "");
        g_BSPlatform_CuratedListIds[10].kind = 2;
        g_BSPlatform_CuratedListIds[10].mask = 6;
        BSFixedString_ctor_b0f90(&g_BSPlatform_CuratedListIds[11], "2abc97cc-7a85-4d24-956c-9941797c65e5");
        g_BSPlatform_CuratedListIds[11].kind = 4;
        g_BSPlatform_CuratedListIds[11].mask = 6;
        atexit(dtor_1417b8300);
    } catch (...) {
        throw;
    }
}
