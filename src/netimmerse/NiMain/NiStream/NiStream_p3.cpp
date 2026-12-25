// NiStream: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiStream.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with NiStream.cpp.
#include "types/NiBinaryStream.h"
#include "types/NiStream.h"
#include <windows.h>
#include "nif_stream_loader_model.h"
#include "global_names.h"  // global names
#include "types/NiObject.h"
#include "slot_call.h"
extern "C" long long crt_NiMalloc(long long id);  // 140eac790
extern "C" extern CRITICAL_SECTION DAT_14331c580;  // protects the object tables of all streams
extern "C" extern char DAT_14331d9b0[];  // NiSkinPartition's type record
extern "C" extern __declspec(thread) char* bsr34_tls9c0;  // scratch memory for the link IDs and for the new objects,
extern "C" extern __declspec(thread) char* bsr28_tlsScrapHeap9b8;  // while this thread loads a stream
extern "C" extern char vtbl_1417efb40[];  // BSTArrayAllocatorFunctor<BSScrapArrayAllocator>
extern "C" extern char vtbl_1417e1408[];  // BSTArrayBase::IAllocatorFunctor
extern "C" void BSTArrayBase_ctor(void* arrayBase);  // BSTArrayBase::BSTArrayBase
extern "C" void BSTArrayBase_InitialReserve(void* arrayBase, void* allocatorFunctor, unsigned int capacity, unsigned int itemSize);  // reserves room
extern "C" void BSTArrayBase_dtor_e0ca0(void* arrayBase);  // ~BSTArrayBase
extern "C" void BSScrapArrayAllocator_Deallocate(void* scrapAllocator);  // frees the block
extern "C" void BSThread_Suspend_Thunk(void* semaphore);  // waits
extern "C" void NiStream_RemoveAllObjects(NiStreamData* stream);  // NiStream::Reset
extern "C" bool NiStream_LoadRTTI(NiStreamData* stream);  // LoadClassTable
extern "C" bool NiStream_LoadFixedStringTable(NiStreamData* stream);  // LoadStringTable
extern "C" void NiStream_LoadObjectGroups(NiStreamData* stream);  // LoadGroupTable
extern "C" void NiStream_FreeLoadData(NiStreamData* stream);  // ResetLoadState
extern "C" unsigned int NiSkinPartition_Partition_GetStripLengthSum(void* partition);  // the length of all strips
namespace {

// NiTArray<void (*)(NiStream*, NiObject*)>: called for every top object of a loaded file
struct PostLoadCallbacks {
    void* vtbl;                               // 00
    void (**functions)(NiStreamData*, Obj*);  // 08
    unsigned short capacity;                  // 10
    unsigned short end;                       // 12
    unsigned short count;                     // 14
};
static_assert(offsetof(PostLoadCallbacks, count) == 0x14, "PostLoadCallbacks layout");

struct SkinPartition {  // NiSkinPartition
    Obj base;                           // 00
    unsigned int count;                 // 10
    char* partitions;                   // 18
};
static_assert(offsetof(SkinPartition, partitions) == 0x18, "SkinPartition layout");
const size_t kPartitionSize = 0x50;

struct TypeRecord {  // NiRTTI
    const char* name;
    const TypeRecord* base;
};

// NiStream::state
enum LoadState { kStopped = 2,
                 kPauseWanted = 3,
                 kPaused = 4 };

// Byte offsets into vtables
enum StreamSlots { kLoadHeader = 0x68,
                   kLoadObjectSizes = 0xB8,
                   kLoadTopObjects = 0x90 };
enum ObjectSlots { kGetType = 0x10,
                   kLoadBinary = 0xC0,
                   kLinkObject = 0xC8,
                   kPostLinkObject = 0xF0 };
enum FileSlots { kSeek = 0x10,
                 kBeginSkip = 0x18 };

// BSTArray<unsigned int, BSScrapArrayAllocator> with room for 64 items
struct ScrapArray {
    struct AllocatorFunctor {
        void* vtbl;
        ScrapArray* allocator;
    };

