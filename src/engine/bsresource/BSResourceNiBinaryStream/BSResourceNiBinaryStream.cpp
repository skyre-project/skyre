// BSResourceNiBinaryStream: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSResourceNiBinaryStream.h
#include "types/BSResource__Stream.h"
#include "types/NiBinaryStream.h"
#include "types/BSResource__StreamBase.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/Struct_1404271e0.h"
#include "types/BSResourceStreamInfo.h"
#include "types/Struct_140f012f0.h"
#include "types/MemoryManager.h"
#include "types/BSResourceNiBinaryStream.h"
#include "types/ScrapHeap.h"
#include "types/_nested.h"
#include <stdint.h>
#include <stddef.h>
#include <string.h>
#include <new>
#include <intrin.h>
#include "types/BSResource__ArchiveStream.h"
#include "global_names.h"  // global names
#include "types/Struct_140f02100.h"

namespace {
// Struct_140541e60_v37: the part of an object this function uses, size is the step of its loop; src: SHAPE (a view, class not known)
struct Struct_140541e60_v37 {
    unsigned char _pad_0[0x8];
    unsigned int clipData;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140541e60_v37) == 0x10, "Struct_140541e60_v37 layout");
}

namespace {
// Struct_140f012f0_plVar6: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f012f0_plVar6 {
    unsigned char _pad_0[0x8];
    long long unk08;  // +08
    unsigned int currentMode;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
    long long unk18;  // +18
    unsigned int bufferSize;  // 20  src: GUESS (low)
    unsigned char _pad_24[0x4];
    long long bufferStart;  // +28  src: GUESS (medium)
    unsigned int unk30;  // 30
};
static_assert(sizeof(Struct_140f012f0_plVar6) == 0x38, "Struct_140f012f0_plVar6 layout");
}

// Opaque_140541e60_v42: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140541e60_v42;

// Opaque_140541e60_v44: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140541e60_v44;

namespace {
// Struct_140541e60_rec: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140541e60_rec {
    float weight;                        // 00  src: GUESS (low)
    unsigned short boneId;               // 04  src: GUESS (low)
    unsigned short entryCount;               // 06  src: GUESS (medium)
    unsigned char entries[0x1];           // 08 only its address is used: extent unknown  src: GUESS (medium)
};
static_assert(sizeof(Struct_140541e60_rec) == 0xC, "Struct_140541e60_rec layout");
}

typedef uint64_t u64;
struct IAllocatorFunctor;
extern "C" void* InputEvent_QUserEvent_7eed0(void);  // 14017eed0
extern "C" char AnimationClipDataSingleton_IsImportantEvent(void* a1);  // 14053fc50
extern "C" char BSTScatterTable_InsertOrAssign_408b0(char* tbl, void* key, void* val, void* unk);  // 1405408b0
extern "C" char BSScatterTable_Insert_40c20(char* tbl, long long* key, int* val);  // 140540c20
extern "C" void BSTScrapHashMap_BSFixedString_BSTTuple_float_bool_dtor(char* self);  // 140541200
extern "C" ScrapHeap* MemoryManager_GetThreadScrapHeap_dd7e0(MemoryManager* self, const char* name);  // 140cdd7e0
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" unsigned char BSTArrayBase_SetAllocSize(unsigned* minp, void*** alloc, unsigned cur, unsigned req, int extra);  // 140ce0c10
extern "C" unsigned long long BSCRC32_CRC_8Bytes(unsigned* out, unsigned long long key);  // 140ce25f0
extern "C" unsigned char BSStringUtilities_IsNumericString(const char* str);  // 140ce76d0
extern "C" char* StripTrailingWhitespace(char* str);  // 140ce7730
extern "C" char** BSFixedString_ctor_b0f90(char** out, const char* str);  // 140eb0f90
struct BSStringPool__Entry;
extern "C" void** BSFixedString_ctor_b1040(void** dst, void* const* src);  // 140eb1040
extern "C" void BSFixedString_Release(clib::BSFixedString* str);  // 140eb1100
extern "C" char** BSFixedString_assign_b11e0(char** self, char** other);  // 140eb11e0
extern "C" __declspec(dllimport) int atoi(const char*);
extern "C" __declspec(dllimport) double atof(const char*);
extern "C" void* vtbl_1417e1408[];
extern "C" void* vtbl_1417e16e8[];
extern "C" char DAT_1420b3ba4[];
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
namespace {

struct BSFixedString {
    char* data;
    __forceinline BSFixedString(const char* s) {
        BSFixedString_ctor_b0f90(&data, s);
    }
    __forceinline ~BSFixedString() {
        BSFixedString_Release((clib::BSFixedString*)&data);
    }
};

struct AllocFunctor {
    void** vtbl;
    void* alloc;
    __forceinline AllocFunctor(void* a) : vtbl(vtbl_1417e16e8), alloc(a) {}
    __forceinline ~AllocFunctor() { vtbl = vtbl_1417e1408; }
};

struct ScatterEntry {
    char* key;
    uint32_t val;
    uint32_t pad;
    ScatterEntry* next;
};

struct ScatterTable {
    uint32_t pad0;
    uint32_t size;
    uint32_t freeCount;
    uint32_t lastFree;
    void* sentinel;
    void* allocator;
    ScatterEntry* table;

