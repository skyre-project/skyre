// name: GFxSprite::ExecuteSnapshot  // src: SCALEFORM_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.278, 3 matched callees agree; declared void GFxSprite::ExecuteSnapshot(GFxTimelineSnapshot *,GFxActionPriority::Priority))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d5e240: Scaleform GFx sprite display-list command executor. Walks the command list of a frame
// (ring list, sentinel at a2+0x48, node kind byte at +0x60): kind 1 = place a new display object
// (sub_140d3b010), kind 2 = replace display object (sub_140d3b4c0), kind 3 = remove (sub_140d3b3c0),
// kind 0 = full place via sub_140d5b9b0. Each command node carries up to 9 sub-command objects whose
// vfunc +0x40 fills a 0x78-byte PlaceObject-info record; duplicates are filled once and shared.
#include "types/GFxCharacterHandle.h"
#include "types/GFxMovieDefImpl.h"
#include "types/GMemoryHeap.h"
#include "types/GFxSprite.h"
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names
#include "types/GFxMovieRoot.h"

namespace {
// Struct_BuildInfo_a0_2: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_BuildInfo_a0_2 {
    unsigned char _pad_0[0x18];
    unsigned long long unk18;  // 18
};
}

namespace {
// Struct_BuildInfo_a0: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_BuildInfo_a0 {
    unsigned char _pad_0[0x54];
    unsigned int unk54;  // 54
};
}

namespace {
// Struct_BuildInfo_BuildInfo: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_BuildInfo_BuildInfo {
    unsigned char _pad_0[0x54];
    unsigned int unk54;  // 54
};
}

namespace {
// Struct_LookupName_ctx: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_LookupName_ctx {
    unsigned char _pad_0[0xF0];
    unsigned long long unkF0;  // F0
};
}

namespace {
// Struct_LookupName_v34: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_LookupName_v34 {
    unsigned char _pad_0[0x10];
    unsigned long long unk10;  // 10
    unsigned char _pad_18[0x4E0];
    long long unk4F8;  // 4F8
};
}

namespace {
// Struct_LookupName_LookupName: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_LookupName_LookupName {
    unsigned char _pad_0[0x10];
    unsigned int unk10;  // 10
};
}

namespace {
// Struct_140d5e240_v104: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d5e240_v104 {
    unsigned char _pad_0[0x10];
    unsigned int refCount;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
    unsigned int length;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d5e240_v104) == 0x1C, "Struct_140d5e240_v104 layout");
}

namespace {
// Struct_140d5e240_v41: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d5e240_v41 {
    unsigned char _pad_0[0x30];
    unsigned long long parent;  // 30  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d5e240_v41) == 0x38, "Struct_140d5e240_v41 layout");
}

namespace {
// Struct_140d5e240_v38: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d5e240_v38 {
    unsigned char _pad_0[0x18];
    void* targetPathNode;  // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_140d5e240_v38) == 0x20, "Struct_140d5e240_v38 layout");
}

namespace {
// Struct_140d5e240_v106: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d5e240_v106 {
    unsigned char _pad_0[0x10];
    unsigned int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d5e240_v106) == 0x14, "Struct_140d5e240_v106 layout");
}

namespace {
// Struct_140d5e240_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d5e240_a2 {
    unsigned char _pad_0[0x48];
    unsigned char listSentinel[0x8];           // 48  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned long long firstElement;           // 50  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d5e240_a2) == 0x58, "Struct_140d5e240_a2 layout");
}

namespace {
// Struct_140d5e240_v40: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d5e240_v40 {
    void* unk00;  // 00
    unsigned char _pad_8[0x20];
    unsigned int currentFrame;  // 28  src: GUESS (medium)
    unsigned char _pad_2C[0x4];
    unsigned long long parent;  // 30  src: GUESS (medium)
    unsigned char _pad_38[0x5E];
    unsigned short characterFlags;  // 96  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d5e240_v40) == 0x98, "Struct_140d5e240_v40 layout");
}