    void* heap;                         // 00
    void* data;                         // 08
    unsigned int capacity;              // 10
    unsigned int pad14;
    unsigned int base[4];  // 18  BSTArrayBase

    __forceinline ScrapArray() : heap(nullptr), data(nullptr), capacity(0) {
        BSTArrayBase_ctor(base);
        AllocatorFunctor functor = {vtbl_1417efb40, this};
        BSTArrayBase_InitialReserve(base, &functor, 64, sizeof(unsigned int));
        functor.vtbl = vtbl_1417e1408;
    }
    __forceinline ~ScrapArray() {
        if (data) {
            BSScrapArrayAllocator_Deallocate(this);
            base[0] = 0;
        }
        BSTArrayBase_dtor_e0ca0(base);
    }
};

static_assert(offsetof(ScrapArray, base) == 0x18, "the functions that fill the lists find the size here");

}
extern "C" PostLoadCallbacks* DAT_14331c508;
static __forceinline void WaitIfPaused(NiStreamData* stream) {
    if (stream->state == kPauseWanted) {
        stream->state = kPaused;
        BSThread_Suspend_Thunk(stream->p2f0);
    }
}
static __forceinline bool IsSkinPartition(Obj* object) {
    for (const TypeRecord* type = CallSlot<const TypeRecord*>(&NiObject_vtbl::GetRTTI, object); type; type = type->base) {  // class: GUESS (confidence: medium) (read, not recorded)
        if (type == (const TypeRecord*)NiSkinPartition_ms_RTTI)
            return true;
    }
    return false;
}
static __forceinline bool HasStrips(const SkinPartition* skin) {
    bool found = false;
    for (unsigned int i = 0; i < skin->count; ++i)
        found |= NiSkinPartition_Partition_GetStripLengthSum(skin->partitions + i * kPartitionSize) != 0;
    return found;
}
static __forceinline void ReleaseObjects(NiStreamData* stream) {
    EnterCriticalSection(&NiStream_ms_kCleanupCriticalSection);
    NiTLargeArray_NiPointer_NiTNewInterface_RemoveAll(&stream->objs);
    stream->linkCursor = 0;
    stream->pad_2ac = 0;
    LeaveCriticalSection(&NiStream_ms_kCleanupCriticalSection);
}
static __forceinline void RunPostLoadCallbacks(NiStreamData* stream) {
    if (NiStream_ms_pkPostProcessFunctions->count == 0)
        return;
    for (unsigned int i = 0; i < stream->roots.size; ++i) {
        Obj* topObject = stream->roots.data[i];
        if (!topObject)
            continue;
        for (unsigned int k = 0; k < NiStream_ms_pkPostProcessFunctions->end; ++k) {
            if (NiStream_ms_pkPostProcessFunctions->functions[k])
                NiStream_ms_pkPostProcessFunctions->functions[k](stream, topObject);
        }
    }
}
static __forceinline bool LoadAll(NiStreamData* stream) {
    if (!CallSlot<bool>(&NiStream_vtbl::LoadHeader, stream))  // class: GUESS (confidence: medium) (read, not recorded)
        return false;
    stream->c2e4 = 0;
    stream->c2e8 = 0;
    stream->c2e0 = 0;
    NiStream_RemoveAllObjects(stream);
    if (!NiStream_LoadRTTI(stream) || !CallSlot<bool>(&NiStream_vtbl::LoadObjectSizeTable, stream) || !NiStream_LoadFixedStringTable(stream))  // class: GUESS (confidence: medium) (read, not recorded)
        return false;
    NiStream_LoadObjectGroups(stream);

    const unsigned int objectCount = stream->objs.cap;
    for (; stream->c2e0 < objectCount; ++stream->c2e0) {
        if (stream->state == kStopped) {
            ReleaseObjects(stream);
            return false;
        }
        WaitIfPaused(stream);
        Obj* object = stream->objs.data[stream->c2e0];
        if (!object) {  // of an unknown class
            CallSlot<void>(&NiBinaryStream_vtbl::tell, stream->in);  // class: GUESS (confidence: medium) (read, not recorded)
            CallSlot<void>(&NiBinaryStream_vtbl::seek, stream->in, stream->sizes.data[stream->c2e0]);  // class: GUESS (confidence: medium) (read, not recorded)
            continue;
        }
        CallSlot<void>(&NiObject_vtbl::LoadBinary, object, stream);  // class: GUESS (confidence: medium) (read, not recorded)
        if (IsSkinPartition(object) && HasStrips((const SkinPartition*)object)) {
            stream->err = 1;
            strcpy_s(stream->msg, sizeof(stream->msg), "Skin has stripped partition. This is not supported.");
            NiStream_FreeLoadData(stream);
            return false;
        }
    }
    CallSlot<void>(&NiStream_vtbl::LoadTopLevelObjects, stream);  // class: GUESS (confidence: medium) (read, not recorded)

    for (; stream->c2e4 < objectCount; ++stream->c2e4) {
        WaitIfPaused(stream);
        if (Obj* object = stream->objs.data[stream->c2e4])
            CallSlot<void>(&NiObject_vtbl::LinkObject, object, stream);  // class: GUESS (confidence: medium) (read, not recorded)
    }
    for (; stream->c2e8 < objectCount; ++stream->c2e8) {
        WaitIfPaused(stream);
        if (Obj* object = stream->objs.data[stream->c2e8])
            CallSlot<void>(&NiObject_vtbl::PostLinkObject, object, stream);  // class: GUESS (confidence: medium) (read, not recorded)
    }

    bool isComplete = stream->state != kStopped;
    if (isComplete) {
        WaitIfPaused(stream);
        RunPostLoadCallbacks(stream);
        isComplete = stream->state != kStopped;
    }
    ReleaseObjects(stream);
    return isComplete;
}

