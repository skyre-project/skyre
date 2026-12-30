// name: GFxSprite::GFxSprite  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.607, 6 matched callees agree; declared GFxSprite::GFxSprite(GFxTimelineDef *,GFxMovieDefImpl *,GFxMovieRoot *,GFxASCharacter *,GFxResourceId,bool))
// sub_140d5a340: Scaleform GFx movie-element constructor (derived node). Runs the base ctor, installs the
// three vtables, takes a reference on the owning definition (a2), finds/creates the shared per-definition
// record in the owner's list at a4+0x68, sizes a scratch byte buffer (this+0x150) to the definition's
// frame count and caches the object returned by sub_140d27540.
#include "types/GMemoryHeap.h"
#include "types/GFxTimelineDef.h"
#include "types/GFxMovieDefRootNode.h"
#include "types/GASObject.h"
#include "types/Struct_140d65580.h"
#include "types/GFxValueStorage.h"
#include "types/GFxMovieRoot.h"
#include "types/Struct_140d5a340.h"
#include "types/GFxSprite.h"
#include "types/GFxMovieDefImpl.h"
#include "types/GFxMovieDefImpl__BindTaskData.h"

namespace {
// Struct_140d5a340_old: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d5a340_old {
    unsigned char _pad_0[0x10];
    unsigned int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d5a340_old) == 0x14, "Struct_140d5a340_old layout");
}

namespace {
// Struct_140d5a340_sentinel: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d5a340_sentinel {
    unsigned char _pad_0[0x8];
    char* firstNode;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d5a340_sentinel) == 0x10, "Struct_140d5a340_sentinel layout");
}

