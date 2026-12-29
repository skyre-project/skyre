// name: GFxMovieDataDef::LoadTaskData::Read  // src: SCALEFORM_SDK (same string literals 0.670, 9 matched callees agree; declared void GFxMovieDataDef::LoadTaskData::Read(GFxLoadProcess *,GFxMovieBindProcess *))
// Loads a SWF file: reads one tag after the other and gives each one to the loader function for its type, until the file ends or somebody
// cancels the loading. After every frame the characters of that frame are bound, if there is a bind process.
#include <windows.h>
#include "gfx_local.h"
#include "gfx_stream.h"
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

struct LoadStates {  // GFxLoadStates
    char unk00[0x28];                   // 00
    ProgressHandler* progress;          // 28
};
struct TagArray {  // of GASExecuteTag*
    void** items;                       // 00
    size_t size;                        // 08
    size_t capacity;                    // 10
};
struct LoadProcess {  // GFxLoadProcess
    char unk000[0x18];                  // 000
    LoadStates* loadStates;             // 018
    char unk020[0x28];                  // 020
    char stream[0x274];                 // 048  gfx::Stream and what follows it
    unsigned fileEnd;                   // 2BC  where the last tag ends
    char unk2C0[0xD0];                  // 2C0
    int timelineKind;                   // 390  0: the main timeline, 1: one of a sprite
    unsigned unk394;                    // 394
    void* timeline;                     // 398
    TagArray frameTags[2];              // 3A0  what the current frame does, for each kind of timeline
    TagArray initActionTags;            // 3D0
    gfx::Stream* otherStream;           // 3E8

    __forceinline gfx::Stream* GetStream() { return otherStream ? otherStream : (gfx::Stream*)stream; }
    __forceinline bool HasTagsOfUnfinishedFrame() const {
        return frameTags[timelineKind].size > 0 || (timelineKind == 0 && initActionTags.size > 0);
    }
};
static_assert(offsetof(LoadProcess, fileEnd) == 0x2BC && offsetof(LoadProcess, timelineKind) == 0x390 && offsetof(LoadProcess, frameTags) == 0x3A0 &&
                  offsetof(LoadProcess, initActionTags) == 0x3D0 && offsetof(LoadProcess, otherStream) == 0x3E8,
              "GFxLoadProcess layout");

struct LoadTaskData {  // GFxMovieDataDef::LoadTaskData
    char unk000[0x48];                  // 000
    gfx::String fileUrl;                // 048
    unsigned fileLength;                // 050
    char unk054[0x14];                  // 054
    float framesPerSecond;              // 068
    int frameCount;                     // 06C
    char unk070[0x68];                  // 070
    unsigned loadingFrame;              // 0D8
    volatile bool loadingCanceled;      // 0DC
    char unk0DD[3];                     // 0DD
    unsigned tagCount;                  // 0E0
    unsigned unk0E4;                    // 0E4
    char* frameUpdate;                  // 0E8  GFxLoadUpdateSync
    char unk0F0[0x88];                  // 0F0
    CRITICAL_SECTION playlistLock;      // 178
    char playlist[0x18];                // 1A0
    char initActionList[0x18];          // 1B8
};
static_assert(offsetof(LoadTaskData, loadingFrame) == 0xD8 && offsetof(LoadTaskData, frameUpdate) == 0xE8 && offsetof(LoadTaskData, playlist) == 0x1A0,
              "GFxMovieDataDef::LoadTaskData layout");
}  // namespace

typedef void (*TagLoader)(LoadProcess* process, const TagInfo* tag);
extern "C" TagLoader DAT_1420ce060[kSwfTagTypes];
extern "C" TagLoader DAT_1420ce310[kPlayerTagTypes];

extern "C" void GString_ctor_fc640(gfx::String* self, const gfx::String* other);  // 140cfc640: copy constructor
extern "C" void GFxLogBase_LogParse_634c0(gfx::Stream* stream, const char* format, ...);  // 140d634c0: LogParse
extern "C" void GFxLogBase_GFxStream_LogWarning(gfx::Stream* stream, const char* format, ...);  // 140d81700: LogWarning
extern "C" unsigned GFxStream_OpenTag_782e0(gfx::Stream* stream, TagInfo* tag);  // 140d782e0: OpenTag
extern "C" void GFxStream_CloseTag(gfx::Stream* stream);  // 140d78090: CloseTag
extern "C" void GArrayData_Resize_820d0(void* frames, size_t count);  // 140d820d0: Resize
extern "C" bool GFxMovieDataDef_LoadTaskData_FinishLoadingFrame(LoadTaskData* self, LoadProcess* process, bool isLast);  // 140d7f5e0: FinishLoadingFrame
extern "C" void GFxMovieDataDef_LoadTaskData_UpdateLoadState(LoadTaskData* self, unsigned loadingFrame, int loadState);  // 140d82ba0: UpdateLoadState
extern "C" void sub_140df8730(LoadProcess* process);  // gives up what was read of the current frame
extern "C" void GFxMovieBindProcess_BindNextFrame(void* bindProcess);  // 140d7dcb0: GFxMovieBindProcess::BindNextFrame
extern "C" void GFxMovieBindProcess_SetBindState(void* bindProcess, int state);  // 140d82780: and SetBindState
extern "C" void GWaitConditionImpl_NotifyAll(void* waitCondition);  // 140e14720: wakes everybody who waits

