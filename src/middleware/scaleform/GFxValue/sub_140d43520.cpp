// name: GFxMovieRoot::AddVarLoadQueueEntry  // src: SCALEFORM_SDK (GFxPlayerImpl.h declares AddVarLoadQueueEntry(GFxASCharacter* ptarget, const char* purl, GFxLoadQueueEntry::LoadMethod method); matched by what it does: MovieClip.loadVariables, sub_140d58690, calls it; confidence: high)
// sub_140d43520: Queues the loading of variables from a URL into a movie clip: if the clip is the root of a level, the entry names
// the level, else the clip itself (through its character handle). The entry goes to the task manager if there is one, else to the
// end of the movie's own load queue.
#include "gfx_local.h"
#include <stddef.h>

namespace {

enum LoadTypeFlags : int {  // GFxLoadQueueEntry::LoadTypeFlags  // src: SCALEFORM_SDK (names)
    LTF_LevelFlag = 0x02,
    LTF_VarsFlag = 0x04,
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
    void* CSSHolderLoader;              // C0  CSSHolder.Loader
    bool unkC8;                         // C8
};
static_assert(offsetof(LoadQueueEntry, EntryTime) == 0x70 && offsetof(LoadQueueEntry, CSSHolderLoader) == 0xC0 && sizeof(LoadQueueEntry) == 0xD0,
              "GFxLoadQueueEntry layout");

struct Sprite {  // GFxSprite as this function uses it
    char unk000[0x308];                 // 000
    int Level;                          // 308  -1: not the root of a level  // src: SCALEFORM_SDK (member name)
};
static_assert(offsetof(Sprite, Level) == 0x308, "GFxSprite layout");

struct ASCharacter {  // GFxASCharacter as this function uses it
    char unk00[0x98];                   // 00
    void* objectInterface;              // 98  the GASObjectInterface part (its vtable)
    char unkA0[0x30];                   // A0
    CharacterHandle* pNameHandle;       // D0  // src: SCALEFORM_SDK (member name)
};
static_assert(offsetof(ASCharacter, pNameHandle) == 0xD0, "GFxASCharacter layout");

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
};
static_assert(offsetof(MovieRoot, pHeap) == 0x38, "GFxMovieRoot layout");

}  // namespace

extern "C" void GString_assign_fd1f0(gfx::String* self, const gfx::String* other);  // 140cfd1f0: GString::operator=
extern "C" void GFxCharacterHandle_dtor(CharacterHandle* handle);  // 140d30920: ~GFxCharacterHandle
extern "C" Sprite* GASObjectInterface_ToSprite_14810(void** objectInterface);  // 140d14810: GASObjectInterface::ToSprite
extern "C" CharacterHandle* GFxASCharacter_CreateCharacterHandle(ASCharacter* character);  // 140d31c90: GFxASCharacter::CreateCharacterHandle
extern "C" void RefCountImpl_Release(void* object);  // 140cf3250: Release
extern "C" void GFxMovieRoot_AddLoadQueueEntryMT(MovieRoot* self, LoadQueueEntry* entry);  // 140d42390: GFxMovieRoot::AddLoadQueueEntryMT
extern "C" void GFxMovieRoot_AppendNodeWithNewId(MovieRoot* self, LoadQueueEntry* entry);  // 140d41fc0: GFxMovieRoot::AddLoadQueueEntry

namespace {

// new GFxLoadQueueEntry(...) of the variables: for a character (handle) or for a level
__forceinline void ConstructEntry(LoadQueueEntry* entry, int type, CharacterHandle* handle, int level, const gfx::String* url, int method) {
    GString_ctor_fc9d0(&entry->URL);
    entry->pCharacter = nullptr;
    entry->MovieClipLoaderHolder.type = gfx::kUndefined;
    entry->LoadVarsHolder.type = gfx::kUndefined;
    entry->XMLHolderASObj.type = gfx::kUndefined;
    entry->XMLHolderLoader = nullptr;
    entry->CSSHolderASObj.type = gfx::kUndefined;
    entry->CSSHolderLoader = nullptr;
    entry->Type = type;
    if (handle)
        ++handle->RefCount;
    if (CharacterHandle* const old = entry->pCharacter) {
        if (--old->RefCount <= 0) {
            GFxCharacterHandle_dtor(old);
            gfx::Free(old);
        }
    }
    entry->pCharacter = handle;
    entry->Method = method;
    entry->Level = level;
    entry->pNext = nullptr;
    GString_assign_fd1f0(&entry->URL, url);
    entry->QueitOpen = false;
    entry->unkC8 = false;
    entry->EntryTime = 0xFFFFFFFF;
}

}  // namespace

extern "C" void sub_140d43520(MovieRoot* self, ASCharacter* ptarget /* src: SCALEFORM_SDK */, const char* purl /* src: SCALEFORM_SDK */,
                              int method /* src: SCALEFORM_SDK */) {
    if (!ptarget)
        return;
    LoadQueueEntry* entry;
    const Sprite* const sprite = GASObjectInterface_ToSprite_14810(&ptarget->objectInterface);
    if (!sprite || sprite->Level == -1) {
        entry = (LoadQueueEntry*)self->pHeap->Alloc(sizeof(LoadQueueEntry), 0);
        if (entry) {
            const gfx::LocalString url(purl);
            CharacterHandle* handle = ptarget->pNameHandle;
            if (!handle)
                handle = GFxASCharacter_CreateCharacterHandle(ptarget);
            ConstructEntry(entry, LTF_VarsFlag, handle, -1, &url, method);
        }
    } else {
        const int level = sprite->Level;
        entry = (LoadQueueEntry*)self->pHeap->Alloc(sizeof(LoadQueueEntry), 0);
        if (entry) {
            const gfx::LocalString url(purl);
            ConstructEntry(entry, LTF_LevelFlag | LTF_VarsFlag, nullptr, level, &url, method);
        }
    }
    if (!entry)
        return;
    if (void* const taskManager = self->stateBag.GetStateAddRef(State_TaskManager)) {
        RefCountImpl_Release(taskManager);
        GFxMovieRoot_AddLoadQueueEntryMT(self, entry);
    } else {
        GFxMovieRoot_AppendNodeWithNewId(self, entry);
    }
}
