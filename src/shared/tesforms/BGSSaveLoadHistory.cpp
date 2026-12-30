// BGSSaveLoadHistory: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSSaveLoadHistory.h
#include "types/BGSSaveLoadHistory.h"
#include "types/_nested.h"
#include "global_names.h"  // global names
#include "types/MemoryManager.h"
#include "skd_ints.h"
#include <stdint.h>
#include "types/BGSLoadGameBuffer.h"
#include <windows.h>
#include <stddef.h>
#include <string.h>
extern "C" char DAT_1417e16e8[];
extern "C" bool DAT_1420b5410;
extern "C" char* BSTArrayBase_ctor(void* a);  // 140ce0970
extern "C" unsigned char BSTArrayBase_SetAllocSize(void* minp, void* alloc, unsigned int cur, unsigned int req, int extra);  // 140ce0c10
extern "C" char* BSTArrayHeapAllocator_ctor(void* a);  // 140ce0cb0
struct IAllocatorFunctor;
struct MemoryManager;
extern "C" void* crt_local_stdio_printf_options();  // 1401188a0
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
extern "C" __declspec(dllimport) int __stdio_common_vsprintf(unsigned long long, char*, unsigned long long, const char*, void*, void*);
extern "C" __declspec(dllimport) int strcpy_s(char*, unsigned long long, const char*);
struct BGSSaveGameBuffer;
struct NiBinaryStream;
extern "C" BGSSaveGameBuffer* BGSSaveGameBuffer_ctor(BGSSaveGameBuffer* a);  // 140639900
extern "C" void BGSSaveGameBuffer_dtor(BGSSaveGameBuffer* self);  // 140639920
extern "C" long long BGSSaveGameBuffer_Save_39990(BGSSaveGameBuffer* self, NiBinaryStream* apFile);  // 140639990
extern "C" void BGSSaveGameBuffer_SaveString(char* buf, const char* s, unsigned flags);  // 140639b90
extern "C" void BGSSaveGameBuffer_SaveDataEndian(char* buf, const void* src, unsigned n, unsigned elementSize, unsigned flags);  // 140639f00
// 140639f00
namespace {
struct StrArray {
    const char** data;
    uint64_t unk08;
    unsigned int size;
};

struct StreamBuf {
    void* data[4];
    __forceinline StreamBuf() {
        BGSSaveGameBuffer_ctor((BGSSaveGameBuffer*)data);
    }
    __forceinline ~StreamBuf() {
        BGSSaveGameBuffer_dtor((BGSSaveGameBuffer*)data);
    }
};
}
struct BGSLoadGameBuffer;
extern "C" char DAT_1417e1408[];
extern "C" BGSLoadGameBuffer* BGSLoadGameBuffer_ctor(void* a);  // 140637820
extern "C" void BGSLoadGameBuffer_dtor(BGSLoadGameBuffer* self);  // 140637850
extern "C" void BGSLoadGameBuffer_Load_378a0(BGSLoadGameBuffer* s, NiBinaryStream* src);  // 1406378a0
extern "C" char* BGSLoadGameBuffer_LoadStringA_37b30(BGSLoadGameBuffer* self, void* out);  // 140637b30
extern "C" void BGSLoadGameBuffer_LoadDataEndian(char* s, void* dst, unsigned n);  // 140637e70
// 140ce0c10
namespace {
struct AllocFn {
    void** vt;
    char* arr;
};
// d is a BGSLoadGameBuffer-sized (0x28 byte) stream object, kept as raw bytes for the callees.
struct Stream {
    char d[40];
    Stream() { BGSLoadGameBuffer_ctor(d); }
    ~Stream() { BGSLoadGameBuffer_dtor((BGSLoadGameBuffer*)d); }
};
}
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980
// 140ce0980
namespace {
struct Elem {
    static void operator delete(void* p) noexcept {
        if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
        MemoryManager_Instance_cbuffer.Deallocate(p, false);
    }
};

struct PtrArray {
    Elem** data;
    uint32_t capacity;
    uint32_t pad;
    uint32_t size;
};
}
extern "C" unsigned int BGSSaveLoadHistory_AddNote(void* a1, const char* s);  // 14061f980
struct IAllocatorFunctor_14061f980;
namespace {
// Struct_14061fef0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14061fef0_a1 {
    unsigned long long entries;           // 00  src: GUESS (medium)
    unsigned int index;                 // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
    unsigned int stamp;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_14061fef0_a1) == 0x18, "Struct_14061fef0_a1 layout");
}
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