    __forceinline ~ScatterTable() {
        BSTScrapHashMap_BSFixedString_BSTTuple_float_bool_dtor((char*)this);
    }
};

}
extern "C" char vtbl_141a4acd0[];
extern "C" long long BSResourceNiBinaryStream_Read_01910(BSResourceNiBinaryStream* self, void* a2, unsigned int a3);  // 140f01910
extern "C" long long BSResourceNiBinaryStream_Write(BSResourceNiBinaryStream* self, long long a2, unsigned int a3);  // 140f01980
extern "C" void NiBinaryStream_ctor(void* self);  // 140eae130
extern "C" void NiBinaryStream_dtor_ae160(void* self);  // 140eae160
extern "C" void ReleaseSmartPointer_270b0(void* handle);  // 1401270b0
extern "C" int BSResource_OpenFileAtLocation(void* path, void** outStream, bool flag, void* context);  // 140eceac0
namespace {
struct Base {
    Base(void* s /* src: GUESS (medium) */) { NiBinaryStream_ctor(s); }
    ~Base() { NiBinaryStream_dtor_ae160(this); }
};
struct Handle {
    void* p;
    Handle() {}
    ~Handle() { ReleaseSmartPointer_270b0(this); }
};
struct Strm : Base {
    void* vptr;
    void* f8;
    void* rd;
    void* wr;
    Handle h;
    void* buf;
    void* pos;
    Strm(void* resourcePath /* src: GUESS (high) */, bool flag /* src: GUESS (low) */, void* extra /* src: GUESS (low) */) : Base(this) {
        vptr = vtbl_141a4acd0;
        h.p = 0;
        buf = 0;
        pos = 0;
        rd = (void*)&BSResourceNiBinaryStream_Read_01910;
        wr = (void*)&BSResourceNiBinaryStream_Write;
        int getResult = BSResource_OpenFileAtLocation(resourcePath, &h.p, flag, extra);  // src: GUESS (medium) 0 = success
        volatile long* streamObj = (volatile long*)h.p;  // src: GUESS (medium)
        if (getResult == 0) {
            long cur;  // src: GUESS (low)
            do {
                cur = ((BSResource__StreamBase*)streamObj)->flags;
            } while (cur != _InterlockedCompareExchange(&streamObj[4], cur | 0xa, cur));
            ((void (*)(void*))(*(const NiBinaryStream_vtbl**)((void*)streamObj))->good)((void*)streamObj);  // class: GUESS (confidence: low) (read, not recorded)
        } else if (streamObj) {
            h.p = 0;
            long old = streamObj[4];  // src: GUESS (low)
            long prev, next;  // src: GUESS (low)
            do {
                prev = old;
                next = prev - 0x1000;
                old = _InterlockedCompareExchange(&streamObj[4], next, prev);
            } while (old != prev);
            if ((next & 0xfffff000) == 0)
                ((void (*)(void*, int))(*(const NiBinaryStream_vtbl**)((void*)streamObj))->__vecDelDtor)((void*)streamObj, 1);  // class: GUESS (confidence: low) (read, not recorded)
        }
    }
};
}
typedef long long (*VF)(void* self);
extern "C" long long BSResource_ReadBuffer_Allocate(unsigned long long);  // 140edb9b0
extern "C" long long MemoryManager_Allocate_21170(unsigned long long);  // 140121170
extern "C" long _tls_index;
extern "C" void BSResource_StreamBuffer_LockAtRead(long long rec, BSResourceStreamInfo* out, void* out2, long long pos);  // 140f01c20
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c
typedef unsigned long long (*SeekFn)(void* stream, long long n, int whence, unsigned long long* pos);
namespace {
// Struct_140f01980_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140f01980_unk00 {
    unsigned char _pad_0[0x38];
    unsigned char unk38[0x8];  // 38  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140f01980_unk00) == 0x40, "Struct_140f01980_unk00 layout");
}
extern "C" unsigned int BSBufferedStream_Write(void* obj, void* buf, unsigned long long reqSize, unsigned long long, void* out);  // 140f02100

