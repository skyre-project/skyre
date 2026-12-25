// BSAudioManager: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSAudioManager.h
#include "types/BSGameSound.h"
#include "types/BSAudioManager.h"
#include "types/MemoryManager.h"
#include "types/Struct_140ec9c20.h"
#include "types/BSXAudio2Audio.h"
#include <intrin.h>

extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" volatile long DAT_143273960;
extern "C" volatile long DAT_143273964;
extern "C" volatile long DAT_143273924;
extern "C" void* DAT_143273938;
extern "C" char DAT_141b58020[];
extern "C" char vtbl_1417efb40[];
extern "C" char vtbl_1417e1408[];
extern "C" void BSRecursiveLock_Lock(void* lock, unsigned int spins);  // 1401b4d80
extern "C" char* BSTArrayBase_ctor(void* a);  // 140ce0970
extern "C" void BSTArrayBase_dtor_e0ca0(void* a);  // 140ce0ca0
extern "C" char BSTArrayBase_InitialReserve(void* size, void* alloc, unsigned int n, unsigned int a);  // 140ce09f0
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" void* GetSharedRandomGenerator();  // 1401ea850
extern "C" unsigned int BSRandom_UnsignedInt(void* rng, unsigned int n);  // 140ce44e0
extern "C" void* BSResource_ID_ctor(void* self, const void* arg);  // 140ed3e80
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr);  // 140ce11f0
extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId(void);
namespace {
struct Node {
    Node* next;
    Node* prev;
    char* data;
};

struct TagScope {
    unsigned* p;
    unsigned old;
    __forceinline TagScope() : p(&core1_tlsAllocTag), old(core1_tlsAllocTag) { core1_tlsAllocTag = 0x2c; }
    __forceinline ~TagScope() { *p = old; }
};

__forceinline void MMGuard() {
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
}
}

namespace sound_cache {

struct AudioLock {  // the lock of all sounds (BSSpinLock: owner and count)
    __forceinline AudioLock() { BSRecursiveLock_Lock((unsigned*)&CacheSpinLock, 0); }
    __forceinline ~AudioLock() {
        _mm_lfence();
        if (CacheSpinLock != (long)GetCurrentThreadId())
            return;
        if (g_BSAudioManager_int_5 == 1) {
            CacheSpinLock = 0;
            _mm_mfence();
            _InterlockedCompareExchange(&g_BSAudioManager_int_5, 0, 1);
        } else {
            _InterlockedDecrement(&g_BSAudioManager_int_5);
        }
    }
};

struct Sounds {  // BSScrapArray<BSGameSound*>
    void* allocator;
    BSGameSound** data;
    unsigned int capacity;
    unsigned int unk14;
    unsigned int size;
    unsigned int unk1C;

    __forceinline explicit Sounds(unsigned int count) : allocator(nullptr), data(nullptr), capacity(0) {
        BSTArrayBase_ctor((char*)&size);
        struct {
            const void* vtbl;
            void* array;
        } reserving = {vtbl_1417efb40, this};
        BSTArrayBase_InitialReserve(&size, &reserving, count, sizeof(BSGameSound*));
    }
    __forceinline ~Sounds() {
        if (data) {
            BSScrapArrayAllocator_Deallocate(this);
            size = 0;
        }
        BSTArrayBase_dtor_e0ca0(&size);
    }
    __forceinline void Add(BSGameSound* sound) {
        struct {
            const void* vtbl;
            void* array;
        } adding = {vtbl_1417efb40, this};
        const unsigned int index = BSTArrayBase_AddUninitialized(&size, &adding, capacity, sizeof(BSGameSound*));
        if (index != 0xFFFFFFFF)
            data[index] = sound;
    }
    __forceinline BSGameSound* AnyOne() const { return size ? data[BSRandom_UnsignedInt(GetSharedRandomGenerator(), size)] : nullptr; }
};

__forceinline Node* NewNode() {
    MMGuard();
    return (Node*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sizeof(Node), 0, false);
}

struct CachedSounds {  // BSTList<BSGameSound*>: a ring, the last used sound first
    Node* end;

    __forceinline Node* First() const { return end ? end->next : nullptr; }
    __forceinline void Remove(Node* node) {
        node->prev->next = node->next;
        node->next->prev = node->prev;
        node->prev = nullptr;
        node->next = nullptr;
        MMGuard();
        MemoryManager_Instance_cbuffer.Deallocate(node, false);
    }
    __forceinline void AddFirst(BSGameSound* sound) {
        if (!end) {
            end = NewNode();
            if (!end)
                return;
            end->next = end;
            end->prev = end;
        }
        Node* const node = NewNode();
        if (!node)
            return;
        node->data = (char*)sound;
        node->prev = end;
        node->next = end->next;
        end->next->prev = node;
        end->next = node;
    }
};

__forceinline unsigned long long KeyOf(const BSGameSound* sound) {
    const unsigned int* const id = (const unsigned int*)&sound->resourceID;  // hash of the file's name, its kind, hash of the folder
    return id[0] | (unsigned long long)id[2] << 32;
}

__forceinline BSGameSound* NewSoundLike(BSGameSound* original, int soundType) {
    const unsigned int kUnk800 = 1 << 11;
    long long noFile[2] = {0, 0};  // BSResource::ID
    BSResource_ID_ctor(noFile, str_Empty_19);
    BSGameSound* const sound = (BSGameSound*)((BSXAudio2Audio*)tPlatformInstanceS)->GetGameSound(noFile);
    sound->soundType = soundType;
    sound->Copy(original, false);
    sound->soundID = _InterlockedIncrement(&g_BSAudioManager_int_3);  // its number
    sound->soundType = soundType;
    sound->flags &= ~kUnk800;
    return sound;
}

}  // namespace sound_cache

// sub_140cd0640  name: BSAudioManager::GetFromCache  // src: FO4_PDB (order: between 140cd00d0 and 140cd1030; bytes partly alike, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 945, here 1162)
// A sound out of those that have been loaded before: exactly this file, or else any one with the same source, or else any one with the same alternative.
// Makes a new sound that shares its data. Null: nothing suits, it has to be loaded.
// locals: src: GUESS (confidence: high) (named from their use)
char* BSAudioManager::GetFromCache(unsigned long long fileAndFolder, int sourceID, int alternateID, int soundType) {
    SKD_FN(140cd0640);
    using namespace sound_cache;
    const TagScope tag;
    const AudioLock lock;
    CachedSounds& cache = *(CachedSounds*)&this->audioCache;
    Sounds sameSource(8);
    Sounds sameAlternate(4);
    BSGameSound* found = nullptr;
    for (Node* node = cache.First(); node != cache.end; node = node->next) {
        BSGameSound* const sound = (BSGameSound*)node->data;
        if (KeyOf(sound) == fileAndFolder) {
            cache.Remove(node);
            cache.AddFirst(sound);
            found = sound;
            break;
        }
        if (sourceID && sound->sourceID == sourceID) sameSource.Add(sound);
        if (alternateID && sound->sourceID == alternateID) sameAlternate.Add(sound);
    }
    if (!found) found = sameSource.size ? sameSource.AnyOne() : sameAlternate.AnyOne();
    return found ? (char*)NewSoundLike(found, soundType) : nullptr;
}
