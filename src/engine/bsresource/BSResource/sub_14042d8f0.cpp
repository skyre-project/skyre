// name: BSResourceStreamManager::LoadResourceEntry  // src: GUESS (confidence: low) (CAS state machine on ref+0xC, calls FaceGen Open and a per-manager deferred-release pool at mgr+0x16)
// Loads the face data that an entry of the resource database asks for, unless another thread has done so or is doing it.
#include <intrin.h>
#include "types/Struct_14042cd50.h"
#include "types/Struct_140428120.h"

extern "C" __declspec(dllimport) void __stdcall Sleep(unsigned long milliseconds);

namespace {

// An entry's state is one word: a reference count below, and above it how far the loading is.
enum EntryState : unsigned {
    kCountMask = 0x07FFFFFF,
    kUnkFlag = 0x08000000,
    kPhaseMask = 0x70000000,
    kWanted = 0x10000000,
    kHasFile = 0x20000000,
    kLoaded = 0x30000000,
    kUnkPhase = 0x40000000,
    kFailed = 0x50000000,
    kLocked = 0x80000000,
};

// The object that reads the file.
struct Stream {
    virtual void DeleteThis(int freeIt);
    virtual void unk1();
    virtual void unk2();
    virtual void unk3();
    virtual void unk4();
    virtual void unk5();
    virtual void unk6();
    virtual void unk7();
    virtual void unk8();
    virtual void unk9();
    virtual bool GetName(const char** name);  // 50

    char unk8_[8];
    volatile long flagsAndCount;  // 10  the count starts at bit 12
};
constexpr long kOneReference = 0x1000;
constexpr unsigned kReferenceMask = 0xFFFFF000;

using LoadArguments = Struct_140428120;

struct Entry {
    char unk0[0xC];
    volatile long state;                // 0C  EntryState
    LoadArguments* arguments;           // 10
    char unk18[8];
    Stream* stream;                     // 20
    void* triData;                      // 28
};

// The arguments of most entries lie in a pool of the manager.
struct ArgumentPool {
    static constexpr int kSize = 0x200;
    LoadArguments entries[kSize];                // 0000
    LoadArguments* volatile freeEntries[kSize];  // 2000
    volatile long nextFree;                      // 3000
};

}  // namespace

extern "C" unsigned int BSResource_EntryDB_BSFaceGenDB_TRI_DBTraits_OpenEntryStream(void* manager, void* entry, const char* name, void* factory, void* stream);  // 14042e280: opens the file; 0 is success
extern "C" bool BSTSmartPointer_CompareExchange_51e20(void* place, void* newStream, void* stream);  // 140151e20: compares and exchanges a pointer
extern "C" void BSFaceGenDB_TRI_DBTraits_Create(void* stream, const char* name, void* arguments, void* triData);  // 140427a20: BSFaceGenDB::TRI::DBTraits::Create
extern "C" void BSFixedString_Release(void* string);  // 140eb1100: ~BSFixedString

static __forceinline long AddAtomically(volatile long* word, long amount) {
    long value = *word;
    for (;;) {
        long seen = _InterlockedCompareExchange(word, value + amount, value);
        if (seen == value)
            return value + amount;
        value = seen;
    }
}

static __forceinline void Release(Stream* stream) {
    if ((AddAtomically(&stream->flagsAndCount, -kOneReference) & kReferenceMask) == 0)
        stream->DeleteThis(1);
}

// Takes the entry for this thread. False if there is nothing to do.
static __forceinline bool Lock(Entry* entry, unsigned* phase) {
    unsigned state = entry->state;
    for (;;) {
        if (state & kUnkFlag) {
            unsigned seen = _InterlockedCompareExchange(&entry->state, state & ~kUnkFlag, state);
            if (seen == state)
                return false;
            state = seen;
            continue;
        }
        *phase = state & kPhaseMask;
        if (*phase == kWanted || *phase == kHasFile) {
            unsigned unlocked = state & ~kLocked;
            unsigned seen = _InterlockedCompareExchange(&entry->state, state | kLocked, unlocked);
            state = seen;
            if (seen == unlocked)
                return true;
        } else if (*phase == kLoaded || *phase == kUnkPhase || *phase == kFailed) {
            return false;
        }
    }
}

static __forceinline void SetPhase(Entry* entry, unsigned state, unsigned phase) {
    for (;;) {
        unsigned seen = _InterlockedCompareExchange(&entry->state, (state & kCountMask) | phase, state);
        if (seen == state)
            return;
        state = seen;
    }
}

// Opens the file, or takes the stream that an earlier step has left in the entry.
static __forceinline bool GetStream(Struct_14042cd50* manager, Entry* entry, const char* name, unsigned phase, Stream** stream) {
    if (phase == kWanted)
        return BSResource_EntryDB_BSFaceGenDB_TRI_DBTraits_OpenEntryStream(manager, entry, name, manager->unk160, stream) == 0;
    Stream* current = entry->stream;
    if (current)
        AddAtomically(&current->flagsAndCount, kOneReference);
    BSTSmartPointer_CompareExchange_51e20(&entry->stream, &current, stream);
    if (current)
        Release(current);
    return false;
}

static __forceinline bool Load(Struct_14042cd50* manager, Entry* entry, LoadArguments* arguments, unsigned phase) {
    Stream* stream = nullptr;
    auto* name = (const char*)arguments->unk08;
    bool isLoaded = GetStream(manager, entry, name, phase, &stream);
    if (!stream)
        return isLoaded;
    const char* streamName = nullptr;
    if (!name && stream->GetName(&streamName))
        name = streamName;
    BSFaceGenDB_TRI_DBTraits_Create(&stream, name, arguments, &entry->triData);
    BSFixedString_Release(&streamName);
    if (stream)
        Release(stream);
    return true;
}

// Puts the arguments back into the pool if they are from there.
static __forceinline void Free(ArgumentPool* pool, LoadArguments* arguments) {
    constexpr int kTriesWithoutSleep = 10000;
    if (arguments < pool->entries || arguments >= pool->entries + ArgumentPool::kSize)
        return;
    BSFixedString_Release(&arguments->unk08);
    auto* place = (void* volatile*)&pool->freeEntries[(unsigned)_InterlockedExchangeAdd(&pool->nextFree, 1)];
    for (int tries = 0; _InterlockedCompareExchangePointer(place, arguments, nullptr); ++tries)
        Sleep(tries < kTriesWithoutSleep ? 0 : 1);
    _mm_mfence();
}

extern "C" void sub_14042d8f0(Struct_14042cd50* manager, Entry* entry) {
    unsigned phase;
    if (!Lock(entry, &phase))
        return;
    LoadArguments* arguments = entry->arguments;
    entry->arguments = nullptr;
    bool isLoaded = Load(manager, entry, arguments, phase);
    Free((ArgumentPool*)(manager + 1), arguments);
    if (isLoaded)
        SetPhase(entry, entry->state, kLoaded | kUnkFlag);
    else
        SetPhase(entry, entry->state, kFailed);
}
