// name: GFx_FrameLabelLoader  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.903; declared void GFx_FrameLabelLoader(GFxLoadProcess *,GFxTagInfo const &))
// The loader of the tag FrameLabel: gives the frame that is being loaded a name.
#include "gfx_load_process.h"
#include "gfx_stream.h"
#include "types/GFxLoadStates.h"

namespace {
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
    virtual void SetPlaylistFrame(void* tags);
    virtual void AddFrameName(const gfx::String* name, GFxLog* log);  // 78
};
struct LoadTaskData {  // GFxMovieDataDef::LoadTaskData
    virtual void vf0();
    virtual void AddFrameName(const gfx::String* name, GFxLog* log);  // 08
};
}  // namespace

extern "C" void GFxValue_ctor_fcc30(gfx::String* self /* src: GUESS (medium) */, GMemoryHeap* heap /* src: GUESS (low) */);  // 140cfcc30: an empty string in this heap
extern "C" bool GFxStream_ReadString(GFxStream* stream /* src: GUESS (low) */, gfx::String* text /* src: GUESS (medium) */);  // 140d795c0: GFxStream::ReadString

extern "C" void sub_140e0c4b0(GFxLoadProcess* self /* src: GUESS (high) */) {
    struct { gfx::String text; void* heap; } name;  // src: GUESS (medium)
    GFxValue_ctor_fcc30(&name.text, self->pLoadData->pHeap);
    GFxStream_ReadString(self->GetStream(), &name.text);
    GFxLog* log = self->pLoadStates->pLog;  // src: GUESS (low)
    if (self->LoadState == 1)
        ((TimelineDef*)self->pTimelineDef)->AddFrameName(&name.text, log);
    else
        ((LoadTaskData*)self->pLoadData)->AddFrameName(&name.text, log);
    name.text.Release();
}
