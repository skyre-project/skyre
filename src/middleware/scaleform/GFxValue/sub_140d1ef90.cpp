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
    Struct_140d1ef90_unk28* unk28;  // 28
};
static_assert(sizeof(Struct_140d1ef90_s) == 0x30, "Struct_140d1ef90_s layout");
}

namespace {
// Struct_140d1ef90_v2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d1ef90_v2 {
    void* unk00;                        // 00
    void* unk08;                        // 08
    unsigned int unk10;                 // 10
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

extern "C" void* sub_140d1ef90(GASEnvironment* a1) {
    GASGlobalContext* p = (GASGlobalContext*)(void*)a1->StringContext_pContext;
    GMemoryHeap* o = (GMemoryHeap*)p->pHeap;
    Struct_140d1ef90_v2* v2 = (Struct_140d1ef90_v2*)o->vtbl->Alloc_A(o, 0x88, 0);
    if (v2) {
        void* t = 0;
        GFxASCharacter* c = a1->Target;
        if (c) {
            Struct_140d1ef90_s* s = (Struct_140d1ef90_s*)((void* (*)(GFxASCharacter*))(*(const GFxASCharacter_vtbl**)c)->vf15)(c);
            t = s->unk28->unk18;
        }
        v2->unk08 = t;
        v2->unk00 = DAT_141a28cd0;
        v2->unk10 = 1;
        v2->unk20 = 0;
        v2->unk28 = 0;
        v2->unk30 = 0;
        v2->unk38 = 0;
        v2->unk40 = 0;
        v2->unk48 = 0;
        v2->unk68 = 0;
    } else {
        v2 = 0;
    }
    GArrayData_GPtr_Resize_177d0(&a1->LocalFrames, &a1->LocalFrames, (long long)a1->LocalFrames_Size + 1);
    char* end = (char*)&((unsigned long long*)a1->LocalFrames)[(long long)a1->LocalFrames_Size];
    if (v2)
        v2->unk10 = (v2->unk10 + 1) & 0x8fffffffu;
    *(void**)(end - 8) = v2;
    if (v2) {
        unsigned int ecx = v2->unk10;
        if ((ecx & 0x3ffffffu) != 0) {
            v2->unk10 = ecx - 1;
            GRefCountBaseGC_323_ReleaseInternal((char*)v2);
        }
    }
    return v2;
}
