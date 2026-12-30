// name: CollectSceneNodeForPhysics_Visitor  // src: GUESS (confidence: low) (looks at the node's flags, name and run-time type and counts or queues it; returns 2 to skip its children; TraverseNodeTree calls it)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140202650 -- walks a candidate object, bumping counters / queueing it
#include <intrin.h>
#include <new>
#include "global_names.h"  // global names

namespace {
// Struct_140202650_a1_unk00: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_140202650_a1::unk00; class not known)
struct Struct_140202650_a1_unk00 {
    unsigned char _pad_0[0x28];
    unsigned char unk28[0x98];          // 28  src: SHAPE (embedded object: address only)
    unsigned int unkC0;                 // C0
};
static_assert(sizeof(Struct_140202650_a1_unk00) == 0xC4, "Struct_140202650_a1_unk00 layout");
}

namespace {
// Struct_140202650_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140202650_a1 {
    Struct_140202650_a1_unk00* decalInfo;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    unsigned int totalDecalCount;                 // 10  src: GUESS (low)
    unsigned int skinnedDecalCount;                 // 14  src: GUESS (medium)
    unsigned int decalCount;                 // 18  src: GUESS (medium)
    unsigned int shapeIndex;                 // 1C  src: GUESS (low)
    char* decalHandles;                        // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_140202650_a1) == 0x28, "Struct_140202650_a1 layout");
}

namespace {
// Struct_140202650_v11: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140202650_v11 {
    unsigned char _pad_0[0x8];
    unsigned char entries[0x8];           // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned int capacity;                 // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
    unsigned char count[0x8];  // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140202650_v11) == 0x20, "Struct_140202650_v11 layout");
}

namespace {
// Struct_140202650_v8: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140202650_v8 {
    unsigned char _pad_0[0x38];
    unsigned int flags;  // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_140202650_v8) == 0x3C, "Struct_140202650_v8 layout");
}

namespace {
// Struct_140202650_v9: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140202650_v9 {
    unsigned char _pad_0[0x30];
    unsigned short alphaFlags;  // 30  src: GUESS (medium)
};
static_assert(sizeof(Struct_140202650_v9) == 0x32, "Struct_140202650_v9 layout");
}

namespace {
// Struct_140202650_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140202650_a2 {
    unsigned char _pad_0[0x10];
    void* name;  // 10  src: GUESS (medium)
    unsigned char _pad_18[0xDC];
    unsigned int flags;  // F4  src: GUESS (medium)
    unsigned char _pad_F8[0x28];
    void* alphaProperty;                       // 120  src: GUESS (medium)
    void* shaderProperty;                       // 128  src: GUESS (medium)
    void* skinInstance;                       // 130  src: GUESS (medium)
};
static_assert(sizeof(Struct_140202650_a2) == 0x138, "Struct_140202650_a2 layout");
}

extern "C" {
void* FixedStrings_GetSingleton(void* self);
void NiPointer_NiAVObject_assign(void* list, void* obj);
bool sub_1401ff3d0(void* mgr, void* arg);
int BGSDecalManager_InitializeNonSkinnedDecal(void* mgr, void* arg, bool flag);
unsigned BSTArrayBase_AddUninitialized(void* arr, void* functor, unsigned count, unsigned elemSize);
extern char DAT_1421a3e10[];
extern char DAT_1431e76d8[];
extern char DAT_14331c6a8[];
extern char DAT_142079300;
extern unsigned DAT_142079258;
extern unsigned DAT_142079228;
extern unsigned DAT_142079210;
extern void* DAT_1421a3df8;
extern char vtbl_1417e16e8[];
}

namespace {
typedef void* (*VF10)(void*);
__forceinline void* rtti(void* o) { return (*(VF10**)o)[2](o); }
}

extern "C" unsigned sub_140202650(Struct_140202650_a1* object /* src: GUESS (low) */, Struct_140202650_a2* node /* src: GUESS (low) */) {
    unsigned r = 0;
    if ((node->flags & 0x401) != 0 ||
        *(void**)FixedStrings_GetSingleton(object) == node->name ||
        rtti(node) == g_BGSDecalManager_InitializeNonSkinnedDecal_data ||
        rtti(node) == BSFaceGenNiNode_ms_RTTI)
        return 2;

    void** t = (void**)rtti(node);
    if (!t) return 0;
    while ((char*)t != BSTriShape_ms_RTTI) {
        t = (void**)t[1];
        if (!t) return r;
    }
    unsigned c = object->shapeIndex + 1;
    object->shapeIndex = c;
    if (((unsigned char*)object)[9] && c != object->decalInfo->unkC0)
        return 0;
    Struct_140202650_v8* unk128 = (Struct_140202650_v8*)node->shaderProperty;
    Struct_140202650_v9* unk120 = (Struct_140202650_v9*)node->alphaProperty;
    if (unk128 && (unk128->flags & 0x4000000) != 0)
        return r;
    if (unk120 && (unk120->alphaFlags & 0x201) != 0 && !bAllowDecalsOnAlpha_Decals)
        return 0;
    NiPointer_NiAVObject_assign((unsigned char*)&object->decalInfo->unk28, node);
    if (node->skinInstance) {
        if ((object->totalDecalCount < DAT_142079258 || ((unsigned char*)object)[8]) &&
            (object->skinnedDecalCount < DAT_142079228 || ((unsigned char*)object)[8]) &&
            sub_1401ff3d0(BGSDecalManager_pInstance, object->decalInfo)) {
            ++object->skinnedDecalCount;
            return r;
        }
    } else if (object->decalCount < iMaxDecalsPerFrame_Display || ((unsigned char*)object)[8]) {
        object->decalInfo->unkC0 = object->shapeIndex;
        int handlerIndex = BGSDecalManager_InitializeNonSkinnedDecal(BGSDecalManager_pInstance, object->decalInfo, ((unsigned char*)object)[8] != 0);
        if (handlerIndex != -1) {
            Struct_140202650_v11* unk20 = (Struct_140202650_v11*)(unsigned char*)object->decalHandles;
            if (unk20) {
                unsigned char* unk08 = (unsigned char*)&unk20->entries;
                {
                    // (fix 2026-10-27 functor sweep: retail {vtbl_1417e16e8, array} pair instead of an invented C++ functor)
                    void* fn[2] = {vtbl_1417e16e8, unk08};
                    unsigned newIndex = BSTArrayBase_AddUninitialized((unsigned char*)&unk20->count, &fn, unk20->capacity, 4);
                    if (newIndex != 0xFFFFFFFFu)
                        (*(int**)unk08)[newIndex] = handlerIndex;
                }
            }
            ++object->decalCount;
            return r;
        }
    }
    return 1;
}
