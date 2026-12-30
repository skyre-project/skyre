// name: GASEnvironment::CreateNewLocalFrame  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.846, 1 matched callees agree; declared GASLocalFrame * GASEnvironment::CreateNewLocalFrame(void))
// sub_140d1ef90: allocate+init 0x88 object via vtbl+0x50, append to a1[0x31] array, release old ref.
#include "types/GMemoryHeap.h"
#include "types/GASGlobalContext.h"
#include "types/GASEnvironment.h"
#include "types/GFxASCharacter.h"
#include <windows.h>

namespace {
// Struct_140d1ef90_unk28: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d1ef90_unk28 {
    unsigned char _pad_0[0x18];
    void* unk18;  // 18
};
static_assert(sizeof(Struct_140d1ef90_unk28) == 0x20, "Struct_140d1ef90_unk28 layout");
}

namespace {
// Struct_140d1ef90_s: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d1ef90_s {
    unsigned char _pad_0[0x28];
    Struct_140d1ef90_unk28* definition;  // 28  src: GUESS (low)
};
static_assert(sizeof(Struct_140d1ef90_s) == 0x30, "Struct_140d1ef90_s layout");
}

namespace {
// Struct_140d1ef90_v2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d1ef90_v2 {
    void* unk00;                        // 00
    void* owner;                        // 08  src: GUESS (low)
    unsigned int refCount;                 // 10  src: GUESS (medium)
    unsigned char _pad_14[0xC];
    void* unk20;                        // 20
    void* unk28;                        // 28
    void* unk30;                        // 30
    void* unk38;                        // 38
    void* unk40;                        // 40
    char unk48;                         // 48
    unsigned char _pad_49[0x1F];
    char unk68;  // 68
    unsigned char _pad_69[0x7];
};
static_assert(sizeof(Struct_140d1ef90_v2) == 0x70, "Struct_140d1ef90_v2 layout");
}

extern "C" char DAT_141a28cd0[];
extern "C" void GArrayData_GPtr_Resize_177d0(void*, void*, long long);  // 140d177d0
extern "C" void GRefCountBaseGC_323_ReleaseInternal(char* self);  // 140cf6c80

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" void* sub_140d1ef90(GASEnvironment* environment /* src: GUESS (high) */) {
    GASGlobalContext* p = (GASGlobalContext*)(void*)environment->StringContext_pContext;
    GMemoryHeap* o = (GMemoryHeap*)p->pHeap;
    Struct_140d1ef90_v2* frameObj = (Struct_140d1ef90_v2*)o->vtbl->Alloc_A(o, 0x88, 0);
    if (frameObj) {
        void* t = 0;
        GFxASCharacter* c = environment->Target;
        if (c) {
            Struct_140d1ef90_s* s = (Struct_140d1ef90_s*)((void* (*)(GFxASCharacter*))(*(const GFxASCharacter_vtbl**)c)->vf15)(c);
            t = s->definition->unk18;
        }
        frameObj->owner = t;
        frameObj->unk00 = DAT_141a28cd0;
        frameObj->refCount = 1;
        frameObj->unk20 = 0;
        frameObj->unk28 = 0;
        frameObj->unk30 = 0;
        frameObj->unk38 = 0;
        frameObj->unk40 = 0;
        frameObj->unk48 = 0;
        frameObj->unk68 = 0;
    } else {
        frameObj = 0;
    }
    GArrayData_GPtr_Resize_177d0(&environment->LocalFrames, &environment->LocalFrames, (long long)environment->LocalFrames_Size + 1);
    char* end = (char*)&((unsigned long long*)environment->LocalFrames)[(long long)environment->LocalFrames_Size];
    if (frameObj)
        frameObj->refCount = (frameObj->refCount + 1) & 0x8fffffffu;
    *(void**)(end - 8) = frameObj;
    if (frameObj) {
        unsigned int ecx = frameObj->refCount;
        if ((ecx & 0x3ffffffu) != 0) {
            frameObj->refCount = ecx - 1;
            GRefCountBaseGC_323_ReleaseInternal((char*)frameObj);
        }
    }
    return frameObj;
}
