// name: GFxMovieDefImpl::BindTaskData::ResolveImport  // src: SCALEFORM_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.412, 3 matched callees agree; declared void GFxMovieDefImpl::BindTaskData::ResolveImport(GFxImportData *,GFxMovieDefImpl *,GFxLoadStates *,bool))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d82150: Scaleform GFxMovieDataDef import resource binding and _glyphs font resolution
#include "types/GFxMovieDataDef__LoadTaskData.h"
#include "types/GFxMovieDataDef.h"
#include "types/GString__DataDesc.h"
#include "types/GFxMovieDefImpl__BindTaskData.h"
#include "types/GFxLoadStates.h"
#include "types/GFxMovieDefImpl.h"
#include "types/GFxResourceBinding.h"
#include "types/Struct_140d81ef0.h"
#include "types/GMemoryHeap.h"
#include "types/Struct_140d82580.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_140d82150_unk18: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140d82150_unk18 {
    unsigned char _pad_0[0x40];
    char* loadData;  // 40  src: GUESS (medium)
};
}

namespace {
// Struct_140d82150_x40: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140d82150_x40 {
    unsigned char _pad_0[0x110];
    char* fontList;  // 110  src: GUESS (medium)
};
}

namespace {
// Struct_140d82150_unk38: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d82150_unk38 {
    unsigned char _pad_0[0x18];
    char* dataDef;  // 18  src: GUESS (medium)
    unsigned char _pad_20[0x10];
    unsigned char resourceBinding[0x8];  // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140d82150_unk38) == 0x38, "Struct_140d82150_unk38 layout");
}

namespace {
// Struct_140d82150_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d82150_unk00 {
    unsigned char _pad_0[0x70];
    unsigned char unk70[0x8];           // 70  src: SHAPE (embedded object: address only)
    unsigned char unk78[0x8];           // 78  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140d82150_unk00) == 0x80, "Struct_140d82150_unk00 layout");
}

namespace {
// Struct_140d82150_v12: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d82150_v12 {
    unsigned long long symbolName;           // 00  src: GUESS (medium)
    unsigned int characterId;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140d82150_v12) == 0x10, "Struct_140d82150_v12 layout");
}

namespace {
// Struct_140d82150_v14: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d82150_v14 {
    unsigned char _pad_0[0x40];
    char* loadData;  // 40  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d82150_v14) == 0x48, "Struct_140d82150_v14 layout");
}

namespace {
// Struct_140d82150_v23: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d82150_v23 {
    unsigned char _pad_0[0x8];
    void* font;                        // 08  src: GUESS (medium)
    unsigned int fontId;                 // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
    void* next;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d82150_v23) == 0x20, "Struct_140d82150_v23 layout");
}

namespace {
// Struct_140d82150_v25: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d82150_v25 {
    Struct_140d82150_unk00* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x14];
    unsigned int fontFlags;  // 1C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d82150_v25) == 0x20, "Struct_140d82150_v25 layout");
}

struct Obj;

extern "C" void GString_CompareNoCase();  // 140cfe2f0
extern "C" unsigned long long* GString_ToLower(unsigned long long* srcStr, unsigned long long* dstStr);  // 140cff5f0
extern "C" void GFxResource_AddRef_077d0(void* self);  // 140d077d0
extern "C" void GFxResource_Release_07fb0(void** self);  // 140d07fb0
extern "C" void GFxLogBase_LogError_FromSubobject(char* p, void* a, ...);  // 140d4c270
extern "C" bool GFxMovieDefImpl_GetExportedResource(GFxMovieDefImpl* movieDef, void** pdata, unsigned long long bindKey, void* skipMovie);  // 140d7f870
extern "C" unsigned char GFxMovieDataDef_LoadTaskData_GetResourceHandle(char* self, char* handle, unsigned* id);  // 140d80f70
extern "C" long long GArray_GPtr_GFxMovieDefImpl_PushBack(long long* self, long long* movie);  // 140d81970
extern "C" void sub_140d81ef0(Struct_140d81ef0* self, void* pheapAddr, unsigned long long newCapacity);
extern "C" void GFxResourceBinding_GetResourceData_Locked_153d0(GFxResourceBinding* self, void** pdata, unsigned int index);  // 140e153d0
extern "C" void GFxResourceBinding_SetBindData(Obj* self, unsigned a2, void** a3);  // 140e154d0
extern "C" const char* crt_strstr_a97e6(const char* str, const char* substr);  // 1415a97e6

extern "C" GMemoryHeap* DAT_143275ae0;

