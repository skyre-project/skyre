// name: GFx_SpriteAttachBitmap  // src: SCALEFORM_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.533, 10 matched callees agree; declared void GFx_SpriteAttachBitmap(GASFnCall const &))
// locals: src: GUESS (confidence: medium) (named from their use)
#include "types/GASFnCall.h"
#include "types/GMemoryHeap.h"
#include <intrin.h>
// sub_140d56450: Scaleform GFx GASMovieClipProto::AttachBitmap
#include <stdint.h>
#include <xmmintrin.h>
#include <stddef.h>
#include "types/GFxMovieRoot.h"
#include "global_names.h"  // global names

namespace {
struct Struct_140d56450_refObj;
}
namespace {
// Struct_140d56450_unkF0: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d56450_unkF0 {
    unsigned char _pad_0[0x10];
    Struct_140d56450_refObj* unk10;  // 10
};
static_assert(sizeof(Struct_140d56450_unkF0) == 0x18, "Struct_140d56450_unkF0 layout");
}

namespace {
// Struct_140d56450_r: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d56450_r {
    unsigned char _pad_0[0xF0];
    long long characterHandle;  // F0  src: GUESS (low)
};
static_assert(sizeof(Struct_140d56450_r) == 0xF8, "Struct_140d56450_r layout");
}

namespace {
// Struct_140d56450_refObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d56450_refObj {
    unsigned char _pad_0[0x10];
    unsigned int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d56450_refObj) == 0x14, "Struct_140d56450_refObj layout");
}

namespace {
struct Struct_140d56450_v18;
}
namespace {
// Struct_140d56450_v16: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d56450_v16 {
    unsigned char _pad_0[0x38];
    Struct_140d56450_v18* bindData;  // 38  src: GUESS (low)
};
static_assert(sizeof(Struct_140d56450_v16) == 0x40, "Struct_140d56450_v16 layout");
}

namespace {
// Struct_140d56450_v18: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d56450_v18 {
    unsigned char _pad_0[0x18];
    char* spriteDef;  // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_140d56450_v18) == 0x20, "Struct_140d56450_v18 layout");
}

namespace {
// Struct_140d56450_v22: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d56450_v22 {
    unsigned char _pad_0[0xF0];
    Struct_140d56450_unkF0* globalContext;  // F0  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d56450_v22) == 0xF8, "Struct_140d56450_v22 layout");
}

namespace {
// Struct_140d56450_v23: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d56450_v23 {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d56450_v23) == 0x14, "Struct_140d56450_v23 layout");
}

namespace {
// Struct_140d56450_v25: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d56450_v25 {
    unsigned char _pad_0[0x18];
    void* targetPathNode;  // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_140d56450_v25) == 0x20, "Struct_140d56450_v25 layout");
}

namespace {
// Struct_140d56450_v26: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d56450_v26 {
    unsigned char _pad_0[0x18];
    void* targetPathNode;  // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_140d56450_v26) == 0x20, "Struct_140d56450_v26 layout");
}

namespace {
// Struct_140d56450_v4: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d56450_v4 {
    unsigned char _pad_0[0x18];
    unsigned char logInterface[0xB8];          // 18  src: SHAPE (embedded object: address only); name src: GUESS (low)
    long long characterHandle;                    // D0  src: GUESS (low)
};
static_assert(sizeof(Struct_140d56450_v4) == 0xD8, "Struct_140d56450_v4 layout");
}

namespace {
// Struct_140d56450_v9: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d56450_v9 {
    unsigned char _pad_0[0x10];
    char* characterName;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_140d56450_v9) == 0x18, "Struct_140d56450_v9 layout");
}

namespace {
// Struct_140d56450_v7: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d56450_v7 {
    unsigned char _pad_0[0x10];
    unsigned int refCount;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0xC];
    unsigned long long objectInterface;  // 20  src: GUESS (medium)
    unsigned char _pad_28[0x40];
    unsigned long long pimageResource;  // 68  src: GUESS (low)
};
static_assert(sizeof(Struct_140d56450_v7) == 0x70, "Struct_140d56450_v7 layout");
}