// sub_140541e60  name: `anonymous namespace'::ReadClipGeneratorData  // src: LE_MAP (?ReadClipGeneratorData@?A0xdf7d7778@@YA_NAAVBSResourceNiBinaryStream@@AAV?$BSTArray@VBSFixedString@@VBSTArrayHeapAllocator@@@@AAV?$BSTHashMap@VBSFixedString@@V?$BSTSmartPointer@VClipGeneratorData@@UBSTSmartPointerIntrusiveRefCount@@@@UBSTDefaultScatterTable@@@@AA_NH@Z, matched within its source file (tools: small pool), confidence: medium: score 14.6, gap 4.0)
// locals: src: GUESS (confidence: low) (named from their use)
// sub_140541e60: parses animation/bone weight table records from a stream into a BSTArray and BSTScatterTable
bool BSResourceNiBinaryStream::ReadClipGeneratorData(clib::BSTArray<void>* records /* src: GUESS (medium) */, char* owner /* src: GUESS (low) */, bool* outFlag /* src: GUESS (medium) */, int maxLines /* src: GUESS (low) */) {
    SKD_FN(140541e60);
    bool* flagPtr = outFlag;  // src: GUESS (medium)
    BSResourceNiBinaryStream* reader = this;
    if (!this->good())
        return false;

    uint16_t groupCount = 0;  // src: GUESS (medium)
    char String[1024];
    char Str[1024];
    char lineBuffer[1024];
    char boneText[1024];
    char numberText[64];

    reader->ReadLine(String, 0x400, 0xA);
    int linesRead = 1;  // src: GUESS (low)
    StripTrailingWhitespace(String);
    if (BSStringUtilities_IsNumericString(String))
        groupCount = atoi(String);

    *flagPtr = true;
    if (groupCount) {
        reader->ReadLine(String, 0x400, 0xA);
        int groupLines = 2;
        unsigned int groupSize = atoi(String);  // src: GUESS (medium)
        u64 remaining = groupSize;  // src: GUESS (medium)
        {
            void* allocArgs[2];
            allocArgs[0] = vtbl_1417e16e8;
            allocArgs[1] = records;
            BSTArrayBase_SetAllocSize(&records->size, (void***)&allocArgs, records->capacity, groupSize, 8);
        }
        if ((unsigned)remaining) {
            int nextLineMark = (unsigned)remaining + 2;
            do {
                this->ReadLine(String, 0x400, 0xA);
                const char* keyName = StripTrailingWhitespace(String);  // src: GUESS (medium)
                unsigned slot;  // src: GUESS (low)
                {
                    AllocFunctor fn((char*)records);
                    slot = BSTArrayBase_AddUninitialized(&records->size, (IAllocatorFunctor*)&fn, records->capacity, 8);
                }
                if (slot != 0xFFFFFFFF)
                    BSFixedString_ctor_b0f90(&((char**)(*(u64*)records))[slot], keyName);
                --remaining;
            } while (remaining);
            flagPtr = outFlag;
            groupLines = nextLineMark;
        }
        reader = this;
        this->ReadLine(String, 0x400, 0xA);
        linesRead = groupLines + 1;
        *flagPtr = atoi(String) > 0;
    } else {
        unsigned slot;  // src: GUESS (low)
        {
            AllocFunctor fn((char*)records);
            slot = BSTArrayBase_AddUninitialized(&records->size, (IAllocatorFunctor*)&fn, records->capacity, 8);
        }
        if (slot != 0xFFFFFFFF)
            BSFixedString_ctor_b0f90(&((char**)(*(u64*)records))[slot], String);
    }

    bool anyRead = !*flagPtr;
    if (*flagPtr && linesRead < maxLines) {
        do {
            if (!reader->ReadLine(lineBuffer, 0x400, 0xA))
                break;
            ++linesRead;
            if (lineBuffer[0] != 0xD && lineBuffer[0] != 0x23) {
                reader->ReadLine(boneText, 0x400, 0xA);
                uint16_t boneId = atoi(boneText);  // src: GUESS (low)
                reader->ReadLine(numberText, 0x40, 0xA);
                float weight = atof(numberText);  // src: GUESS (medium)
                reader->ReadLine(numberText, 0x40, 0xA);
                reader->ReadLine(numberText, 0x40, 0xA);
                reader->ReadLine(numberText, 0x40, 0xA);
                int nextLineMark = linesRead + 5;
                int entryTotal = atoi(numberText);
                unsigned int entryCount = 0;  // src: GUESS (medium)
                if (entryTotal >= 0)
                    entryCount = entryTotal;
                unsigned int bucketCount;  // src: GUESS (medium)
                if (entryCount) {
                    bucketCount = 1;
                    for (int i = 0x1F; bucketCount < entryCount; bucketCount *= 2) {
                        if (!i--)
                            break;
                    }
                } else {
                    bucketCount = 0;
                }

                ScatterTable tbl;
                tbl.size = bucketCount;
                unsigned int freeSlots = bucketCount;  // src: GUESS (low)
                tbl.freeCount = bucketCount;
                tbl.lastFree = bucketCount;
                void* sentinel = g_ReadClipGeneratorData_data;  // src: GUESS (low)
                tbl.sentinel = g_ReadClipGeneratorData_data;
                if (MemoryManager_Instance_uiinitFence != 2)
                    MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
                ScrapHeap* allocator = MemoryManager_GetThreadScrapHeap_dd7e0(&MemoryManager_Instance_cbuffer, 0);  // src: GUESS (medium)
                tbl.allocator = allocator;
                ScatterEntry* table;  // src: GUESS (medium)
                if (entryCount)
                    table = (ScatterEntry*)allocator->Allocate(0x18ULL * bucketCount, 8);
                else
                    table = nullptr;
                tbl.table = table;
                if (entryCount && table && bucketCount) {
                    unsigned int initCountdown = bucketCount;
                    ScatterEntry** pNext = &table[0].next;
                    do {
                        *pNext = nullptr;
                        pNext += 3;
                        --initCountdown;
                    } while (initCountdown);
                }

                u64 recordHandle;
                char scratchFlag[4];
                if (entryCount) {
                    u64 pairsLeft = entryCount;
                    nextLineMark += entryCount;
                    do {
                        reader->ReadLine(Str, 0x400, 0xA);
                        char* colonPos = strchr(Str, ':');
                        char* colonAlias = colonPos;
                        if (colonPos) {
                            *colonPos = ' ';
                            float parsedLevel = atof(colonPos);
                            *(float*)&recordHandle = parsedLevel;
                            *colonAlias = 0;
                            if (AnimationClipDataSingleton_IsImportantEvent(Str)) {
                                BSFixedString keyStr(Str);
                                unsigned hashWords[4];
                                BSCRC32_CRC_8Bytes(hashWords, (unsigned long long)keyStr.data);
                                ScatterEntry* entry;
                                if (table && (entry = &table[hashWords[0] & (bucketCount - 1)], entry->next != nullptr)) {
                                    while (entry->key != keyStr.data) {
                                        entry = entry->next;
                                        if ((void*)entry == sentinel)
                                            goto insert_entry;
                                    }
                                } else {
                                insert_entry:
                                    ((char (*)(char*, long long*, int*, void*))BSScatterTable_Insert_40c20)((char*)&tbl, (long long*)&keyStr.data, (int*)&recordHandle, scratchFlag);
                                    table = tbl.table;
                                    sentinel = tbl.sentinel;
                                    bucketCount = tbl.size;
                                }
                            }
                        }
                        --pairsLeft;
                    } while (pairsLeft);
                    freeSlots = tbl.freeCount;
                }

                if (MemoryManager_Instance_uiinitFence != 2)
                    MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
                Struct_140541e60_rec* rec = (Struct_140541e60_rec*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x10ULL * (bucketCount - freeSlots) + 8, 0, false);  // src: GUESS (medium)
                char* builtRecord = nullptr;
                if (rec) {
                    builtRecord = (char*)rec;
                    recordHandle = (u64)rec;
                    rec->weight = weight;
                    rec->boneId = boneId;
                    rec->entryCount = bucketCount - freeSlots;
                    Struct_140541e60_v37* fixedCursor = (Struct_140541e60_v37*)&rec->entries;
                    ScatterEntry* scanEntry = nullptr;
                    ScatterEntry* scanEnd = nullptr;
                    ScatterEntry* scanLimit = nullptr;
                    if (table) {
                        scanEnd = table + bucketCount;
                        bool foundOccupied = false;
                        scanEntry = table;
                        do {
                            if (scanEntry >= scanEnd)
                                break;
                            if (scanEntry->next)
                                foundOccupied = true;
                            else
                                ++scanEntry;
                        } while (!foundOccupied);
                        builtRecord = (char*)recordHandle;
                        scanLimit = table + bucketCount;
                    }
                    for (; scanEntry != scanLimit; ++fixedCursor) {
                        Opaque_140541e60_v42* keySource = (Opaque_140541e60_v42*)InputEvent_QUserEvent_7eed0();
                        BSFixedString_ctor_b1040((void**)fixedCursor, (void* const*)keySource);
                        if (scanEntry) {
                            BSFixedString_assign_b11e0((char**)fixedCursor, (char**)scanEntry);
                            fixedCursor->clipData = scanEntry->val;
                        }
                        do {
                            ++scanEntry;
                        } while (scanEntry < scanEnd && !scanEntry->next);
                    }
                }
                recordHandle = (u64)builtRecord;
                {
                    char* trimmed = StripTrailingWhitespace(lineBuffer);
                    char* v49_str;
                    Opaque_140541e60_v44* trimmedKey = (Opaque_140541e60_v44*)BSFixedString_ctor_b0f90(&v49_str, trimmed);
                    BSTScatterTable_InsertOrAssign_408b0(owner + 8, trimmedKey, &recordHandle, scratchFlag);
                    BSFixedString_Release((clib::BSFixedString*)&v49_str);
                }
                anyRead = true;
                reader = this;
                linesRead = nextLineMark;
            }
        } while (linesRead < maxLines);
    }
    return anyRead;
}

