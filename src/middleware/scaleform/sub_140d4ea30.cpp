// name: GFxMovieRoot::ProcessLoadQueue  // src: SCALEFORM_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.417, 5 matched callees agree; declared void GFxMovieRoot::ProcessLoadQueue(void))
// Starts everything that scripts have asked to load since the last time. Afterwards the loads that go on in other threads are looked at:
// as soon as none of them is in its first stage any more, those that have finished are removed.
#include "gfx_fn_call.h"
#include "gfx_local.h"
#include "gfx_object.h"
#include "global_names.h"  // global names

namespace {
enum LoadTypeFlags : unsigned {  // GFxLoadQueueEntry::LoadTypeFlags. src: SCALEFORM_SDK
    kLoadVars = 0x04,
    kLoadXml = 0x08,
    kLoadCss = 0x10,
};
struct LoadQueueEntry {  // GFxLoadQueueEntry. src: SCALEFORM_SDK (the names)
    LoadQueueEntry* next;               // 00
    unsigned type;                      // 08  LoadTypeFlags
    unsigned method;                    // 0C
    gfx::String url;                    // 10
    char unk18[8];                      // 18
    int* character;                     // 20  GFxCharacterHandle; the count comes first
    bool quietOpen;                     // 28
    char unk29[7];                      // 29
    gfx::Value movieClipLoader;         // 30
    gfx::Value loadVars;                // 50
    unsigned entryTime;                 // 70
    unsigned unk74;                     // 74
    gfx::Value xmlObject;               // 78
    void* xmlLoader;                    // 98
    gfx::Value styleSheet;              // A0
    void* styleSheetLoader;             // C0
};
static_assert(offsetof(LoadQueueEntry, character) == 0x20 && offsetof(LoadQueueEntry, entryTime) == 0x70 &&
                  offsetof(LoadQueueEntry, styleSheetLoader) == 0xC0,
              "GFxLoadQueueEntry layout");

struct RunningLoad {  // GFxLoadQueueEntryMT. src: SCALEFORM_SDK (the names)
    virtual void Destroy(unsigned flags);  // 00
    virtual bool LoadFinished();           // 08
    virtual bool IsPreloadingFinished();   // 10

    RunningLoad* next;                  // 08
    RunningLoad* previous;              // 10
};
static_assert(offsetof(RunningLoad, previous) == 0x10, "GFxLoadQueueEntryMT layout");

struct MovieDefImpl {  // GFxMovieDefImpl
    const void* vtbl;                   // 00
    char unk08[0x20];                   // 08
    void* loader;                       // 28  GFxLoaderImpl

    __forceinline const char* GetFileUrl() { return (*(const char* (**)(MovieDefImpl*))(*(char**)this + 0x60))(this); }
};
struct MovieRoot {  // GFxMovieRoot
    char unk0000[0x58];                 // 0000
    void* level0Movie;                  // 0058
    MovieDefImpl* level0Def;            // 0060
    char unk0068[0xD8];                 // 0068
    char* mainMovie;                    // 0140
    char unk0148[0x2A80];               // 0148
    LoadQueueEntry* loadQueue;          // 2BC8
    LoadQueueEntry* loadQueueEnd;       // 2BD0
    RunningLoad* runningLoads;          // 2BD8
};
static_assert(offsetof(MovieRoot, mainMovie) == 0x140 && offsetof(MovieRoot, loadQueue) == 0x2BC8 && offsetof(MovieRoot, runningLoads) == 0x2BD8,
              "GFxMovieRoot layout");
}  // namespace

