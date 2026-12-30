// name: GFxSprite::AddActionBuffer  // src: SCALEFORM_SDK (called from a matched function 0.819, 1 matched callees agree; declared void GFxSprite::AddActionBuffer(GASActionBuffer *,GFxActionPriority::Priority))
// locals: src: GUESS (confidence: medium) (named from their use)
#include "types/GFxSprite.h"
#include "types/GASActionBuffer.h"
#include "types/GFxMovieRoot.h"

namespace {
// Struct_140d5b920_v6: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d5b920_v6 {
    unsigned char _pad_0[0x8];
    int actionType;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    void* character;                        // 10  src: GUESS (medium)
    void* actionBuffer;                        // 18  src: GUESS (low)
    int eventId;                          // 20  src: GUESS (low)
    unsigned char _pad_24[0x4];
};
static_assert(sizeof(Struct_140d5b920_v6) == 0x28, "Struct_140d5b920_v6 layout");
}
extern "C" __int64 GRefCountNTSImpl_Release(void* p);  // 140cf3270
extern "C" __int64 GFxMovieRoot_ActionQueueType_InsertEntry(void* p, int id);  // 140d4aca0

// Links a1/a2 into the node returned by sub_140d4aca0 with refcount bumps and releases.
extern "C" __int64 sub_140d5b920(GFxSprite* self, GASActionBuffer* actionBuffer, int prio) {
    char* result;
    Struct_140d5b920_v6* curResult;
    void* unk10;
    void* unk18;
    result = (char*)(GFxMovieRoot_ActionQueueType_InsertEntry(&self->pRoot->ActionQueue, prio));
    curResult = (Struct_140d5b920_v6*)result;
    if (result) {
        curResult->actionType = 1;
        ++self->RefCount;
        unk10 = curResult->character;
        if (unk10)
            result = (char*)(GRefCountNTSImpl_Release(unk10));
        curResult->character = self;
        if (actionBuffer) {
            result = (char*)((unsigned int)(actionBuffer->RefCount + 1));
            actionBuffer->RefCount = (int)result;
        }
        unk18 = curResult->actionBuffer;
        if (unk18)
            result = (char*)(GRefCountNTSImpl_Release(unk18));
        curResult->actionBuffer = actionBuffer;
        curResult->eventId = 0;
    }
    return (__int64)result;
}