// sub_140f011e0  name: BSResourceNiBinaryStream::BSResourceNiBinaryStream  // src: LE_MAP (??0BSResourceNiBinaryStream@@QAE@PBD_NPAVLocation@BSResource@@@Z, matched within its source file (tools: small pool), confidence: high: second source: both programs; CommonLib: BSResourceNiBinaryStream::ctor)
// sub_140f011e0 -- BSResourceNiBinaryStream constructor from a resource path: NiBinaryStream base
// ctor (sub_140eae130), vptr, members +0x20 (Stream*), +0x28 (buffer record), +0x30 (position) = 0,
// read/write thunks at +0x10/+0x18, then BSResource::GetStream(path, &stream, a3, a4) (sub_140eceac0).
// On success (0) the stream's state word (+0x10 of the stream object) gets 0xA OR-ed in by a CAS loop
// and its vslot 1 (+8) is called; on failure the held reference is dropped (-0x1000 per reference; the
// stream's deleting dtor, vslot 0, runs when the count part reaches zero) and +0x20 is cleared.
// Unwind (from .pdata): state 0 = base constructed (dtor sub_140eae160), state 1 = +0x20 handle live
// (dtor sub_1401270b0) -- modelled with RAII sub-objects of a placement-constructed whole.
void* BSResourceNiBinaryStream::ctor(void* path /* src: GUESS (high) */, bool writeable /* src: GUESS (low) */, void* location /* src: GUESS (low) */) {
    SKD_FN(140f011e0);
    __assume(this != 0);
    return new ((void*)this) Strm(path, writeable, location);
}

