// name: GFxFontLib::FindFont  // src: SCALEFORM_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.429, 6 matched callees agree; declared bool GFxFontLib::FindFont(GFxFontLib::FontResult *,char const *,unsigned int,GFxMovieDef *,GFxStateBag *,GFxResourceWeakLib *))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140e2ec50 -- Scaleform GFx font resolution: search the font list (a1+0x18, array of font providers) for an entry whose
// style mask matches a4 and whose name equals a3 (case-insensitive); then build the matching font handle either from the
// movie's existing font record (a5) or from a freshly created font created through the log/loader objects (a6, a7), look up
// the glyph/texture slot v11 in the found font and hand {font, slot} back through a2 (releasing the previous pair).
// Returns true on success.
#include "types/GFxFontResource.h"
#include "types/GFxFontLib__FontResult.h"
#include "types/GFxResourceWeakLib.h"
#include "types/Struct_140e2e950.h"
#include "types/GFxMovieDefImpl.h"
#include "types/GMemoryHeap.h"
#include "types/GFxFontLib.h"
#include "global_names.h"  // global names
#include "types/GFxMovieDataDef__LoadTaskData.h"
#include "types/GFxMovieDefImpl__BindTaskData.h"

namespace {
// Struct_140e2ec50_unk40_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140e2ec50_unk40_el {
    unsigned char fontResource[0x10];  // 00  src: GUESS (medium)
};
}

namespace {
// Struct_140e2ec50_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e2ec50_unk00 {
    unsigned char _pad_0[0x78];
    unsigned char unk78[0x8];  // 78  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140e2ec50_unk00) == 0x80, "Struct_140e2ec50_unk00 layout");
}

namespace {
// Struct_140e2ec50_v10: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e2ec50_v10 {
    unsigned char _pad_0[0x38];
    long long bindData;  // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e2ec50_v10) == 0x40, "Struct_140e2ec50_v10 layout");
}

namespace {
// Struct_140e2ec50_v12: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e2ec50_v12 {
    unsigned char _pad_0[0x40];
    void* loadData;  // 40  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e2ec50_v12) == 0x48, "Struct_140e2ec50_v12 layout");
}

namespace {
// Struct_140e2ec50_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e2ec50_a2 {
    long long unk00;                    // 00
    long long unk08;                    // 08
};
static_assert(sizeof(Struct_140e2ec50_a2) == 0x10, "Struct_140e2ec50_a2 layout");
}

namespace {
// Struct_140e2ec50_v15: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e2ec50_v15 {
    unsigned char _pad_0[0x8];
    void* font;                        // 08  src: GUESS (medium)
    unsigned int bindIndex;                 // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
    Struct_140e2ec50_v15* next;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e2ec50_v15) == 0x20, "Struct_140e2ec50_v15 layout");
}

namespace {
// Struct_140e2ec50_v18: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e2ec50_v18 {
    Struct_140e2ec50_unk00* unk00;  // 00
    unsigned char _pad_8[0x14];
    unsigned int fontFlags;  // 1C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e2ec50_v18) == 0x20, "Struct_140e2ec50_v18 layout");
}
extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" void GFxMovieDataDef_LoadTaskData_WaitForLoadFinish(void* p);  // 140d83600
extern "C" int GString_CompareNoCase(const char* a, const char* b);  // 140cfe2f0: _stricmp
extern "C" long long GFxLoadStates_ctor_f71d0(void* mem, long long p, long long pstates, long long q);  // 140df71d0
extern "C" long long GFxLoaderImpl_CreateMovie_LoadState_f5040(long long obj, long long fontEntry, unsigned flags, void*);  // 140df5040
extern "C" long long GFxMovieDefBindStates_ctor_f7780(void* mem, long long stateProvider);  // 140df7780
extern "C" void GFxLoader_ctor_f24a0(void* out, long long* a, long long* b, long long* c);  // 140df24a0
extern "C" void GFxLoader_dtor(void* v);  // 140df2580
extern "C" void GFxLoader_SetResourceLib(void* v, long long x);  // 140df3300
extern "C" void GFxResourceBinding_GetResourceData_Locked_153d0(void* arr, long long* out, unsigned idx);  // 140e153d0
extern "C" void GFxResource_AddRef_077d0(void* o);  // 140d077d0
extern "C" void GFxResource_Release_07fb0(void* o);  // 140d07fb0
extern "C" void RefCountImpl_Release(void* o);  // 140cf3250

