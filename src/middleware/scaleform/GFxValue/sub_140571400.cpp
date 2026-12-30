// name: ContentMenu_CancelImageForObject  // src: GUESS (confidence: medium) (reads imageTextureName, stops its request and writes imageLoadState, then calls onDataObjectChange)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140571400: resolve imageTextureName/imageLoadState from a2 into a1 texture slots, notify onDataObjectChange.
#include "types/Struct_140cf5a40.h"
#include "types/Struct_1401bb0c0.h"
#include "types/Struct_140571400.h"
#include "types/MemoryManager.h"
#include "global_names.h"  // global names

namespace {
// Struct_140571400_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140571400_a1 {
    unsigned char _pad_0[0x50];
    void* rootInterface;                        // 50  src: GUESS (medium)
    unsigned int rootType;                 // 58  src: GUESS (medium)
    unsigned char _pad_5C[0x4];
    char* rootObject;  // 60  src: GUESS (medium)
    unsigned char _pad_68[0xF8];
    unsigned char imageLoader[0x8];  // 160  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140571400_a1) == 0x168, "Struct_140571400_a1 layout");
}
struct VObj;
extern "C" char DAT_141b58020[];
extern "C" void* DAT_1432049c0;
extern "C" int DAT_14369ac98;
extern "C" char DAT_14369a810[];

extern "C" void* ImageLoader_FindSlotByName(char* self, void* p);  // 140576d30
extern "C" void sub_140576400(void* p);
extern "C" unsigned char sub_1405f69e0(void* mm, unsigned id, void* obj, void* out);
extern "C" void ImageLoader_DeleteEntryByName(char* self, const char* s);  // 1405773c0
extern "C" bool GFxValue_ObjectInterface_GetMember(Struct_140cf5a40* ctx, VObj* obj, void* x, char* var, bool flag);
extern "C" unsigned char GFxValue_ObjectInterface_Invoke(void** self, char* slot2, long long extra, const char* name, char* recs, unsigned count, char resolve);  // 140cf6160
extern "C" void GFxValue_ObjectInterface_ObjectRelease(void* unused, char* t, int* p);  // 140cf6890
extern "C" bool GFxValue_ObjectInterface_SetMember(Struct_140cf5a40* self, Struct_1401bb0c0* slot2, void* key, void* arg, char resolve);  // 140cf8350

namespace {
struct Pair {
    void* h;
    int f;
    void* p;
};
struct SName {
    const char* s;
    int n;
};
struct Trip {
    void* a;
    int b;
    void* c;
};
struct Guard {
    Pair* p;
    __forceinline ~Guard() {
        if (p->f & 0x40)
            GFxValue_ObjectInterface_ObjectRelease(p->h, (char*)p, (int*)p->p);
    }
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" char sub_140571400(Struct_140571400_a1* menu /* src: GUESS (medium) */, Struct_140571400* pargs) {
    Pair pval;
    pval.h = 0;
    pval.f = 0;
    Guard g = {&pval};
    GFxValue_ObjectInterface_GetMember(pargs->objectInterface, (VObj*)pargs->payload, "imageTextureName", (char*)&pval, (pargs->typeFlags & 0x8f) == 8);
    char result = pval.f & 0x8f;
    if (result == 4) {
        void* imageName = (pval.f & 0x40) ? *(void**)pval.p : pval.p;
        void* slotByName = ImageLoader_FindSlotByName((char*)&menu->imageLoader, imageName);
        if (slotByName)
            sub_140576400(slotByName);
        SName sName;
        sName.s = 0;
        sName.n = 0;
        void* textureName = (pval.f & 0x40) ? *(void**)pval.p : pval.p;
        const char* entryName = str_Empty_19;
        if (sub_1405f69e0(g_pRequester, 0x6b, textureName, &sName)) {
            const char* requestName = str_Empty_19;
            if (sName.s)
                requestName = sName.s;
            ImageLoader_DeleteEntryByName((char*)&menu->imageLoader, requestName);
        }
        void* finalName = (pval.f & 0x40) ? *(void**)pval.p : pval.p;
        if (sub_1405f69e0(g_pRequester, 0x6c, finalName, &sName)) {
            if (sName.s)
                entryName = sName.s;
            ImageLoader_DeleteEntryByName((char*)&menu->imageLoader, entryName);
        }
        Trip w;
        w.a = 0;
        w.b = 3;
        w.c = 0;
        GFxValue_ObjectInterface_SetMember(pargs->objectInterface, pargs->payload, "imageLoadState", &w, (pargs->typeFlags & 0x8f) == 8);
        if (w.b & 0x40)
            GFxValue_ObjectInterface_ObjectRelease(w.a, (char*)&w, (int*)w.c);
        result = GFxValue_ObjectInterface_Invoke((void**)menu->rootInterface, menu->rootObject, 0,
                                                 "onDataObjectChange", (char*)pargs, 1,
                                                 (menu->rootType & 0x8f) == 8);
        const char* ownedName = sName.s;
        if (ownedName) {
            if (MemoryManager_Instance_uiinitFence != 2)
                ((MemoryManager*)MemoryManager_Instance_cbuffer)->OneTimeInit(&MemoryManager_Instance_uiinitFence);
            ((MemoryManager*)MemoryManager_Instance_cbuffer)->Deallocate((void*)ownedName, false);
        }
    }
    return result;
}