// sub_140f012f0  name: BSResourceNiBinaryStream::BSResourceNiBinaryStream  // src: LE_MAP (??0BSResourceNiBinaryStream@@QAE@ABV?$BSTSmartPointer@VStream@BSResource@@UBSTSmartPointerIntrusiveRefCount@@@@_N1@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140f012f0 - BSResourceNiBinaryStream constructor over an existing stream
// (*stream). Chains the base ctor, stamps the vtable, addrefs the stream
// (lock-free +0x1000), sets the access-mode flags via CAS and, when buffering is
// requested (buffered), allocates and initialises a read buffer. writeMode selects
// write/append flags; stores the two member thunks at +0x10/+0x18.
long long* BSResourceNiBinaryStream::Construct_140f012f0(Struct_1404271e0* stream /* src: GUESS (high) */, char writeMode /* src: GUESS (medium) */, char buffered /* src: GUESS (medium) */) {
    SKD_FN(140f012f0);
    NiBinaryStream_ctor(this);
    *((long long*)this) = (long long)vtbl_141a4acd0;
    *(long long*)&this->stream = (long long)stream->stream;
    BSResource__StreamBase* streamBase = (BSResource__StreamBase*)stream->stream;  // src: GUESS (low) (stream's shared-object pointer)
    if (streamBase != 0) {
        // addref: lock-free add of 0x1000 to the refcount field
        int observedFlags = streamBase->flags;
        int casResult;
        do {
            casResult = _InterlockedCompareExchange((long*)&streamBase->flags, observedFlags + 0x1000, observedFlags);
            bool changed = casResult != observedFlags;
            observedFlags = casResult;
            if (!changed)
                break;
        } while (true);
    }
    this->buffer = nullptr;
    *(long long*)&this->streamPos = 0;

    // per-thread TLS block; field at +0x768 is saved and restored around this ctor
    ModuleTlsBlock* tls = (ModuleTlsBlock*)*(char**)(__readgsqword(0x58) + (unsigned long long)(unsigned long)_tls_index * 8);  // src: GUESS (low)
    unsigned* tlsFlags = &tls->memContext;  // src: GUESS (low)
    unsigned savedTlsFlags = *tlsFlags;  // src: GUESS (low)
    *tlsFlags = 10;

    Struct_140f012f0_plVar6* bufferBlock = (Struct_140f012f0_plVar6*)stream->stream;
    if (buffered == '\0') {
        unsigned bufferSize = (writeMode == '\0') ? 8 : 0xe;
        unsigned currentMode;
        do {
            currentMode = bufferBlock->currentMode;
        } while ((unsigned)_InterlockedCompareExchange((long*)&bufferBlock->currentMode, bufferSize | currentMode, currentMode) != currentMode);
        ((BSResource__Stream*)bufferBlock)->DoOpen();  // class: RECORDED (receiver seen in the original game)
    } else {
        unsigned bufferSize;
        unsigned currentMode;
        // set the buffered-access bit (0x8) via CAS
        do {
            currentMode = bufferBlock->currentMode;
        } while ((unsigned)_InterlockedCompareExchange((long*)&bufferBlock->currentMode, currentMode | 8, currentMode) != currentMode);
        ((BSResource__Stream*)bufferBlock)->DoOpen();  // class: RECORDED (receiver seen in the original game)

        if (writeMode == '\0' || (*(unsigned char*)((long long)stream->stream + 0x10) & 1) != 0) {
            bufferSize = 0x10000;
        } else {
            bufferSize = *(unsigned*)((long long)stream->stream + 8);
            if (bufferSize == 0)
                goto LAB_1475;
        }
        // allocate buffer header (0x38 bytes) plus payload; try pool allocator first
        if (writeMode == '\0' ||
            (bufferBlock = (Struct_140f012f0_plVar6*)BSResource_ReadBuffer_Allocate(((unsigned long long)bufferSize + 0x38) & 0xffffffff),
             bufferBlock == 0)) {
            bufferBlock = (Struct_140f012f0_plVar6*)MemoryManager_Allocate_21170((unsigned long long)bufferSize + 0x38);
        }
        if (bufferBlock != 0) {
            *(long long*)&this->buffer = (long long)bufferBlock;
            unsigned uVar2b = *(unsigned*)((long long)stream->stream + 0x10);
            *(long long*)bufferBlock = (long long)stream->stream;
            bufferBlock->unk08 = 0;
            *(long long*)&bufferBlock->currentMode = 0;
            bufferBlock->unk18 = 0;
            bufferBlock->bufferSize = bufferSize;
            bufferBlock->bufferStart = (long long)((long long*)bufferBlock + 7);
            bufferBlock->unk30 = (uVar2b & 1) * 2;
        }
    }
LAB_1475:
    *(long long*)&this->_readFn = (long long)BSResourceNiBinaryStream_Read_01910;
    *(long long*)&this->_writeFn = (long long)BSResourceNiBinaryStream_Write;
    *tlsFlags = savedTlsFlags;
    return ((long long*)this);
}

