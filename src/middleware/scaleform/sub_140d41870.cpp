// name: GFxMovieRoot::AddCssLoadQueueEntry  // src: SCALEFORM_SDK (GFxPlayerImpl.h declares AddCssLoadQueueEntry(GASObject* pobj, GFxASCSSFileLoader* pLoader, const char* purl, GFxLoadQueueEntry::LoadMethod method); matched by what it does: TextField.StyleSheet.load, sub_140e54ce0, calls it; confidence: high)
// sub_140d41870: Queues the loading of a style sheet (CSS) file: makes a load queue entry for the URL in the movie's heap and gives it
// to the task manager if there is one, else puts it at the end of the movie's own load queue.
#include "gfx_local.h"
#include <stddef.h>

namespace {

enum LoadType : int {  // GFxLoadQueueEntry::LoadType  // src: SCALEFORM_SDK (names)
    LT_LoadMovie = 0,
    LT_UnloadMovie = 1,
    LT_LoadCSS = 0x10,
};
enum StateType : unsigned { State_TaskManager = 0x17 };  // GFxState::StateType  // src: SCALEFORM_SDK

struct CharacterHandle {  // GFxCharacterHandle; src: SHAPE
    int RefCount;  // 00
};

struct LoadQueueEntry {  // GFxLoadQueueEntry  // src: SCALEFORM_SDK (GFxPlayerImpl.h: member names and their order)
    LoadQueueEntry* pNext;              // 00
    int Type;                           // 08  LoadType
    int Method;                         // 0C  LoadMethod
    gfx::String URL;                    // 10
    int Level;                          // 18
    CharacterHandle* pCharacter;        // 20  GPtr
    bool QueitOpen;                     // 28
    gfx::Value MovieClipLoaderHolder;   // 30
    gfx::Value LoadVarsHolder;          // 50
    unsigned EntryTime;                 // 70
    gfx::Value XMLHolderASObj;          // 78  XMLHolder.ASObj
    void* XMLHolderLoader;              // 98  XMLHolder.Loader
    gfx::Value CSSHolderASObj;          // A0  CSSHolder.ASObj
    void* CSSHolderLoader;              // C0  CSSHolder.Loader (GPtr<GFxASCSSFileLoader>)
    bool unkC8;                         // C8
};
static_assert(offsetof(LoadQueueEntry, EntryTime) == 0x70 && offsetof(LoadQueueEntry, CSSHolderLoader) == 0xC0 && sizeof(LoadQueueEntry) == 0xD0,
              "GFxLoadQueueEntry layout");

struct StateBag {  // the GFxStateBag part of the movie; src: SHAPE
    void** vtbl;  // 00  [3] GetStateAddRef
    __forceinline void* GetStateAddRef(StateType type) { return ((void* (*)(StateBag*, StateType))vtbl[3])(this, type); }
};

struct Heap {  // GMemoryHeap; src: SHAPE
    void** vtbl;  // 00  [10] Alloc
    __forceinline void* Alloc(size_t size, size_t align) { return ((void* (*)(Heap*, size_t, size_t))vtbl[10])(this, size, align); }
};

struct MovieRoot {  // GFxMovieRoot as this function uses it; names src: SCALEFORM_SDK (GFxPlayerImpl.h)
    char unk00[0x10];                   // 00
    StateBag stateBag;                  // 10
    char unk18[0x20];                   // 18
    Heap* pHeap;                        // 38
    char unk40[0x2B88];                 // 40
    LoadQueueEntry* pLoadQueueHead;     // 2BC8
    unsigned LastLoadQueueEntryCnt;     // 2BD0
};
static_assert(offsetof(MovieRoot, pHeap) == 0x38 && offsetof(MovieRoot, pLoadQueueHead) == 0x2BC8, "GFxMovieRoot layout");

}  // namespace

extern "C" void GString_assign_fd1f0(gfx::String* self, const gfx::String* other);  // 140cfd1f0: GString::operator=
extern "C" void GFxCharacterHandle_dtor(CharacterHandle* handle);  // 140d30920: ~GFxCharacterHandle
extern "C" void GASValue_SetAsObject(gfx::Value* value, void* object);  // 140d0d6d0: GASValue::SetAsObject
extern "C" void RefCountImpl_AddRef(void* object);  // 140cf31e0: AddRef
extern "C" void RefCountImpl_Release(void* object);  // 140cf3250: Release
extern "C" void GFxMovieRoot_AddLoadQueueEntryMT(MovieRoot* self, LoadQueueEntry* entry);  // 140d42390: GFxMovieRoot::AddLoadQueueEntryMT

extern "C" void sub_140d41870(MovieRoot* self, void* pobj /* src: SCALEFORM_SDK */, void* pLoader /* src: SCALEFORM_SDK */,
                              const char* purl /* src: SCALEFORM_SDK */, int method /* src: SCALEFORM_SDK */) {
    auto* const entry = (LoadQueueEntry*)self->pHeap->Alloc(sizeof(LoadQueueEntry), 0);
    if (!entry)
        return;
    {
        // new GFxLoadQueueEntry(GString(purl), method)
        const gfx::LocalString url(purl);
        GString_ctor_fc9d0(&entry->URL);
        entry->pCharacter = nullptr;
        entry->MovieClipLoaderHolder.type = gfx::kUndefined;
        entry->LoadVarsHolder.type = gfx::kUndefined;
        entry->XMLHolderASObj.type = gfx::kUndefined;
        entry->XMLHolderLoader = nullptr;
        entry->CSSHolderASObj.type = gfx::kUndefined;
        entry->CSSHolderLoader = nullptr;
        entry->Type = url.Data()->text == nullptr ? LT_UnloadMovie : LT_LoadMovie;  // no URL: unload
        if (CharacterHandle* const old = entry->pCharacter) {  // pCharacter = NULL
            if (--old->RefCount <= 0) {
                GFxCharacterHandle_dtor(old);
                gfx::Free(old);
            }
        }
        entry->pCharacter = nullptr;
        entry->Method = method;
        entry->Level = -1;
        entry->pNext = nullptr;
        GString_assign_fd1f0(&entry->URL, &url);
        entry->QueitOpen = false;
        entry->unkC8 = false;
        entry->EntryTime = 0xFFFFFFFF;
    }

    entry->Type = LT_LoadCSS;
    GASValue_SetAsObject(&entry->CSSHolderASObj, pobj);
    if (pLoader)
        RefCountImpl_AddRef(pLoader);
    if (entry->CSSHolderLoader)
        RefCountImpl_Release(entry->CSSHolderLoader);
    entry->CSSHolderLoader = pLoader;

    if (void* const taskManager = self->stateBag.GetStateAddRef(State_TaskManager)) {
        RefCountImpl_Release(taskManager);
        GFxMovieRoot_AddLoadQueueEntryMT(self, entry);
        return;
    }
    // AddLoadQueueEntry: at the end of the queue
    entry->EntryTime = ++self->LastLoadQueueEntryCnt;
    if (!self->pLoadQueueHead) {
        self->pLoadQueueHead = entry;
        return;
    }
    LoadQueueEntry* last = self->pLoadQueueHead;
    while (last->pNext)
        last = last->pNext;
    last->pNext = entry;
}
