// name: GFxLoaderImpl::CreateMovie_LoadState  // src: LE_MAP (?CreateMovie_LoadState@GFxLoaderImpl@@SAPAVGFxMovieDefImpl@@PAVGFxLoadStates@@ABULocationInfo@GFxURLBuilder@@IPAULoadStackItem@1@I@Z, matched by unique string "Failed to load SWF file "")
// Loads a movie from a file, a Flash file or an image, unless the resource library has it already. Returns its definition with a reference
// for the caller, or null after an error message.
#include <windows.h>
#include "gfx_local.h"
#include "gfx_resource_lib.h"
#include "global_names.h"  // global names

namespace {
enum LoadFlags : unsigned {  // GFxLoader::LoadConstants
    kWaitCompletion = 1,
    kLoadOrdered = 0x10,  // the resources are bound after the file is loaded
    kThreadedBinding = 0x20,
    kDebugHeap = 0x10000000,
};

struct FileOpener {  // GFxFileOpenerBase
    virtual void Destroy(unsigned flags);
    virtual void* OpenFile(const char* url, int flags, int mode);
    virtual long long GetFileModifyTime(const char* url);  // 10
};
struct BindStates {  // GFxMovieDefBindStates
    char unk00[0x10];                   // 00
    FileOpener* fileOpener;             // 10
    char unk18[0x28];                   // 18
    void* preprocessParams;             // 40
    char unk48[8];                      // 48
    void* imagePackerParams;            // 50  src: GUESS (confidence: low) (with it everything has to be loaded at once)
};
static_assert(offsetof(BindStates, preprocessParams) == 0x40 && offsetof(BindStates, imagePackerParams) == 0x50, "GFxMovieDefBindStates layout");

struct MovieData : gfx::ResourceKey {  // GFxMovieDataDef, as far as it is needed
    char unk10[0x28];                   // 10
    int type;                           // 38  gfx::MovieDataType
};
static_assert(offsetof(MovieData, type) == 0x38, "GFxMovieDataDef layout");

struct BindProcess {  // GFxMovieBindProcess
    char unk00[0x58];                   // 00
    void* tempBindData;                 // 58
};
struct LoadProcess {  // GFxLoadProcess
    void** vtbl;                        // 00
    char unk08[0x28];                   // 08
    BindProcess* bindProcess;           // 30
    char unk38[0x310];                  // 38
    void* tempBindData;                 // 348  belongs to the bind process
    char unk350[0xA0];                  // 350
};
static_assert(sizeof(LoadProcess) == 0x3F0 && offsetof(LoadProcess, tempBindData) == 0x348, "GFxLoadProcess layout");

struct ImageLoadTask {  // GFxMovieImageLoadTask
    const void* vtbl;                   // 00
    int refCount;                       // 08
    char unk0C[4];                      // 0C
    unsigned taskId;                    // 10
    int state;                          // 14
    gfx::LoadStates* states;            // 18
    void* dataDef;                      // 20
    void* movieDef;                     // 28
    void* file;                         // 30
    int fileFormat;                     // 38
    void* image;                        // 40  what Execute has made
};
static_assert(sizeof(ImageLoadTask) == 0x48 && offsetof(ImageLoadTask, image) == 0x40, "GFxMovieImageLoadTask layout");

struct TaskNode;
struct TaskLinks {  // the head of the list looks like one
    TaskNode* previous;                 // 00
    TaskNode* next;                     // 08
};
struct TaskNode {  // GFxLoadProcessNode
    TaskNode* previous;                 // 00
    TaskNode* next;                     // 08
    ImageLoadTask* task;                // 10
};
struct Loader {  // GFxLoaderImpl
    char unk00[0x38];                   // 00
    TaskLinks loadProcesses;            // 38
    CRITICAL_SECTION lock;              // 48
};
static_assert(offsetof(Loader, loadProcesses) == 0x38 && offsetof(Loader, lock) == 0x48, "GFxLoaderImpl layout");
}  // namespace

