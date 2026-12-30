// name: GFxEditTextCharacter::ProcessImageTags  // src: SCALEFORM_SDK (same string literals 0.619, 6 matched callees agree; declared void GFxEditTextCharacter::ProcessImageTags(GArrayDH<GFxStyledText::HTMLImageTagInfo,2,GArrayDefaultPolicy> &))
// sub_140d97610: ProcessImageTags -- for each 0x40-byte export-tag record in a2 ({data, count}) resolve the
// "img://" / "imgps://" image resource, bind a freshly created image shape to the record's target object (+0)
// and rescale the target's size/transform fields.
#include "types/GASEnvironment.h"
#include "types/GString__DataDesc.h"
#include "types/GString.h"
#include "types/GASBitmapData.h"
#include "types/GFxEditTextCharacter.h"
#include <string.h>
#include <intrin.h>
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names
#pragma float_control(precise, on)  // Scaleform was compiled with the default float setting

namespace {
// Struct_140d97610_ull: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140d97610_ull {
    unsigned char _pad_0[0xC];
    unsigned char unk0C;  // 0C
};
}

namespace {
// Struct_140d97610_base: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_140d97610_base {
    unsigned char _pad_0[0x28];
    unsigned int width;                 // 28  src: GUESS (medium)
    unsigned int height;                 // 2C  src: GUESS (medium)
    int baselineOffset;                          // 30  src: GUESS (low)
};
}

namespace {
// Struct_140d97610_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d97610_unk00 {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140d97610_unk00) == 0x18, "Struct_140d97610_unk00 layout");
}

namespace {
// Struct_140d97610_unkF0: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d97610_unkF0 {
    unsigned char _pad_0[0x520];
    char* heap;  // 520  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d97610_unkF0) == 0x528, "Struct_140d97610_unkF0 layout");
}

namespace {
// Struct_140d97610_unk118: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d97610_unk118 {
    unsigned char _pad_0[0x1C8];
    unsigned char layoutFlags;  // 1C8  src: GUESS (low)
};
static_assert(sizeof(Struct_140d97610_unk118) == 0x1C9, "Struct_140d97610_unk118 layout");
}

namespace {
struct Struct_140d97610_r15;
}
namespace {
// Struct_140d97610_img: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d97610_img {
    unsigned char _pad_0[0x10];
    unsigned int refCount;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x54];
    Struct_140d97610_r15* image;  // 68  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d97610_img) == 0x70, "Struct_140d97610_img layout");
}

namespace {
// Struct_140d97610_menuRoot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d97610_menuRoot {
    unsigned char _pad_0[0x25E0];
    unsigned int Flags;  // 25E0  src: GUESS (low) (field of GFxMovieRoot)
};
static_assert(sizeof(Struct_140d97610_menuRoot) == 0x25E4, "Struct_140d97610_menuRoot layout");
}

namespace {
// Struct_140d97610_r15: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d97610_r15 {
    unsigned char _pad_0[0x18];
    char* bitmap;  // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_140d97610_r15) == 0x20, "Struct_140d97610_r15 layout");
}

namespace {
// Struct_140d97610_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d97610_a2 {
    unsigned long long images;           // 00  src: GUESS (medium)
    unsigned long long count;           // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_140d97610_a2) == 0x10, "Struct_140d97610_a2 layout");
}

namespace {
// Struct_140d97610_dst: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d97610_dst {
    unsigned char _pad_0[0x10];
    void* shape;  // 10  src: GUESS (low)
    unsigned char _pad_18[0x10];
    int width;                          // 28  src: GUESS (medium)
    int height;                          // 2C  src: GUESS (medium)
    float scaleX;                        // 30  src: GUESS (low)
    float shearX;                        // 34  src: GUESS (low)
    float translateX;                        // 38  src: GUESS (low)
    float shearY;                        // 3C  src: GUESS (low)
    float scaleY;                        // 40  src: GUESS (low)
    float translateY;                        // 44  src: GUESS (low)
};
static_assert(sizeof(Struct_140d97610_dst) == 0x48, "Struct_140d97610_dst layout");
}

extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" void GRefCountBaseGC_323_ReleaseInternal(char* self);  // 140cf6c80
extern "C" unsigned long long GString_GetLength(unsigned long long* p);  // 140cfeb40
extern "C" unsigned long long* GString_ToLower(unsigned long long* srcStr, unsigned long long* dstStr);  // 140cff5f0
extern "C" void* GString_Substring(unsigned long long* str, void** out, unsigned long long start, unsigned long long end);  // 140cff530
extern "C" void GFxResource_Release_07fb0(void** self);  // 140d07fb0
extern "C" long GFxResource_AddRef_077d0(char* obj);  // 140d077d0
extern "C" char GFxMovieRoot_FindExportedResource(void* self, void* localDef, void* pdata, void* symbol);  // 140d47d20
extern "C" void GASEnvironment_LogScriptWarning(char* self, const char* pfmt, ...);  // 140d2bd90
extern "C" GASBitmapData* GFx_LoadBitmap_GString(GASEnvironment* environment, unsigned long long* srcStr);  // 140dabe60
extern "C" char* GFxShapeWithStyles_ctor_249e0(void* p, unsigned int flags);  // 140e249e0
extern "C" long long GFxShapeWithStyles_SetToImage(char* self, char* pimage, char bilinear);  // 140e2b960
extern "C" long GFxResource_AddRef_26370(void* self);  // 140e26370
extern "C" void GFxResource_Release_2b2b0(void* shape);  // 140e2b2b0
extern "C" int crt_strcmp(const char* a, const char* b);  // 1415a990c