namespace {
// Struct_140d5a340_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d5a340_a2 {
    unsigned char _pad_0[0x50];
    void* scaleGrid;  // 50  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d5a340_a2) == 0x58, "Struct_140d5a340_a2 layout");
}
extern "C" void GFxASCharacter_ctor(char* self, long long pbindingDefImpl, void* pparent, int* id);  // 140d302f0
extern "C" void GFxResource_AddRef_077d0(void* p);  // 140d077d0
extern "C" void GASEnvironment_ctor(void* p);  // 140d59c80
extern "C" void GFxSprite_SetScale9Grid(GFxSprite* self, void* p);  // 140d66c10
extern "C" void GASEnvironment_SetTargetOnConstruct(void* p, char* self);  // 140d2e520
extern "C" void GArrayDataBase_unsigned_char_Reserve_65580(Struct_140d65580* a, void* b, unsigned long long n);
extern "C" void* GFxASCharacter_GetGC(char* self);  // 140d33a90
extern "C" GASObject* GASGlobalContext_GetActualPrototype(void* a, void* b, unsigned c);  // 140d27540
extern "C" void* GFxFontManager_ctor(void* mem, void* def, void* ctx);  // 140df9d30
extern "C" void GRefCountNTSImpl_Release(void* p);  // 140cf3270
extern "C" void GRefCountBaseGC_323_ReleaseInternal(void* p);  // 140cf6c80
extern "C" void* memset(void*, int, unsigned long long);
extern "C" char DAT_141a2bb80[];
extern "C" char DAT_141a2be78[];
extern "C" char DAT_141a2be88[];

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" GFxSprite* sub_140d5a340(GFxSprite* self, Struct_140d5a340_a2* spriteDef /* src: GUESS (medium) */, long long pbindingDefImpl /* src: GUESS (medium) */, GFxMovieRoot* movieRoot /* src: GUESS (medium) */, char* pparent /* src: GUESS (medium) */, int* characterId /* src: GUESS (medium) */, bool isRootSprite /* src: GUESS (medium) */) {
    int idCopy = *characterId;
    GFxASCharacter_ctor((char*)self, pbindingDefImpl, pparent, &idCopy);
    *(void**)self = DAT_141a2bb80;
    self->unk18 = DAT_141a2be78;
    self->unk98 = DAT_141a2be88;
    if (spriteDef) GFxResource_AddRef_077d0(spriteDef);
    *(void**)&self->pDef = spriteDef;
    self->pRoot = movieRoot;
    self->pScale9Grid = 0;
    self->DisplayList_DisplayObjectArray = 0;
    self->DisplayList_DisplayObjectArray_Size = 0;
    self->DisplayList_DisplayObjectArray_Policy_Capacity = 0;
    self->DisplayList_pCachedChar = 0;
    *(long long*)&self->PlayStatePriv = 0;
    Struct_140d65580* buf = (Struct_140d65580*)&self->InitActionsExecuted;
    buf->items = 0;
    buf->unk08 = 0;
    buf->capacity = 0;
    GASEnvironment_ctor(((unsigned char*)&self->ASEnvironment));
    self->Level = -1;
    self->pRootNode = 0;
    self->ASMovieClipObj = 0;
    self->pDrawingAPI = 0;
    self->pHitAreaHandle = 0;
    self->pHitAreaHolder = nullptr;
    self->pUserData = 0;
    *(short*)&self->frameFlags = 0;
    self->TabChildren = 0;
    self->MouseStatePriv = 0;
    self->pMaskCharacter = 0;
    if (((*(unsigned (**)(char*))(*(char**)spriteDef + 0x10))((char*)spriteDef) & 0xFF00) == 0x8400) {
        GFxSprite_SetScale9Grid(self, spriteDef->scaleGrid);
        self->frameFlags |= 0x40;
    }
    GASEnvironment_SetTargetOnConstruct(((unsigned char*)&self->ASEnvironment), (char*)self);
    unsigned flags = (self->frameFlags & 0xDC) | 1;
    if (isRootSprite)
        flags |= 0x10;
    else
        flags &= ~0x10u;
    self->frameFlags = flags;

    bool mism = false;
    if (pparent && !isRootSprite && (*(long long (**)(char*))(*(char**)pparent + 0xB8))(pparent) != pbindingDefImpl) mism = true;
    if (isRootSprite || !pparent || mism) {
        Struct_140d5a340_sentinel* sentinel = (Struct_140d5a340_sentinel*)&self->pRoot->RootMovieDefNodes;
        Struct_140d5a340* it = (Struct_140d5a340*)sentinel->firstNode;
        while ((char*)it != (char*)sentinel) {
            if ((long long)it->unk18 == (long long)self->pDefImpl && it->unk28 == (unsigned char)mism) {
                ++it->spriteRefCount;
                *(void**)&self->pRootNode = it;
                break;
            }
            it = (Struct_140d5a340*)it->prev;
        }
        if (!self->pRootNode) {
            GMemoryHeap* alloc = (GMemoryHeap*)movieRoot->pHeap;
            Struct_140d5a340* node = (Struct_140d5a340*)alloc->vtbl->Alloc_A(alloc, 0x38, 0);
            if (node) {
                node->unk18 = (long long)self->pDefImpl;
                node->spriteRefCount = 1;
                node->unk28 = mism;
                node->unk30 = 0;
            }
            *(void**)&self->pRootNode = node;
            self->pRootNode->BytesLoaded = *(int*)&self->pDefImpl->pBindData->BytesLoaded;
            int loadingFrame = 0;
            if (!mism) {
                GFxMovieDefImpl* def = self->pDefImpl;
                loadingFrame = ((int (*)(char*))(*(const GFxMovieDefImpl_vtbl**)def)->vf5)((char*)def);
            }
            self->pRootNode->LoadingFrame = loadingFrame;
            char* mem = (char*)alloc->vtbl->Alloc_A(alloc, 0x58, 0);
            void* fontManager = 0;
            if (mem) fontManager = GFxFontManager_ctor(mem, self->pDefImpl, movieRoot->pFontManagerStates);
            GFxMovieDefRootNode* n2 = self->pRootNode;
            void* old = (void*)n2->pFontManager;
            if (old) GRefCountNTSImpl_Release(old);
            *(void**)&n2->pFontManager = fontManager;
            Struct_140d5a340* head = (Struct_140d5a340*)&self->pRoot->RootMovieDefNodes;
            Struct_140d5a340* nn = (Struct_140d5a340*)self->pRootNode;
            nn->prev = head->prev;
            nn->next = head;
            *(char**)head->prev = (char*)nn;
            head->prev = nn;
        }
    }

    unsigned long long n = (unsigned)self->pDef->vtbl->GetFrameCount(self->pDef);
    unsigned long long cap = self->InitActionsExecuted_Policy_Capacity;
    bool grow = false;
    unsigned long long want = 0;
    if (n >= self->InitActionsExecuted_Size) {
        if (n >= cap) {
            want = n + (n >> 2);
            grow = true;
        }
    } else if (n < (cap >> 1)) {
        want = (unsigned)n;
        grow = true;
    }
    if (grow) GArrayDataBase_unsigned_char_Reserve_65580(buf, buf, want);
    self->InitActionsExecuted_Size = n;
    memset(buf->items, 0, n);
    GFxValueStorage* res = (GFxValueStorage*)GASGlobalContext_GetActualPrototype(GFxASCharacter_GetGC((char*)self), ((unsigned char*)&self->ASEnvironment), 6);
    if (res) res->valueType = (res->valueType + 1) & 0x8FFFFFFFu;
    Struct_140d5a340_old* old = (Struct_140d5a340_old*)self->pProto;
    if (old) {
        unsigned rc = old->refCount;
        if (rc & 0x3FFFFFF) {
            old->refCount = rc - 1;
            GRefCountBaseGC_323_ReleaseInternal(old);
        }
    }
    *(void**)&self->pProto = res;
    return self;
}
