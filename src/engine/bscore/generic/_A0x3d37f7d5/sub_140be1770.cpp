// name: `anonymous namespace'::BSResourceAssetLoader::loadAsset  // src: LE_MAP (by vtable slot, confidence: high: slot 0x3 of hkbAssetLoader; the LE vtable of the class has the same number of slots and this function there)
// sub_140be1770: Havok's animation system wants a file: finds or loads it ("..hkt", else "..hkx") and gives out what it contains of the wanted
// class. The loader remembers each file, so that it stays loaded.
// locals: src: GUESS (confidence: high) (named from their use)
#include <intrin.h>
#include <stddef.h>
#include "types/BShkbHkxDB__ProjectDBData.h"
#include "types/BShkbHkxDB__DBData.h"
#include "types/Struct_140be6f10.h"
#include "types/Struct_140be1770.h"
#include "types/_A0x3d37f7d5__BSResourceAssetLoader.h"
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_140be1770_Release_database: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140be1770_Release_database {
    unsigned char _pad_0[0x1F8];
    unsigned char unk1F8[0x30];         // 1F8
    int unk228;                         // 228
};
static_assert(sizeof(Struct_140be1770_Release_database) == 0x22C, "Struct_140be1770_Release_database layout");
}

struct _A0x3d37f7d5__BSResourceAssetLoader;

struct Opaque_140be1770_srcData;
typedef uint32_t u32;
extern "C" bool BSString_Assign_9ebc0(char* self, const char* src, u32 want);  // 14019ebc0
extern "C" unsigned long long hkClass_getName(char* a);  // 140ab16c0
extern "C" long long hkRootLevelContainer_findObjectByType(long long* self, void* x, long long key);  // 140b2ef70
extern "C" unsigned int BShkbHkxDB_Demand(char* Source, char** a2, unsigned char a3, void* a4);  // 140bc52e0
extern "C" void BSResource_EntryQueue_Push_c8620(char* base, long long node, unsigned int selector);  // 140bc8620
extern "C" void BSResource_DecRefAndRelease(long long p1);  // 140bc8780
extern "C" bool BSResourceAssetLoader_ReplicateLastLoadedHandle(_A0x3d37f7d5__BSResourceAssetLoader* a1, void** slot);  // 140be6f10
extern "C" unsigned long long BSCRC32_CRC_8Bytes(unsigned* out, unsigned long long key);  // 140ce25f0
extern "C" void AllocateFromScrapHeap(char* a, char* b);  // 140ce3f70
extern "C" bool BShkbUtils_BuildResourcePath(const char* dirPath, const void* src, char* outPath);  // 140ec0e50
extern "C" bool BSResource_NormalizePath(const char* src, char* dst, char flag);  // 140ec1280
extern "C" char DAT_141b58020[];
extern "C" char* DAT_1432045f0;
extern "C" char DAT_14325f8f0[];  // hkbProjectData's hkClass; src: GUESS (medium)
extern "C" char DAT_1432612d0[];  // hkRootLevelContainer's
extern "C" char DAT_14326ff10[];  // hkaAnimationBinding's; src: GUESS (medium)
extern "C" char DAT_1432705e0[];  // hkaAnimationContainer's; src: GUESS (medium)

namespace {

struct Path {  // a string that has room for a path
    char room[264];
    char* text = nullptr;
    unsigned short length = 0;
    unsigned short capacity = 0;
    unsigned _pad_114;

