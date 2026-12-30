// name: BSResource::CreateResourceRecord  // src: GUESS (confidence: low) (fills name, cache-block and handle slots of rec after a location-vslot lookup; exact class and name )
// sub_140ec5cf0: opens an archive (a .bsa file): finds the file, reads its header, and enters what is in it into the lists. An archive that the settings name
// is read into memory as a whole. If anything goes wrong the record stays empty.
// locals: src: GUESS (confidence: high) (named from their use)
#include <windows.h>
#include <intrin.h>
#include "field_mem_alloc.h"
#include "polymorphic_object.h"
#include "types/BSResourceRecord.h"
#include "types/BSResource__Location.h"
#include "global_names.h"  // global names

namespace {
// Struct_140ec5cf0_IsListed_archives: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140ec5cf0_IsListed_archives {
    unsigned char _pad_0[0x60];
    void** unk60;  // 60
    unsigned char _pad_68[0x8];
    unsigned int count;  // 70  src: GUESS (low)
};
static_assert(sizeof(Struct_140ec5cf0_IsListed_archives) == 0x78, "Struct_140ec5cf0_IsListed_archives layout");
}

namespace {
// Struct_140ec5cf0_buffer: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140ec5cf0_buffer {
    unsigned char _pad_0[0xC];
    unsigned int flags;  // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ec5cf0_buffer) == 0x10, "Struct_140ec5cf0_buffer layout");
}

extern "C" unsigned char DAT_1420cec90;
extern "C" const char* DAT_1420ceca8;
extern "C" int DAT_14331b428;  // .. and how many
extern "C" char* DAT_14331b418;  // the names of the archives that are kept in memory (BSFixedString) ..
extern "C" void* BSFixedString_ctor_b0f90(void*, const void*);  // 140eb0f90
extern "C" void BSFixedString_Release(void*);  // 140eb1100
extern "C" unsigned char BSFixedString_EqualsNoCase(void*, const void*);  // 140eb1280
extern "C" void BSTArrayBase_ctor(void*);  // 140ce0970
extern "C" void BSResource_ParseCommaListItems(const char*, void*);  // 140ec9840
extern "C" void BSResource_MappedWindow_Lookup(void*, void*, int*, unsigned long long);  // 140ecbf70: reads a part of a file into a buffer
extern "C" void BSTSmartPointer_assign_ca3b0(void*, void*);  // 140eca3b0
extern "C" void BSResource_ArchiveStream_dtor_ca520(void*, int);  // 140eca520
extern "C" void sub_140eca340(void*, void*);  // sets a counted pointer to the index
extern "C" void* BSResource_ArchiveInfo_ctor(void*, void*);  // 140ec8f90
extern "C" char* BSResource_ArchiveManager_GetSingleton();  // 140ecc4e0
extern "C" void BSResource_RegisterArchiveEntries(void*, void*, void*, unsigned char);  // 140ecad00
extern "C" void* MemoryManager_Allocate_0b9f0(unsigned long long);  // 14010b9f0

namespace {

struct Stream {  // BSResource::Stream
    virtual void DeletingDtor(int isOnHeap);
    virtual unsigned Open();
    unsigned size;  // 08
    unsigned _pad_C;
    volatile long flags;  // 10  the lower 12 bits; the others count the references

    enum : unsigned { kUnk3 = 1 << 3,
                      kOneReference = 1 << 12 };
    __forceinline void SetFlag(unsigned flag) {
        long old;
        do old = flags;
        while (old != _InterlockedCompareExchange(&flags, old | flag, old));
    }
    __forceinline long ChangeCount(long by) {
        for (long old = flags;;) {
            const long seen = _InterlockedCompareExchange(&flags, old + by, old);
            if (seen == old) return old + by;
            old = seen;
        }
    }
};
struct StreamPointer {
    Stream* stream = nullptr;
    __forceinline ~StreamPointer() {
        if (stream && !(stream->ChangeCount(-(long)Stream::kOneReference) & ~(Stream::kOneReference - 1))) stream->DeletingDtor(1);
    }
};

struct ArchiveStream {  // BSResource::ArchiveStream: the file of an archive, shared by everybody who reads from it
    volatile long referenceCount;       // 00
    volatile long lock;                 // 04
    Stream* stream;                     // 08
    void* unk10;                        // 10
    void* location;                     // 18
    void* buffer;                       // 20  what was read last, or all
    struct Window {
        Stream* stream;  // 28
        void* unk30;
        long long unk38, unk40;  // the place in the file, and how much is there; src: GUESS (low)
        unsigned bufferSize;  // 48
        unsigned _pad_4C;
        void* buffer;                   // 50
        unsigned flags;                 // 58
        unsigned _pad_5C;
        int unk60;  // 60
    } window;  // and a byte at 64