extern "C" const void* vtbl_141a3be08[];  // GFxLoaderTask
extern "C" const void* vtbl_141a3c0b8[];  // GFxMovieImageLoadTask
extern "C" long RefCountImpl_AddRef(void* object);  // 140cf31e0: GRefCountImpl::AddRef
extern "C" void GFxResource_AddRef_077d0(void* resource);  // 140d077d0: GFxResource::AddRef
extern "C" gfx::String* Scaleform_String_ctor(gfx::String* self, const char* first, const char* second, const char* third);  // 140cfc790: all in one string
extern "C" void GFxLogBase_LogError_FromSubobject(void* log, const char* format, ...);  // 140d4c270: GFxLogBase::LogError
extern "C" void Scaleform_GFx_LoadStates_BuildURL(gfx::LoadStates* states, gfx::String* url, const void* location);  // 140df8700: BuildURL
extern "C" void* GFxLoadStates_GetBindImageCreator(gfx::LoadStates* states, unsigned loadFlags);  // 140df9620: GetBindImageCreator
extern "C" void* s_OpenAndDetectFile(const char* url, unsigned loadFlags, gfx::LoadStates* states, int* fileFormat, int* dataType,
                                     gfx::String* error);  // OpenAndDetectFile
extern "C" LoadProcess* GFxLoadProcess_ctor(void* self, MovieData* data, gfx::LoadStates* states, unsigned loadFlags);  // 140df6fd0: the constructor
extern "C" bool GFxLoadProcess_BeginSWFLoading(LoadProcess* self, void* file);  // 140df86b0: BeginSWFLoading
extern "C" void* GFxLoaderImpl_CreateMovieDefImpl(gfx::LoadStates* states, MovieData* data, unsigned loadFlags, BindProcess** bindProcess, bool checkFrame1,
                                                  void* loadStack, size_t memoryArena, bool* isNew);  // CreateMovieDefImpl
extern "C" bool GFxLoadStates_SubmitBackgroundTask(gfx::LoadStates* states, void* task);  // 140df9820: SubmitBackgroundTask
extern "C" void* GFxLoaderImpl_BindMovieAndWait(void* movie, BindProcess* bindProcess, gfx::LoadStates* states, unsigned loadFlags, void* loadStack);  // 140df4100: BindMovieAndWait

namespace {
// What is used while loading; everything is let go at the end, the last member first.
struct LoadedParts {
    MovieData* data;
    BindProcess* bindProcess;
    LoadProcess* loadProcess;
    void* file;

    __forceinline LoadedParts() : data(nullptr), bindProcess(nullptr), loadProcess(nullptr), file(nullptr) {}
    __forceinline ~LoadedParts() {
        gfx::ReleaseShared(file);
        gfx::ReleaseShared(loadProcess);
        gfx::ReleaseShared(bindProcess);
        gfx::ReleaseResource(data);
    }
};

struct FileKey : gfx::ResourceKey {
    __forceinline FileKey(gfx::LoadStates* states, const char* url, unsigned loadFlags) {
        void* imageCreator = GFxLoadStates_GetBindImageCreator(states, loadFlags);
        FileOpener* opener = ((BindStates*)states->bindStates)->fileOpener;
        const long long modifyTime = opener ? opener->GetFileModifyTime(url) : 0;
        GFxMovieDataDef_CreateMovieFileKey(this, url, modifyTime, opener, imageCreator, ((BindStates*)states->bindStates)->preprocessParams);
    }
    __forceinline ~FileKey() {
        if (keys)
            keys->Release(handle);
    }
};

struct LoadRequest {
    gfx::LoadStates* states;
    const char* url;
    unsigned loadFlags;
    void* loadStack;
    size_t memoryArena;

    __forceinline bool IsOrdered() const { return (loadFlags & (kLoadOrdered | kThreadedBinding)) == kLoadOrdered; }
    __forceinline void* CreateMovie(MovieData* data, BindProcess** bindProcess, bool checkFrame1, bool* isNew) const {
        return GFxLoaderImpl_CreateMovieDefImpl(states, data, loadFlags, bindProcess, checkFrame1, loadStack, memoryArena, isNew);
    }
};
}  // namespace

static __forceinline void LogError(const gfx::LoadStates* states, const char* format, const char* text) {
    constexpr size_t kLogInterface = 0x18;
    if (states->log)
        GFxLogBase_LogError_FromSubobject(states->log + kLogInterface, format, text);
}

static __forceinline MovieData* CreateData(const LoadRequest& request, const gfx::ResourceKey* key, int type) {
    void* block = gfx::AllocateIn(GMemory_pGlobalHeap, 0x48);
    if (!block)
        return nullptr;
    const bool isDebugHeap = (request.loadFlags & kDebugHeap) != 0;
    return (MovieData*)GFxMovieDataDef_ctor(block, key, type, request.url, nullptr, isDebugHeap, request.memoryArena);
}