// sub_140f01660  name: BSResourceNiBinaryStream::get_info  // src: COMMONLIB (vtable slot 0x4: void get_info(BufferInfo& a_buf) override)
// sub_140f01660 -- BSResourceNiBinaryStream vtable slot 4 (query stream info).  Fills `out`:
//   +0x00 qword = 0; +0x08 u32 = Stream size (Stream+8) or 0; if a buffer record (+0x28) exists
//   sub_140f01c20(rec, out, out+0x10, position) fills the window, out+0x0c = out+0x10 and the record's
//   dirty bit (rec+0x30 bit 0) is cleared; otherwise out+0x0c (qword) and out+0x14 are zeroed.
//   out+0x18 = current position (low dword).  Returns that position.
void BSResourceNiBinaryStream::get_info(void* out__p /* src: GUESS (medium) */) {
    SKD_FN(140f01660);
    BSResourceStreamInfo* out = (BSResourceStreamInfo*)out__p;
    int streamSize;  // src: GUESS (medium)
    out->totalSize = 0;
    BSResource__StreamBase* stream = (BSResource__StreamBase*)this->stream;  // src: GUESS (medium)
    if (stream)
        streamSize = stream->totalSize;
    else
        streamSize = 0;
    out->streamSize = streamSize;
    long long buffer = (long long)this->buffer;  // src: GUESS (medium)
    if (buffer) {
        BSResource_StreamBuffer_LockAtRead(buffer, out, &out->lockedSize, *(long long*)&this->streamPos);
        out->unk0C = out->lockedSize;
        // clear the record's dirty bit after the window is filled
        this->buffer->unk30 &= ~1u;
    } else {
        *(long long*)&out->unk0C = 0;
        out->unk14 = 0;
    }
    unsigned result = this->streamPos;  // src: GUESS (low)
    out->flags = result;
    return;
}

