// name: GFx_DoActionLoader  // src: SCALEFORM_SDK (same string literals 0.600, 1 matched callees agree; declared void GFx_DoActionLoader(GFxLoadProcess *,GFxTagInfo const &))
// The loader of the tag DoAction: the actions of the frame that is being loaded.
#include "gfx_array.h"
#include "gfx_load_process.h"

namespace {
struct DoAction : gfx::FrameTag {  // GASDoAction
    void* volatile actions;             // 08  GASActionBufferData
};
}  // namespace

extern "C" void GFxLogBase_LogParseAction(void* log, const char* format, ...);  // 140d2b8d0: GFxLogBase::LogParseAction
extern "C" long long GASDoAction_Read(DoAction* self, GFxLoadProcess* process);  // 140d2d340: GASDoAction::Read
extern "C" void GArrayDataBase_unsigned_char_Reserve_2d810(gfx::ArrayData* array, void* heapOwner, size_t capacity);  // 140d2d810: Reserve
extern "C" char DAT_141a29268[];  // vtable of GASDoAction

extern "C" void sub_140d270d0(GFxLoadProcess* loadProcess, int* tagInfo /* src: GUESS (medium) */) {
    GFxLogBase_LogParse_2b8b0(loadProcess->GetLog(), (void*)"tag %d: DoActionLoader\n", *tagInfo);
    GFxLogBase_LogParseAction(loadProcess->GetLog(), "-- actions in frame %d\n", loadProcess->pLoadData->LoadingFrame);
    auto* tag = gfx::NewFrameTag<DoAction>(loadProcess, DAT_141a29268);
    tag->actions = nullptr;
    GASDoAction_Read(tag, loadProcess);
    gfx::AppendItem((gfx::ArrayData*)&loadProcess->FrameTags[loadProcess->LoadState], tag, GArrayDataBase_unsigned_char_Reserve_2d810);
}