extern "C" void* GFxLoadStates_ctor_f71d0(void* self, void* loader, void* states, void* bindStates);  // 140df71d0: GFxLoadStates
extern "C" void BSFixedString_Set(gfx::String* self, const char* text);  // 140cfd440: assignment
extern "C" void GString_Clear(gfx::String* self);  // 140cfe280: Clear
extern "C" bool StripFilenameFromPath(gfx::String* url);  // 140df2d50: cuts the file name off; false if there is no directory
extern "C" void GFxCharacterHandle_dtor(int* characterHandle);  // 140d30920: ~GFxCharacterHandle
extern "C" void GFxMovieRoot_ProcessLoadVars(MovieRoot* root, LoadQueueEntry* entry, void* loadStates, const gfx::String* level0Path);  // 140d4eca0: ProcessLoadVars
extern "C" void GFxMovieRoot_ProcessLoadXML(MovieRoot* root, LoadQueueEntry* entry, void* loadStates, const gfx::String* level0Path);  // 140d4ee50: ProcessLoadXML
extern "C" void GFxMovieRoot_ProcessLoadCSS(MovieRoot* root, LoadQueueEntry* entry, void* loadStates, const gfx::String* level0Path);  // 140d4de80: ProcessLoadCSS
extern "C" void GFxMovieRoot_ProcessLoadMovieClip(MovieRoot* root, LoadQueueEntry* entry, void* loadStates, const gfx::String* level0Path);  // 140d4e000: ProcessLoadMovieClip

static __forceinline void* NewLoadStates(MovieRoot* root) {
    constexpr size_t kStates = 0x10;  // the GFxStateBag part of the main movie
    void* memory = gfx::AllocateIn(GMemory_pGlobalHeap, 0x98);
    if (!memory)
        return nullptr;
    return GFxLoadStates_ctor_f71d0(memory, root->level0Def->loader, root->mainMovie ? root->mainMovie + kStates : nullptr, nullptr);
}

// The directory of the movie in level 0; names of files are relative to it.
static __forceinline void GetLevel0Path(MovieRoot* root, gfx::String* path) {
    if (!root->level0Movie) {
        GString_Clear(path);
        return;
    }
    BSFixedString_Set(path, root->level0Def->GetFileUrl());
    if (!StripFilenameFromPath(path))
        GString_Clear(path);
}

static __forceinline void DeleteEntry(LoadQueueEntry* entry) {
    gfx::ReleaseShared(entry->styleSheetLoader);
    GASValue_dtor(&entry->styleSheet);
    gfx::ReleaseShared(entry->xmlLoader);
    GASValue_dtor(&entry->xmlObject);
    GASValue_dtor(&entry->loadVars);
    GASValue_dtor(&entry->movieClipLoader);
    if (int* character = entry->character) {
        if (--*character <= 0) {
            GFxCharacterHandle_dtor(character);
            gfx::Free(character);
        }
    }
    entry->url.Release();
    gfx::Free(entry);
}

static __forceinline bool ArePreloadsFinished(RunningLoad* first) {
    for (RunningLoad* load = first; load; load = load->next) {
        if (!load->IsPreloadingFinished())
            return false;
    }
    return true;
}

extern "C" void sub_140d4ea30(MovieRoot* self) {
    while (LoadQueueEntry* entry = self->loadQueue) {
        self->loadQueue = entry->next;
        void* loadStates = NewLoadStates(self);
        {
            gfx::LocalString level0Path;
            GetLevel0Path(self, &level0Path);
            if (entry->type & kLoadVars)
                GFxMovieRoot_ProcessLoadVars(self, entry, loadStates, &level0Path);
            else if (entry->type & kLoadXml)
                GFxMovieRoot_ProcessLoadXML(self, entry, loadStates, &level0Path);
            else if (entry->type & kLoadCss)
                GFxMovieRoot_ProcessLoadCSS(self, entry, loadStates, &level0Path);
            else
                GFxMovieRoot_ProcessLoadMovieClip(self, entry, loadStates, &level0Path);
            DeleteEntry(entry);
        }
        gfx::ReleaseShared(loadStates);
    }

    if (!ArePreloadsFinished(self->runningLoads))
        return;
    RunningLoad* next;
    for (RunningLoad* load = self->runningLoads; load; load = next) {
        const bool isFinished = load->LoadFinished();
        next = load->next;
        if (!isFinished)
            continue;
        if (next)
            next->previous = load->previous;
        if (load->previous)
            load->previous->next = next;
        if (self->runningLoads == load)
            self->runningLoads = next;
        load->Destroy(gfx::kFreeBlock);
    }
}
