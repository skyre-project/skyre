// name: GFxSprite::AdvanceFrame  // src: SCALEFORM_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.571, 4 matched callees agree; declared void GFxSprite::AdvanceFrame(bool,float))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d5d020: step an object's index (+0x14c) through its list (count via vfunc 0x50 of +0x110) when
// armed (a2), firing vfunc 0x100 events; wraps / clamps like retail and releases with sub_140cf3270.
#include "types/GFxMovieDefRootNode.h"
#include "types/GFxTimelineDef.h"
#include "types/GFxSprite.h"
#include "types/GFxMovieRoot.h"
extern "C" void* GFxASCharacter_DoMouseDrag(void** character);  // 140d321a0
extern "C" __int64 GFxDisplayList_MarkAllEntriesForRemoval(__int64* self, unsigned int targetFrame);  // 140d3aec0
extern "C" long long GFxSprite_ExecuteInitActionFrameTags(GFxSprite* self, unsigned frame);  // 140d5e1a0
extern "C" long long GFxSprite_ExecuteFrameTags(void* sprite, unsigned frame);  // 140d5dff0
extern "C" void GFxDisplayList_UnloadMarkedObjects(void* self);  // 140d3bd30
extern "C" long long GRefCountNTSImpl_Release(void* self);  // 140cf3270

namespace {
struct Ev {
    long long a;
    unsigned b;
    short c;
};
}

extern "C" void sub_140d5d020(GFxSprite* self, char nextFrame) {
    if ((*(unsigned char*)&self->stateFlags & 0xc) == 0 && (self->Flags & 0x100) == 0 &&
        self->Depth >= -1) {
        ++self->RefCount;
        if (self->pRoot->MouseCursorCount)
            GFxASCharacter_DoMouseDrag((void**)self);
        if (nextFrame) {
            if (self->PlayStatePriv) {
                Ev e;
                e.a = 2;
                e.b = 0xff000000;
                e.c = 0;
                ((void (*)(void*, Ev*))self->vtbl->vf20)(self, &e);
            } else {
                int currentFrame = self->CurrentFrame;
                self->CurrentFrame = currentFrame + 1;
                GFxMovieDefRootNode* rootNode = self->pRootNode;
                unsigned unk20;
                if (!rootNode || rootNode->ImportFlag)
                    unk20 = ((unsigned long long (*)(GFxTimelineDef*))self->pDef->vtbl->GetFrameCount)(self->pDef);
                else
                    unk20 = rootNode->LoadingFrame;
                unsigned frameCount = self->pDef->vtbl->GetFrameCount(self->pDef);
                if (unk20 >= frameCount || self->CurrentFrame < unk20) {
                    if (self->CurrentFrame >= frameCount) {
                        self->frameFlags |= 2;
                        self->CurrentFrame = 0;
                        if (frameCount <= 1) {
                            ((void (*)(void*, int))self->vtbl->vf52)(self, 1);
                        } else {
                            GFxDisplayList_MarkAllEntriesForRemoval((__int64*)&self->DisplayList_DisplayObjectArray, 0);
                            self->pRoot->Flags |= 0x400;
                        }
                    }
                } else {
                    unsigned lastFrame = unk20 - 1;
                    if (!unk20)
                        lastFrame = 0;
                    self->CurrentFrame = lastFrame;
                }
                if (self->CurrentFrame != (unsigned)currentFrame) {
                    GFxSprite_ExecuteInitActionFrameTags(self, self->CurrentFrame);
                    Ev e;
                    e.a = 2;
                    e.b = 0xff000000;
                    e.c = 0;
                    ((void (*)(void*, Ev*))self->vtbl->vf20)(self, &e);
                    GFxSprite_ExecuteFrameTags(self, self->CurrentFrame);
                } else {
                    Ev e;
                    e.a = 2;
                    e.b = 0xff000000;
                    e.c = 0;
                    ((void (*)(void*, Ev*))self->vtbl->vf20)(self, &e);
                }
            }
            if (!self->CurrentFrame)
                GFxDisplayList_UnloadMarkedObjects(&self->DisplayList_DisplayObjectArray);
        }
        GRefCountNTSImpl_Release(self);
    }
}