// sub_140f01be0  name: BSResourceNiBinaryStream::~BSResourceNiBinaryStream  // src: COMMONLIB (vtable slot 0x0: ~BSResourceNiBinaryStream() override)
// sub_140f01be0 -- BSResourceNiBinaryStream deleting destructor (vslot 0): destructor body
// (sub_140f014c0), then sized delete (0x38 bytes) when bit 0 of the flag is set.
BSResourceNiBinaryStream* BSResourceNiBinaryStream::DeletingDtor(unsigned flags) {
    SKD_FN(140f01be0);
    this->dtor();
    if (flags & 1) operator_delete_sized(this, 0x38);
    return this;
}

// sub_140f01600  name: BSResourceNiBinaryStream::good  // src: COMMONLIB (vtable slot 0x1)
bool BSResourceNiBinaryStream::good() {
    SKD_FN(140f01600);
    return this->stream != nullptr;
}

// sub_140f01610  name: BSResourceNiBinaryStream::seek  // src: COMMONLIB (CommonLibSSE-po3)
// sub_140f01610 -- BSResourceNiBinaryStream vtable slot 2 (skip/seek forward by n bytes).
// Layout: +0x20 Stream*, +0x28 buffer record (0 = unbuffered), +0x30 position (u64).
// Unbuffered: tail-calls the stream's vslot 8 (+0x40) as (stream, (i64)n, 1, &position).
// Buffered: position += n, clamped to the stream size (Stream+8, u32); returns the size.
unsigned long long BSResourceNiBinaryStream::seek_140f01610(int numBytes /* src: GUESS (high) */) {
    SKD_FN(140f01610);
    // 64-bit position at +0x30; header's streamPos is 32-bit, so access by offset
    volatile unsigned long long* position = (volatile unsigned long long*)&this->streamPos;  // src: GUESS (high)
    BSResource__ArchiveStream* stream = (BSResource__ArchiveStream*)this->stream;
    if (this->buffer) {
        // buffered: advance and clamp to the stream size
        *position += (long long)numBytes;
        unsigned long long size = stream->totalSize;  // src: GUESS (medium)
        if (*position > size) *position = size;
        return size;
    }
    // unbuffered: forward to the stream's seek slot
    return ((SeekFn)(*(const BSResource__Stream_vtbl**)stream)->DoSeek)(stream, numBytes, 1, (unsigned long long*)position);  // class: RECORDED (receiver seen in the original game)
}

