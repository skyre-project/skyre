// name: GFxIMEManager::AcquireCandidateList  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.608, 7 matched callees agree; declared bool GFxIMEManager::AcquireCandidateList(void))
// The list of an input method's suggestions is a movie of its own, on level 9999. Starts to load it, unless it is there already or an
// earlier attempt has not worked. Returns true if the list can be used now.
#include "gfx_gc.h"
#include "gfx_local.h"
#include "gfx_object.h"
#include "gfx_state.h"
#include "gfx_value.h"
#include "global_names.h"  // global names
#pragma float_control(precise, on)  // Scaleform was compiled with the default float setting

struct GFxMovieRoot;

namespace {
constexpr int kCandidateListLevel = 9999;
constexpr char kStateVariable[] = "_global.gfx_ime_candidate_list_state";
// What the variable says. A negative number: there is no list.
constexpr double kNotLoaded = 0.0;
constexpr double kIsLoading = 1.0;

struct ManagerImpl {  // GFxIMEManagerImpl
    GFxMovieRoot* root;                 // 00
    char unk08[0x10];                   // 08
    gfx::String candidatePath;          // 18  the file of the list
};
static_assert(offsetof(ManagerImpl, candidatePath) == 0x18, "GFxIMEManagerImpl layout");
struct Manager {  // GFxIMEManager
    char unk00[0x18];                   // 00
    ManagerImpl* impl;                  // 18
    int unsupportedWindows;             // 20
    bool isExistenceChecked;            // 24  look whether the file is there before it is loaded
};
static_assert(offsetof(Manager, isExistenceChecked) == 0x24, "GFxIMEManager layout");

struct LoadQueueEntry {  // GFxLoadQueueEntry
    enum LoadType : unsigned { kLoadLevel = 2,
                               kUnloadLevel = 3 };
    LoadQueueEntry* next;               // 00
    unsigned type;                      // 08  LoadType
    unsigned method;                    // 0C
    gfx::String url;                    // 10
    int level;                          // 18
    int unk1C;                          // 1C
    void* character;                    // 20
    bool isQuietOpen;                   // 28  no message if the file is not there
    char unk29[7];                      // 29
    gfx::Value movieClipLoader;         // 30
    gfx::Value loadVars;                // 50
    unsigned entryTime;                 // 70
    int unk74;                          // 74
    gfx::Value xmlObject;               // 78
    void* xmlLoader;                    // 98
    gfx::Value styleSheetObject;        // A0
    void* styleSheetLoader;             // C0
    bool isCanceled;                    // C8
    char unkC9[7];                      // C9
};
static_assert(sizeof(LoadQueueEntry) == 0xD0 && offsetof(LoadQueueEntry, entryTime) == 0x70 && offsetof(LoadQueueEntry, xmlLoader) == 0x98 &&
                  offsetof(LoadQueueEntry, isCanceled) == 0xC8,
              "GFxLoadQueueEntry layout");

// Is told by the player how the loading of the list goes on.
struct CandidateListLoader {  // a kind of GASMovieClipLoader
    const void* vtbl;                   // 00
    char unk08[0x18];                   // 08
    const void* interfaceVtbl;          // 20
    char unk28[0x48];                   // 28
    Manager* manager;                   // 70
    ManagerImpl* impl;                  // 78
};
static_assert(sizeof(CandidateListLoader) == 0x80, "layout");

struct Location {  // GFxURLBuilder::LocationInfo
    unsigned use;                       // 00
    unsigned unk04;                     // 04
    gfx::String fileName;               // 08
    gfx::String parentPath;             // 10
};
static_assert(sizeof(Location) == 0x18, "GFxURLBuilder::LocationInfo layout");
struct UrlBuilder {  // GFxURLBuilder
    virtual void Destroy(int flags);
    virtual void BuildUrl(gfx::String* url, const Location* location);
};
}  // namespace

extern "C" void GFxValue_ObjectInterface_ObjectRelease(void* objectInterface, gfx::PlayerValue* value, void* object);  // 140cf6890: ObjectInterface::ObjectRelease
extern "C" gfx::String* GString_ctor_fc640(gfx::String* self, const gfx::String* other);  // 140cfc640: GString's copy constructor
extern "C" void GString_assign_fd1f0(gfx::String* self, const gfx::String* other);  // 140cfd1f0: GString::operator=
extern "C" void GASValue_SetAsObject(gfx::Value* value, void* object);  // 140d0d6d0: GASValue::SetAsObject
extern "C" void GFxMovieRoot_AddMovieLoadQueueEntry(GFxMovieRoot* root, LoadQueueEntry* entry);  // 140d42820: AddMovieLoadQueueEntry
extern "C" bool GFxMovieRoot_GetLevel0Path(GFxMovieRoot* root, gfx::String* path);  // 140d485e0: GetLevel0Path
extern "C" void* GFxMovieRoot_GetLevelMovie(GFxMovieRoot* root, int level);  // 140d48630: GetLevelMovie
extern "C" void* GASMovieClipLoader_ctor(void* memory, void* environment);  // 140d85270: GASMovieClipLoader's constructor
extern "C" void GFxURLBuilder_DefaultBuildURL(gfx::String* url, const Location* location);  // 140df2c40: GFxURLBuilder::DefaultBuildURL
extern "C" char vtbl_141a38b00[];
extern "C" char vtbl_141a38b70[];

