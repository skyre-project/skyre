// BGSStoryEventManager: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSStoryEventManager.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with BGSStoryEventManager.cpp.
#include "types/BGSStoryTeller.h"
#include "types/BGSStoryEventManager.h"
#include "field_vcall_ref_extra_handle.h"
#include <windows.h>
#include <intrin.h>
#include "types/BGSSaveGameBuffer.h"
#include <stddef.h>
#include "scatter_body.h"  // SCATTER_BODY: the BSTScatterTableBody (+8) of a BSTScatterTable member
#include <stdint.h>
#include "skd_ints.h"
#include "types/BGSLoadGameBuffer.h"
#include "global_names.h"  // global names

namespace {
// Struct_140533280_this_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140533280_this_el {
    unsigned char _pad_0[0x8];
    char* memberArray;                        // 08  src: GUESS (medium)
    unsigned char _pad_10[0x18];        // 10
};
}

namespace {
// Struct_1405336e0_events_data_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1405336e0_events_data_el {
    unsigned char unk00[0x38];          // 00
};
static_assert(sizeof(Struct_1405336e0_events_data_el) == 0x38, "Struct_1405336e0_events_data_el layout");
}

namespace {
// Struct_140533280_unk00_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140533280_unk00_el {
    unsigned char _pad_0[0x4];
    int unk04;                          // 04
    unsigned char _pad_8[0x10];
};
static_assert(sizeof(Struct_140533280_unk00_el) == 0x18, "Struct_140533280_unk00_el layout");
}

namespace {
// Struct_1405330a0_rec: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1405330a0_rec {
    unsigned char _pad_0[0x8];
    void* recPtr;                        // 08  src: GUESS (low)
    unsigned char _pad_10[0x10];
    unsigned char recFlag;                // 20  src: GUESS (low)
    unsigned char _pad_21[0x7];
};
static_assert(sizeof(Struct_1405330a0_rec) == 0x28, "Struct_1405330a0_rec layout");
}
struct BGSStoryTeller;

// Opaque_1405330a0_ptr: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1405330a0_ptr;

// Opaque_1405330a0_str: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1405330a0_str;

// Opaque_1405330a0_recPtr: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1405330a0_recPtr;

