// name: GFxMovieDataDef::LoadTaskData::Read  // src: SCALEFORM_SDK (same string literals 0.670, 9 matched callees agree; declared void GFxMovieDataDef::LoadTaskData::Read(GFxLoadProcess *,GFxMovieBindProcess *))
// Loads a SWF file: reads one tag after the other and gives each one to the loader function for its type, until the file ends or somebody
// cancels the loading. After every frame the characters of that frame are bound, if there is a bind process.
#include <windows.h>
#include "gfx_local.h"
#include "gfx_stream.h"
#include "types/GFxLoadStates.h"
#include "types/GFxLoadUpdateSync.h"
#include "types/GFxMovieDataDef__LoadTaskData.h"
#include "global_names.h"  // global names

namespace {
enum LoadState {  // GFxMovieDataDef::MovieLoadState
    kLoadFinished = 2,
    kLoadCanceled = 3,
};
enum TagType : unsigned {
    kEndTag = 0,
    kShowFrame = 1,
    kFirstPlayerTag = 1000,  // the types that the exporter of GFx itself writes
};
constexpr unsigned kSwfTagTypes = 0x55;
constexpr unsigned kPlayerTagTypes = 10;

struct TagInfo {  // GFxTagInfo
    int type;                           // 00
    int offset;                         // 04
    int length;                         // 08
    int dataOffset;                     // 0C
};

struct ProgressHandler {  // GFxProgressHandler
    struct TagEvent {
        gfx::String fileUrl;            // 00
        TagInfo tag;                    // 08
    };
    virtual void Destroy(unsigned flags);                       // 00
    virtual void ProgressUpdate(const void* info);              // 08
    virtual void LoadProcessedTag(const TagEvent* event, int);  // 10  src: GUESS (confidence: low) (the name)
};
static_assert(sizeof(ProgressHandler::TagEvent) == 0x18, "GFxProgressHandler event layout");

}  // namespace

// Has the current frame of what is being loaded, the movie or a sprite, anything to do so far?
static __forceinline bool HasTagsOfUnfinishedFrame(const GFxLoadProcess* process) {
    return process->FrameTags[process->LoadState].Size > 0 || (process->LoadState == 0 && process->InitActionTags.Size > 0);
}

typedef void (*TagLoader)(GFxLoadProcess* process, const TagInfo* tag);
extern "C" TagLoader DAT_1420ce060[kSwfTagTypes];
extern "C" TagLoader DAT_1420ce310[kPlayerTagTypes];

extern "C" void GString_ctor_fc640(gfx::String* self, const gfx::String* other);  // 140cfc640: copy constructor
extern "C" void GFxLogBase_LogParse_634c0(gfx::Stream* stream, const char* format, ...);  // 140d634c0: LogParse
extern "C" void GFxLogBase_GFxStream_LogWarning(gfx::Stream* stream, const char* format, ...);  // 140d81700: LogWarning
extern "C" unsigned GFxStream_OpenTag_782e0(gfx::Stream* stream, TagInfo* tag);  // 140d782e0: OpenTag
extern "C" void GFxStream_CloseTag(gfx::Stream* stream);  // 140d78090: CloseTag
extern "C" void GArrayData_Resize_820d0(void* frames, size_t count);  // 140d820d0: Resize
extern "C" bool GFxMovieDataDef_LoadTaskData_FinishLoadingFrame(GFxMovieDataDef__LoadTaskData* self, GFxLoadProcess* process, bool isLast);  // 140d7f5e0: FinishLoadingFrame
extern "C" void GFxMovieDataDef_LoadTaskData_UpdateLoadState(GFxMovieDataDef__LoadTaskData* self, unsigned loadingFrame, int loadState);  // 140d82ba0: UpdateLoadState
extern "C" void sub_140df8730(GFxLoadProcess* process);  // gives up what was read of the current frame
extern "C" void GFxMovieBindProcess_BindNextFrame(void* bindProcess);  // 140d7dcb0: GFxMovieBindProcess::BindNextFrame
extern "C" void GFxMovieBindProcess_SetBindState(void* bindProcess, int state);  // 140d82780: and SetBindState
extern "C" void GWaitConditionImpl_NotifyAll(void* waitCondition);  // 140e14720: wakes everybody who waits