namespace {
// Struct_140d5e240_v6: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d5e240_v6 {
    unsigned char _pad_0[0x8];
    char* next;                        // 08  src: GUESS (medium)
    unsigned int createFrame;                 // 10  src: GUESS (medium)
    int depth;                          // 14  src: GUESS (medium)
    unsigned char _pad_18[0x48];
    unsigned char elementType;                // 60  src: GUESS (medium)
    unsigned char elementFlags;                // 61  src: GUESS (medium)
    unsigned char _pad_62[0x6];
};
static_assert(sizeof(Struct_140d5e240_v6) == 0x68, "Struct_140d5e240_v6 layout");
}

typedef uint64_t u64;
typedef uint32_t u32;
typedef uint16_t u16;
typedef uint8_t u8;

extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" char* GRenderer_Cxform_ctor(char* a);  // 140d6dcf0
extern "C" long long GFxMatrix2D_SetIdentity(unsigned long long* matrix);  // 140d03aa0
extern "C" void GFxDisplayList_MoveDisplayObject(void* self, void* position);  // 140d3b010
extern "C" void GASStringNode_ReleaseNode(void* o);  // 140d0a7e0
extern "C" long long* GFxMovieDefImpl_GetCharacterCreateInfo(GFxMovieDefImpl* self, long long* result, int* characterId);  // 140d7f720
extern "C" long long GFxMovieRoot_ResolveStickyVariables(long long self, long long* character);  // 140d510a0
extern "C" GFxCharacterHandle* GFxASCharacter_CreateCharacterHandle(char* p);  // 140d31c90
extern "C" long long GFxLogBase_GFxCharacter_LogError(char* self, const char* pfmt, ...);  // 140d63420
extern "C" void GFxDisplayList_RemoveDisplayObject(unsigned long long* self, int depth, int* id);  // 140d3b3c0
extern "C" void GArray_GFxFilterDesc_assign_30970(void* dst, void* src);  // 140d30970
extern "C" long long GASStringManager_CreateStringNode_09c80(long long self, long long str);  // 140d09c80
extern "C" void GFxDisplayList_ReplaceDisplayObject(void* self, void* position, void* ch);  // 140d3b4c0
extern "C" void GRefCountNTSImpl_Release(void* self);  // 140cf3270
extern "C" void GFxSprite_AddDisplayObject(GFxSprite* self, void* position, void* name, long long peventHandlers, long long pinitSource, unsigned createFrame, unsigned addFlags, long long pcharCreateOverride, long long origChar);  // 140d5b9b0