namespace {
// Struct_140533280_record: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140533280_record {
    Struct_140533280_unk00_el* members;                        // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    unsigned int entryCount;                 // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140533280_record) == 0x18, "Struct_140533280_record layout");
}
extern "C" void BSTArrayHeapAllocator_ctor(void* p);  // 140ce0cb0
extern "C" void BSTArrayBase_ctor(void* p);  // 140ce0970
extern "C" char DAT_14207b65c[];
extern "C" void* DAT_1432043b0;
#define EHC(x) try { x; } catch (...) { throw; }
namespace {
// Struct_1405330a0_code4: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1405330a0_code4 {
    char codeByteA;                         // 00  src: GUESS (low)
    char codeByteB;                         // 01  src: GUESS (low)
    char codeByteC;                         // 02  src: GUESS (low)
    char codeByteD;                         // 03  src: GUESS (low)
    unsigned char _pad_4[0x4];
};
static_assert(sizeof(Struct_1405330a0_code4) == 0x8, "Struct_1405330a0_code4 layout");
}
extern "C" void BSString_Set_0d710(void*, void*, int);  // 14010d710
extern "C" void FreeBlockAndNull(void*);  // 14010d6a0
extern "C" unsigned BSTArrayBase_AddUninitialized(void*, void*, int, int);  // 140ce0a20
extern "C" void BSTScatterTable_int_int_InsertOrAssign(void*, void*, void*, void*);  // 140293160
extern "C" unsigned char DAT_141b58020[];
extern "C" void* vtbl_1417e16e8[];
extern "C" void* vtbl_1417e1408[];
namespace {
struct Str { void* p; unsigned a; unsigned b; __forceinline ~Str() { FreeBlockAndNull(this); } };
}
extern "C" BGSStoryTeller* DAT_1421a36e8;
extern "C" void BSRecursiveLock_Lock(unsigned* lock, unsigned spins);  // 1401b4d80
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
namespace {
struct TagScope_1405336e0 {
    unsigned old;  // src: GUESS (high) (saved tag restored on scope exit)
    __forceinline TagScope_1405336e0() : old(core1_tlsAllocTag) { core1_tlsAllocTag = 0x6F; }
    __forceinline ~TagScope_1405336e0() { core1_tlsAllocTag = old; }
};
}
extern "C" char DAT_1432043a8[];
extern "C" void BGSSaveGameBuffer_SaveVariableSizedValue(BGSSaveGameBuffer* buf, unsigned v);  // 140639cd0
extern "C" void BGSStoryEvent_SaveGame(char* p, BGSSaveGameBuffer* q);  // 140532a80
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30
extern "C" void BSTHashMap_dtor_93b10(void* p);  // 140293b10
extern "C" long long sub_140533ac0(void* p);
namespace { struct Struct_140533200_node; }
namespace {
// Struct_140533200_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140533200_node {
    unsigned int eventID;                 // 00  src: GUESS (medium)
    unsigned int eventIndex;                 // 04  src: GUESS (medium)
    Struct_140533200_node* next;       // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140533200_node) == 0x10, "Struct_140533200_node layout");
}
extern "C" void BSCRC32_CRC_4Bytes(unsigned* out, unsigned long long key);  // 140ce2570
extern "C" void* BGSStoryEventManager_BuildDisplayStringsForEvent(void*, char*, long long);  // 140533310
extern "C" __declspec(dllimport) int strcat_s(char*, unsigned long long, const char*);
namespace {
// Struct_140533880_unk00_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140533880_unk00_el {
    unsigned char unk00[0x8];           // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0x30];
};
static_assert(sizeof(Struct_140533880_unk00_el) == 0x38, "Struct_140533880_unk00_el layout");
}
namespace {
// Struct_140533880_arr: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140533880_arr {
    Struct_140533880_unk00_el* events;                        // 00  src: GUESS (medium)
    unsigned int capacity;                 // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
    unsigned int count;                 // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140533880_arr) == 0x18, "Struct_140533880_arr layout");
}
extern "C" char* BGSStoryEvent_ctor(char* a /* src: GUESS (low) */);  // 140532760
extern "C" bool BSTArrayHeapAllocator_Allocate(void** arr /* src: GUESS (low) */, unsigned want /* src: GUESS (low) */, int elemSize /* src: GUESS (low) */);  // 140ce0cd0
extern "C" bool BSTArrayHeapAllocator_Reallocate(void** arr /* src: GUESS (low) */, unsigned want /* src: GUESS (low) */, unsigned front /* src: GUESS (low) */, unsigned gap /* src: GUESS (low) */, unsigned tail /* src: GUESS (low) */, unsigned elemSz /* src: GUESS (low) */);  // 140ce0d50
extern "C" void DestroyElementRange_33bf0(char* a /* src: GUESS (low) */, unsigned b /* src: GUESS (low) */, unsigned c /* src: GUESS (low) */);  // 140533bf0
extern "C" void BGSStoryEvent_LoadGame(char* a /* src: GUESS (low) */, BGSLoadGameBuffer* b /* src: GUESS (low) */);  // 140532c50
struct BGSStoryEventManager;
namespace {
// Struct_140532e80_unk00_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140532e80_unk00_el {
    int unk00;                          // 00
    unsigned char _pad_4[0x14];
};
static_assert(sizeof(Struct_140532e80_unk00_el) == 0x18, "Struct_140532e80_unk00_el layout");
}
namespace {
// Struct_140532e80_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140532e80_self {
    unsigned char _pad_0[0x4];
    unsigned int eventIndex;                 // 04  src: GUESS (medium)
};
static_assert(sizeof(Struct_140532e80_self) == 0x8, "Struct_140532e80_self layout");
}
namespace {
// Struct_140532e80_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140532e80_entry {
    Struct_140532e80_unk00_el* members;                        // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    unsigned int memberCount;                 // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140532e80_entry) == 0x18, "Struct_140532e80_entry layout");
}
extern "C" void* BGSStoryEventManager_func();
extern "C" char* BGSStoryEventManager_GetEventMemberArray(BGSStoryEventManager* container /* src: GUESS (low) */, void* key /* src: GUESS (low) */);