static __forceinline LoadProcess* BeginLoading(const LoadRequest& request, MovieData* data, void* file) {
    void* block = gfx::AllocateIn(GMemory_pGlobalHeap, sizeof(LoadProcess));
    LoadProcess* process = block ? GFxLoadProcess_ctor(block, data, request.states, request.loadFlags) : nullptr;
    if (!process || GFxLoadProcess_BeginSWFLoading(process, file))
        return process;
    RefCountImpl_Release(process);
    return nullptr;
}

// This call is the first that wants the file: opens it, makes the data of the movie and tells the library. Returns false after an error.
static __forceinline bool OpenMovie(const LoadRequest& request, const gfx::ResourceKey* key, void* slot, LoadedParts* parts, int* fileFormat,
                                    int* dataType, void** movie) {
    gfx::LocalString error;
    parts->file = s_OpenAndDetectFile(request.url, request.loadFlags, request.states, fileFormat, dataType, &error);
    if (!parts->file) {
        LogError(request.states, "%s", error.Data()->text);
        GFxResourceLib_ResourceSlot_CancelResolve(slot, error.Data()->text);
        return false;
    }
    parts->data = CreateData(request, key, *dataType);
    if (parts->data) {
        GFxLoadStates_SetRelativePathForDataDef(request.states, (gfx::NewMovieData*)parts->data);
        if (*dataType == gfx::kFlashMovie) {
            parts->loadProcess = BeginLoading(request, parts->data, parts->file);
            if (!parts->loadProcess) {
                GFxResource_Release_07fb0(parts->data);
                parts->data = nullptr;
            }
        }
    }
    if (!parts->data) {
        gfx::String message;
        Scaleform_String_ctor(&message, "Failed to load SWF file \"", request.url, "\"\n");
        GFxResourceLib_ResourceSlot_CancelResolve(slot, message.Data()->text);
        message.Release();
        return false;
    }
    if (*dataType != gfx::kFlashMovie)
        *movie = request.CreateMovie(parts->data, nullptr, true, nullptr);
    else if (!request.IsOrdered())
        *movie = request.CreateMovie(parts->data, &parts->bindProcess, true, nullptr);
    GFxResourceLib_ResourceSlot_Resolve(slot, parts->data);
    return true;
}

static __forceinline void LoadFlashMovie(const LoadRequest& request, LoadedParts* parts) {
    // If nothing is said about the order, the load process itself also binds, frame by frame.
    BindProcess* bindWhileLoading = (request.loadFlags & (kLoadOrdered | kThreadedBinding)) ? nullptr : parts->bindProcess;
    if (bindWhileLoading) {
        RefCountImpl_AddRef(bindWhileLoading);
        gfx::ReleaseShared(parts->loadProcess->bindProcess);
        parts->loadProcess->bindProcess = bindWhileLoading;
    }
    if (parts->bindProcess)
        parts->loadProcess->tempBindData = parts->bindProcess->tempBindData;
    if ((request.loadFlags & kWaitCompletion) || !GFxLoadStates_SubmitBackgroundTask(request.states, parts->loadProcess))
        ((void (*)(LoadProcess*))parts->loadProcess->vtbl[1])(parts->loadProcess);  // Execute
    if (bindWhileLoading) {
        gfx::ReleaseShared(parts->bindProcess);
        parts->bindProcess = nullptr;
    }
    gfx::ReleaseShared(parts->loadProcess);
    parts->loadProcess = nullptr;
    gfx::ReleaseShared(parts->file);
    parts->file = nullptr;
}

static __forceinline void RegisterTask(Loader* loader, ImageLoadTask* task) {
    EnterCriticalSection(&loader->lock);
    auto* node = (TaskNode*)gfx::AllocateIn(GMemory_pGlobalHeap, sizeof(TaskNode));
    if (node)
        node->task = task;
    TaskLinks* head = &loader->loadProcesses;
    node->next = (TaskNode*)head;
    node->previous = head->previous;
    head->previous->next = node;
    head->previous = node;
    LeaveCriticalSection(&loader->lock);
}