// sub_140ee4820  name: NiStream::LoadCString  // src: FO4_PDB (NiStream::LoadCString, Diaphora partial match (Local affinity, ratio 0.764), agrees with candidate rank 1)
// sub_140ee4820: reads a length via obj->fn(+0x10), allocates len+1 bytes, reads the string, NUL-terminates it.
long long NiStream::LoadCString(long long* outBuf /* src: GUESS (medium) */) {
    SKD_FN(140ee4820);
    NiBinaryStream* stream = this->iStr;  // src: GUESS (low)
    int strLen;  // src: GUESS (medium)
    int readCount;  // src: GUESS (medium)
    readCount = 4;
    // +0x10 is the stream's _readFn slot, called directly (not through the vtable)
    *(int*)&stream->_absoluteCurrentPos += ((int (*)(void*, int*, int, int*, int))stream->_readFn)(stream, &strLen, 4, &readCount, 1);
    if (strLen <= 0) {
        *outBuf = 0;
        return (unsigned int)strLen;
    }
    long long buffer = ((long long (*)(long long))&crt_NiMalloc)(strLen + 1);  // src: GUESS (medium)
    *outBuf = buffer;
    NiBinaryStream* strStream = this->iStr;  // src: GUESS (low)
    readCount = 1;
    *(int*)&strStream->_absoluteCurrentPos += ((int (*)(void*, long long, int, int*, int))strStream->_readFn)(strStream, buffer, strLen, &readCount, 1);
    *(char*)(*outBuf + strLen) = 0;
    return *outBuf;  // src: GUESS (low)
}

// sub_140ee6190  name: NiStream::LoadStream  // src: COMMONLIB (vtable slot 0xf: virtual bool LoadStream())
// Reads a whole NIF file: header and tables, then every object, then links the objects to each other. The load can be
// paused and stopped from another thread. Returns whether the file was read completely.
bool NiStream::LoadStream_140ee6190() {
    SKD_FN(140ee6190);
    NiStreamData* stream = (NiStreamData*)this;
    ScrapArray linkIDs;
    ScrapArray newObjects;
    bsr34_tls9c0 = (char*)&linkIDs;
    bsr28_tlsScrapHeap9b8 = (char*)&newObjects;
    return LoadAll(stream);
}