static __forceinline TagLoader FindTagLoader(unsigned type) {
    if (type < kSwfTagTypes)
        return GFx_SWF_TagLoaderTable[type];
    const unsigned playerType = type - kFirstPlayerTag;
    return playerType < kPlayerTagTypes ? g_GFx_ApplyAlphaBleed_data[playerType] : nullptr;
}

static __forceinline void ReportTag(LoadTaskData* self, LoadProcess* process, const TagInfo& tag) {
    ProgressHandler* progress = process->loadStates->progress;
    if (!progress)
        return;
    ProgressHandler::TagEvent event;
    GString_ctor_fc640(&event.fileUrl, &self->fileUrl);
    event.tag = tag;
    progress->LoadProcessedTag(&event, 0);
    event.fileUrl.Release();
}

static __forceinline void LoadTag(LoadProcess* process, gfx::Stream* stream, unsigned type, const TagInfo& tag) {
    if (type == kShowFrame)
        return;
    if (TagLoader load = FindTagLoader(type))
        load(process, &tag);
    else
        GFxLogBase_LogParse_634c0(stream, "*** no tag loader for type %d\n", type);
}

static __forceinline int Larger(int a, int b) { return a > b ? a : b; }

extern "C" void sub_140d81a30(LoadTaskData* self, LoadProcess* process, void* bindProcess) {
    gfx::Stream* stream = process->GetStream();
    EnterCriticalSection(&self->playlistLock);
    GArrayData_Resize_820d0(self->playlist, (unsigned)self->frameCount);
    GArrayData_Resize_820d0(self->initActionList, (unsigned)self->frameCount);
    LeaveCriticalSection(&self->playlistLock);
    GFxLogBase_LogParse_634c0(stream, "Note: SWF Frame Rate = %f, Frames = %d\n", self->framesPerSecond, self->frameCount);
    self->tagCount = 0;

    // Threads that wait for a new frame are woken after a thirtieth of the file, not for every little frame.
    constexpr int kMuchData = 0x2000;
    const int bytesPerUpdate = Larger(self->fileLength / 30, kMuchData);
    bool isFrameNew = false;
    int bytesSinceUpdate = 0;
    while ((unsigned)stream->Tell() < process->fileEnd) {
        if (self->loadingCanceled) {
            sub_140df8730(process);
            if (bindProcess)
                GFxMovieBindProcess_SetBindState(bindProcess, kLoadCanceled);
            GFxMovieDataDef_LoadTaskData_UpdateLoadState(self, self->loadingFrame, kLoadCanceled);
            return;
        }
        TagInfo tag;
        const unsigned type = GFxStream_OpenTag_782e0(stream, &tag);
        bytesSinceUpdate += tag.length;
        if (isFrameNew && (self->loadingFrame == 1 || bytesSinceUpdate > bytesPerUpdate || tag.length > kMuchData)) {
            constexpr size_t kWaitCondition = 0x38;
            GWaitConditionImpl_NotifyAll(self->frameUpdate + kWaitCondition);
            isFrameNew = false;
            bytesSinceUpdate = 0;
        }
        ReportTag(self, process, tag);
        LoadTag(process, stream, type, tag);
        GFxStream_CloseTag(stream);
        ++self->tagCount;

        if (type == kShowFrame) {
            if (!GFxMovieDataDef_LoadTaskData_FinishLoadingFrame(self, process, false))
                return;
            isFrameNew = true;
            GFxLogBase_LogParse_634c0(stream, "  ShowFrame\n");
            if (bindProcess)
                GFxMovieBindProcess_BindNextFrame(bindProcess);
        } else if (type == kEndTag && (unsigned)stream->Tell() != process->fileEnd) {
            GFxLogBase_GFxStream_LogWarning(stream,
                                            "Warning: GFxLoader - GFxStream-end tag hit, but not at the end of the file yet; stopping for safety\n");
            break;
        }
    }

    if (!process->HasTagsOfUnfinishedFrame()) {
        GFxMovieDataDef_LoadTaskData_UpdateLoadState(self, self->loadingFrame, kLoadFinished);
        return;
    }
    GFxMovieDataDef_LoadTaskData_FinishLoadingFrame(self, process, true);
    if (bindProcess)
        GFxMovieBindProcess_BindNextFrame(bindProcess);
}
