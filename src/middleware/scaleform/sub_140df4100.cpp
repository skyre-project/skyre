// name: GFxLoaderImpl::BindMovieAndWait  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.662, 4 matched callees agree; declared GFxMovieDefImpl * GFxLoaderImpl::BindMovieAndWait(GFxMovieDefImpl *,GFxMovieBindProcess *,GFxLoadStates *,unsigned int,GFxLoaderImpl::LoadStackItem *))
// Starts the binding of a movie and waits as long as the load flags ask for. A movie that is waiting for itself through its imports is an
// error. Returns null, and releases the movie, if it cannot be used.
#include "gfx_movie_def.h"
#include "gfx_object.h"
#include "global_names.h"  // global names

namespace {
enum LoadFlags : unsigned {  // GFxLoader::LoadConstants
    kWaitCompletion = 1,
    kWaitFrame1 = 2,
};
enum BindStateFlags : unsigned {  // GFxMovieDefImpl::BSF_*
    kFrame1Loaded = 0x100,
    kLastFrameLoaded = 0x200,
};
struct Movie : gfx::MovieDefImpl {
    __forceinline const char* FileUrl() { return (*(const char* (**)(Movie*))(*(char**)this + 0x60))(this); }  // GetFileURL
};
struct BindProcess {  // GFxMovieBindProcess
    virtual void Destroy(unsigned flags);
    virtual void Execute();  // 08
};
struct LoadStates {  // GFxLoadStates
    char unk00[0x18];                   // 00
    char* log;                          // 18  GFxLog
};
struct ImportLink {  // one of the movies whose imports led to this one
    Movie* movie;                       // 00
    ImportLink* before;                 // 08
};
struct StringBuffer {  // GStringBuffer
    const char* text;                   // 00  null if it is empty
    char unk08[0x28];                   // 08
};
}  // namespace

extern "C" bool GFxLoadStates_SubmitBackgroundTask(LoadStates* states, BindProcess* task);  // 140df9820: SubmitBackgroundTask: another thread binds the movie
extern "C" bool GFxMovieDefImpl_BindTaskData_WaitForBindStateFlags(gfx::BindTaskData* data, unsigned flags);  // 140d83370: WaitForBindStateFlags
extern "C" StringBuffer* GStringBuffer_ctor_fcaa0(StringBuffer* self, GMemoryHeap* heap);  // 140cfcaa0: GStringBuffer's constructor
extern "C" void sub_140cfd1d0(StringBuffer* self);  // ~GStringBuffer
extern "C" void Scaleform_StringBuffer_AppendString(StringBuffer* self, const char* text, size_t length);  // 140cfdf30: AppendString
extern "C" void GStringBuffer_AppendChar(StringBuffer* self, unsigned character);  // 140cfdcb0: AppendChar
extern "C" void GFxLogBase_LogError_FromSubobject(void* logBase, const char* format, ...);  // 140d4c270: GFxLogBase::LogError

static __forceinline void AppendLine(StringBuffer* buffer, const char* text) {
    constexpr size_t kWholeText = (size_t)-1;
    Scaleform_StringBuffer_AppendString(buffer, text, kWholeText);
    GStringBuffer_AppendChar(buffer, '\n');
}

static __forceinline void LogRecursiveImport(char* log, ImportLink* imports, Movie* movie) {
    constexpr size_t kLogBaseOffset = 0x18;
    StringBuffer stack;
    GStringBuffer_ctor_fcaa0(&stack, GMemory_pGlobalHeap);
    for (ImportLink* link = imports; link; link = link->before)
        AppendLine(&stack, link->movie->FileUrl());
    AppendLine(&stack, movie->FileUrl());
    GFxLogBase_LogError_FromSubobject(log + kLogBaseOffset, "Error: Recursive import detected. Import stack:\n%s", stack.text ? stack.text : "");
    sub_140cfd1d0(&stack);
}

static __forceinline ImportLink* FindMovie(ImportLink* imports, const Movie* movie) {
    ImportLink* link = imports;
    while (link && link->movie != movie)
        link = link->before;
    return link;
}

extern "C" Movie* sub_140df4100(Movie* movie, BindProcess* process, LoadStates* states, unsigned flags, ImportLink* imports) {
    if (process && ((flags & kWaitCompletion) || !GFxLoadStates_SubmitBackgroundTask(states, process)))
        process->Execute();

    if (ImportLink* link = FindMovie(imports, movie)) {
        if (!link->before)
            return movie;  // the movie imports something from itself, which is allowed
        if (states->log)
            LogRecursiveImport(states->log, imports, movie);
        GFxResource_Release_07fb0(movie);
        return nullptr;
    }

    unsigned wanted;
    if (flags & kWaitCompletion)
        wanted = kLastFrameLoaded;
    else if (flags & kWaitFrame1)
        wanted = kFrame1Loaded;
    else
        return movie;
    if (GFxMovieDefImpl_BindTaskData_WaitForBindStateFlags(movie->bindData, wanted))
        return movie;
    GFxResource_Release_07fb0(movie);
    return nullptr;
}