// sub_140532f90  name: BGSStoryEventManager::BGSStoryEventManager  // src: GUESS (confidence: medium) (singleton ctor publishes itself in DAT_1432043b0)
// sub_140532f90 -- singleton ctor: two array sub-objects (at +0 / +0x10 and +0x48 / +0x58), zero fields,
// +0x30 = &default data, and publish this in DAT_1432043b0.
BGSStoryEventManager* BGSStoryEventManager::Construct() {
    SKD_FN(140532f90);
  EHC(BSTArrayHeapAllocator_ctor((char*)this));
  EHC(BSTArrayBase_ctor((char*)&this->registeredEvents.size));
  *(unsigned long long*)&this->registeredEventIDs.capacity = 0;
  this->registeredEventIDs.good = 0;
  this->registeredEventIDs.sentinel = BSTScatterTableKernel_QTerminatorAddr_deadbeef_2;
  this->registeredEventIDs.entries = nullptr;
  EHC(BSTArrayHeapAllocator_ctor((char*)&this->events));
  EHC(BSTArrayBase_ctor((char*)&this->events.size));
  *(unsigned long long*)&this->eventArrayLock.owningThread = 0;
  g_pBGSStoryEventManager = this;
  return this;
}

// sub_1405330a0  name: BGSStoryEventManager::RegisterEvent  // src: FO4_PDB (?RegisterEvent@BGSStoryEventManager@@QEAAIPEBD0PEAV?$BSTArray@VBGSStoryEventMember@@VBSTArrayHeapAllocator@@@@_N@Z, matched within its source file (tools: small pool), confidence: medium: score 10.2, gap 6.6)
// sub_1405330a0 -- append a {code,ptr,string,flag} record to a BSTArray and
//   register it. p3 = 4-char code -> int32; builds a BSFixedString from p2;
//   reserves a 0x28-slot via sub_140ce0a20 (allocator functor), fills it, then
//   notifies sub_140293160. String temp (inner RAII scope) => -2 EH frame.
unsigned BGSStoryEventManager::RegisterEvent(Opaque_1405330a0_str* str /* src: GUESS (medium) */, void* code4__p, Opaque_1405330a0_ptr* ptr /* src: GUESS (medium) */, unsigned char flagIn /* src: GUESS (medium) */) {
    SKD_FN(1405330a0);
    Struct_1405330a0_code4* code4 /* src: GUESS (medium) */ = (Struct_1405330a0_code4*)code4__p;
    int recCode = code4->codeByteD * 0x1000000 + code4->codeByteC * 0x10000 + code4->codeByteB * 0x100 + (int)code4->codeByteA; // src: GUESS (medium)
    unsigned resultIndex; // src: GUESS (low)
    {
        Str fixedStr; // src: GUESS (medium)
        fixedStr.p = 0;
        fixedStr.a = 0;
        unsigned char recFlag = flagIn; // src: GUESS (medium)
        int codeLocal = recCode; // src: GUESS (medium)
        Opaque_1405330a0_recPtr* recPtr = (Opaque_1405330a0_recPtr*)ptr; // src: GUESS (medium)
        BSString_Set_0d710(&fixedStr, str, 0);

        void* ctorArgs[2]; // src: GUESS (low)
        ctorArgs[0] = vtbl_1417e16e8;
        ctorArgs[1] = this;
        unsigned newIndex = BSTArrayBase_AddUninitialized((long long*)this + 2, ctorArgs, ((long long*)this)[1], 0x28); // src: GUESS (medium)
        ctorArgs[0] = vtbl_1417e1408;

        Struct_1405330a0_rec* rec = (Struct_1405330a0_rec*)(*((long long*)this) + (unsigned long long)newIndex * 0x28); // src: GUESS (medium)
        *(int*)rec = codeLocal;
        rec->recPtr = recPtr;
        int* recName = (int*)rec + 4; // src: GUESS (medium)
        recName[0] = 0;
        recName[1] = 0;
        ((int*)rec)[6] = 0;
        unsigned char* nameSrc = (fixedStr.p != 0) ? (unsigned char*)fixedStr.p : str_Empty_19; // src: GUESS (medium)
        BSString_Set_0d710(recName, nameSrc, 0);
        rec->recFlag = recFlag;
        resultIndex = newIndex;
    }
    // register code -> record index in the lookup table (InsertOrAssign)
    BSTScatterTable_int_int_InsertOrAssign((long long*)this + 4, &recCode, &resultIndex, &flagIn);  // src: GUESS (low)
    return resultIndex;  // src: GUESS (low)
}