namespace {

// 0x78-byte place-object info record
struct PO {
    u64 s0, s1, s2;                     // +0x00 string/array (freed through the global allocator)
    char mat[0x20];                     // +0x18
    char cx[0x18];                      // +0x38
    u64 q50;                            // +0x50 (dword +0x50 / +0x54)
    u32 d58;                            // +0x58
    u16 w5c;                            // +0x5c
    u8 b5e;                             // +0x5e
    u8 flags;                           // +0x5f
    u64 f60;                            // +0x60
    u64 f68;                            // +0x68
    u64 pad70;                          // +0x70
};

inline void HeapFree(void* p) {
    GMemoryHeap* heap = GMemory_pGlobalHeap;
    heap->vtbl->Free(heap, p);
}

inline u64& F(char* node, int off) { return *(u64*)(node + off); }

// Fills `main` from the node's sub-commands, then frees the 8 temporary records' strings.
__forceinline void BuildInfo(char* node, PO* main) {
    PO e[8];

    main->s0 = 0;
    main->s1 = 0;
    main->s2 = 0;
    GRenderer_Cxform_ctor(main->mat);
    GFxMatrix2D_SetIdentity((u64*)main->cx);
    *(u64*)&main->d58 = 0x40000;
    main->q50 = 0;
    {
        char* o = (char*)*(u64*)&((Struct_BuildInfo_a0_2*)node)->unk18;
        (*(void (**)(char*, PO*))(*(char**)o + 0x40))(o, main);
    }
    for (int i = 0; i < 8; i++) {
        e[i].s0 = 0;
        e[i].s1 = 0;
        e[i].s2 = 0;
        GRenderer_Cxform_ctor(e[i].mat);
        GFxMatrix2D_SetIdentity((u64*)e[i].cx);
        *(u64*)&e[i].d58 = 0x40000;
        e[i].q50 = 0;
    }

    static const int offs[8] = {0x40, 0x58, 0x20, 0x28, 0x38, 0x48, 0x50, 0x30};
    for (int i = 0; i < 8; i++) {
        u64 cur = F(node, offs[i]);
        if (cur == *(u64*)&((Struct_BuildInfo_a0_2*)node)->unk18)
            continue;
        int src = i;
        for (int j = 0; j < i; j++) {
            if (F(node, offs[j]) == cur) {
                src = j;
                break;
            }
        }
        if (src == i) {
            char* o = (char*)cur;
            (*(void (**)(char*, PO*))(*(char**)o + 0x40))(o, &e[i]);
        }
        PO* s = &e[src];
        switch (i) {
        case 0:
            *(u32*)&((Struct_BuildInfo_a0*)main)->unk54 = *(u32*)&((Struct_BuildInfo_BuildInfo*)s)->unk54;
            main->flags |= 0x01;
            break;
        case 1:
            main->d58 = s->d58;
            main->flags |= 0x02;
            break;
        case 2:
            for (int k = 0; k < 0x18; k++)
                main->cx[k] = s->cx[k];
            main->flags |= 0x04;
            break;
        case 3:
            for (int k = 0; k < 0x20; k++)
                main->mat[k] = s->mat[k];
            main->flags |= 0x08;
            break;
        case 4:
            main->b5e = s->b5e;
            main->flags |= 0x80;
            break;
        case 5:
            main->w5c = s->w5c;
            main->flags |= 0x40;
            break;
        case 6:
            *(u32*)&main->q50 = *(u32*)&s->q50;
            main->flags |= 0x10;
            break;
        case 7:
            GArray_GFxFilterDesc_assign_30970(main, s);
            main->flags |= 0x20;
            break;
        }
    }

    for (int i = 7; i >= 0; i--)
        HeapFree((void*)e[i].s0);
}

// Interned-name lookup shared by the replace (2) and full place (0) paths: returns the node
// (+1 reference); the unused temporary reference is dropped like retail.
__forceinline u64 LookupName(char* a1, PO* main) {
    void* (*getCtx)(char*) = *(void* (**)(char*))(*(char**)a1 + 0xe0);
    char* ctx = (char*)getCtx(a1);
    u64 v34 = *(u64*)&((Struct_LookupName_ctx*)ctx)->unkF0;
    u64 t;
    if (main->f68) {
        t = GASStringManager_CreateStringNode_09c80(((Struct_LookupName_v34*)v34)->unk4F8, main->f68);
    } else {
        t = *(u64*)&((Struct_LookupName_v34*)v34)->unk10;
    }
    ++*(u32*)&((Struct_LookupName_LookupName*)t)->unk10;
    ++*(u32*)&((Struct_LookupName_LookupName*)t)->unk10;
    if ((*(u32*)&((Struct_LookupName_LookupName*)t)->unk10)-- == 1) {
        // temp reference released (nodes reaching zero here are freed)
    }
    return t;
}

}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" u64* sub_140d5e240(GFxSprite* self, Struct_140d5e240_a2* psnapshot) {
    u64* sentinel = (u64*)&psnapshot->listSentinel;
    if ((u64)psnapshot->firstElement == (u64)sentinel)
        return sentinel;

    Struct_140d5e240_v6* unk50 = (Struct_140d5e240_v6*)psnapshot->firstElement;
    for (;;) {
        PO main;
        unsigned kind = (u8)unk50->elementType;
        switch (kind) {
        case 3: {
            int id = 0x40000;
            GFxDisplayList_RemoveDisplayObject((unsigned long long*)&self->DisplayList_DisplayObjectArray, unk50->depth, &id);
            *(u32*)&self->pRoot->Flags |= 0x400;
            break;
        }
        case 1: {
            BuildInfo((char*)unk50, &main);
            GFxDisplayList_MoveDisplayObject(&self->DisplayList_DisplayObjectArray, &main);
            *(u32*)&self->pRoot->Flags |= 0x400;
            HeapFree((void*)main.s0);
            break;
        }
        case 2: {
            BuildInfo((char*)unk50, &main);
            u64 nameNode = LookupName((char*)self, &main);
            // LookupName already took the extra reference that nameNode owns
            int rid = main.d58;
            long long createInfo[2];
            GFxMovieDefImpl_GetCharacterCreateInfo(self->pDefImpl, createInfo, &rid);
            if (createInfo[0]) {
                rid = main.d58;
                Struct_140d5e240_v40* ch = (Struct_140d5e240_v40*)((char* (*)(long long, char*, int*, long long))(*(char***)createInfo[0])[0x48 / 8])(
                    createInfo[0], (char*)self, &rid, createInfo[1]);
                if (((Struct_140d5e240_v104*)nameNode)->length)
                    ((void (*)(char*, u64*))((char**)ch->unk00)[0x50 / 8])((char*)ch, &nameNode);
                u64 unk30 = ch->parent;
                while (unk30) {
                    u64 r = ((u64(*)(u64))(*(char***)unk30)[0x98 / 8])(unk30);
                    if (r) {
                        ch->characterFlags |= 1;
                        ((void (*)(char*))((char**)ch->unk00)[0xa0 / 8])((char*)ch);
                        break;
                    }
                    unk30 = ((Struct_140d5e240_v41*)unk30)->parent;
                }
                GFxDisplayList_ReplaceDisplayObject(&self->DisplayList_DisplayObjectArray, &main, ch);
                if (((Struct_140d5e240_v104*)nameNode)->length && *(char*)&ch->characterFlags < 0) {
                    long long movieRoot = ((long long (*)(char*))(*(char***)self)[0xa8 / 8])((char*)self);
                    GFxMovieRoot_ResolveStickyVariables(movieRoot, (long long*)ch);
                }
                *(u32*)&self->pRoot->Flags |= 0x400;
                ch->currentFrame = self->CurrentFrame;
                GRefCountNTSImpl_Release(ch);
            } else {
                u64 characterHandle = (u64)self->pNameHandle;
                unsigned characterId = (u16)main.d58;
                if (!characterHandle)
                    characterHandle = (u64)GFxASCharacter_CreateCharacterHandle((char*)self);
                GFxLogBase_GFxCharacter_LogError((char*)&self->unk18, "%s, Sprite::ReplaceDisplayObject(): unknown cid = %d\n",
                                                 *(const char**)((Struct_140d5e240_v38*)characterHandle)->targetPathNode, characterId);
            }
            if ((((Struct_140d5e240_v104*)nameNode)->refCount)-- == 1)
                GASStringNode_ReleaseNode((void*)nameNode);
            HeapFree((void*)main.s0);
            break;
        }
        case 0: {
            BuildInfo((char*)unk50, &main);
            u64 placedName = LookupName((char*)self, &main);
            GFxSprite_AddDisplayObject(self, &main, &placedName, main.f60, 0, unk50->createFrame, ((u8)unk50->elementFlags & 2) | 4, 0, 0);
            if ((((Struct_140d5e240_v106*)placedName)->refCount)-- == 1)
                GASStringNode_ReleaseNode((void*)placedName);
            HeapFree((void*)main.s0);
            break;
        }
        default:
            break;
        }
        if ((char*)unk50 == *(char**)sentinel)
            return sentinel;
        unk50 = (Struct_140d5e240_v6*)unk50->next;
    }
}
