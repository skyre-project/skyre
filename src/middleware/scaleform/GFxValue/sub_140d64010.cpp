// name: GFxSprite::OnUnloading  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.656, 4 matched callees agree; declared bool GFxSprite::OnUnloading(void))
// locals: src: GUESS (confidence: medium) (named from their use)
// Visits a1's owner chain, then runs a1's update/attach path and links two 16-byte records into the new node.
#include "types/Struct_140d64010.h"
#include "types/GFxMovieRoot.h"
#include "types/GFxSprite.h"
#include <string.h>

namespace {
// Struct_140d64010_v15: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d64010_v15 {
    unsigned char _pad_0[0x2510];
    unsigned char actionQueue[0x8];  // 2510  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140d64010_v15) == 0x2518, "Struct_140d64010_v15 layout");
}

namespace {
// Struct_140d64010_v8: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d64010_v8 {
    unsigned char _pad_0[0x2510];
    unsigned char actionQueue[0x8];  // 2510  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140d64010_v8) == 0x2518, "Struct_140d64010_v8 layout");
}

namespace {
// Struct_140d64010_v10_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d64010_v10_2 {
    unsigned char _pad_0[0x20];
    unsigned char eventId[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140d64010_v10_2) == 0x28, "Struct_140d64010_v10_2 layout");
}

namespace {
// Struct_140d64010_v10: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d64010_v10 {
    unsigned char _pad_0[0x10];
    void* character;                        // 10  src: GUESS (medium)
    void* actionBuffer;                        // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_140d64010_v10) == 0x20, "Struct_140d64010_v10 layout");
}

namespace {
// Struct_140d64010_v17: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d64010_v17 {
    unsigned char _pad_0[0x10];
    void* character;                        // 10  src: GUESS (medium)
    void* actionBuffer;                        // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_140d64010_v17) == 0x20, "Struct_140d64010_v17 layout");
}

extern "C" void GFxASCharacter_RemoveFromPlaylist(void* a, GFxMovieRoot* b);  // 140d36b90
extern "C" void GArrayBase_GArrayData_GPtr_GAllocatorLH_GArrayDefaultPolicy_RemoveAt(void* p, long long idx);  // 140d64e40
extern "C" unsigned char GFxDisplayList_UnloadAll(void* p);  // 140d3ba70
extern "C" unsigned char GFxSprite_HasEventHandler(GFxSprite* a, void* p);  // 140d62d50
extern "C" void* GFxMovieRoot_ActionQueueType_InsertEntry(void* p, unsigned int n);  // 140d4aca0
extern "C" void GRefCountNTSImpl_Release(void* p);  // 140cf3270

namespace {
struct Rec {
    long long k;
    unsigned int f;
    unsigned short w;
};
}

// retwiden.py: returns a zero-extended 32-bit value like retail (it sets the whole eax on every return path and this is a
// virtual: its callers may test eax). The value in al is unchanged.
extern "C" unsigned int sub_140d64010(GFxSprite* self) {
    unsigned char result;
    GFxASCharacter_RemoveFromPlaylist(self, self->pRoot);
    GFxMovieRoot* root = self->pRoot;
    if (self->pHitAreaHandle) {
        unsigned long long unk2608 = root->SpritesWithHitArea_Size;
        int index = 0;
        if (unk2608) {
            void** spritesWithHitArea = &root->SpritesWithHitArea;
            long long spriteIndex = 0;
            while (((char**)(*spritesWithHitArea))[spriteIndex] != (char*)self) {
                spriteIndex = (unsigned int)++index;
                if ((unsigned int)index >= unk2608)
                    goto LABEL_9;
            }
            if (index > -1)
                GArrayBase_GArrayData_GPtr_GAllocatorLH_GArrayDefaultPolicy_RemoveAt(spritesWithHitArea, index);
        }
    }
LABEL_9:
    self->pRoot->Flags |= 0x400u;
    result = GFxDisplayList_UnloadAll(&self->DisplayList_DisplayObjectArray);
    if (result) {
        Rec r0;
        r0.k = 4;
        r0.f = 0xFF000000u;
        r0.w = 0;
        if (!GFxSprite_HasEventHandler(self, &r0))
            return (unsigned int)(unsigned char)(result);
        result = 0;
    }
    if ((*(unsigned char*)&self->Flags & 0x20) != 0 && (self->stateFlags & 0x1000) == 0) {
        Struct_140d64010_v8* movieRoot = (Struct_140d64010_v8*)((char* (*)(void*))self->vtbl->vf15)(self);
        Struct_140d64010* newEntry = (Struct_140d64010*)GFxMovieRoot_ActionQueueType_InsertEntry(&movieRoot->actionQueue, 4);
        Struct_140d64010_v10* unloadEntry = (Struct_140d64010_v10*)newEntry;
        if (newEntry) {
            newEntry->unk08 = 2;
            unsigned int refCount = (unsigned int)self->RefCount + 1;
            Rec r1;
            r1.k = 1;
            r1.f = 0xFF000000u;
            r1.w = 0;
            self->RefCount = refCount;
            void* unk10 = unloadEntry->character;
            if (unk10)
                GRefCountNTSImpl_Release(unk10);
            unloadEntry->character = self;
            void* unk18 = unloadEntry->actionBuffer;
            if (unk18)
                GRefCountNTSImpl_Release(unk18);
            unloadEntry->actionBuffer = 0;
            *(Rec*)((Struct_140d64010_v10_2*)unloadEntry)->eventId = r1;
        }
    }
    Struct_140d64010_v15* reloadedMovieRoot = (Struct_140d64010_v15*)((char* (*)(void*))self->vtbl->vf15)(self);
    Struct_140d64010* secondEntry = (Struct_140d64010*)GFxMovieRoot_ActionQueueType_InsertEntry(&reloadedMovieRoot->actionQueue, 4);
    Struct_140d64010_v17* removeEntry = (Struct_140d64010_v17*)secondEntry;
    if (secondEntry) {
        secondEntry->unk08 = 2;
        unsigned int refCount = (unsigned int)self->RefCount + 1;
        Rec r2;
        r2.k = 4;
        r2.f = 0xFF000000u;
        r2.w = 0;
        self->RefCount = refCount;
        void* unk10 = removeEntry->character;
        if (unk10)
            GRefCountNTSImpl_Release(unk10);
        removeEntry->character = self;
        void* unk18 = removeEntry->actionBuffer;
        if (unk18)
            GRefCountNTSImpl_Release(unk18);
        removeEntry->actionBuffer = 0;
        *(Rec*)((Struct_140d64010_v10_2*)removeEntry)->eventId = r2;
    }
    return (unsigned int)(unsigned char)(result);
}
