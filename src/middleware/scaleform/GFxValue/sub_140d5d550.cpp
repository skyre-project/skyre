// name: GFxSprite::CheckAdvanceStatus  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.781; declared int GFxSprite::CheckAdvanceStatus(bool))
// What has to happen to the sprite's place in the list of sprites that get a call for every frame: 1 it must be put in, -1 it must be taken
// out, 0 nothing. `isInList` says whether it is there now.
#include "gfx_event.h"
#include "types/GFxMovieRoot.h"
#include "types/GFxSprite.h"

extern "C" bool GFxSprite_HasEventHandler(GFxSprite* self, const gfx::EventId* event);  // 140d62d50: does the sprite have a script for the event

namespace {
constexpr int kAdd = 1;
constexpr int kNoChange = 0;
constexpr int kRemove = -1;
constexpr unsigned char kUnloadingFlags = 0x0C;  // src: GUESS (confidence: medium)
constexpr unsigned char kNoAdvanceFlag = 0x40;  // src: GUESS (confidence: medium)
}  // namespace

static __forceinline bool HandlesEnterFrame(GFxSprite* self) {
    gfx::EventId event;
    gfx::InitEvent(&event, gfx::kEventEnterFrame);
    return GFxSprite_HasEventHandler(self, &event);
}

extern "C" int sub_140d5d550(GFxSprite* self, bool isInList) {
    const bool isStopped = (*(unsigned char*)&self->stateFlags & kUnloadingFlags) != 0 || (*(unsigned char*)&self->Flags & kNoAdvanceFlag) != 0;
    if (!isStopped) {
        const bool hasFramesToPlay = self->PlayStatePriv == 0;
        if (hasFramesToPlay || (void*)self->pRoot->CurrentDragState.pCharacter == self)
            return isInList ? kNoChange : kAdd;
    }
    if (isInList)
        return !isStopped && HandlesEnterFrame(self) ? kNoChange : kRemove;
    return !isStopped && HandlesEnterFrame(self) ? kAdd : kNoChange;
}
