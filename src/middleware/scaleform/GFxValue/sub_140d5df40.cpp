// name: GFxSprite::ExecuteFrame0Events  // src: SCALEFORM_SDK (called from a matched function 0.708, 2 matched callees agree; declared void GFxSprite::ExecuteFrame0Events(void))
// sub_140d5df40: if !(flags@+0x348 & 8): set bit 8, call sub_140d5dff0, allocate a record from a1->+0x118+0x2510, fill it and release old slots.
#include "types/Struct_140d5df40.h"
#include "types/GFxSprite.h"
#include <windows.h>
#include "types/GFxMovieRoot.h"

namespace {
// Struct_140d5df40_rec: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d5df40_rec {
    unsigned char _pad_0[0x20];
    unsigned char eventId[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140d5df40_rec) == 0x28, "Struct_140d5df40_rec layout");
}

extern "C" void GFxSprite_ExecuteFrameTags(void* self, int flag);  // 140d5dff0
extern "C" __int64 GRefCountNTSImpl_Release(void* p);  // 140cf3270
extern "C" void* GFxMovieRoot_ActionQueueType_InsertEntry(void* heap, int size);  // 140d4aca0

namespace {
struct Rec16 {
    unsigned long long a;
    unsigned int b;
    unsigned short c;
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" __int64 sub_140d5df40(GFxSprite* sprite /* src: GUESS (medium) */) {
    __int64 result = sprite->frameFlags;
    if ((result & 8) == 0) {
        sprite->frameFlags = result | 8;
        GFxSprite_ExecuteFrameTags(sprite, 0);
        Rec16 actionRecord;
        actionRecord.a = 1;
        actionRecord.b = 0xFF000000u;
        actionRecord.c = 0;
        char* heap = (char*)&sprite->pRoot->ActionQueue;
        Struct_140d5df40* rec = (Struct_140d5df40*)GFxMovieRoot_ActionQueueType_InsertEntry(heap, 5);
        rec->actionType = 2;
        ++*(unsigned int*)&sprite->RefCount;
        char* old1 = (char*)rec->targetCharacter;
        if (old1)
            result = GRefCountNTSImpl_Release(old1);
        rec->targetCharacter = sprite;
        char* old2 = (char*)rec->unk18;
        if (old2)
            result = GRefCountNTSImpl_Release(old2);
        rec->unk18 = 0;
        *(Rec16*)((Struct_140d5df40_rec*)rec)->eventId = actionRecord;
    }
    return result;
}