// sub_140533280  name: BGSStoryEventManager::FindEntryIndex  // src: GUESS (confidence: medium) (linear search over a stride-0x18 entry table for a dword key, returning index or -1)
// sub_140533280 -- find the first entry index (stride 0x18) in table[idx] (stride 0x28, rec = *p + 8 + idx*0x28; entries ptr @rec+0, count u32 @rec+0x10)
// whose dword at +4 equals key; returns it, or -1.
unsigned BGSStoryEventManager::FindEntryIndex(unsigned idx /* src: GUESS (medium) */, int key /* src: GUESS (medium) */) {
    SKD_FN(140533280);
  unsigned matchIndex = 0xFFFFFFFFu;  // src: GUESS (high) result, -1 until a match is seen
  Struct_140533280_record* record = (Struct_140533280_record*)((Struct_140533280_this_el*)(*((char**)this)))[(unsigned long long)idx].memberArray;  // src: GUESS (medium) per-index table record
  unsigned entryCount = record->entryCount;  // src: GUESS (medium) entry count
  unsigned next = 0;  // src: GUESS (high) loop index
  if (entryCount != 0) {
    do {
      // stop once a match has been recorded
      if (matchIndex != 0xFFFFFFFFu) break;
      unsigned index = next;  // src: GUESS (high) entry being tested
      next = next + 1;
      matchIndex = (record->members[(unsigned long long)index].unk04 == key) ? index : 0xFFFFFFFFu;
    } while (next < entryCount);
  }
  return matchIndex;  // src: GUESS (low)
}

// sub_1405336e0  name: BGSStoryEventManager::ProcessEvents  // src: LE_MAP (?ProcessEvents@BGSStoryEventManager@@QAEXXZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1405336e0: under alloc tag 0x6F, drain the owned array of 0x38-byte entries at +0x48 (count +0x58):
// take the recursive lock at +0x60/+0x64 (owner tid / depth), call sub_14053a2a0(DAT_1421a36e8, entry) for each,
// free the array storage via sub_140ce0ed0 and zero the count, then release the lock if this thread owns it.
// Nothing to drain: only restore the tag. Returns eax as retail (tid / old tag; junk when nothing was drained).
int BGSStoryEventManager::ProcessEvents() {
    SKD_FN(1405336e0);
    TagScope_1405336e0 tagScope;  // src: GUESS (medium) (RAII tag guard)
    int ret = 0;  // src: GUESS (medium) (return value, tid or old tag)
    if (this->events.size != 0) {
        BSRecursiveLock_Lock((unsigned*)&this->eventArrayLock, 0);
        for (unsigned i = 0; i < this->events.size; ++i)  // src: GUESS (high) (loop index over entries)
            BGSStoryTeller_pInstance->AddStoryEvent((Struct_14053a2a0*)&((Struct_1405336e0_events_data_el*)this->events.data)[i]);
        if (this->events.data) {
            BSTArrayHeapAllocator_Deallocate((void**)&this->events);
            this->events.size = 0;
        }
        _mm_lfence();  // keep the drain ordered before the owner check
        unsigned tid = GetCurrentThreadId();  // src: GUESS (high) (current thread id, compared to lock owner)
        ret = tid;
        if (this->eventArrayLock.owningThread == tid) {
            if (this->eventArrayLock.lockCount == 1) {
                this->eventArrayLock.owningThread = 0;
                _mm_mfence();  // publish owner clear before releasing the depth
                _InterlockedCompareExchange((volatile long*)&this->eventArrayLock.lockCount, 0, 1);
            } else {
                _InterlockedDecrement((volatile long*)&this->eventArrayLock.lockCount);
            }
            ret = tagScope.old;
        }
    }
    return ret;
}

