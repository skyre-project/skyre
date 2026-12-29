// name: GFx_LoadBitmap<GString>  // src: SCALEFORM_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.579, 5 matched callees agree; declared GASBitmapData * GFx_LoadBitmap<GString>(GASEnvironment *,GString const &))
// sub_140dabe60: GASBitmapData::LoadBitmap
#include "types/GASEnvironment.h"
#include "types/GString__DataDesc.h"
#include "types/GASBitmapData.h"
#include "types/GMemoryHeap.h"
#include <stdint.h>
#include <string.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140dabe60_unkF0: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140dabe60_unkF0 {
    unsigned char _pad_0[0x520];
    void* unk520;  // 520
};
}

namespace {
// Struct_140dabe60_r: the part of an object this function uses; src: SHAPE (a view, passed to methods of GFxMovieRoot, field names from there)
struct Struct_140dabe60_r {
    unsigned char _pad_0[0x140];
    unsigned char pStateBag[0x8];  // 140  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140dabe60_r) == 0x148, "Struct_140dabe60_r layout");
}

namespace {
struct RefObj;
struct ResourceBindData {
    void** pResource;
    void* pBinding;
};
}

extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" void RefCountImpl_Release(RefObj* p);  // 140cf3250
extern "C" void** GString_ctor_fc860(void** out, const char* str);  // 140cfc860
extern "C" void* GString_Substring(unsigned long long* str, void** out, unsigned long long start, unsigned long long end);  // 140cff530
extern "C" unsigned long long* GString_ToLower(unsigned long long* srcStr, unsigned long long* dstStr);  // 140cff5f0
extern "C" void GFxResource_AddRef_077d0(void* self);  // 140d077d0
extern "C" void GFxResource_Release_07fb0(void** self);  // 140d07fb0
extern "C" char* GASEnvironment_GetMovieRoot(char* a);  // 140d27d70
extern "C" void GASEnvironment_LogScriptWarning(char* self, const char* pfmt, ...);  // 140d2bd90
extern "C" char GFxMovieRoot_FindExportedResource(void* self, void* localDef, void* pdata, void* symbol);  // 140d47d20
extern "C" void** GASRectangleObject_GetProperties_ac1e0(void* mem, char* env);  // 140dac1e0
extern "C" void GASBitmapData_SetImage(void** self, char* environment, void* pimg, void* pmovieDef);  // 140dacec0
extern "C" long long GFxLoaderImpl_LoadMovieImage(const char* url, void* loader, void* log, void* heap);  // 140df5fc0

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" GASBitmapData* sub_140dabe60(GASEnvironment* environment /* src: GUESS (medium) */, unsigned long long* srcStr /* src: GUESS (medium) */) {
    void** result = nullptr;
    void* v32;
    ResourceBindData v33;
    unsigned long long v34;
    void* v35;
    void* v36;

