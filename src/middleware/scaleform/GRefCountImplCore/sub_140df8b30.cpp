// name: GFxLoadProcess::CommitFrameTags  // src: GUESS (confidence: high) (turns collected tags into a frame for the sprite or movie timeline, then the init action tags)
// locals: src: GUESS (confidence: medium) (named from their use)
// Dispatch on this+0x390: one vfunc call (slot 0x70) or two chained vfunc calls (slots 0x10, 0x18).
#include "types/GFxLoadProcess.h"

extern "C" void* GFxLoadProcess_TakeTags(GFxLoadProcess* self, void* result, GFxLoadProcess__TagArray* tags);  // 140df9850

namespace {
// A sprite, or the data of the whole movie; which slot is which: src: SCALEFORM_SDK (the names)
struct TimelineDef {  // GFxTimelineIODef
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vfA();
    virtual void vfB();
    virtual void vfC();
    virtual void vfD();
    virtual void SetPlaylistFrame(void* tags);  // 70
};
struct LoadTaskData {  // GFxMovieDataDef::LoadTaskData
    virtual void vf0();
    virtual void vf1();
    virtual void SetPlaylistFrame(void* tags);      // 10
    virtual void SetInitActionFrame(void* tags);  // 18
};
struct TagList {  // what a frame gets
    char unk00[0x10];
};
}  // namespace

extern "C" void sub_140df8b30(GFxLoadProcess* self) {
    TagList tags;
    if (self->LoadState == 1) {
        ((TimelineDef*)self->pTimelineDef)->SetPlaylistFrame(GFxLoadProcess_TakeTags(self, &tags, &self->FrameTags[1]));
    } else {
        LoadTaskData* data = (LoadTaskData*)self->pLoadData;
        data->SetPlaylistFrame(GFxLoadProcess_TakeTags(self, &tags, &self->FrameTags[self->LoadState]));
        data = (LoadTaskData*)self->pLoadData;
        data->SetInitActionFrame(GFxLoadProcess_TakeTags(self, &tags, &self->InitActionTags));
    }
}