// 16 bytes kept at a 4/8-aligned offset by retail: __m128 & co would force 16-byte alignment and shift the
// fields after them, so these hold the bytes and convert with unaligned loads / stores
struct M128U {
    float v[4];
    M128U() = default;
    __forceinline M128U(__m128 x) { _mm_storeu_ps(v, x); }
    __forceinline operator __m128() const { return _mm_loadu_ps(v); }
    __forceinline M128U& operator=(__m128 x) {
        _mm_storeu_ps(v, x);
        return *this;
    }
};
struct M128IU {
    float v[4];
    M128IU() = default;
    __forceinline M128IU(__m128i x) { _mm_storeu_si128((__m128i*)v, x); }
    __forceinline operator __m128i() const { return _mm_loadu_si128((const __m128i*)v); }
    __forceinline M128IU& operator=(__m128i x) {
        _mm_storeu_si128((__m128i*)v, x);
        return *this;
    }
};
struct M128DU {
    float v[4];
    M128DU() = default;
    __forceinline M128DU(__m128d x) { _mm_storeu_pd((double*)v, x); }
    __forceinline operator __m128d() const { return _mm_loadu_pd((const double*)v); }
    __forceinline M128DU& operator=(__m128d x) {
        _mm_storeu_pd((double*)v, x);
        return *this;
    }
};

namespace {
struct Obj;
struct Val;

struct Matrix24 {
    __m128 m0;
    float m10;
    float m11;
};

struct DisplayDesc {
    M128U f00;
    int64_t f10;
    M128U f18;
    M128U f28;
    M128U f38;
    float f48;
    float f4c;
    int32_t f50;
    uint32_t f54;
    int32_t f58;
    int32_t f5c;
};
static_assert(sizeof(DisplayDesc) == 0x60, "DisplayDesc layout");
static_assert(offsetof(DisplayDesc, f18) == 0x18, "DisplayDesc layout");
static_assert(offsetof(DisplayDesc, f4c) == 0x4c, "DisplayDesc layout");
static_assert(offsetof(DisplayDesc, f5c) == 0x5c, "DisplayDesc layout");
}

extern "C" void GRefCountNTSImpl_Release(void* self);  // 140cf3270
extern "C" long long GFxLogBase_GFxCharacter_LogScriptWarning(void* self, const char* pfmt, ...);  // 140cf67a0
extern "C" void GRefCountBaseGC_323_ReleaseInternal(char* self);  // 140cf6c80
extern "C" long long GFxMatrix2D_SetIdentity(unsigned long long* matrix);  // 140d03aa0
extern "C" void GFxResource_Release_07fb0(void** self);  // 140d07fb0
extern "C" void GASStringNode_ReleaseNode(Obj* o);  // 140d0a7e0
extern "C" char* GASFnCall_Arg(void* self, unsigned int depth);  // 140d0c7f0
extern "C" void GASValue_DropRefs(unsigned char* self);  // 140d0cd70
extern "C" bool GASValue_ToBool(char* operand, long long environment);  // 140d0dde0
extern "C" double GASValue_ToNumber(Val* v, char* env);  // 140d0e090
extern "C" long long GASValue_ToObject(char* node, long long* ctx);  // 140d0e3b0
extern "C" char* GASEnvironment_GetMovieRoot(char* a);  // 140d27d70
extern "C" void GFxASCharacter_AddToPlayList(void* self, GFxMovieRoot* proot);  // 140d31170
extern "C" long long GFxASCharacter_CreateCharacterHandle(long long* p);  // 140d31c90
extern "C" void* GFxCharacter_GetVersion(void* self);  // 140d35710
extern "C" __int64 GFxMovieRoot_CreateImageMovieDef(GFxMovieRoot* self, __int64 image, unsigned char isBilinear, __int64 url, __int64 states);  // 140d458b0
extern "C" char* GFxSprite_ctor(char* self, char* spriteDef, long long pbindingDefImpl, GFxMovieRoot* movieRoot, char* pparent, int* characterId, bool isRootSprite);  // 140d5a340
extern "C" void GFxSprite_AddDisplayObject(void* self, void* position, void* name, unsigned int peventHandlers, void* pinitSource, int createFrame, int addFlags, void* pcharCreateOverride, void* origChar);  // 140d5b9b0
extern "C" long long GFx_SpriteGetTarget(char* self);  // 140d606c0
extern "C" char GFxASCharacter_ModifyOptimizedPlayList_635f0(void* self, void* movieRoot);  // 140d635f0
extern "C" GFxMovieRoot* GFxSprite_ReplaceDisplayObject_652c0(char* self, __int64 position, char* character, char* name);  // 140d652c0
extern "C" char* GRenderer_Cxform_ctor(char* a);  // 140d6dcf0