static __forceinline TagLoader FindTagLoader(unsigned type) {
    if (type < kSwfTagTypes)
        return GFx_SWF_TagLoaderTable[type];
    const unsigned playerType = type - kFirstPlayerTag;
    return playerType < kPlayerTagTypes ? g_GFx_ApplyAlphaBleed_data[playerType] : nullptr;
}

static __forceinline void ReportTag(GFxMovieDataDef__LoadTaskData* self, GFxLoadProcess* process, const TagInfo& tag) {
    auto* progress = (ProgressHandler*)process->pLoadStates->pProgressHandler;
    if (!progress)
        return;
    ProgressHandler::TagEvent event;
    GString_ctor_fc640(&event.fileUrl, (const gfx::String*)&self->FileURL);
    event.tag = tag;
    progress->LoadProcessedTag(&event, 0);
    event.fileUrl.Release();
}

static __forceinline void LoadTag(GFxLoadProcess* process, gfx::Stream* stream, unsigned type, const TagInfo& tag) {
    if (type == kShowFrame)
        return;
    if (TagLoader load = FindTagLoader(type))
        load(process, &tag);
    else
        GFxLogBase_LogParse_634c0(stream, "*** no tag loader for type %d\n", type);
}

static __forceinline int Larger(int a, int b) { return a > b ? a : b; }

extern "C" void sub_140d81a30(GFxMovieDataDef__LoadTaskData* self, GFxLoadProcess* process, void* bindProcess) {
    auto* stream = (gfx::Stream*)process->GetStream();
    EnterCriticalSection((CRITICAL_SECTION*)self->PlaylistLock);
    GArrayData_Resize_820d0(self->Playlist, (unsigned)self->Header_FrameCount);
    GArrayData_Resize_820d0(self->InitActionList, (unsigned)self->Header_FrameCount);
    LeaveCriticalSection((CRITICAL_SECTION*)self->PlaylistLock);
    GFxLogBase_LogParse_634c0(stream, "Note: SWF Frame Rate = %f, Frames = %d\n", self->Header_FPS, self->Header_FrameCount);
    self->TagCount = 0;

    // Threads that wait for a new frame are woken after a thirtieth of the file, not for every little frame.
    constexpr int kMuchData = 0x2000;
    const int bytesPerUpdate = Larger(self->Header_FileLength / 30, kMuchData);
    bool isFrameNew = false;
    int bytesSinceUpdate = 0;
    while ((unsigned)stream->Tell() < process->ProcessInfo.FileEndPos) {
        if (*(volatile bool*)&self->LoadingCanceled) {
            sub_140df8730(process);
            if (bindProcess)
                GFxMovieBindProcess_SetBindState(bindProcess, kLoadCanceled);
            GFxMovieDataDef_LoadTaskData_UpdateLoadState(self, self->LoadingFrame, kLoadCanceled);
            return;
        }
        TagInfo tag;
        const unsigned type = GFxStream_OpenTag_782e0(stream, &tag);
        bytesSinceUpdate += tag.length;
        if (isFrameNew && (self->LoadingFrame == 1 || bytesSinceUpdate > bytesPerUpdate || tag.length > kMuchData)) {
            GWaitConditionImpl_NotifyAll(self->pFrameUpdate->WC);
            isFrameNew = false;
            bytesSinceUpdate = 0;
        }
        ReportTag(self, process, tag);
        LoadTag(process, stream, type, tag);
        GFxStream_CloseTag(stream);
        ++self->TagCount;

        if (type == kShowFrame) {
            if (!GFxMovieDataDef_LoadTaskData_FinishLoadingFrame(self, process, false))
                return;
            isFrameNew = true;
            GFxLogBase_LogParse_634c0(stream, "  ShowFrame\n");
            if (bindProcess)
                GFxMovieBindProcess_BindNextFrame(bindProcess);
        } else if (type == kEndTag && (unsigned)stream->Tell() != process->ProcessInfo.FileEndPos) {
            GFxLogBase_GFxStream_LogWarning(stream,
                                            "Warning: GFxLoader - GFxStream-end tag hit, but not at the end of the file yet; stopping for safety\n");
            break;
        }
    }

    if (!HasTagsOfUnfinishedFrame(process)) {
        GFxMovieDataDef_LoadTaskData_UpdateLoadState(self, self->LoadingFrame, kLoadFinished);
        return;
    }
    GFxMovieDataDef_LoadTaskData_FinishLoadingFrame(self, process, true);
    if (bindProcess)
        GFxMovieBindProcess_BindNextFrame(bindProcess);
}
