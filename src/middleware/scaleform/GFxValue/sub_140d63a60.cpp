// name: GFxSprite::OnEventLoad  // src: SCALEFORM_SDK (slot of a matched vtable 0.599, 4 matched callees agree; declared void GFxSprite::OnEventLoad(void))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d63a60: builds a tagged record for object a1, links it, then notifies matching owners in the array.
#include "types/GFxMovieRoot__ActionEntry.h"
#include "types/GFxSprite.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "types/GFxMovieRoot.h"

namespace {
// Struct_140d63a60_v16: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d63a60_v16 {
    unsigned char _pad_0[0x98];
    unsigned char objectInterface[0x8];  // 98  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140d63a60_v16) == 0xA0, "Struct_140d63a60_v16 layout");
}

namespace {
// Struct_140d63a60_v14: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d63a60_v14 {
    unsigned char _pad_0[0x118];
    void* movieRoot;  // 118  src: GUESS (medium)
    unsigned char _pad_120[0x210];
    void* hitAreaHandle;  // 330  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d63a60_v14) == 0x338, "Struct_140d63a60_v14 layout");
}

extern "C" bool GFxASCharacter_HasEventHandler(char* self, unsigned int* rec);  // 140d359f0
extern "C" char* GFxMovieRoot_ActionQueueType_InsertEntry(char* self, unsigned int kind);  // 140d4aca0
extern "C" void GRefCountNTSImpl_Release(void* p);  // 140cf3270
extern "C" void GFxSprite_ExecuteFrameTags(char* self, unsigned int zero);  // 140d5dff0
extern "C" char* GFxCharacterHandle_ResolveCharacter(char* self, char* p);  // 140d37030
extern "C" GFxSprite* GASObjectInterface_ToSprite_14810(void** self);  // 140d14810
extern "C" void GFxSprite_SetHitArea(char* self, char* owner);  // 140d659a0

namespace {
struct Blob {
    long long q;
    unsigned int d;
    unsigned short w;
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" __int64 sub_140d63a60(GFxSprite* self) {
    Blob blob;
    blob.q = 1;
    blob.d = 0xFF000000;
    blob.w = 0;
    bool hasEventHandler = GFxASCharacter_HasEventHandler((char*)self, (unsigned int*)&blob);
    char* actionQueue = (char*)&self->pRoot->ActionQueue;
    GFxMovieRoot__ActionEntry* queuedAction;
    __m128i eventRecord;
    if (hasEventHandler) {
        Blob loadEvent;
        loadEvent.q = 1;
        loadEvent.d = 0xFF000000;
        loadEvent.w = 0;
        queuedAction = (GFxMovieRoot__ActionEntry*)GFxMovieRoot_ActionQueueType_InsertEntry(actionQueue, 4);
        (*(int32_t*)&queuedAction->Type) = 2;
        ++self->RefCount;
        char* old = (char*)queuedAction->pCharacter;
        if (old)
            GRefCountNTSImpl_Release(old);
        queuedAction->pCharacter = (GFxASCharacter*)self;
        char* old2 = (char*)queuedAction->pActionBuffer;
        if (old2)
            GRefCountNTSImpl_Release(old2);
        eventRecord = _mm_loadu_si128((__m128i*)&loadEvent);
    } else {
        Blob initializeEvent;
        initializeEvent.q = 1;
        initializeEvent.d = 0xFF000000;
        initializeEvent.w = 0;
        queuedAction = (GFxMovieRoot__ActionEntry*)GFxMovieRoot_ActionQueueType_InsertEntry(actionQueue, 5);
        (*(int32_t*)&queuedAction->Type) = 2;
        ++self->RefCount;
        char* old = (char*)queuedAction->pCharacter;
        if (old)
            GRefCountNTSImpl_Release(old);
        queuedAction->pCharacter = (GFxASCharacter*)self;
        char* old2 = (char*)queuedAction->pActionBuffer;
        if (old2)
            GRefCountNTSImpl_Release(old2);
        eventRecord = _mm_loadu_si128((__m128i*)&initializeEvent);
    }
    queuedAction->pActionBuffer = 0;
    _mm_storeu_si128((__m128i*)&(*(void**)&queuedAction->EventId), eventRecord);
    self->Flags |= 0x20;
    GFxSprite_ExecuteFrameTags((char*)self, 0);

    __int64 result = (__int64)self->pRoot;
    unsigned int index = 0;
    unsigned __int64 hitAreaCount = self->pRoot->SpritesWithHitArea_Size;
    if (hitAreaCount) {
        result = 0;
        do {
            unsigned __int64 lastOffset = 8 * (unsigned __int64)result;
            Struct_140d63a60_v14* hitAreaSprite = (Struct_140d63a60_v14*)*(char**)(lastOffset + (char*)self->pRoot->SpritesWithHitArea);
            char* unk330 = (char*)hitAreaSprite->hitAreaHandle;
            char* hitAreaTarget = 0;
            if (unk330) {
                Struct_140d63a60_v16* character = (Struct_140d63a60_v16*)GFxCharacterHandle_ResolveCharacter(unk330, (char*)hitAreaSprite->movieRoot);
                if (character)
                    hitAreaTarget = (char*)GASObjectInterface_ToSprite_14810((void**)&character->objectInterface);
            }
            if ((char*)self == hitAreaTarget)
                GFxSprite_SetHitArea(*(char**)(lastOffset + (char*)self->pRoot->SpritesWithHitArea), (char*)self);
            result = ++index;
        } while (index < hitAreaCount);
    }
    return result;
}