extern "C" char DAT_141b58020[];
extern "C" __m128 DAT_1420cce50;
extern "C" float DAT_1420cce60;
extern "C" float DAT_1420cce64;
extern "C" char DAT_1420cd868[];  // not 16-byte aligned: unaligned loads only
extern "C" char DAT_1420cd878[];  // not 16-byte aligned: unaligned loads only
extern "C" GMemoryHeap* DAT_143275ae0;

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" void sub_140d56450(GASFnCall* object /* src: GUESS (low) */) {
    unsigned char* unk08 = (unsigned char*)(void*)object->Result;
    GASValue_DropRefs(unk08);
    *unk08 = 0;

    Struct_140d56450_v4* parent = (Struct_140d56450_v4*)GFx_SpriteGetTarget((char*)object);
    if (!parent)
        return;
    if (object->NArgs < 2)
        return;
    if ((unsigned int)(uintptr_t)GFxCharacter_GetVersion(parent) < 8)
        return;

    char* bitmapArgument = GASFnCall_Arg(object, 0);
    Struct_140d56450_v7* bitmapObject = (Struct_140d56450_v7*)GASValue_ToObject(bitmapArgument, (long long*)(Struct_140d56450_v22*)object->Env);
    if (bitmapObject &&
        (bitmapObject->refCount = (bitmapObject->refCount + 1) & 0x8FFFFFFF,
         (*(unsigned int(__fastcall**)(char*))(bitmapObject->objectInterface + 0x10))((char*)&bitmapObject->objectInterface) == 0x1A)) {
        int64_t pimageResource = bitmapObject->pimageResource;
        if (pimageResource) {
            Val* depthArgument = (Val*)GASFnCall_Arg(object, 1);
            double depthNumber = GASValue_ToNumber(depthArgument, (char*)(Struct_140d56450_v22*)object->Env);

            DisplayDesc desc1;
            __m128 x1 = _mm_loadu_ps((const float*)GRenderer_Cxform_Identity_BlueAlpha);
            desc1.f5c = 0xC000000;
            uint32_t childDepth = (uint32_t)(int)depthNumber + 0x4000;
            desc1.f10 = 0;
            desc1.f50 = 0;
            desc1.f58 = 1;
            desc1.f00 = _mm_setzero_ps();
            desc1.f54 = childDepth;
            __m128 x0 = _mm_loadu_ps((const float*)GRenderer_Cxform_Identity);
            desc1.f28 = x1;
            desc1.f4c = g_MapMenu_GetVisibleRect_float_2;
            desc1.f18 = x0;
            desc1.f38 = g_MapMenu_GetVisibleRect_vector;
            desc1.f48 = g_MapMenu_GetVisibleRect_float;

            if (childDepth > 0x7EFFFFFDu) {
                Struct_140d56450_v25* characterHandle = (Struct_140d56450_v25*)parent->characterHandle;
                if (!characterHandle) {
                    characterHandle = (Struct_140d56450_v25*)GFxASCharacter_CreateCharacterHandle((long long*)parent);
                    childDepth = desc1.f54;
                }
                GFxLogBase_GFxCharacter_LogScriptWarning(
                    &parent->logInterface,
                    "Error: %s.attachBitmap() failed - depth (%d) must be >= 0\n",
                    *(const char**)characterHandle->targetPathNode,
                    childDepth);
            } else {
                unsigned char bilinear;
                if (object->NArgs >= 4) {
                    char* smoothingArgument = GASFnCall_Arg(object, 3);
                    bilinear = GASValue_ToBool(smoothingArgument, (long long)(Struct_140d56450_v22*)object->Env);
                } else {
                    bilinear = 0;
                }

                GFxMovieRoot* proot = (GFxMovieRoot*)GASEnvironment_GetMovieRoot((char*)(Struct_140d56450_v22*)object->Env);
                Struct_140d56450_v16* imageMovieDef = (Struct_140d56450_v16*)GFxMovieRoot_CreateImageMovieDef(proot, pimageResource, bilinear, (__int64)str_Empty_19, 0);
                if (imageMovieDef) {
                    GMemoryHeap* heap = (GMemoryHeap*)proot->pHeap;
                    char* spriteMemory = (char*)heap->vtbl->Alloc_A(heap, 0x350, 0);
                    if (spriteMemory) {
                        Struct_140d56450_v18* unk38 = imageMovieDef->bindData;
                        void* id;
                        *(int*)&id = 0x10001;
                        char* sprite = GFxSprite_ctor(spriteMemory, unk38->spriteDef, (int64_t)imageMovieDef, proot, (char*)parent, (int*)&id, true);
                        if (sprite) {
                            Matrix24 mat;
                            GFxMatrix2D_SetIdentity((unsigned long long*)&mat);
                            char buffer[32];
                            __m128* transformRows = (__m128*)GRenderer_Cxform_ctor(buffer);

                            DisplayDesc desc2;
                            desc2.f10 = 0;
                            desc2.f00 = _mm_setzero_ps();
                            desc2.f18 = transformRows[0];
                            __m128 cxformRow = transformRows[1];
                            Struct_140d56450_v22* unk30 = (Struct_140d56450_v22*)object->Env;
                            desc2.f50 = 0;
                            desc2.f28 = cxformRow;
                            desc2.f5c = 0x4000000;
                            desc2.f38 = mat.m0;
                            desc2.f54 = 1;
                            desc2.f48 = mat.m10;
                            desc2.f4c = mat.m11;
                            desc2.f58 = 1;

                            Struct_140d56450_refObj* refObj = (unk30->globalContext)->unk10;
                            id = refObj;
                            ++refObj->refCount;

                            GFxASCharacter_AddToPlayList(sprite, proot);
                            GFxASCharacter_ModifyOptimizedPlayList_635f0(sprite, proot);
                            GFxSprite_AddDisplayObject(sprite, &desc2, &id, 0, nullptr, 1, 0, nullptr, nullptr);
                            GFxSprite_ReplaceDisplayObject_652c0((char*)parent, (__int64)&desc1, sprite, (char*)&id);
                            (*(void(__fastcall**)(char*, uint64_t))(*(uint64_t*)parent + 0x40))((char*)parent, 0);

                            Struct_140d56450_v23* nameNode = (Struct_140d56450_v23*)id;
                            if ((--nameNode->refCount) == 0)
                                GASStringNode_ReleaseNode((Obj*)nameNode);

                            void* gHeap = GMemory_pGlobalHeap;
                            ((GMemoryHeap*)gHeap)->vtbl->Free((GMemoryHeap*)gHeap, (void*)(*(uint64_t*)&desc2.f00));
                            GRefCountNTSImpl_Release(sprite);
                        }
                    }
                    GFxResource_Release_07fb0((void**)imageMovieDef);
                }
            }

            void* gHeap = GMemory_pGlobalHeap;
            ((GMemoryHeap*)gHeap)->vtbl->Free((GMemoryHeap*)gHeap, (void*)(*(uint64_t*)&desc1.f00));
        } else {
            Struct_140d56450_v9* characterHandle = (Struct_140d56450_v9*)parent->characterHandle;
            if (!characterHandle) {
                characterHandle = (Struct_140d56450_v9*)GFxASCharacter_CreateCharacterHandle((long long*)parent);
                if (!characterHandle) {
                    Struct_140d56450_r* r = (Struct_140d56450_r*)(*(int64_t(__fastcall**)(char*))(*(uint64_t*)parent + 0xD8))((char*)parent);
                    characterHandle = (Struct_140d56450_v9*)r->characterHandle;
                }
            }
            GFxLogBase_GFxCharacter_LogScriptWarning(
                &parent->logInterface,
                "Error: %s.attachBitmap() failed - no image set in BitmapData.\n",
                (const char*)characterHandle->characterName);
        }
    } else {
        Struct_140d56450_v26* characterHandle = (Struct_140d56450_v26*)parent->characterHandle;
        if (!characterHandle)
            characterHandle = (Struct_140d56450_v26*)GFxASCharacter_CreateCharacterHandle((long long*)parent);
        GFxLogBase_GFxCharacter_LogScriptWarning(
            &parent->logInterface,
            "Error: %s.attachBitmap() failed - the argument is not a BitmapData.\n",
            *(const char**)characterHandle->targetPathNode);
    }

    if (bitmapObject) {
        uint32_t rc = bitmapObject->refCount;
        if ((rc & 0x3FFFFFF) != 0) {
            bitmapObject->refCount = rc - 1;
            GRefCountBaseGC_323_ReleaseInternal((char*)bitmapObject);
        }
    }
}