static __forceinline ImageLoadTask* CreateImageTask(gfx::LoadStates* states, MovieData* data, void* movie, void* file, int fileFormat) {
    constexpr unsigned kMovieImageLoad = 0x20002;  // GFxTask::Id_MovieImageLoad
    auto* task = (ImageLoadTask*)gfx::AllocateIn(GMemory_pGlobalHeap, sizeof(ImageLoadTask));
    if (!task)
        return nullptr;
    task->taskId = kMovieImageLoad;
    task->refCount = 1;
    task->vtbl = vtbl_141a3be08;
    task->state = 0;
    RefCountImpl_AddRef(states);
    task->states = states;
    RegisterTask((Loader*)states->loader, task);

    task->vtbl = vtbl_141a3c0b8;
    GFxResource_AddRef_077d0(data);
    task->dataDef = data;
    if (movie)
        GFxResource_AddRef_077d0(movie);
    task->movieDef = movie;
    if (file)
        RefCountImpl_AddRef(file);
    task->file = file;
    task->fileFormat = fileFormat;
    task->image = nullptr;
    return task;
}

// Returns false, and releases the movie, after an error.
static __forceinline bool LoadImageMovie(const LoadRequest& request, LoadedParts* parts, int* fileFormat, int* dataType, void* movie) {
    if (!parts->file) {
        gfx::LocalString error;
        parts->file = s_OpenAndDetectFile(request.url, request.loadFlags, request.states, fileFormat, dataType, &error);
        if (!parts->file) {
            LogError(request.states, "%s", error.Data()->text);
            GFxResource_Release_07fb0(movie);
            return false;
        }
    }
    ImageLoadTask* task = CreateImageTask(request.states, parts->data, movie, parts->file, *fileFormat);
    if ((request.loadFlags & (kWaitCompletion | kLoadOrdered)) || !GFxLoadStates_SubmitBackgroundTask(request.states, task)) {
        (*(void (***)(ImageLoadTask*))task)[1](task);  // Execute
        if (!task->image) {
            gfx::ReleaseResource(movie);
            RefCountImpl_Release(task);
            return false;
        }
    }
    gfx::ReleaseShared(task);
    return true;
}

extern "C" void* sub_140df4840(gfx::LoadStates* self, const void* location, unsigned loadFlags, void* loadStack, size_t memoryArena) {
    gfx::LocalString url;
    Scaleform_GFx_LoadStates_BuildURL(self, &url, location);
    if (((const BindStates*)self->bindStates)->imagePackerParams)
        loadFlags |= kWaitCompletion | kLoadOrdered;
    const LoadRequest request = {self, url.Data()->text, loadFlags, loadStack, memoryArena};

    gfx::BindHandle handle;
    LoadedParts parts;
    const FileKey key(self, request.url, loadFlags);
    int fileFormat = 0;
    int dataType = gfx::kEmptyMovie;
    void* movie = nullptr;
    bool mustLoad = false;
    if (GFxResourceWeakLib_BindResourceKey(self->resourceLib, &handle, &key) == gfx::kNeedsResolve) {
        if (!OpenMovie(request, &key, handle.resource, &parts, &fileFormat, &dataType, &movie))
            return nullptr;
        mustLoad = true;
    } else {
        parts.data = (MovieData*)GFxResourceLib_BindHandle_WaitForResolve(&handle);  // another thread may be opening it
        if (!parts.data) {
            if (self->log)
                LogError(self, "Error: %s", handle.state >= gfx::kWaiting ? GFxResourceLib_ResourceSlot_GetError(handle.resource) : "");
            return nullptr;
        }
        dataType = parts.data->type;
        GFxLoadStates_SetRelativePathForDataDef(self, (gfx::NewMovieData*)parts.data);
    }
    if (!mustLoad || (request.IsOrdered() && !movie)) {
        bool isNew = false;
        movie = request.CreateMovie(parts.data, dataType == gfx::kFlashMovie ? &parts.bindProcess : nullptr, false, &isNew);
        if (dataType == gfx::kImageMovie && isNew)
            mustLoad = true;
    }
    if (!movie)
        return nullptr;

    if (mustLoad) {
        if (dataType == gfx::kFlashMovie)
            LoadFlashMovie(request, &parts);
        else if (!LoadImageMovie(request, &parts, &fileFormat, &dataType, movie))
            return nullptr;
    }
    return GFxLoaderImpl_BindMovieAndWait(movie, parts.bindProcess, self, loadFlags, loadStack);
}