    __forceinline void Init(Stream* itsStream, void* itsLocation) {
        *(long long*)&referenceCount = 0;
        stream = itsStream;
        if (stream) stream->ChangeCount(Stream::kOneReference);
        unk10 = nullptr;
        location = itsLocation;
    }
    __forceinline void SetBuffer(void* itsBuffer, unsigned size, Stream* itsStream) {
        window.stream = itsStream;
        window.unk30 = nullptr;
        window.unk38 = window.unk40 = 0;
        window.bufferSize = size;
        window.buffer = itsBuffer;
        window.flags = 0;
        window.unk60 = 0;
        IsBigEndian() = false;
    }
    __forceinline bool& IsBigEndian() { return *((bool*)this + 0x64); }  // of an archive for a console; src: GUESS (medium)
};

__forceinline bool IsKeptInMemory(const char* name) {
    if (!bLoadArchiveInMemory_Archive) return false;
    const unsigned volatile& count = *(const unsigned volatile*)&g_BSResource_CreateResourceRecord_BSTArrayBase;
    if (!count && sArchiveToLoadInMemoryList_Archive[0]) {
        void* list;
        BSResource_ParseCommaListItems(sArchiveToLoadInMemoryList_Archive, &list);
    }
    for (unsigned i = 0; i < count; ++i)
        if (BSFixedString_EqualsNoCase(g_BSResource_ParseCommaListItems_BSTArrayHeapAllocator + sizeof(void*) * i, name)) return true;
    return false;
}

__forceinline ArchiveStream* ReadWhole(Stream* const& stream, void* location) {
    ArchiveStream* const archive = (ArchiveStream*)MemoryManager_Allocate_0b9f0(0x68);
    if (!archive) return nullptr;
    const unsigned size = stream->size;
    const unsigned kPage = 0x1000;
    archive->Init(stream, location);
    archive->buffer = MMAlloc(((unsigned long long)size + kPage - 1) & ~(unsigned long long)(kPage - 1));
    archive->SetBuffer(archive->buffer, size, stream);
    int read = 0;
    while (_InterlockedCompareExchange(&archive->lock, 1, 0)) Sleep(0);
    _mm_mfence();
    BSResource_MappedWindow_Lookup(&archive->window, &archive->buffer, &read, 0);
    const unsigned kIsStale = 1 << 0;  // src: GUESS (low)
    archive->window.flags &= ~kIsStale;
    archive->lock = 0;
    _mm_mfence();
    return archive;
}
__forceinline ArchiveStream* ReadPiecewise(Stream* const& stream, BSResource__Location* location) {
    ArchiveStream* const archive = (ArchiveStream*)MMAlloc(0x68);
    if (!archive) return nullptr;
    archive->Init(stream, location);
    archive->buffer = MMAlloc(location->DoQBufferHint());
    const unsigned size = location->DoQBufferHint();
    archive->SetBuffer(archive->buffer, size, stream);
    return archive;
}
__forceinline void Assign(ArchiveStream*& pointer, ArchiveStream* archive) {
    ArchiveStream* const old = pointer;
    if (archive == old) return;
    if (archive) _InterlockedIncrement(&archive->referenceCount);
    pointer = archive;
    if (old && _InterlockedExchangeAdd(&old->referenceCount, -1) == 1) BSResource_ArchiveStream_dtor_ca520(old, 1);
}

struct Text {  // BSFixedString
    const void* text;
    __forceinline explicit Text(const char* chars) { BSFixedString_ctor_b0f90(this, chars); }
    __forceinline ~Text() { BSFixedString_Release(this); }
};
__forceinline bool IsListed(const char* name) {
    const Text text(name);
    Struct_140ec5cf0_IsListed_archives* const archives = (Struct_140ec5cf0_IsListed_archives*)BSResource_ArchiveManager_GetSingleton();
    const void* const* const names = (const void* const* const)archives->unk60;  // src: GUESS (low)
    const unsigned count = archives->count;
    for (unsigned i = 0; i < count; ++i)
        if (names[i] == text.text) return true;
    return false;
}

}  // namespace

extern "C" BSResourceRecord* sub_140ec5cf0(BSResourceRecord* record /* src: GUESS (high) */, const char* name /* src: GUESS (high) */,
                                           char* location /* src: GUESS (high) */, unsigned char registerFlag /* src: GUESS (low) */) {
    record->unk00 = 0;
    BSFixedString_ctor_b0f90(&record->name, name);
    record->unk10 = 0;
    record->owner = nullptr;
    record->stream = nullptr;
    record->offset = 0;  // from here to refCount: a BSScrapArray
    record->size = 0;
    record->flags = 0;
    BSTArrayBase_ctor(&record->refCount);
    record->buffer = nullptr;
    StreamPointer file;
    if (!name) return record;

    BSResource__Location* place = nullptr;
    typedef unsigned (*CreateStream)(void*, const char*, Stream**, BSResource__Location**, bool);
    if (((unsigned int (*)(void*, const char*, Stream**, BSResource__Location**, bool))(*(const BSResource__Location_vtbl**)location)->DoCreateStream)(location, name, &file.stream, &place, false)) return record;
    file.stream->SetFlag(Stream::kUnk3);
    if (file.stream->Open()) return record;
    ArchiveStream*& archive = (ArchiveStream*&)record->owner;
    if (IsKeptInMemory(name))
        BSTSmartPointer_assign_ca3b0(&archive, ReadWhole(file.stream, place));
    else
        Assign(archive, ReadPiecewise(file.stream, place));

    void* const memory = MMAlloc(0x58);
    sub_140eca340(&record->buffer, memory ? BSResource_ArchiveInfo_ctor(memory, archive) : nullptr);
    const auto flags = [&]() -> unsigned& { return ((Struct_140ec5cf0_buffer*)record->buffer)->flags; };
    enum : unsigned { kIsListed = 1 << 4,
                      kIsBigEndian = 1 << 8 };  // src: GUESS (low)
    if (!(flags() & kIsListed) && IsListed(name)) flags() |= kIsListed;
    archive->IsBigEndian() = (flags() & kIsBigEndian) != 0;
    BSResource_RegisterArchiveEntries(&archive, &record->offset, record->buffer, registerFlag);
    return record;
}