namespace {

struct ResBindingPair {
    void* res;
    void* bind;
};

struct HandleOut {
    int type;
    int pad;
    void* ptr;
};

}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140d82150(GFxMovieDefImpl__BindTaskData* self, Struct_140d82580* pimport, GFxMovieDefImpl* pdefImpl, GFxLoadStates* pls, char recursive) {
    bool foundAny = false;
    unsigned int symbolIndex = 0;
    unsigned int rid;
    ResBindingPair resBindingPair;
    ResBindingPair bindingPair;
    HandleOut phandle;
    long long movieRef;
    unsigned long long lowerName;

    if (pimport->unk08 > 0) {
        uint64_t wideSymbolIndex = 0;
        do {
            Struct_140d82150_v12* symbol = &((Struct_140d82150_v12*)pimport->unk00)[wideSymbolIndex];
            resBindingPair.res = nullptr;
            resBindingPair.bind = nullptr;
            if (GFxMovieDefImpl_GetExportedResource(pdefImpl, &resBindingPair.res, (uint64_t)symbol, nullptr)) {
                unsigned int id = symbol->characterId;
                rid = id;
                Struct_140d82150_v14* unk18 = (Struct_140d82150_v14*)(void*)self->pDataDef;
                phandle.type = 0;
                phandle.ptr = nullptr;
                if (GFxMovieDataDef_LoadTaskData_GetResourceHandle(unk18->loadData, (char*)&phandle, &rid)) {
                    GFxResourceBinding_SetBindData((Obj*)&self->ResourceBinding_pHeap, (unsigned int)(uintptr_t)phandle.ptr, &resBindingPair.res);
                    if (phandle.type == 0 && phandle.ptr)
                        GFxResource_Release_07fb0((void**)phandle.ptr);
                    foundAny = true;
                } else {
                    if (phandle.type == 0 && phandle.ptr)
                        GFxResource_Release_07fb0((void**)phandle.ptr);
                    foundAny = false;
                }
            } else {
                uint64_t logger = (uint64_t)(*(void**)&pls->pLog);
                if (logger) {
                    GFxLogBase_LogError_FromSubobject(
                        (char*)(logger + 0x18),
                        "Import error: GFxResource '%s' is not exported from movie '%s'\n",
                        ((GString__DataDesc*)(symbol->symbolName & ~3ULL))->Data,
                        ((GString__DataDesc*)(pimport->sourceUrl & ~3ULL))->Data);
                }
            }
            if (resBindingPair.res)
                GFxResource_Release_07fb0((void**)resBindingPair.res);
            ++symbolIndex;
            wideSymbolIndex = symbolIndex;
        } while (wideSymbolIndex < pimport->unk08);

        if (foundAny) {
            if (recursive)
                return;
            EnterCriticalSection((LPCRITICAL_SECTION)&self->ImportSourceLock);
            if (pdefImpl)
                GFxResource_AddRef_077d0(pdefImpl);
            movieRef = (long long)pdefImpl;
            GArray_GPtr_GFxMovieDefImpl_PushBack((long long*)&self->ImportSourceMovies_Data, &movieRef);
            if (pdefImpl)
                GFxResource_Release_07fb0((void**)pdefImpl);
            LeaveCriticalSection((LPCRITICAL_SECTION)&self->ImportSourceLock);
            goto AFTER_LOCK;
        }
    }

    if (recursive)
        return;

AFTER_LOCK:
    bool wasInList = false;
    recursive = 0;
    GString_ToLower(&pimport->sourceUrl, &lowerName);
    if (crt_strstr_a97e6(((GString__DataDesc*)(lowerName & ~3ULL))->Data, "_glyphs")) {
        wasInList = true;
        recursive = 1;
        if (pdefImpl)
            GFxResource_AddRef_077d0(pdefImpl);
        Struct_140d81ef0* substituteFontMovieDefs = (Struct_140d81ef0*)&pls->SubstituteFontMovieDefs;
        uint64_t unk08 = substituteFontMovieDefs->unk08;
        uint64_t newCapacity = unk08 + 1;
        if (newCapacity < unk08) {
            void*** releasedSlot = &((void***)substituteFontMovieDefs->items)[(unk08 - 1)];
            uint64_t remaining = unk08 - newCapacity;
            if (remaining != 0) {
                do {
                    if (*releasedSlot)
                        GFxResource_Release_07fb0(*releasedSlot);
                    --releasedSlot;
                    --remaining;
                } while (remaining != 0);
            }
            if (newCapacity < ((uint64_t)substituteFontMovieDefs->capacity >> 1))
                sub_140d81ef0(substituteFontMovieDefs, substituteFontMovieDefs, newCapacity);
            wasInList = (recursive != 0);
        } else {
            if (newCapacity >= (uint64_t)substituteFontMovieDefs->capacity)
                sub_140d81ef0(substituteFontMovieDefs, substituteFontMovieDefs, newCapacity + (newCapacity >> 2));
        }
        uint64_t unk00 = (uint64_t)substituteFontMovieDefs->items;
        substituteFontMovieDefs->unk08 = newCapacity;
        char** newArrayEnd = &((char**)unk00)[newCapacity];
        if (pdefImpl)
            GFxResource_AddRef_077d0(pdefImpl);
        newArrayEnd[-1] = (char*)pdefImpl;
        if (pdefImpl)
            GFxResource_Release_07fb0((void**)pdefImpl);
    }

    Struct_140d82150_v23* fontNode = (Struct_140d82150_v23*)(char*)((GFxMovieDataDef__LoadTaskData*)((char*)((GFxMovieDataDef*)((void*)self->pDataDef))->pData))->BindData_pFonts;
    char* i = ((Struct_140d82150_x40*)(((Struct_140d82150_unk18*)(((Struct_140d82150_unk38*)(*(void**)&pdefImpl->pBindData))->dataDef))->loadData))->fontList;
    for (; fontNode; fontNode = (Struct_140d82150_v23*)fontNode->next) {
        Struct_140d82150_v25* unk08 = (Struct_140d82150_v25*)fontNode->font;
        int hasData = (*(int (**)(void*))(unk08->vtbl)->unk70)(unk08);
        if (!hasData || wasInList) {
            Struct_140d82150_v23* unk18 = (Struct_140d82150_v23*)i;
            if (i) {
                while (true) {
                    Struct_140d82150_v25* importedFont = (Struct_140d82150_v25*)unk18->font;
                    if ((*(int (**)(void*))(importedFont->vtbl)->unk70)(importedFont)) {
                        unsigned int unk1C = importedFont->fontFlags;
                        const char* fontName = (*(const char* (**)(void*))(importedFont->vtbl)->unk78)(importedFont);
                        unsigned int styleMask = (unk1C & 0x300) ? 0x303u : 3u;
                        if ((unk08->fontFlags & styleMask) == (unk1C & 0x303u)) {
                            const char* candidateName = (*(const char* (**)(void*))(unk08->vtbl)->unk78)(unk08);
                            if (((int (*)(const char*, const char*))GString_CompareNoCase)(candidateName, fontName) == 0)
                                break;
                        }
                    }
                    unk18 = (Struct_140d82150_v23*)unk18->next;
                    if (!unk18)
                        goto NEXT_FONT;
                }
                unsigned int unk10 = unk18->fontId;
                GFxResourceBinding* resourceBinding = (GFxResourceBinding*)((Struct_140d82150_unk38*)(*(void**)&pdefImpl->pBindData))->resourceBinding;
                bindingPair.res = nullptr;
                bindingPair.bind = nullptr;
                void* res;
                if (resourceBinding->Frozen && unk10 < resourceBinding->ResourceCount) {
                    ResBindingPair* bindingEntry = &((ResBindingPair*)resourceBinding->pResources)[(uint64_t)unk10];
                    if (bindingEntry->res)
                        GFxResource_AddRef_077d0(bindingEntry->res);
                    if (bindingPair.res)
                        GFxResource_Release_07fb0((void**)bindingPair.res);
                    res = bindingEntry->res;
                    bindingPair.res = res;
                    bindingPair.bind = bindingEntry->bind;
                } else {
                    GFxResourceBinding_GetResourceData_Locked_153d0(resourceBinding, &bindingPair.res, unk10);
                    res = bindingPair.res;
                }
                if (res) {
                    GFxResourceBinding_SetBindData((Obj*)&self->ResourceBinding_pHeap, fontNode->fontId, &bindingPair.res);
                    if (bindingPair.res)
                        GFxResource_Release_07fb0((void**)bindingPair.res);
                }
            }
        NEXT_FONT:
            wasInList = (recursive != 0);
        }
    }

    GString__DataDesc* strBuf = (GString__DataDesc*)(lowerName & ~3ULL);
    if (_InterlockedExchangeAdd((volatile long*)(int*)&strBuf->RefCount, -1) == 1) {
        GMemoryHeap* heap = GMemory_pGlobalHeap;
        heap->vtbl->Free(heap, strBuf);
    }
}