    __forceinline const char* Text() const { return text ? text : str_Empty_19; }
    __forceinline unsigned Length() const {
        const unsigned short kTooLong = 0xFFFF;
        if (length != kTooLong) return length;
        size_t count = 0;
        while (text[count]) ++count;
        return (unsigned)count;
    }
    __forceinline void SetLastLetter(char letter) {
        const unsigned last = Length() - 1;
        if (text && last < Length()) text[last] = letter;
    }
};

struct Contents {
    unsigned char _pad_0[0x20];
    long long* root;  // 20
};
struct Entry {  // BSResource::Entry of a Havok file
    unsigned char _pad_0[0xC];
    volatile long state;  // the upper bits say how far loading is, the lower ones count
    unsigned char _pad_10[0x18];
    Contents* data;  // 28
};

// The last one who lets go of an entry puts it on the list of those that may be thrown away.
void Release(Entry* entry) {
    const long kLoadedAndHeldOnce = 0x30000001, kUnused = 0x40000000;
    Struct_140be1770_Release_database* const database = (Struct_140be1770_Release_database*)BSResource_EntryDB_BShkbHkxDB_pInstance;
    for (long state = entry->state;;) {
        const bool isLast = state == kLoadedAndHeldOnce;
        const long before = _InterlockedCompareExchange(&entry->state, isLast ? kUnused : state - 1, state);
        if (before == state) {
            if (isLast) BSResource_EntryQueue_Push_c8620((char*)database->unk1F8, (long long)entry, *(const int*)&database->unk228 + 1);
            return;
        }
        state = before;
    }
}

struct HeldEntry {
    Entry* entry = nullptr;
    __forceinline ~HeldEntry() {
        if (entry) Release(entry);
    }
};

struct Node {
    Node* next;
    Entry* entry;
};
struct Chunk {
    Node nodes[32];
    Chunk* next;
};
static_assert(sizeof(Chunk) == 0x208, "chunk layout");

struct Loader {  // BSResourceAssetLoader
    unsigned char _pad_0[0x20];
    char heap[0x10];                    // 20
    Chunk** end;                        // 30  where the next chunk is linked in
    Chunk* lastChunk;                   // 38
    Chunk* freeChunks;                  // 40
    Node* freePlace;                    // 48  in the last chunk
    Chunk* firstChunk;                  // 50
    unsigned count;                     // 58
    unsigned _pad_5C;
    Node** buckets;                     // 60  512 of them
    Node* current;                      // 68
    unsigned char unk70[0x10];          // 70
    bool isNew;                         // 80  this file was loaded just now
    bool isFound;                       // 81
};
static_assert(offsetof(Loader, buckets) == 0x60 && offsetof(Loader, isFound) == 0x81, "BSResourceAssetLoader layout");

struct LoadParameters {
    bool* isNew;
    bool isProject;
    bool unk09 = true;
    bool unk0A = false;
    __forceinline LoadParameters(bool* itsIsNew, bool itsIsProject) : isNew(itsIsNew), isProject(itsIsProject) { *isNew = false; }
};

__forceinline bool Load(Loader* loader, const Path& path, bool isProject, HeldEntry* held) {
    LoadParameters parameters(&loader->isNew, isProject);
    return BShkbHkxDB_Demand((char*)path.Text(), (char**)&held->entry, 1, &parameters) == 0;
}

__forceinline Node* AllocateNode(Loader* loader) {
    if (!loader->lastChunk || loader->freePlace == (Node*)&loader->lastChunk->next) {
        Chunk* chunk = loader->freeChunks;
        if (chunk)
            loader->freeChunks = chunk->next;
        else
            chunk = ((Chunk * (*)(void*, size_t)) AllocateFromScrapHeap)(loader->heap, sizeof(Chunk));
        chunk->next = nullptr;
        *loader->end = chunk;
        loader->end = &chunk->next;
        loader->lastChunk = chunk;
        loader->freePlace = chunk->nodes;
        if (!loader->firstChunk) loader->firstChunk = chunk;
    }
    Node* const node = loader->freePlace++;
    ++loader->count;
    node->next = nullptr;
    node->entry = nullptr;
    return node;
}

// The loader's own note of the file; it takes the entry over when there is none yet.
__forceinline Node* Remember(Loader* loader, HeldEntry* held) {
    const unsigned kBuckets = 512;
    unsigned hash = 0;
    BSCRC32_CRC_8Bytes(&hash, (unsigned long long)held->entry);
    Node*& bucket = loader->buckets[hash & (kBuckets - 1)];
    if (!loader->isNew)
        for (Node* node = bucket; node; node = node->next)
            if (node->entry == held->entry) return node;
    Node* const node = AllocateNode(loader);
    node->next = bucket;
    Entry* const old = node->entry;
    if (held->entry != old) {
        node->entry = held->entry;
        held->entry = nullptr;
        BSResource_DecRefAndRelease((long long)old);
    }
    bucket = node;
    return node;
}

__forceinline bool IsClass(char* type, char* other) {
    const unsigned long long name = hkClass_getName(type);
    return name == hkClass_getName(other);
}
__forceinline long long ObjectOfClass(long long* root, char* type) { return hkRootLevelContainer_findObjectByType(root, (void*)hkClass_getName(type), 0); }

__forceinline long long ProjectOf(Loader* loader) {
    struct Project {
        unsigned char _pad_0[0x160];
        long long data;  // 160
    };
    void* const database = loader->current->entry->data;  // a BShkbHkxDB::ProjectDBData
    const Project* const project = ((const Project* (*)(void*))(*(const BShkbHkxDB__DBData_vtbl**)database)->QProjectData)(database);  // class: GUESS (confidence: low) (read, not recorded)
    if (!project) return 0;
    BSResourceAssetLoader_ReplicateLastLoadedHandle((_A0x3d37f7d5__BSResourceAssetLoader*)loader, (void**)loader->unk70);
    return project->data;
}

// An animation file has its bindings inside of a container; it has one as a rule.
__forceinline long long FirstBindingOf(long long* root) {
    struct AnimationContainer {
        unsigned char _pad_0[0x30];
        long long* bindings;            // 30
        int bindingCount;               // 38
    };
    const AnimationContainer* const container = (const AnimationContainer*)ObjectOfClass(root, g_hkClass_2);
    return container && container->bindingCount > 0 ? container->bindings[0] : 0;
}

}  // namespace

extern "C" long long sub_140be1770(_A0x3d37f7d5__BSResourceAssetLoader* assetLoader /* src: GUESS (high) */, const char* name /* src: GUESS (medium) */,
                                   const Opaque_140be1770_srcData* folder /* src: GUESS (low) */, char* type /* src: GUESS (high) */) {
    Loader* const loader = (Loader*)assetLoader;
    Path given, path;
    BShkbUtils_BuildResourcePath(name, folder, given.room);
    if (!BSResource_NormalizePath(given.Text(), path.room, true)) BSString_Assign_9ebc0(path.room, given.Text(), 0);
    const bool isProject = IsClass(type, hkbProjectDataClass);

    HeldEntry held;
    path.SetLastLetter('t');
    bool isLoaded = Load(loader, path, isProject, &held);
    if (!isLoaded) {
        path.SetLastLetter('x');
        isLoaded = Load(loader, path, isProject, &held);
    }
    long long* const root = isLoaded && held.entry->data ? held.entry->data->root : nullptr;
    loader->isFound = root != nullptr;
    if (!root) return 0;
    loader->current = Remember(loader, &held);
    if (isProject) return ProjectOf(loader);
    if (IsClass(type, g_hkClass)) return FirstBindingOf(root);
    if (IsClass(type, hkRootLevelContainerClass)) return (long long)root;
    return ObjectOfClass(root, type);
}