// sub_140f01650  name: BSResourceNiBinaryStream::tell  // src: COMMONLIB (vtable slot 0x3)
unsigned int BSResourceNiBinaryStream::tell() {
    SKD_FN(140f01650);
    return this->streamPos;
}

// sub_140f01980  name: BSResourceNiBinaryStream::Write  // src: GUESS (confidence: high) (calls the buffered stream's write or the stream's write slot and moves the position; installed as write function)
// sub_140f01980: dispatch to sub_140f02100 or vtable+0x38 on a1+0x20, accumulate result into a1+0x30
long long BSResourceNiBinaryStream::ReadBytes(ptrdiff_t size /* src: GUESS (low) */, unsigned int flags /* src: GUESS (low) */) {
    SKD_FN(140f01980);
    long long produced = 0;  // src: GUESS (medium)
    long long outCount = 0;  // src: GUESS (medium)
    Struct_140f02100* buffer = this->buffer;
    if (buffer) {
        BSBufferedStream_Write(buffer, (void*)size, *(long long*)&this->streamPos, flags, &outCount);
        produced = outCount;
        // streamPos is 32-bit in the header but this path accumulates 64 bits, so keep the raw access
        *(long long*)&this->streamPos += outCount;
    } else {
        Struct_140f012f0* stream = (Struct_140f012f0*)this->stream;
        if ((*(char*)&stream->streamFlags & 1) != 0) {
            (*(void (**)(void*, long long, unsigned int, long long*))((Struct_140f01980_unk00*)stream->unk00)->unk38)(stream, size, flags, &outCount);
            produced = outCount;
        }
        *(long long*)&this->streamPos += produced;
    }
    return produced;  // src: GUESS (low)
}
