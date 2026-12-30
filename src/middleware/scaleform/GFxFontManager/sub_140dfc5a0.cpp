// name: GFxFontManager::commonInit  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.883, 2 matched callees agree; declared void GFxFontManager::commonInit(void))
// sub_140dfc5a0: allocate/init a 0x40 record (plus 0x58 and 0x70 sub-objects) via MM vtable, swap into owner+0x30 with refcount release.
#include "types/Struct_140df9f10.h"
#include "types/GFxFontManager.h"
#include <windows.h>
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_140dfc5a0_rec_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140dfc5a0_rec_2 {
    unsigned char _pad_0[0x24];
    unsigned char unk24[0x4];  // 24  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140dfc5a0_rec_2) == 0x28, "Struct_140dfc5a0_rec_2 layout");
}

namespace {
// Struct_140dfc5a0_rec: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140dfc5a0_rec {
    unsigned int refCount;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    unsigned long long unk08;           // 08
    unsigned int unk10;                 // 10
    unsigned char _pad_14[0x4];
    unsigned char name[0x8];           // 18  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned int scale;                 // 20  src: GUESS (low)
    unsigned char _pad_24[0xC];
    void* subB;                        // 30  src: GUESS (low)
    unsigned long long unk38;           // 38
};
static_assert(sizeof(Struct_140dfc5a0_rec) == 0x40, "Struct_140dfc5a0_rec layout");
}

extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" void* sub_140e17d70(void* p);
extern "C" long long RefCountImpl_Release(void* p);  // 140cf3250
extern "C" char* GFxFontResource_ctor_17fb0(char* self, void* pfont, void* a3);  // 140e17fb0
extern "C" void GFxResource_AddRef_077d0(void* p);  // 140d077d0
extern "C" void GFxFontHandle_dtor(Struct_140df9f10* p);  // GFx::NamedEntry::Teardown
extern "C" void GStringLH_ctor_fd1b0(void* p);  // 140cfd1b0
extern "C" void GFxResource_Release_07fb0(void** self);  // 140d07fb0

namespace {
__forceinline void* mmAlloc(void* ctx /* src: GUESS (low) */, unsigned sz /* src: GUESS (medium) */, unsigned* p /* src: GUESS (medium) */) {
    GMemoryHeap* mm = GMemory_pGlobalHeap;  // src: GUESS (medium)
    return mm->vtbl->AllocAutoHeap_E(mm, ctx, sz, p);
}
}

extern "C" long long sub_140dfc5a0(GFxFontManager* owner /* src: GUESS (low) */) {
    unsigned int allocFlags = 0x105;  // src: GUESS (medium)
    void* block70 = mmAlloc(owner, 0x70, &allocFlags);  // src: GUESS (medium)
    void* subA = block70 ? sub_140e17d70(block70) : (void*)0;  // src: GUESS (medium)

    allocFlags = 2;
    void* block58 = mmAlloc(owner, 0x58, &allocFlags);  // src: GUESS (medium)
    void* subB = block58 ? (void*)GFxFontResource_ctor_17fb0((char*)block58, subA, nullptr) : (void*)0;  // src: GUESS (medium)

    allocFlags = 0x146;
    char* ret = (char*)mmAlloc(owner, 0x40, &allocFlags);  // src: GUESS (medium)
    Struct_140dfc5a0_rec* rec;  // src: GUESS (medium)
    if (ret) {
        rec = (Struct_140dfc5a0_rec*)ret;
        rec->refCount = 1;
        rec->unk08 = 0;
        rec->unk10 = 0;
        GStringLH_ctor_fd1b0(&rec->name);
        rec->scale = 0x3F800000;
        if (subB)
            GFxResource_AddRef_077d0(subB);
        rec->subB = subB;
        rec->unk38 = 0;
        *(unsigned long long*)((Struct_140dfc5a0_rec_2*)rec)->unk24 = 0;
    } else {
        rec = 0;
    }

    Struct_140df9f10* oldRec = (Struct_140df9f10*)owner->pEmptyFont;  // src: GUESS (medium)
    if (oldRec) {
        if ((*(unsigned int*)&oldRec->refCount)-- == 1) {  // refcount release
            GFxFontHandle_dtor(oldRec);  // GFx::NamedEntry::Teardown
            GMemoryHeap* mm = GMemory_pGlobalHeap;  // src: GUESS (medium)
            ret = (char*)((void* (*)(void*, void*))mm->vtbl->Free)(mm, oldRec);
        }
    }
    *(void**)&owner->pEmptyFont = rec;
    if (subB)
        GFxResource_Release_07fb0((void**)subB);
    if (subA)
        return RefCountImpl_Release(subA);
    return (long long)ret;  // src: GUESS (low)
}
