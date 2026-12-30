// name: GFxSprite::SetRendererFloat  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.644; declared void GFxSprite::SetRendererFloat(float))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d66970: lazy-create 0x70-byte record at this+0x340, set float at +8, flag |=2, self-pointer at +0x58, return rec+8.
#include "types/GMemoryHeap.h"
#include "types/Struct_140d66970.h"
#include "types/GFxSprite.h"
#include "types/GFxMovieRoot.h"

namespace {
// Struct_140d66970_unk258: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d66970_unk258 {
    unsigned char _pad_0[0x4F8];
    void* stringManager;  // 4F8  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d66970_unk258) == 0x500, "Struct_140d66970_unk258 layout");
}

namespace {
// Struct_140d66970_unk340: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d66970_unk340 {
    unsigned char _pad_0[0x6C];
    unsigned char presentFlags;  // 6C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d66970_unk340) == 0x6D, "Struct_140d66970_unk340 layout");
}

namespace {
// Struct_140d66970_v4: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d66970_v4 {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140d66970_v4) == 0x18, "Struct_140d66970_v4 layout");
}

namespace {
// Struct_140d66970_v2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d66970_v2 {
    void* stringNode;                        // 00  src: GUESS (low)
    float numberValue;                        // 08  src: GUESS (low)
    unsigned char _pad_C[0x44];
    void* unk50;                        // 50
    void* numberPointer;                        // 58  src: GUESS (low)
    void* unk60;                        // 60
    int unk68;                          // 68
    unsigned char presentFlags;                // 6C  src: GUESS (medium)
    unsigned char _pad_6D[0x3];
};
static_assert(sizeof(Struct_140d66970_v2) == 0x70, "Struct_140d66970_v2 layout");
}
extern "C" void* GASStringManager_CreateStringNode_09c80(void*, int);  // 140d09c80

extern "C" long long sub_140d66970(GFxSprite* self, float count) {
    Struct_140d66970_v2* userData = (Struct_140d66970_v2*)self->pUserData;
    if (!userData) {
        GMemoryHeap* obj = (GMemoryHeap*)self->pRoot->pHeap;
        userData = (Struct_140d66970_v2*)obj->vtbl->Alloc_A(obj, 0x70, 0);
        if (userData) {
            Struct_140d66970_v4* stringNode = (Struct_140d66970_v4*)GASStringManager_CreateStringNode_09c80(((Struct_140d66970_unk258*)self->ASEnvironment_StringContext_pContext)->stringManager, 0);
            userData->stringNode = stringNode;
            ++stringNode->refCount;
            *(int*)&userData->numberValue = 0;
            userData->unk50 = 0;
            userData->numberPointer = 0;
            userData->unk60 = 0;
            userData->unk68 = 0;
            userData->presentFlags = 0;
        } else {
            userData = 0;
        }
        self->pUserData = userData;
    }
    userData->numberValue = count;
    ((Struct_140d66970_unk340*)self->pUserData)->presentFlags |= 2u;
    Struct_140d66970* reloadedUserData = (Struct_140d66970*)self->pUserData;
    reloadedUserData->unk58 = &reloadedUserData->unk08;
    return (long long)&reloadedUserData->unk08;
}