    void* movieSub = (void*)environment->Target;
    void** v6 = (void**)((*(void***(__fastcall**)(void*))(*(uintptr_t*)movieSub + 0xB8))(movieSub));
    if (v6) {
        GFxResource_AddRef_077d0(v6);
        GString__DataDesc* v7 = (GString__DataDesc*)(*srcStr & ~3ULL);
        if ((((unsigned char)v7->Data[0] - 0x49) & 0xDF) == 0) {
            GString_ToLower(srcStr, &v34);
            unsigned long long* v8 = (unsigned long long*)GString_Substring(&v34, &v36, 0, 6);
            int cmp1 = strcmp(((GString__DataDesc*)(*v8 & ~3ULL))->Data, "img://");
            uintptr_t d36 = (uintptr_t)v36 & ~3ULL;
            if (_InterlockedExchangeAdd(&((GString__DataDesc*)d36)->RefCount, -1) == 1) {
                GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, (void*)d36);
            }
            bool isImg;
            if (cmp1 == 0) {
                isImg = true;
            } else {
                unsigned long long* v15 = (unsigned long long*)GString_Substring(&v34, &v32, 0, 8);
                int cmp2 = strcmp(((GString__DataDesc*)(*v15 & ~3ULL))->Data, "imgps://");
                uintptr_t d32 = (uintptr_t)v32 & ~3ULL;
                if (_InterlockedExchangeAdd(&((GString__DataDesc*)d32)->RefCount, -1) == 1) {
                    GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, (void*)d32);
                }
                isImg = (cmp2 == 0);
            }
            uintptr_t d34 = v34 & ~3ULL;
            if (_InterlockedExchangeAdd(&((GString__DataDesc*)d34)->RefCount, -1) == 1) {
                GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, (void*)d34);
            }
            if (isImg) {
                Struct_140dabe60_r* r = (Struct_140dabe60_r*)GASEnvironment_GetMovieRoot((char*)environment);
                uintptr_t v18 = *(uintptr_t*)r->pStateBag;
                void* v19 = v18 ? (void*)(v18 + 0x10) : nullptr;
                void* v20 = ((Struct_140dabe60_unkF0*)(void*)environment->StringContext_pContext)->unk520;
                RefObj* log = (*(RefObj * (__fastcall**)(void*, int))(*(uintptr_t*)v19 + 0x18))(v19, 4);
                RefObj* loader = (*(RefObj * (__fastcall**)(void*, int))(*(uintptr_t*)v19 + 0x18))(v19, 5);
                void** pimg = (void**)GFxLoaderImpl_LoadMovieImage((const char*)(unsigned char*)&v7->Data[0], loader, log, v20);
                if (loader)
                    RefCountImpl_Release(loader);
                if (log)
                    RefCountImpl_Release(log);
                if (pimg) {
                    void* mem = (*(void*(__fastcall**)(void*, size_t, size_t))(*(uintptr_t*)v20 + 0x50))(v20, 0x78, 0);
                    if (mem)
                        result = GASRectangleObject_GetProperties_ac1e0(mem, (char*)environment);
                    GASBitmapData_SetImage(result, (char*)environment, pimg, nullptr);
                    GFxResource_Release_07fb0(pimg);
                } else {
                    GASEnvironment_LogScriptWarning(
                        (char*)environment,
                        "GASBitmapData::LoadBitmap: LoadMovieImageCallback failed to load image \"%s\"\n",
                        (const char*)(unsigned char*)&v7->Data[0]);
                }
                goto done;
            }
        }
        v33.pResource = nullptr;
        v33.pBinding = nullptr;
        GString_ctor_fc860(&v35, ((GString__DataDesc*)(*srcStr & ~3ULL))->Data);
        char* r = GASEnvironment_GetMovieRoot((char*)environment);
        bool failed = (GFxMovieRoot_FindExportedResource(r, v6, &v33, &v35) == 0);
        uintptr_t d35 = (uintptr_t)v35 & ~3ULL;
        if (_InterlockedExchangeAdd(&((GString__DataDesc*)d35)->RefCount, -1) == 1) {
            GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, (void*)d35);
        }
        if (!failed && (((*(unsigned int(__fastcall**)(void**))(*(uintptr_t*)v33.pResource + 0x10))(v33.pResource) & 0xFF00) == 0x100)) {
            void** res = v33.pResource;
            if (!res)
                goto done;
            void* heap = ((Struct_140dabe60_unkF0*)(void*)environment->StringContext_pContext)->unk520;
            void* mem = (*(void*(__fastcall**)(void*, size_t, size_t))(*(uintptr_t*)heap + 0x50))(heap, 0x78, 0);
            if (mem)
                result = GASRectangleObject_GetProperties_ac1e0(mem, (char*)environment);
            GASBitmapData_SetImage(result, (char*)environment, res, v6);
        }
        if (v33.pResource)
            GFxResource_Release_07fb0(v33.pResource);
    }
done:
    if (v6)
        GFxResource_Release_07fb0(v6);
    return (GASBitmapData*)result;
}