namespace {
struct LocalPlayerValue : gfx::PlayerValue {
    __forceinline LocalPlayerValue() {
        objectInterface = nullptr;
        type = kUndefined;
    }
    __forceinline ~LocalPlayerValue() {
        if (IsManaged())
            GFxValue_ObjectInterface_ObjectRelease(objectInterface, this, object);
    }
    __forceinline void SetNumber(double newNumber) {
        if (IsManaged()) {
            GFxValue_ObjectInterface_ObjectRelease(objectInterface, this, object);
            objectInterface = nullptr;
        }
        type = kNumber;
        number = newNumber;
    }
};
struct LocalLocation : Location {
    __forceinline LocalLocation(const gfx::String* file, const gfx::String* path) {
        constexpr unsigned kRegularFile = 0;  // GFxURLBuilder::FileUse
        use = kRegularFile;
        GString_ctor_fc640(&fileName, file);
        GString_ctor_fc640(&parentPath, path);
    }
    __forceinline ~LocalLocation() {
        parentPath.Release();
        fileName.Release();
    }
};
// An object that the program has given to the movie.
template <class T>
struct LocalState {
    T* object;

    __forceinline LocalState(GFxMovieRoot* root, gfx::StateType type) {
        constexpr size_t kStateBag = 0x10;  // in GFxMovieRoot
        object = (T*)((gfx::StateBag*)((char*)root + kStateBag))->GetStateAddRef(type);
    }
    __forceinline ~LocalState() { gfx::ReleaseShared(object); }
};
}  // namespace

static __forceinline bool GetVariable(GFxMovieRoot* root, gfx::PlayerValue* value, const char* path) {
    using Function = bool (*)(GFxMovieRoot*, gfx::PlayerValue* value, const char* path);
    return (*(Function**)root)[0x11](root, value, path);
}
static __forceinline void SetStickyVariable(GFxMovieRoot* root, const char* path, const gfx::PlayerValue* value) {
    using Function = bool (*)(GFxMovieRoot*, const char* path, const gfx::PlayerValue* value, int setType);
    constexpr int kSticky = 1;  // GFxMovie::SetVarType
    (*(Function**)root)[0x10](root, path, value, kSticky);
}
static __forceinline void* EnvironmentOf(void* character) { return (*(void* (***)(void*))character)[0x1C](character); }

static __forceinline bool IsCandidateMovieThere(const Manager* self) {
    const LocalState<gfx::FileOpener> opener(self->impl->root, gfx::kStateFileOpener);
    const LocalState<UrlBuilder> builder(self->impl->root, gfx::kStateURLBuilder);
    if (!opener.object)
        return false;
    gfx::LocalString mainPath;
    GFxMovieRoot_GetLevel0Path(self->impl->root, &mainPath);
    const LocalLocation location(&self->impl->candidatePath, &mainPath);
    gfx::LocalString url;
    if (builder.object)
        builder.object->BuildUrl(&url, &location);
    else
        GFxURLBuilder_DefaultBuildURL(&url, &location);
    return opener.object->GetFileModifyTime(url.Data()->text) != -1;
}

static __forceinline LoadQueueEntry* NewLoadQueueEntry(const gfx::String* url) {
    constexpr unsigned kNever = 0xFFFFFFFF;
    auto* entry = (LoadQueueEntry*)gfx::AllocateIn(GMemory_pGlobalHeap, sizeof(LoadQueueEntry));
    if (!entry)
        return nullptr;
    GString_ctor_fc9d0(&entry->url);
    entry->character = nullptr;
    entry->movieClipLoader.type = gfx::kUndefined;
    entry->loadVars.type = gfx::kUndefined;
    entry->xmlObject.type = gfx::kUndefined;
    entry->xmlLoader = nullptr;
    entry->styleSheetObject.type = gfx::kUndefined;
    entry->styleSheetLoader = nullptr;
    const bool hasUrl = (uintptr_t)url->Data() + offsetof(gfx::StringData, text) != 0;  // always
    entry->type = hasUrl ? LoadQueueEntry::kLoadLevel : LoadQueueEntry::kUnloadLevel;
    entry->method = 0;
    entry->level = kCandidateListLevel;
    entry->next = nullptr;
    GString_assign_fd1f0(&entry->url, url);
    entry->isQuietOpen = true;
    entry->entryTime = kNever;
    entry->isCanceled = false;
    return entry;
}

static __forceinline CandidateListLoader* NewLoader(Manager* self) {
    auto* loader = (CandidateListLoader*)gfx::AllocateIn(GMemory_pGlobalHeap, sizeof(CandidateListLoader));
    if (!loader)
        return nullptr;
    void* environment = EnvironmentOf(GFxMovieRoot_GetLevelMovie(self->impl->root, 0));
    ManagerImpl* impl = self->impl;
    GASMovieClipLoader_ctor(loader, environment);
    loader->manager = self;
    loader->vtbl = vtbl_141a38b00;
    loader->interfaceVtbl = vtbl_141a38b70;
    loader->impl = impl;
    return loader;
}

extern "C" bool sub_140dd3870(Manager* self) {
    if (!self->impl->root || !GFxMovieRoot_GetLevelMovie(self->impl->root, 0))
        return false;
    LocalPlayerValue state;
    if (!GetVariable(self->impl->root, &state, kStateVariable))
        state.SetNumber(kNotLoaded);
    else if (state.number < 0.0)
        return false;
    if (GFxMovieRoot_GetLevelMovie(self->impl->root, kCandidateListLevel) || state.number == kIsLoading)
        return true;

    LocalPlayerValue newState;
    if (self->isExistenceChecked && !IsCandidateMovieThere(self))
        return false;
    newState.SetNumber(kIsLoading);
    SetStickyVariable(self->impl->root, kStateVariable, &newState);
    LoadQueueEntry* entry = NewLoadQueueEntry(&self->impl->candidatePath);
    CandidateListLoader* loader = NewLoader(self);
    GASValue_SetAsObject(&entry->movieClipLoader, loader);
    GFxMovieRoot_AddMovieLoadQueueEntry(self->impl->root, entry);
    gfx::ReleaseCollected(loader);
    return false;
}