namespace {
// Drop one reference on a ref-counted string node (handle & ~3); at zero hand it to the string heap (slot 0x60).
inline void release_str(unsigned long long h) {
    char* node = (char*)(h & ~3ull);
    if (_InterlockedExchangeAdd(&((GString__DataDesc*)node)->RefCount, -1) == 1)
        GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, node);
}
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140d97610(GFxEditTextCharacter* textField /* src: GUESS (medium) */, Struct_140d97610_a2* images /* src: GUESS (medium) */) {
    GASEnvironment* loader = (GASEnvironment*)((char* (*)(char*))((const GFxEditTextCharacter_vtbl*)textField->__vftable)->GetASEnvironment_1C)((char*)textField);  // src: GUESS (low)
    unsigned long long cnt = images->count;
    if (!cnt)
        return;
    {
        Struct_140d97610_menuRoot* menuRoot = (Struct_140d97610_menuRoot*)((char* (*)(char*))((const GFxEditTextCharacter_vtbl*)textField->__vftable)->GetMovieRoot)((char*)textField);  // src: GUESS (low)
        if (menuRoot)
            menuRoot->Flags |= 0x400u;
    }
    long long off = 0;
    do {
        char* base = (char*)images->images;
        unsigned long long resourceRef[2] = {0, 0};  // src: GUESS (low)
        char* obj;
        {
            char* o = (char*)(void*)loader->Target;
            obj = (*(char* (**)(char*))(*(char**)o + 0xB8))(o);
        }
        if (obj) {
            GFxResource_AddRef_077d0(obj);
            unsigned long long* name = (unsigned long long*)(base + 8 + off);
            bool needResource = true;
            if (GString_GetLength(name) &&
                ((((unsigned char)((GString__DataDesc*)(*name & ~3ull))->Data[0] - 0x49) & 0xDF) & 0xFF) == 0) {
                unsigned long long nameHandle;  // src: GUESS (low)
                unsigned long long imgPrefix;  // src: GUESS (low)
                unsigned long long imgpsPrefix;  // src: GUESS (low)
                GString_ToLower(name, &nameHandle);
                GString* r = (GString*)GString_Substring(&nameHandle, (void**)&imgPrefix, 0, 6);
                const unsigned char* s = (const unsigned char*)((GString__DataDesc*)(r->_dataDesc.unk00 & ~3ull))->Data;
                long long k = 0;
                int diff;
                do {
                    diff = s[k] - (unsigned char)"img://"[k];
                    ++k;
                } while (!diff && k != 7);
                release_str(imgPrefix);
                bool isImg;
                if (diff == 0) {
                    isImg = true;
                } else {
                    r = (GString*)GString_Substring(&nameHandle, (void**)&imgpsPrefix, 0, 8);
                    int c = crt_strcmp(((GString__DataDesc*)(r->_dataDesc.unk00 & ~3ull))->Data, "imgps://");
                    release_str(imgpsPrefix);
                    isImg = (c == 0);
                }
                release_str(nameHandle);
                needResource = !isImg;
            }
            if (needResource) {
                void* f = (void*)loader->Target;
                void* res = (*(void* (**)(void*))(*(char**)f + 0xA8))(f);
                if (!GFxMovieRoot_FindExportedResource(res, obj, resourceRef, name)) {
                    GASEnvironment_LogScriptWarning((char*)loader, "ProcessImageTags: can't find a resource for export name '%s'\n",
                                                    ((GString__DataDesc*)(*name & ~3ull))->Data);
                    GFxResource_Release_07fb0((void**)obj);
                    goto next;
                }
                GString* exported = (GString*)resourceRef[0];
                if (((*(unsigned int (**)(void*))((Struct_140d97610_unk00*)exported->_dataDesc.unk00)->unk10)(exported) & 0xFF00) != 0x100) {
                    (*(unsigned int (**)(void*))((Struct_140d97610_unk00*)exported->_dataDesc.unk00)->unk10)(exported);
                    GFxResource_Release_07fb0((void**)obj);
                    goto next;
                }
            }
            // load the image
            {
                Struct_140d97610_img* img = (Struct_140d97610_img*)GFx_LoadBitmap_GString(loader, name);
                if (!img) {
                    GASEnvironment_LogScriptWarning((char*)loader, "ProcessImageTags: can't load the image '%s'\n",
                                                    ((GString__DataDesc*)(*name & ~3ull))->Data);
                    GFxResource_Release_07fb0((void**)obj);
                    goto next;
                }
                Struct_140d97610_r15* r15 = img->image;
                char* shapeMem;
                {
                    char* heap = ((Struct_140d97610_unkF0*)(void*)loader->StringContext_pContext)->heap;
                    shapeMem = (*(char* (**)(char*, unsigned int, unsigned long long))(*(char**)heap + 0x50))(heap, 0xD0, 0);
                }
                char* shape = 0;
                if (shapeMem)
                    shape = GFxShapeWithStyles_ctor_249e0(shapeMem, 0x1FF0);
                GFxShapeWithStyles_SetToImage(shape, (char*)r15, 1);
                Struct_140d97610_dst* dst = (Struct_140d97610_dst*)*(char**)(base + off);
                if (shape)
                    GFxResource_AddRef_26370(shape);
                if (dst->shape)
                    GFxResource_Release_2b2b0(dst->shape);
                dst->shape = shape;
                int rect[4];
                {
                    char* rs = r15->bitmap;
                    (*(void (**)(char*, int*))(*(char**)rs + 0x28))(rs, rect);
                }
                float fw = (rect[2] - rect[0]) * 20;
                float fh = (rect[3] - rect[1]) * 20;
                float tw = fw;
                float th = fh;
                unsigned int e28 = ((Struct_140d97610_base*)((char*)base + off))->width;
                if (e28)
                    tw = (float)(long long)e28;
                unsigned int e2c = ((Struct_140d97610_base*)((char*)base + off))->height;
                if (e2c)
                    th = (float)(long long)e2c;
                float adj = (fh - 20.0f) + (float)((Struct_140d97610_base*)((char*)base + off))->baselineOffset;
                dst = (Struct_140d97610_dst*)*(char**)(base + off);
                dst->width = (int)(long long)tw;
                dst = (Struct_140d97610_dst*)*(char**)(base + off);
                dst->height = (int)(long long)th;
                float sx = tw / fw;
                dst = (Struct_140d97610_dst*)*(char**)(base + off);
                dst->translateX = dst->translateX + 0.0f;
                float sy = th / fh;
                dst->translateY = dst->translateY - adj;
                dst = (Struct_140d97610_dst*)*(char**)(base + off);
                float n30 = sx * dst->scaleX;
                float n34 = sx * dst->shearX;
                float n38 = sx * dst->translateX;
                dst->scaleX = n30;
                float n3c = sy * dst->shearY;
                dst->shearX = n34;
                float n40 = sy * dst->scaleY;
                float n44 = sy * dst->translateY;
                dst->shearY = n3c;
                dst->scaleY = n40;
                dst->translateX = n38;
                dst->translateY = n44;
                ((Struct_140d97610_unk118*)textField->textDocView)->layoutFlags |= 2;
                if (shape)
                    GFxResource_Release_2b2b0(shape);
                unsigned int rc = img->refCount;
                if (rc & 0x3FFFFFF) {
                    img->refCount = rc - 1;
                    GRefCountBaseGC_323_ReleaseInternal((char*)img);
                }
                GFxResource_Release_07fb0((void**)obj);
            }
        }
    next:
        if (resourceRef[0])
            GFxResource_Release_07fb0((void**)resourceRef[0]);
        off += 0x40;
    } while (--cnt);
}