typedef void* (*AllocFn)(void*, long long, int);
typedef const char* (*NameFn)(void*);
typedef long long (*SlotFn)(void*, int);

// retwiden.py: returns a zero-extended 32-bit value like retail (it sets the whole eax on every return path and this is a
// virtual: its callers may test eax). The value in al is unchanged.
// locals: src: GUESS (confidence: low) (named from their use)
extern "C" unsigned int sub_140e2ec50(GFxFontLib* self, GFxFontLib__FontResult* presult, const char* name, int fontFlags, GFxMovieDefImpl* puserDef, void** pstates, GFxResourceWeakLib* pweakLib) {
    Struct_140e2e950* impl = (Struct_140e2e950*)self->pImpl;
    if (!impl)
        return (unsigned int)(bool)(false);
    Struct_140e2ec50_v10* movie = 0;
    unsigned unk10 = 0;
    Struct_140e2ec50_v12* pmd = 0;
    unsigned index = 0;
    unsigned char isFound = 0;
    unsigned curUnk10 = 0;
    long long pdata[2];
    long long tempLoader[4];
    long long pfileOpener, zlib, pjpeg;
    if (!impl->movieDefCount)
        return (unsigned int)(bool)(false);
    while (!isFound) {
        pmd = (Struct_140e2ec50_v12*)((long long*)impl->movieDefs)[index];
        GFxMovieDataDef_LoadTaskData_WaitForLoadFinish(pmd->loadData);
        Struct_140e2ec50_v15* fontEntry = (Struct_140e2ec50_v15*)*(long long*)&((GFxMovieDataDef__LoadTaskData*)pmd->loadData)->BindData_pFonts;
        if (fontEntry) {
            int styleMask = 3;
            if (fontFlags & 0x300)
                styleMask = 0x303;
            int checkedMask = (fontFlags & 0x10) | styleMask;
            for (;;) {
                Struct_140e2ec50_v18* unk08 = (Struct_140e2ec50_v18*)fontEntry->font;
                if (((unsigned)checkedMask & unk08->fontFlags) == (unsigned)(fontFlags & 0x313)) {
                    const char* entryName = (*(NameFn*)(unk08->unk00)->unk78)(unk08);
                    if (!GString_CompareNoCase(entryName, name))
                        break;
                }
                fontEntry = fontEntry->next;
                if (!fontEntry) {
                    unk10 = curUnk10;
                    goto next;
                }
            }
            unk10 = fontEntry->bindIndex;
            isFound = 1;
            curUnk10 = unk10;
        }
    next:
        ++index;
        impl = (Struct_140e2e950*)self->pImpl;
        if ((unsigned long long)index >= impl->movieDefCount) {
            if (!isFound)
                return (unsigned int)(bool)(false);
            break;
        }
    }
    if (puserDef) {
        void* heap = GMemory_pGlobalHeap;
        void* resultStates = (*(AllocFn*)(*(char**)heap + 0x50))(heap, 0x98, 0);
        long long loadStates;
        if (resultStates)
            loadStates = GFxLoadStates_ctor_f71d0(resultStates, ((long long*)puserDef)[5], (long long)pstates, (long long)puserDef->pBindStates);
        else
            loadStates = 0;
        movie = (Struct_140e2ec50_v10*)GFxLoaderImpl_CreateMovie_LoadState_f5040(loadStates, (long long)pmd, *(unsigned*)&puserDef->pBindData->LoadFlags | 1u, 0);
        if (loadStates)
            RefCountImpl_Release((void*)loadStates);
    } else {
        if (!pweakLib)
            return (unsigned int)(bool)(false);
        pjpeg = (*(SlotFn*)((char*)*pstates + 0x18))(pstates, 0x1d);
        zlib = (*(SlotFn*)((char*)*pstates + 0x18))(pstates, 0x1e);
        pfileOpener = (*(SlotFn*)((char*)*pstates + 0x18))(pstates, 0xa);
        GFxLoader_ctor_f24a0(tempLoader, &pfileOpener, &zlib, &pjpeg);
        if (pfileOpener)
            RefCountImpl_Release((void*)pfileOpener);
        if (zlib)
            RefCountImpl_Release((void*)zlib);
        if (pjpeg)
            RefCountImpl_Release((void*)pjpeg);
        GFxLoader_SetResourceLib(tempLoader, (long long)pweakLib->pStrongLib);
        void* heap = GMemory_pGlobalHeap;
        void* bindMemory = (*(AllocFn*)(*(char**)heap + 0x50))(heap, 0x58, 0);
        long long movieDefBindStates;
        if (bindMemory)
            movieDefBindStates = GFxMovieDefBindStates_ctor_f7780(bindMemory, (long long)pstates);
        else
            movieDefBindStates = 0;
        heap = GMemory_pGlobalHeap;
        void* statesMemory = (*(AllocFn*)(*(char**)heap + 0x50))(heap, 0x98, 0);
        long long loadStates;
        if (statesMemory)
            loadStates = GFxLoadStates_ctor_f71d0(statesMemory, tempLoader[1], (long long)pstates, movieDefBindStates);
        else
            loadStates = 0;
        movie = (Struct_140e2ec50_v10*)GFxLoaderImpl_CreateMovie_LoadState_f5040(loadStates, (long long)pmd, 1u, 0);
        if (loadStates)
            RefCountImpl_Release((void*)loadStates);
        if (movieDefBindStates)
            RefCountImpl_Release((void*)movieDefBindStates);
        GFxLoader_dtor(tempLoader);
    }
    unsigned char result = 0;
    if (movie) {
        pdata[0] = 0;
        pdata[1] = 0;
        long long v28;
        GFxMovieDefImpl__BindTaskData* unk38 = (GFxMovieDefImpl__BindTaskData*)movie->bindData;
        if (unk38->ResourceBinding_Frozen && unk10 < unk38->ResourceBinding_ResourceCount) {
            long long* fontHandle = (long long*)&((Struct_140e2ec50_unk40_el*)unk38->ResourceBinding_pResources)[unk10];
            if (*fontHandle) {
                GFxResource_AddRef_077d0((void*)*fontHandle);
                if (pdata[0])
                    GFxResource_Release_07fb0((void*)pdata[0]);
            }
            v28 = *fontHandle;
            pdata[0] = fontHandle[0];
            pdata[1] = fontHandle[1];
        } else {
            GFxResourceBinding_GetResourceData_Locked_153d0((void*)&unk38->ResourceBinding_pHeap, pdata, unk10);
            v28 = pdata[0];
        }
        if (v28) {
            GFxResource_AddRef_077d0(movie);
            GFxResource_AddRef_077d0((void*)v28);
            if (presult->pMovieDef)
                GFxResource_Release_07fb0(presult->pMovieDef);
            GFxFontResource* fontResource = presult->pFontResource;
            if (fontResource)
                GFxResource_Release_07fb0(fontResource);
            long long heldFont = pdata[0];
            *(long long*)&presult->pFontResource = v28;
            result = 1;
            *(long long*)&presult->pMovieDef = (long long)movie;
            if (heldFont)
                GFxResource_Release_07fb0((void*)heldFont);
        }
    }
    if (movie)
        GFxResource_Release_07fb0(movie);
    return (unsigned int)(bool)(result);
}