// sub_14061f740  name: BGSSaveLoadHistory::BGSSaveLoadHistory  // src: LE_MAP (??0BGSSaveLoadHistory@@QAE@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_14061f740: init two sub-objects at a1, then conditionally re-init the array at a1+0x10 with a heap-allocator functor.
char* BGSSaveLoadHistory::Construct_14061f740() {
    SKD_FN(14061f740);
    clib::BSTArray<void>* self /* src: GUESS (high) */ = (clib::BSTArray<void>*)this;
    try {
        BSTArrayHeapAllocator_ctor(self);
        BSTArrayBase_ctor(&self->size);
        if (bUseSaveGameHistory_SaveGame) {
            // allocator functor: vtable slot, owner pointer; passed to the grow routine below
            void* allocFunctor[4];  // src: GUESS (medium)
            allocFunctor[0] = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
            allocFunctor[1] = self;
            BSTArrayBase_SetAllocSize(&self->size, allocFunctor, self->capacity, 0x40, 8);
        }
    } catch (...) {
        throw;
    }
    return ((char*)self);
}

// sub_14061fa90  name: BGSSaveLoadHistory::AddNoteVarArgs  // src: FO4_PDB (?AddNoteVarArgs@BGSSaveLoadHistory@@QEAAXPEBDPEAD@Z, best candidate within its source file (tools: small pool), confidence: medium: score 13.0, 2.8 above the next one)
// sub_14061fa90: vsprintf into 1KB stack buffer, copy to heap string, append to self's pointer array.
int BGSSaveLoadHistory::AddNoteVarArgs(const char* fmt /* src: GUESS (high) printf-style format */, char* ap /* src: GUESS (medium) va_list argument pointer */) {
    SKD_FN(14061fa90);
    clib::BSTArray<void>* self = (clib::BSTArray<void>*)this;
    void* allocArgs[4];  // src: GUESS (low) allocator context: vtable, self, cookie
    char formatBuf[1024];  // src: GUESS (medium) vsprintf destination
    allocArgs[2] = (void*)0xFFFFFFFFFFFFFFFEull;
    int ret = 0;  // src: GUESS (medium) return value, mirrors vsprintf result
    if (bUseSaveGameHistory_SaveGame) {
        u64* allocInfo = (u64*)crt_local_stdio_printf_options();  // src: GUESS (low)
        int vsprintfRet = __stdio_common_vsprintf(*allocInfo | 1, formatBuf, 0xFFFFFFFFFFFFFFFFull, fmt, nullptr, ap);  // src: GUESS (medium)
        ret = vsprintfRet;
        int strLen = vsprintfRet;  // src: GUESS (medium) clamped length
        if (vsprintfRet < 0)
            strLen = -1;
        if (strLen > 0) {
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            char* newStr = (char*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, strLen + 1, 0, false);  // src: GUESS (medium)
            strcpy_s(newStr, strLen + 1, formatBuf);
            allocArgs[0] = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
            allocArgs[1] = self;
            unsigned slot = BSTArrayBase_AddUninitialized(&self->size, allocArgs, self->capacity, 8);  // src: GUESS (medium)
            ret = slot;
            if (slot != 0xFFFFFFFFu) {
                void** ptrArray = (void**)self->data;  // src: GUESS (medium)
                ptrArray[slot] = newStr;
            }
        }
    }
    return ret;
}

// sub_14061fbb0  name: BGSSaveLoadHistory::Save  // src: LE_MAP (?Save@BGSSaveLoadHistory@@QAEXPAVBGSSaveLoadFile@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_14061fbb0: serializes a string array count and elements into a buffer and commits to target
void BGSSaveLoadHistory::Save(char* target /* src: GUESS (medium) */) {
    SKD_FN(14061fbb0);
    StrArray* strArray /* src: GUESS (high) */ = (StrArray*)this;
    // Write the element count first, then each string, then commit to target.
    StreamBuf buf;
    unsigned int count = strArray->size;
    unsigned int i = 0;
    BGSSaveGameBuffer_SaveDataEndian((char*)buf.data, &count, 4, 4, 0);
    if (count > 0) {
        do {
            BGSSaveGameBuffer_SaveString((char*)buf.data, strArray->data[i], 0);
            ++i;
        } while (i < count);
    }
    BGSSaveGameBuffer_Save_39990((BGSSaveGameBuffer*)buf.data, (NiBinaryStream*)target);
}