// sub_1405337e0  name: BGSStoryEventManager::SaveGame  // src: LE_MAP (?SaveGame@BGSStoryEventManager@@QBEXPAVBGSSaveGameBuffer@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1405337e0: loads a 4-byte tag, reads a count from self+0x58, then runs sub_140532a80 over the 0x38-byte entries at self+0x48.
void BGSStoryEventManager::SaveGame(BGSSaveGameBuffer* buf /* src: GUESS (medium) */) {
    SKD_FN(1405337e0);
    size_t entryOffset = 0;  // src: GUESS (medium) byte offset of the current 0x38-byte entry
    buf->SaveDataEndian(BGSStoryEvent_uiNextID, 4);
    char** entryArrayPtr = (char**)&this->events;  // src: GUESS (medium) slot holding the entry array base
    unsigned entryCount;  // src: GUESS (medium) number of entries to write
    if (entryArrayPtr)
        entryCount = this->events.size;
    else
        entryCount = 0;
    BGSSaveGameBuffer_SaveVariableSizedValue(buf, entryCount);
    if (entryCount) {
        do {
            BGSStoryEvent_SaveGame(*entryArrayPtr + entryOffset, buf);
            entryOffset += 0x38;
            --entryCount;
        } while (entryCount);
    }
}

// sub_140533020  name: BGSStoryEventManager::~BGSStoryEventManager  // src: FO4_PDB (??1BGSStoryEventManager@@QEAA@XZ, matched within its source file (tools: small pool), confidence: medium: score 10.5, gap 8.9)
// sub_140533020: zero DAT_1432043b0, conditional reset at +0x58, teardown helpers on +0x48/+0x20, then tail-call sub_140533ac0.
long long BGSStoryEventManager::Destruct() {
    SKD_FN(140533020);
    try {
        g_pBGSStoryEventManager = nullptr;
        if (this->events.data) {
            BSTArrayHeapAllocator_Deallocate((void**)&this->events);
            this->events.size = 0;
        }
        BSTArrayBase_dtor_e0ca0(&this->events.size);
        BSTArrayHeapAllocator_dtor(&this->events);
        BSTHashMap_dtor_93b10((char*)SCATTER_BODY(&this->registeredEventIDs));
        return sub_140533ac0(this);
    } catch (...) {
        throw;
    }
}

// sub_140533200  name: BGSStoryEventManager::GetEventIndex  // src: FO4_PDB (?GetEventIndex@BGSStoryEventManager@@QEBAII@Z, matched within its source file (tools: small pool), confidence: medium: score 11.6, gap 5.0)
unsigned BGSStoryEventManager::GetEventIndex(unsigned long long key /* src: GUESS (medium) */) {
    SKD_FN(140533200);
    unsigned hashValue;  // src: GUESS (medium)
    unsigned key32 = key;  // src: GUESS (high)
    BSCRC32_CRC_4Bytes(&hashValue, key);
    char* buckets = (char*)this->registeredEventIDs.entries;  // src: GUESS (medium)
    if (!buckets)
        return 0xFFFFFFFFu;
    // Bucket count is a power of two, so the mask is (count - 1).
    unsigned bucketIndex = hashValue & (this->registeredEventIDs.capacity - 1);  // src: GUESS (medium)
    Struct_140533200_node* node = &((Struct_140533200_node*)buckets)[(unsigned long long)bucketIndex];  // src: GUESS (medium)
    if (!node->next)
        return 0xFFFFFFFFu;
    // Walk the chain; node+8 is the next link and this+0x30 is the end sentinel.
    while (node->eventID != key32) {
        node = node->next;
        if ((char*)node == (char*)this->registeredEventIDs.sentinel)
            return 0xFFFFFFFFu;
    }
    return node->eventIndex;
}

namespace {
// the six 260-byte display strings filled by sub_140533310
struct Parts_140533630 {
    char text[6][260];
};
}

