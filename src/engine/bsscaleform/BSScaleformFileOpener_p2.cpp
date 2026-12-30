// BSScaleformFileOpener: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSScaleformFileOpener.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with BSScaleformFileOpener.cpp.
#include "types/BSScaleformFileOpener.h"
#include "global_names.h"  // global names
struct BSResource__IEntryDB;
namespace {
// Struct_141174400_subsystem: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141174400_subsystem {
    unsigned char _pad_0[0x230];
    void* subsystemHandle;  // 230  src: GUESS (low)
};
static_assert(sizeof(Struct_141174400_subsystem) == 0x238, "Struct_141174400_subsystem layout");
}
extern "C" BSResource__IEntryDB* IEntryDB_ctor(void* self);
extern "C" void* BSResource_GetLocationRoot(void* a1, char a2);
extern "C" long long BSResource_RegisterDBForExtension(int a1, void* a2);
extern "C" void* BSResource_DAP_Allocate(unsigned int size);
extern "C" void __cdecl EHVectorConstructorIterator(void* ptr, unsigned long long size, unsigned long long count, void(__cdecl* ctor)(void*), void(__cdecl* dtor)(void*));
extern "C" void* crt_memset(void* p, int c, unsigned long long n);
extern "C" void* FreeListPool64_ctor(void* self);
extern "C" void __cdecl EmptyFunction_753d0(void* p);
extern "C" void __cdecl ListHead_Init(void* p);
extern "C" char DAT_14333bd10[];
extern "C" char DAT_14333bd20[];
extern "C" char DAT_14333bdf0[];
extern "C" char DAT_14333bdfc[];
extern "C" char DAT_14333be04[];
extern "C" char DAT_14333be08[];
extern "C" char DAT_14333be18[];
extern "C" char DAT_14333be20[];
extern "C" char DAT_14333be30[];
extern "C" char DAT_14333be38[];
extern "C" char DAT_14333be40[];
extern "C" char DAT_14333be48[];
extern "C" char DAT_14333be50[];
extern "C" char DAT_14333bf10[];
extern "C" char DAT_14333bf18[];
extern "C" char DAT_14333bf48[];
extern "C" char DAT_14333bf50[];
extern "C" char DAT_14333bf58[];
extern "C" char DAT_14333c560[];
extern "C" char DAT_14333bcf4[];
extern "C" char DAT_14333bd04[];
extern "C" char DAT_141a9b478[];
extern "C" char DAT_1420d3074[];

// sub_141174400  name: BSScaleformFileOpener::InitSDM  // src: LE_MAP (?InitSDM@BSScaleformFileOpener@@SAXXZ, best candidate within its source file (tools: small pool), confidence: low: score 6.6, 3.6 above the next one)
// sub_141174400: lazy-init global subsystem tables, then register the object and notify two helpers.
// static
long long BSScaleformFileOpener::InitSDM() {
    SKD_FN(141174400);
    void* subsystemHandle = 0;  // src: GUESS (medium) (stored to subsystem+0x230)
    char* volatile initObj;  // src: GUESS (low) (volatile slot kept across init calls)
    void* volatile initData;  // src: GUESS (low) (volatile slot kept across init calls)
    Struct_141174400_subsystem* subsystem;  // src: GUESS (medium) (global singleton pointer)
    // acquire the global table selection before touching the singleton
    BSResource_GetLocationRoot(&subsystemHandle, 0);
    subsystem = (Struct_141174400_subsystem*)*(char**)BSResource_EntryDB_ScaleformFil_pInstance;
    // first call only: build the subsystem and its tables
    if (!subsystem) {
        subsystem = (Struct_141174400_subsystem*)g_BSResource_EntryDB_ScaleformFile_DBTraits;
        initObj = (char*)subsystem;
        IEntryDB_ctor(subsystem);
        initData = g_BSScaleformFileOpener_InitSDM_data_2;
        *(long long*)g_BSScaleformFileOpener_InitSDM_ptr = 0;
        *(unsigned*)g_BSScaleformFileOpener_InitSDM_int_3 = 0;
        *(void**)g_BSScaleformFileOpener_InitSDM_ptr_2 = g_BSScaleformFileOpener_InitSDM_data;
        *(long long*)g_BSScaleformFileOpener_InitSDM_ptr_3 = 0;
        *(unsigned*)g_BSScaleformFileOpener_InitSDM_int_4 = 0;
        *(void**)g_BSScaleformFileOpener_InitSDM_ptr_4 = BSResource_DAP_Allocate(0x200);
        *(long long*)g_BSScaleformFileOpener_InitSDM_ptr_5 = 0x40;
        *(long long*)g_BSScaleformFileOpener_InitSDM_ptr_6 = 0;
        *(long long*)g_BSScaleformFileOpener_InitSDM_ptr_7 = 0;
        // zero the 0x200-byte table just allocated
        crt_memset(*(void**)g_BSScaleformFileOpener_InitSDM_ptr_4, 0, 0x200);
        EHVectorConstructorIterator(g_BSScaleformFileOpener_InitSDM_data_3, 0x18, 8, ListHead_Init, EmptyFunction_753d0);
        *(unsigned*)g_BSScaleformFileOpener_InitSDM_int_5 = 0;
        EHVectorConstructorIterator(g_BSScaleformFileOpener_InitSDM_data_4, 0x18, 2, ListHead_Init, EmptyFunction_753d0);
        *(unsigned*)g_BSScaleformFileOpener_InitSDM_int_6 = 0;
        *(long long*)g_BSScaleformFileOpener_InitSDM_ptr_8 = 0;
        FreeListPool64_ctor(g_FreeListPool64);
        *(long long*)g_BSScaleformFileOpener_InitSDM_ptr_9 = 0;
        *(void**)g_BSResource_EntryDB_ScaleformFile_DBTraits = BSResource_EntryDB_ScaleformFile_DBTraits_vftable;
        *(char**)BSResource_EntryDB_ScaleformFil_pInstance = (char*)subsystem;
    }
    // every call registers the handle on the subsystem, then notifies both helpers
    subsystem->subsystemHandle = subsystemHandle;
    BSResource_RegisterDBForExtension(*(unsigned*)g_BSScaleformFileOpener_InitSDM_int, (void*)*(long long*)BSResource_EntryDB_ScaleformFil_pInstance);
    return BSResource_RegisterDBForExtension(*(unsigned*)g_BSScaleformFileOpener_InitSDM_int_2, (void*)*(long long*)BSResource_EntryDB_ScaleformFil_pInstance);
}