// sub_14061fc60  name: BGSSaveLoadHistory::Load  // src: LE_MAP (?Load@BGSSaveLoadHistory@@QAEXPAVBGSSaveLoadFile@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// Reads a count-prefixed item list from a stream into a BSTArray-like container at array (grows and stores each item at its found index).
void BGSSaveLoadHistory::Load(char* src /* src: GUESS (high) */) {
    SKD_FN(14061fc60);
    clib::BSTArray<void>* array /* src: GUESS (high) */ = (clib::BSTArray<void>*)this;
    Stream stream;  // src: GUESS (medium) stream wrapper, dtor frees it
    BGSLoadGameBuffer_Load_378a0((BGSLoadGameBuffer*)stream.d, (NiBinaryStream*)src);
    unsigned itemIndex = 0;  // src: GUESS (medium) loop counter
    unsigned count = 0;  // src: GUESS (medium) count read from stream
    BGSLoadGameBuffer_LoadDataEndian(stream.d, &count, 4);
    unsigned capacity = array->capacity;
    unsigned itemCount = count;  // src: GUESS (medium) items to read
    unsigned newSize = count + array->size;  // src: GUESS (medium) size needed after append
    AllocFn allocator;  // src: GUESS (medium) allocator functor for the array
    if (newSize > capacity) {
        allocator.vt = (void**)BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        allocator.arr = (char*)array;
        BSTArrayBase_SetAllocSize(&array->size, &allocator.vt, capacity, newSize, 8);
        itemCount = count;
    }
    if (itemCount) {
        do {
            char* item = BGSLoadGameBuffer_LoadStringA_37b30((BGSLoadGameBuffer*)stream.d, 0);  // src: GUESS (medium) item read from stream
            allocator.vt = (void**)BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
            allocator.arr = (char*)array;
            unsigned index = BSTArrayBase_AddUninitialized(&array->size, &allocator,  // src: GUESS (low)
                                                           array->capacity, 8);  // src: GUESS (medium) slot index for item
            allocator.vt = (void**)BSTArrayBase_IAllocatorFunctor_vftable;
            if (index != 0xFFFFFFFFu)
                ((char**)*(char**)&array->data)[index] = item;
            ++itemIndex;
        } while (itemIndex < count);
    }
    BGSLoadGameBuffer_dtor((BGSLoadGameBuffer*)stream.d);
}

// sub_14061fd90  name: BGSSaveLoadHistory::Rewind  // src: LE_MAP (?Rewind@BGSSaveLoadHistory@@QAEXI@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
void BGSSaveLoadHistory::Rewind(unsigned int idx /* src: GUESS (medium) */) {
    SKD_FN(14061fd90);
    PtrArray* self /* src: GUESS (high) */ = (PtrArray*)this;
    unsigned int curSize = self->size;  // src: GUESS (medium)
    if (idx < curSize) {
        size_t offset = 8ULL * idx;  // src: GUESS (medium)
        unsigned int count = curSize - idx;  // src: GUESS (medium)
        size_t rem = count;  // src: GUESS (medium)
        do {
            // Delete each removed element in the range.
            Elem* elem = *(Elem**)((char*)self->data + offset);  // src: GUESS (medium)
            Elem::operator delete(elem);
            offset += 8;
            --rem;
        } while (rem);

        unsigned int moveCount = count;  // src: GUESS (medium)
        unsigned int tail = self->size - count - idx;  // src: GUESS (medium)
        if (tail < count)
            moveCount = tail;
        // Shift the tail down over the removed range.
        BSTArrayBase_MoveItems(&self->size, self->data, idx, self->size - moveCount, moveCount, 8);
        self->size -= count;
    }
}

// sub_14061fe80  name: BGSSaveLoadHistory::AddHistory  // src: FO4_PDB (BGSSaveLoadHistory::AddHistory, Diaphora partial match (Same KOKA hash and MD-Index, ratio 0.907), agrees with candidate rank 1)
unsigned int BGSSaveLoadHistory::AddHistory(clib::BSTArray<void>* apHistory /* name src: FO4_PDB */) {
    SKD_FN(14061fe80);
    void* context /* src: GUESS (low) */ = (void*)this;
    unsigned int lastResult = apHistory->size;  // src: GUESS (medium) element count, reused for the result
    if (lastResult) {
        size_t byteOffset = 0;  // src: GUESS (medium) byte offset into the element pointer array
        size_t remaining = lastResult;  // src: GUESS (medium) loop counter
        do {
            lastResult = BGSSaveLoadHistory_AddNote(context, *(const char**)((char*)apHistory->data + byteOffset));  // src: GUESS (low)
            byteOffset += 8;
            --remaining;
        } while (remaining);
    }
    return lastResult;  // src: GUESS (low)
}

