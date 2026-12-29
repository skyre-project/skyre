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
extern "C" void* GString_Substring(unsigned long long* a1, void** a2, unsigned long long a3, unsigned long long a4);  // 140cff530
extern "C" unsigned long long* GString_ToLower(unsigned long long* param_1, unsigned long long* param_2);  // 140cff5f0
extern "C" void GFxResource_AddRef_077d0(void* self);  // 140d077d0
extern "C" void GFxResource_Release_07fb0(void** self);  // 140d07fb0
extern "C" char* GASEnvironment_GetMovieRoot(char* a);  // 140d27d70
extern "C" void GASEnvironment_LogScriptWarning(char* a1, const char* a2, ...);  // 140d2bd90
extern "C" char GFxMovieRoot_FindExportedResource(void* a1, void* a2, void* a3, void* a4);  // 140d47d20
extern "C" void** GASRectangleObject_GetProperties_ac1e0(void* mem, char* env);  // 140dac1e0
extern "C" void GASBitmapData_SetImage(void** a1, char* a2, void* a3, void* a4);  // 140dacec0
extern "C" long long GFxLoaderImpl_LoadMovieImage(const char* a1, void* a2, void* a3, void* a4);  // 140df5fc0

extern "C" GASBitmapData* sub_140dabe60(GASEnvironment* a1, unsigned long long* a2) {
    void** result = nullptr;
    void* v32;
    ResourceBindData v33;
    unsigned long long v34;
    void* v35;
    void* v36;

    void* movieSub = (void*)a1->Target;
    void** v6 = (void**)((*(void***(__fastcall**)(void*))(*(uintptr_t*)movieSub + 0xB8))(movieSub));
    if (v6) {
        GFxResource_AddRef_077d0(v6);
        GString__DataDesc* v7 = (GString__DataDesc*)(*a2 & ~3ULL);
        if ((((unsigned char)v7->Data[0] - 0x49) & 0xDF) == 0) {
            GString_ToLower(a2, &v34);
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
                Struct_140dabe60_r* r = (Struct_140dabe60_r*)GASEnvironment_GetMovieRoot((char*)a1);
                uintptr_t v18 = *(uintptr_t*)r->pStateBag;
                void* v19 = v18 ? (void*)(v18 + 0x10) : nullptr;
                void* v20 = ((Struct_140dabe60_unkF0*)(void*)a1->StringContext_pContext)->unk520;
                RefObj* v21 = (*(RefObj * (__fastcall**)(void*, int))(*(uintptr_t*)v19 + 0x18))(v19, 4);
                RefObj* v22 = (*(RefObj * (__fastcall**)(void*, int))(*(uintptr_t*)v19 + 0x18))(v19, 5);
                void** v23 = (void**)GFxLoaderImpl_LoadMovieImage((const char*)(unsigned char*)&v7->Data[0], v22, v21, v20);
                if (v22)
                    RefCountImpl_Release(v22);
                if (v21)
                    RefCountImpl_Release(v21);
                if (v23) {
                    void* mem = (*(void*(__fastcall**)(void*, size_t, size_t))(*(uintptr_t*)v20 + 0x50))(v20, 0x78, 0);
                    if (mem)
                        result = GASRectangleObject_GetProperties_ac1e0(mem, (char*)a1);
                    GASBitmapData_SetImage(result, (char*)a1, v23, nullptr);
                    GFxResource_Release_07fb0(v23);
                } else {
                    GASEnvironment_LogScriptWarning(
                        (char*)a1,
                        "GASBitmapData::LoadBitmap: LoadMovieImageCallback failed to load image \"%s\"\n",
                        (const char*)(unsigned char*)&v7->Data[0]);
                }
                goto done;
            }
        }
        v33.pResource = nullptr;
        v33.pBinding = nullptr;
        GString_ctor_fc860(&v35, ((GString__DataDesc*)(*a2 & ~3ULL))->Data);
        char* r = GASEnvironment_GetMovieRoot((char*)a1);
        bool failed = (GFxMovieRoot_FindExportedResource(r, v6, &v33, &v35) == 0);
        uintptr_t d35 = (uintptr_t)v35 & ~3ULL;
        if (_InterlockedExchangeAdd(&((GString__DataDesc*)d35)->RefCount, -1) == 1) {
            GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, (void*)d35);
        }
        if (!failed && (((*(unsigned int(__fastcall**)(void**))(*(uintptr_t*)v33.pResource + 0x10))(v33.pResource) & 0xFF00) == 0x100)) {
            void** res = v33.pResource;
            if (!res)
                goto done;
            void* heap = ((Struct_140dabe60_unkF0*)(void*)a1->StringContext_pContext)->unk520;
            void* mem = (*(void*(__fastcall**)(void*, size_t, size_t))(*(uintptr_t*)heap + 0x50))(heap, 0x78, 0);
            if (mem)
                result = GASRectangleObject_GetProperties_ac1e0(mem, (char*)a1);
            GASBitmapData_SetImage(result, (char*)a1, res, v6);
        }
        if (v33.pResource)
            GFxResource_Release_07fb0(v33.pResource);
    }
done:
    if (v6)
        GFxResource_Release_07fb0(v6);
    return (GASBitmapData*)result;
}