// sub_140533630  name: BGSStoryEventManager::BuildDisplayStringForEvent  // src: LE_MAP (?BuildDisplayStringForEvent@BGSStoryEventManager@@QAEXPADIABVBGSStoryEvent@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// Clears *out, fills a 6x260-byte string table via sub_140533310, then concatenates non-empty entries into out with strcat_s.
// body: MUDCRAB (unmapped/support/FreeFunction_533630.cpp)
void BGSStoryEventManager::BuildDisplayStringForEvent(char* out /* src: GUESS (medium) */, unsigned int outSize /* src: GUESS (medium) */, long long tableArg /* src: GUESS (low) */) {
    SKD_FN(140533630);
    Parts_140533630 parts;
    *out = '\0';
    BGSStoryEventManager_BuildDisplayStringsForEvent(this, (char*)&parts, tableArg);
    for (unsigned int i = 0; i < 6; ++i) {
        if (parts.text[i][0]) {
            if (i)
                strcat_s(out, outSize, ",");
            strcat_s(out, outSize, parts.text[i]);
        }
    }
}

// sub_140533880  name: BGSStoryEventManager::LoadGame  // src: LE_MAP (?LoadGame@BGSStoryEventManager@@QAEXPAVBGSLoadGameBuffer@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
void BGSStoryEventManager::LoadGame(BGSLoadGameBuffer* buffer /* src: GUESS (medium) */) {
    SKD_FN(140533880);
  // Reads the header from buffer (LoadDataEndian per known names).
  buffer->LoadDataEndian(BGSStoryEvent_uiNextID, 4);
  unsigned count = buffer->ReadVarCount();  // src: GUESS (medium)
  Struct_140533880_arr* arr = (Struct_140533880_arr*)&this->events;  // src: GUESS (medium) (array header at this+0x48)
  u64 offset = 0;  // src: GUESS (medium) (byte offset of element for fini pass)
  if (count) {
    unsigned oldCount = arr->count;  // src: GUESS (medium)
    if (count != oldCount) {
      unsigned capacity = arr->capacity;  // src: GUESS (medium)
      if (count <= capacity) {
        if (count >= oldCount) {
          char* elem = (char*)(arr->events)[oldCount].unk00;  // src: GUESS (medium)
          u64 remaining = count - oldCount;  // src: GUESS (medium)
          if (count != oldCount) {
            do {
              BGSStoryEvent_ctor(elem);
              elem += 0x38;
              --remaining;
            } while (remaining);
          }
        }
      } else {
        bool grown;  // src: GUESS (medium) (result of array growth)
        if (capacity)
          grown = BSTArrayHeapAllocator_Reallocate((void**)arr, count, oldCount, 0, 0, 0x38);
        else
          grown = BSTArrayHeapAllocator_Allocate((void**)arr, count, 0x38);
        if (!grown)
          goto LABEL_14;
        DestroyElementRange_33bf0((char*)arr, arr->count, count - arr->count);
      }
    }
  }
  arr->count = count;
LABEL_14:
  if (count) {
    u64 remaining2 = count;  // src: GUESS (medium)
    do {
      BGSStoryEvent_LoadGame(offset + (char*)arr->events, buffer);
      offset += 0x38;
      --remaining2;
    } while (remaining2);
  }
}

// sub_140532e80  name: BGSStoryEventManager::CheckEventDataValue  // src: GUESS (confidence: medium) (fetches manager singleton, looks up entry by id at self+4, bounds-checks index, compares 0x18-stride)
// Looks up the entry keyed by a 32-bit id at self+4 and checks that the entry's
// record at `index` holds `value`. The 0x18-byte stride is the record size.
bool BGSStoryEventManager::CheckEventDataValue(unsigned int index /* src: GUESS (medium) */, int value /* src: GUESS (medium) */) {
    SKD_FN(140532e80);
    Struct_140532e80_self* self /* src: GUESS (low) */ = (Struct_140532e80_self*)this;
    BGSStoryEventManager* manager = (BGSStoryEventManager*)BGSStoryEventManager_func();  // src: GUESS (medium) (BGSStoryEventManager::func result)
    Struct_140532e80_entry* entry = (Struct_140532e80_entry*)BGSStoryEventManager_GetEventMemberArray(manager, (char*)(unsigned long long)self->eventIndex);  // src: GUESS (medium)
    if (!entry || entry->memberCount < index)
        return false;
    return (entry->members)[(unsigned long long)index].unk00 == value;
}