// sub_14061f980  name: BGSSaveLoadHistory::AddNote  // src: GUESS (confidence: high) (printf-style text appended to the history strings; LE map has the variadic AddNote)
// Variadic formatter: vsprintf into stack buffer, copy to heap string pool, register index in a1 array.
int BGSSaveLoadHistory::AddNote(const char* fmt /* src: GUESS (high) */, ...) {
    SKD_FN(14061f980);
    clib::BSTArray<void>* stringList /* src: GUESS (low) */ = (clib::BSTArray<void>*)this;
    char* vaList = (char*)&fmt + sizeof(void*);  // src: GUESS (high) (varargs start after fmt)
    char Buffer[1048];  // src: GUESS (medium) (vsprintf output buffer on stack)
    void* allocArgs[4];  // src: GUESS (medium) (only [0] and [1] used)
    int result = 0;  // src: GUESS (medium) (vsprintf return, returned at end)
    try {
        if (bUseSaveGameHistory_SaveGame) {
            u64* flagsPtr = (u64*)crt_local_stdio_printf_options();  // src: GUESS (low) (ORed with 1 before vsprintf)
            result = ((int (*)(unsigned long long, char*, size_t, const char*, void*, char*))__stdio_common_vsprintf)(*flagsPtr | 1, Buffer, -1, fmt, nullptr, vaList);
            int len = result;  // src: GUESS (medium) (clamped length)
            if (result < 0)
                len = -1;
            if (len > 0) {
                if (MemoryManager_Instance_uiinitFence != 2)
                    MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
                char* str = (char*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, (unsigned long long)(long long)(len + 1), 0, false);  // src: GUESS (medium) (heap copy of formatted text)
                strcpy_s(str, len + 1, Buffer);
                allocArgs[0] = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
                allocArgs[1] = stringList;
                result = BSTArrayBase_AddUninitialized((char*)stringList + 0x10, allocArgs, stringList->capacity, 8);
                if (result != -1) {
                    u64 index = (unsigned)result;  // src: GUESS (medium) (slot index returned by allocator)
                    char** arr = (char**)stringList->data;  // src: GUESS (medium) (backing array of the string list)
                    arr[index] = str;
                }
            }
        }
    } catch (...) {
        throw;
    }
    return result;
}

// sub_14061fef0  name: BGSSaveLoadHistory::Swap  // src: LE_MAP (matched by reading the code, confidence: high: exchanges data, capacity and size with a local history before loading; LE map name)
// locals: src: GUESS (confidence: high) (named from their use)
// Swaps the +0x10 (u32), +0x08 (u32), and +0x00 (u64) fields of two structures.
void BGSSaveLoadHistory::SwapEntries(void* a2__p) {
    SKD_FN(14061fef0);
    Struct_14061fef0_a1* entryA = (Struct_14061fef0_a1*)this;
    Struct_14061fef0_a1* entryB = (Struct_14061fef0_a1*)a2__p;
    uint32_t savedStamp = entryB->stamp;
    entryB->stamp = entryA->stamp;
    entryA->stamp = savedStamp;

    uint32_t savedIndex = entryB->index;
    entryB->index = entryA->index;
    entryA->index = savedIndex;

    uint64_t t00_a1 = entryA->entries;
    uint64_t t00_a2 = entryB->entries;
    entryB->entries = t00_a1;
    entryA->entries = t00_a2;
}

// sub_140620040  name: BGSSaveLoadHistory::~BGSSaveLoadHistory  // src: FO4_PDB (??1BGSSaveLoadHistory@@QEAA@XZ, best candidate within its source file (tools: small pool), confidence: low: score 7.6, 2.2 above the next one)
// sub_140620040: if *(a1) { ed0(a1); a1[+0x10]=0; ca0(a1+0x10); } else ca0(a1+0x10); tail-jump f30(a1)
void BGSSaveLoadHistory::Destruct_140620040() {
    SKD_FN(140620040);
    clib::BSTArray<void>* holder /* src: GUESS (medium) */ = (clib::BSTArray<void>*)this;
    try {
        // Release the owned pointer at +0x10 only when the first slot is set.
        if (holder->data) {
            BSTArrayHeapAllocator_Deallocate(holder);
            holder->size = 0;
            BSTArrayBase_dtor_e0ca0(&holder->size);
        } else {
            BSTArrayBase_dtor_e0ca0(&holder->size);
        }
        BSTArrayHeapAllocator_dtor(holder);
    } catch (...) {
        throw;
    }
}
