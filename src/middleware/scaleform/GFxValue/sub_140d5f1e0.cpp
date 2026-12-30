// name: GFxSprite::FillTabableArray  // src: SCALEFORM_SDK (same string literals 0.711, 1 matched callees agree; declared void GFxSprite::FillTabableArray(GFxASCharacter::FillTabableParams *))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d5f1e0: walk a1->children[0x128..0x130), query/update each child via vtable and link into a2 list.
#include "types/GFxASCharacter__FillTabableParams.h"
#include "types/GVClass_141a2c118.h"
#include "types/Struct_140d5f1e0.h"
#include "types/GFxSprite.h"
#include "global_names.h"

namespace {
// Struct_140d5f1e0_unk258: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d5f1e0_unk258 {
    unsigned char _pad_0[0x4F8];
    char* stringManager;  // 4F8  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d5f1e0_unk258) == 0x500, "Struct_140d5f1e0_unk258 layout");
}

namespace {
// Struct_140d5f1e0_unk20: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d5f1e0_unk20 {
    unsigned char _pad_0[0x58];
    unsigned char unk58[0x8];  // 58  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140d5f1e0_unk20) == 0x60, "Struct_140d5f1e0_unk20 layout");
}

namespace {
// Struct_140d5f1e0_Array: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d5f1e0_Array {
    unsigned char _pad_0[0x18];
    void* allocator;  // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_140d5f1e0_Array) == 0x20, "Struct_140d5f1e0_Array layout");
}

namespace {
// Struct_140d5f1e0_v13: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d5f1e0_v13 {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x8A];
    signed char characterFlags;  // 96  src: GUESS (medium)
    unsigned char _pad_97[0x55];
    short tabIndex;  // EC  src: GUESS (medium)
    unsigned char _pad_EE[0x2];
};
static_assert(sizeof(Struct_140d5f1e0_v13) == 0xF0, "Struct_140d5f1e0_v13 layout");
}

namespace {
// Struct_140d5f1e0_v17: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d5f1e0_v17 {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d5f1e0_v17) == 0x14, "Struct_140d5f1e0_v17 layout");
}

namespace {
// Struct_140d5f1e0_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d5f1e0_a2 {
    void* unk00;                        // 00
    char unk08;                         // 08
    char unk09;                         // 09
    char unk0A;                         // 0A
    unsigned char _pad_B[0x5];
};
static_assert(sizeof(Struct_140d5f1e0_a2) == 0x10, "Struct_140d5f1e0_a2 layout");
}
struct Obj;
extern "C" unsigned long long* GASStringManager_CreateConstStringNode(char* pool, const char* str, size_t len, unsigned flags);  // 140d09b20
extern "C" void GASStringNode_ReleaseNode(Obj* o);  // 140d0a7e0
extern "C" void GASValue_dtor(char* a);  // 140d0be30
extern "C" bool GASValue_ToBool(char* operand, long long environment);  // 140d0dde0
extern "C" void GArrayDataBase_GPtr_GFxASCharacter_ResizeNoConstruct(void* a, void* b, long long c);  // 140d65710
extern "C" void GRefCountNTSImpl_Release(void* p);  // 140cf3270
extern "C" char DAT_141a29800[];

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140d5f1e0(GFxSprite* self, GFxASCharacter__FillTabableParams* params) {
    unsigned long long unk130;
    unsigned long long i;
    char tabChildren;
    GVClass_141a2c118* proto;
    char* unk258;
    bool memberFound;
    Struct_140d5f1e0_v13* child;
    Struct_140d5f1e0* array;
    char* childHolder;
    Struct_140d5f1e0_v17* constStringNode;
    char buffer[56];

    unk130 = self->DisplayList_DisplayObjectArray_Size;
    if (!unk130)
        return;
    tabChildren = self->TabChildren;
    if (tabChildren)
        goto L12;
    if (!((*(char*)&params->TabChildrenInProto))) {
        proto = (GVClass_141a2c118*)self->pProto;
        if (proto) {
            unk258 = (char*)&self->ASEnvironment_StringContext_pContext;
            buffer[0] = 0;
            constStringNode = (Struct_140d5f1e0_v17*)GASStringManager_CreateConstStringNode(((Struct_140d5f1e0_unk258*)self->ASEnvironment_StringContext_pContext)->stringManager, str_tabChildren, 0xb, 0);
            ++constStringNode->refCount;
            memberFound = (*(bool (**)(char*, char*, unsigned long long**, char*))((Struct_140d5f1e0_unk20*)proto->objectInterface)->unk58)(
                (char*)&proto->objectInterface, unk258, (unsigned long long**)&constStringNode, buffer);
            if (--constStringNode->refCount == 0)
                GASStringNode_ReleaseNode((Obj*)constStringNode);
            if (memberFound && buffer[0] && buffer[0] != 0xA)
                ((*(char*)&params->TabChildrenInProto)) = (GASValue_ToBool(buffer, (long long)&self->ASEnvironment) == 0) + 1;
            GASValue_dtor(buffer);
            tabChildren = self->TabChildren;
        L12:
            if (tabChildren == 2)
                return;
        }
    }
    if (((*(char*)&params->TabChildrenInProto)) != 2) {
        for (i = 0; i < unk130; ++i) {
            child = (Struct_140d5f1e0_v13*)((char**)self->DisplayList_DisplayObjectArray)[i];
            if (child && child->characterFlags < 0 && (*(bool (**)(char*))(*(char**)child + 0x20))((char*)child)) {
                ++child->refCount;
                if (child->tabIndex > 0 && !params->TabIndexed) {
                    GArrayDataBase_GPtr_GFxASCharacter_ResizeNoConstruct(params->Array, ((Struct_140d5f1e0_Array*)params->Array)->allocator, 0);
                    params->TabIndexed = 1;
                }
                if (((*(bool (**)(char*))(*(char**)child + 0x1a8))((char*)child) || (params->InclFocusEnabled && (*(bool (**)(char*))(*(char**)child + 0x1b8))((char*)child))) && (!params->TabIndexed || child->tabIndex > 0)) {
                    array = (Struct_140d5f1e0*)params->Array;
                    GArrayDataBase_GPtr_GFxASCharacter_ResizeNoConstruct(params->Array, array->heapAddress, (long long)array->count + 1);
                    childHolder = (char*)&((unsigned long long*)array->characters)[(long long)array->count];
                    ++child->refCount;
                    *(void**)(childHolder - 8) = child;
                }
                (*(void (**)(char*, char*))(*(char**)child + 0x1c8))((char*)child, (char*)params);
                GRefCountNTSImpl_Release(child);
            }
        }
    }
}
