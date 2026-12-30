// name: GASBitmapData::LoadBitmap  // src: EXE ('img://')
// locals: src: GUESS (confidence: medium) (named from their use)
// GASBitmapData::LoadBitmap (sub_140dabb30)
#include "types/GASGlobalContext.h"
#include "types/GFxASCharacter.h"
#include "types/GASEnvironment.h"
#include "types/GFxMovieRoot.h"
#include "types/GMemoryHeap.h"
#include <stdint.h>
#include <string.h>
#include <intrin.h>
#include "types/Struct_140d0ac40.h"
#include "global_names.h"  // global names

namespace {
// Struct_ReleaseASStr_a0: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_ReleaseASStr_a0 {
    unsigned char _pad_0[0x10];
    int unk10;  // 10
};
}

namespace {
// Struct_140dabb30_buf: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140dabb30_buf {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: GUESS (medium)
};
}

namespace {
struct RefObj;
struct Obj;

struct ResPair {
    void* p0;
    void* p1;
};
}

extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" void RefCountImpl_Release(RefObj* p);  // 140cf3250
extern "C" void** GString_ctor_fc860(void** out, const char* str);  // 140cfc860
extern "C" void GFxResource_AddRef_077d0(void* p);  // 140d077d0
extern "C" void GFxResource_Release_07fb0(void** self);  // 140d07fb0
extern "C" void GASStringNode_ReleaseNode(Obj* o);  // 140d0a7e0
extern "C" __int64* GASString_Substring(char*** stringHolder, __int64* outRef, int startIndex, int endIndex);  // 140d0ab60
extern "C" Struct_140d0ac40* GASString_ToLower(long long* self, void** out);
extern "C" char* GASEnvironment_GetMovieRoot(char* a);  // 140d27d70
extern "C" void GASEnvironment_LogScriptWarning(char* self, const char* pfmt, ...);  // 140d2bd90
extern "C" char GFxMovieRoot_FindExportedResource(void* self, void* localDef, void* pdata, void* symbol);  // 140d47d20
extern "C" void** GASRectangleObject_GetProperties_ac1e0(void* self, char* ctx);  // 140dac1e0
extern "C" void GASBitmapData_SetImage(void** self, char* environment, void* pimg, void* pmovieDef);  // 140dacec0
extern "C" long long GFxLoaderImpl_LoadMovieImage(const char* url, void* loader, void* log, void* heap);  // 140df5fc0

namespace {
__forceinline void ReleaseASStr(__int64 s) {
    if ((((Struct_ReleaseASStr_a0*)s)->unk10)-- == 1)
        GASStringNode_ReleaseNode((Obj*)s);
}
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void** sub_140dabb30(GASEnvironment* environment, long long* linkageId) {
    void** result = 0;
    GFxASCharacter* v5_obj = (GFxASCharacter*)environment->Target;
    void* localDef = ((void* (*)(GFxASCharacter*))(*(const GFxASCharacter_vtbl**)v5_obj)->vf17)(v5_obj);
    if (localDef) {
        GFxResource_AddRef_077d0(localDef);
        const char* purl = *(const char**)*linkageId;
        if (((*purl - 'I') & 0xDF) == 0) {
            char** lowerName;
            GASString_ToLower(linkageId, (void**)&lowerName);
            __int64 prefixText;
            __int64* imagePrefix = GASString_Substring(&lowerName, &prefixText, 0, 6);
            int cmp1 = strcmp(*(const char**)*imagePrefix, "img://");
            ReleaseASStr(prefixText);
            bool is_img;
            if (cmp1 == 0) {
                is_img = true;
            } else {
                __int64 longPrefixText;
                __int64* longPrefix = GASString_Substring(&lowerName, &longPrefixText, 0, 8);
                int cmp2 = strcmp(*(const char**)*longPrefix, "imgps://");
                ReleaseASStr(longPrefixText);
                is_img = (cmp2 == 0);
            }
            ReleaseASStr((__int64)lowerName);
            if (is_img) {
                GFxMovieRoot* r = (GFxMovieRoot*)GASEnvironment_GetMovieRoot((char*)environment);
                uintptr_t stateBagAddress = (uintptr_t)r->pStateBag;
                GMemoryHeap* pheap = (GMemoryHeap*)environment->StringContext_pContext->pHeap;
                uintptr_t stateBag = stateBagAddress ? (stateBagAddress + 0x10) : 0;
                void* plog = (*(void*(__fastcall**)(uintptr_t, unsigned int))(*(uintptr_t*)stateBag + 0x18))(stateBag, 4);
                void* ploder = (*(void*(__fastcall**)(uintptr_t, unsigned int))(*(uintptr_t*)stateBag + 0x18))(stateBag, 5);
                void* movieImage = (void*)GFxLoaderImpl_LoadMovieImage(purl, ploder, plog, pheap);
                if (ploder)
                    RefCountImpl_Release((RefObj*)ploder);
                if (plog)
                    RefCountImpl_Release((RefObj*)plog);
                if (!movieImage) {
                    GASEnvironment_LogScriptWarning((char*)environment, "GASBitmapData::LoadBitmap: LoadMovieImageCallback failed to load image \"%s\"\n", purl);
                    goto done;
                }
                void* mem = pheap->vtbl->Alloc_A(pheap, 0x78, 0);
                if (mem)
                    result = GASRectangleObject_GetProperties_ac1e0(mem, (char*)environment);
                GASBitmapData_SetImage(result, (char*)environment, movieImage, 0);
                GFxResource_Release_07fb0((void**)movieImage);
                goto done;
            }
        }
        ResPair pdata;
        pdata.p0 = 0;
        pdata.p1 = 0;
        void* symbol;
        GString_ctor_fc860(&symbol, *(const char**)*linkageId);
        char* movieRoot = GASEnvironment_GetMovieRoot((char*)environment);
        bool failed = (GFxMovieRoot_FindExportedResource(movieRoot, localDef, &pdata, &symbol) == 0);
        uintptr_t buf = (uintptr_t)symbol & ~(uintptr_t)3;
        if (_InterlockedExchangeAdd((volatile long*)&((Struct_140dabb30_buf*)buf)->refCount[0], -1) == 1) {
            GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, (void*)buf);
        }
        if (!failed && (((*(unsigned int(__fastcall**)(void*))(*(uintptr_t*)pdata.p0 + 0x10))(pdata.p0) & 0xFF00) == 0x100)) {
            void* pimg = pdata.p0;
            if (!pimg)
                goto done;
            GMemoryHeap* heap = (GMemoryHeap*)environment->StringContext_pContext->pHeap;
            void* mem = heap->vtbl->Alloc_A(heap, 0x78, 0);
            if (mem)
                result = GASRectangleObject_GetProperties_ac1e0(mem, (char*)environment);
            GASBitmapData_SetImage(result, (char*)environment, pimg, localDef);
        }
        if (pdata.p0)
            GFxResource_Release_07fb0((void**)pdata.p0);
    }
done:
    if (localDef)
        GFxResource_Release_07fb0((void**)localDef);
    return result;
}
