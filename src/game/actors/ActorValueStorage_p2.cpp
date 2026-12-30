// ActorValueStorage: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ActorValueStorage.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with ActorValueStorage.cpp.
#include "types/ActorValueStorage.h"
#include "task_msg_ref28_spin_guard.h"
#include <windows.h>
#include "global_names.h"  // global names
#include "types/Struct_1406e2c00.h"
#include "types/MemoryManager.h"
#include "skd_ints.h"
#include <stdint.h>
#include <intrin.h>
namespace {
// Struct_1406e2b60_self: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_1406e2b60_self {
    unsigned char _pad_0[0x8];
    void* unk08;                        // 08
    unsigned char unk10[0x8];           // 10
    void* unk18;                        // 18
};
static_assert(sizeof(Struct_1406e2b60_self) == 0x20, "Struct_1406e2b60_self layout");
}
extern "C" char desc_141b58020[];
extern "C" void* BSFixedString_ctor_b0f90(void*, const char*);
#define EHCALL(x) try { x; } catch (...) { throw; }
namespace {
// Struct_1406e2d40_keyIndex: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1406e2d40_keyIndex {
    void* keys;                        // 00  src: GUESS (low)
    void* values;                        // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_1406e2d40_keyIndex) == 0x10, "Struct_1406e2d40_keyIndex layout");
}
extern "C" void BSReadWriteLock_LockForRead(void* lock);
extern "C" void BSReadWriteLock_UnlockForRead(void* p);
extern "C" char DAT_143243f88[];
namespace {
// Holds the global read lock for the duration of the lookup.
struct LockGuard {
    LockGuard() { BSReadWriteLock_LockForRead(AVLock); }
    ~LockGuard() { BSReadWriteLock_UnlockForRead(AVLock); }
};
}
namespace {
// Struct_1406e2de0_keyTable: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1406e2de0_keyTable {
    void* keyCursor;                        // 00  src: GUESS (low)
    void* valueBase;                        // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_1406e2de0_keyTable) == 0x10, "Struct_1406e2de0_keyTable layout");
}
// 140ce3510
namespace {
// Releases the global table lock when the lookup returns.
struct UnlockGuard {
    ~UnlockGuard() { BSReadWriteLock_UnlockForRead(AVLock); }
};
}
struct BSStringPool__Entry;
extern "C" void sub_1406e3dc0(void*);
extern "C" void BSFixedString_Release(void* str);
namespace {
// Struct_1406e2c00_other: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406e2c00_other {
    unsigned char _pad_0[0x8];
    void* modifiers;                        // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_1406e2c00_other) == 0x10, "Struct_1406e2c00_other layout");
}
struct MemoryManager;
extern "C" void ActorValueStorage_ClearBaseValues(void* self);
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);
extern "C" void* BSFixedString_assign_b11e0(void* self, void* other);
extern "C" long long BSFixedString_length(void* self);
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
// Opaque_1406e3120_oldVals: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1406e3120_oldVals;
extern "C" void BSReadWriteLock_LockForWrite(void*);
extern "C" void BSReadWriteLock_UnlockForWrite(void*);
extern "C" void* MemoryManager_Allocate_0ba30(unsigned long long);
extern "C" void BSFixedStringCS_Set(void*, void*, int);
// 140eb1430
namespace {
struct WriteGuard {
  void* l;
  __forceinline WriteGuard(void* p) : l(p) { BSReadWriteLock_LockForWrite(p); }
  __forceinline ~WriteGuard() { BSReadWriteLock_UnlockForWrite(l); }
};
struct TagScope_1406e3120 {
  unsigned old;
  __forceinline TagScope_1406e3120(unsigned v) { old = core1_tlsAllocTag; core1_tlsAllocTag = v; }
  __forceinline ~TagScope_1406e3120() { core1_tlsAllocTag = old; }
};
struct SlotSet {
  unsigned char* keys;
  unsigned* vals;
};
}
namespace {
// Struct_1406e3590_self: a record only this function uses, as far as it is known; src: SHAPE (used as ActorValueStorage by the code it comes from or goes to, field names from there)
struct Struct_1406e3590_self {
    unsigned char _pad_0[0x10];
    unsigned char modifiers[0x8];           // 10  src: SHAPE (embedded object: address only)
    unsigned char records[0x8];           // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1406e3590_self) == 0x20, "Struct_1406e3590_self layout");
}
// 140cde250
namespace {
struct Rec { unsigned a, b, c; };
}
namespace {
// Struct_1406e3860_self: a record only this function uses, as far as it is known; src: SHAPE (used as ActorValueStorage by the code it comes from or goes to, field names from there)
struct Struct_1406e3860_self {
    unsigned char _pad_0[0x10];
    unsigned char modifiers[0x8];           // 10  src: SHAPE (embedded object: address only)
    unsigned char records[0x8];           // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1406e3860_self) == 0x20, "Struct_1406e3860_self layout");
}
// 14010ba30
namespace {
struct Rec_1406e3860 { unsigned a, b, c; };
}

// sub_1406e2b60  name: ActorValueStorage::ActorValueStorage  // src: FO4_PDB (??0ActorValueStorage@@QEAA@XZ, matched within its source file (tools: small pool), confidence: medium: score 10.8, gap 10.6)
void* ActorValueStorage::Construct_1406e2b60() {
    SKD_FN(1406e2b60);
    Struct_1406e2b60_self* self /* src: GUESS (medium) */ = (Struct_1406e2b60_self*)this;
  // two BSFixedString-sized slots, each initialised via detail::BSFixedString::ctor
  EHCALL(BSFixedString_ctor_b0f90(self, desc_141b58020));  // src: GUESS (low)
  self->unk08 = nullptr;
  EHCALL(BSFixedString_ctor_b0f90(self->unk10, desc_141b58020));  // src: GUESS (low)
  self->unk18 = nullptr;
  return self;  // src: GUESS (low)
}

// sub_1406e2d40  name: ActorValueStorage::GetBaseActorValue  // src: FO4_PDB (?GetBaseActorValue@ActorValueStorage@@QEBAMAEBVActorValueInfo@@@Z, best candidate within its source file (tools: small pool), confidence: medium: score 10.5, 2.1 above the next one)
float ActorValueStorage::GetBaseActorValue(char key /* src: GUESS (medium) */) {
    SKD_FN(1406e2d40);
    Struct_1406e2d40_keyIndex* keyIndex /* src: GUESS (medium) */ = (Struct_1406e2d40_keyIndex*)this;
    unsigned char target = key + 1;  // key biased by one so 0 can act as terminator (src: GUESS (low))
    float result = 0.0f;
    {
        LockGuard guard;  // src: GUESS (low)
        unsigned char* keys = (unsigned char*)keyIndex->keys;  // src: GUESS (medium)
        unsigned char* cursor = keys;     // src: GUESS (medium)
        unsigned char cur = *cursor;      // src: GUESS (medium)
        bool found = cur == target;       // src: GUESS (medium)
        if (cur < target) {
            do {
                if (!cur)
                    break;
                cur = *++cursor;
            } while (*cursor < target);
            found = cur == target;
        }
        if (found) {
            char* values = (char*)keyIndex->values;  // src: GUESS (medium)
            if (values != nullptr)
                result = *(float*)(values + 4 * (cursor - keys));
            else
                result = 0.0f;
        } else {
            result = 0.0f;
        }
    }
    return result;
}

// sub_1406e2de0  name: ActorValueStorage::GetBaseValueAt  // src: FO4_PDB (?GetBaseValueAt@ActorValueStorage@@QEBA_NAEBVActorValueInfo@@AEAM@Z, best candidate within its source file (tools: small pool), confidence: medium: score 10.5, 2.1 above the next one)
// Locked byte-table lookup: finds key a2+1 in a1[0] and writes the matching float from a1[1] to *a3; returns found.
// BSReadWriteLock::LockForRead / UnlockForRead guard the global table lock (DAT_143243f88).
bool ActorValueStorage::GetBaseValueAt(char index /* src: GUESS (medium) */, float* outValue /* src: GUESS (high) */) {
    SKD_FN(1406e2de0);
    Struct_1406e2de0_keyTable* keyTable /* src: GUESS (medium) */ = (Struct_1406e2de0_keyTable*)this;
    UnlockGuard g;
    unsigned char searchKey = index + 1;  // src: GUESS (medium)
    BSReadWriteLock_LockForRead(AVLock);
    unsigned char* keyCursor = (unsigned char*)keyTable->keyCursor;  // src: GUESS (medium)
    unsigned char curKey = *keyCursor;  // src: GUESS (medium)
    if (curKey < searchKey) {
        do {
            if (!curKey)
                break;
            curKey = *++keyCursor;
        } while (*keyCursor < searchKey);
    }
    char* valueBase = (char*)keyTable->valueBase;  // src: GUESS (medium)
    bool found;  // src: GUESS (medium)
    float value;  // src: GUESS (medium)
    if (valueBase && curKey == searchKey) {
        found = true;
        value = ((float*)valueBase)[(keyCursor - (unsigned char*)keyTable->keyCursor)];
    } else {
        found = false;
        value = 0.0f;
    }
    *outValue = value;
    return found;
}

// sub_1406e2bc0  name: ActorValueStorage::DestroySubobjects  // src: GUESS (confidence: low) (called only from Actor destructors; destroys members at +0x0 and +0x10 then chains to a base cleanup)
// sub_1406e2bc0: destroys sub-objects at +0x0 and +0x10 of a1 (via sub_1406e3dc0 / sub_140eb1100), then tail-calls sub_140eb1100(a1).
long long ActorValueStorage::DestroySubobjects() {
    SKD_FN(1406e2bc0);
    Struct_1406e2c00* self /* src: GUESS (medium) */ = (Struct_1406e2c00*)this;
    try {
        sub_1406e3dc0(self);
        BSFixedString_Release(&self->unk10[0]);
        return ((long long (*)(void*))BSFixedString_Release)(self);
    } catch (...) {
        throw;
    }
}

// sub_1406e2c00  name: ActorValueStorage::CopyFourByteArray  // src: GUESS (confidence: medium) (reallocates buffer at +8, copies 4-byte items)
// Copies a 4-byte-item array from other into self, reallocating self's buffer at offset 8.
void ActorValueStorage::CopyFourByteArray(void* other__p) {
    SKD_FN(1406e2c00);
    Struct_1406e2c00* self /* src: GUESS (medium) */ = (Struct_1406e2c00*)this;
    Struct_1406e2c00_other* other /* src: GUESS (medium) */ = (Struct_1406e2c00_other*)other__p;
  ActorValueStorage_ClearBaseValues(self);
  BSFixedString_assign_b11e0(self, other);
  unsigned int count = BSFixedString_length(self);  // src: GUESS (medium)
  if (count) {
    u64 allocSize = (unsigned long long)count * 4u;  // src: GUESS (medium)
    if (MemoryManager_Instance_uiinitFence != 2)
      MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    self->baseValues = MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, allocSize, 0, false);
    unsigned int copied = 0;  // src: GUESS (medium)
    if (count >= 4) {
      unsigned long long offset = 0;  // src: GUESS (medium)
      unsigned int quadCount = ((count - 4) >> 2) + 1;  // src: GUESS (medium)
      u64 loopLeft = quadCount;  // src: GUESS (medium)
      copied = 4 * quadCount;
      do {
        offset += 0x10;
        *(unsigned int*)(offset + (char*)self->baseValues - 0x10) = *(unsigned int*)(offset + (char*)other->modifiers - 0x10);
        *(unsigned int*)((char*)self->baseValues + offset - 0xC) = *(unsigned int*)((char*)other->modifiers + offset - 0xC);
        *(unsigned int*)(offset + (char*)self->baseValues - 8) = *(unsigned int*)(offset + (char*)other->modifiers - 8);
        *(unsigned int*)(offset + (char*)self->baseValues - 4) = *(unsigned int*)(offset + (char*)other->modifiers - 4);
        --loopLeft;
      } while (loopLeft);
    }
    if (copied < count) {
      unsigned long long copiedIdx = copied;  // src: GUESS (medium)
      unsigned int remaining = count - copied;  // src: GUESS (medium)
      unsigned long long byteOffset = 4 * copiedIdx;  // src: GUESS (medium)
      do {
        byteOffset += 4;
        *(unsigned int*)(byteOffset + (char*)self->baseValues - 4) = *(unsigned int*)(byteOffset + (char*)other->modifiers - 4);
        --remaining;
      } while (remaining);
    }
  }
}

// sub_1406e3120  name: ActorValueStorage::RemoveValue  // src: GUESS (confidence: medium) (takes an actor value and its float out of the sorted lists of an actor's values, under the lock)
// sub_1406e3120 -- under the global write lock DAT_143243f88, remove slot `id` (stored as id+1) from a
// sorted slot-key string (o->keys, length via sub_140eb1380) together with its parallel u32 value (o->vals):
// when the length is odd the value array is reallocated one shorter (sub_14010ba30 / MemoryManager free),
// otherwise compacted in place; the shortened key string is rebuilt in a 256-byte buffer and stored back
// (sub_140eb1430). Allocations are tagged 0x68 (TLS alloc tag). EH unwind map: lock guard sub_14017b5b0,
// TagScope sub_140147420.
void ActorValueStorage::RemoveValue(char id /* src: GUESS (medium) */) {
    SKD_FN(1406e3120);
  unsigned char slotKey = id + 1;  // src: GUESS (high) stored id+1 per header comment
  WriteGuard writeLock(AVLock);  // src: GUESS (low)
  unsigned char* keyPos = ((SlotSet*)this)->keys;  // src: GUESS (high) linear scan of sorted keys
  while (*keyPos < slotKey && *keyPos) ++keyPos;
  if (*keyPos == slotKey) {
    TagScope_1406e3120 tagScope(0x68);  // src: GUESS (low)
    unsigned long long removeIdx = keyPos - ((SlotSet*)this)->keys;  // src: GUESS (high) index of key being removed
    unsigned count = ((unsigned (*)(void*))BSFixedString_length)(((SlotSet*)this));  // src: GUESS (medium) length of key string
    if (count & 1) {
      unsigned* newVals = 0;  // src: GUESS (medium) shortened value array
      if (count > 1) {
        u64 newCount = count - 1;  // src: GUESS (medium) new element count
        u64 hi;  // src: GUESS (low) high half of the 128-bit product
        unsigned long long lo = _umul128(4, newCount, &hi);  // src: GUESS (low) low half of the 128-bit product
        newVals = (unsigned*)MemoryManager_Allocate_0ba30(hi ? ~0ull : lo);
        for (unsigned i = 0; i < removeIdx; ++i) newVals[i] = ((SlotSet*)this)->vals[i];  // src: GUESS (low) copy prefix before removed slot
        for (unsigned long long i = removeIdx; i < newCount; ++i) newVals[i] = ((SlotSet*)this)->vals[i + 1];  // src: GUESS (low) copy suffix after removed slot
      }
      Opaque_1406e3120_oldVals* oldVals = (Opaque_1406e3120_oldVals*)((SlotSet*)this)->vals;  // src: GUESS (medium) array being freed
      if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
      MemoryManager_Instance_cbuffer.Deallocate(oldVals, 0);
      ((SlotSet*)this)->vals = newVals;
    } else {
      for (unsigned long long i = removeIdx + 1; i < count; ++i) ((SlotSet*)this)->vals[i - 1] = ((SlotSet*)this)->vals[i];  // src: GUESS (low) compact values in place
    }
    char newKeys[256];  // src: GUESS (medium) rebuilt key string buffer
    for (unsigned i = 0; i < removeIdx; ++i) newKeys[i] = ((SlotSet*)this)->keys[i];  // src: GUESS (low) copy key prefix
    for (unsigned long long i = removeIdx + 1; i < count; ++i) newKeys[i - 1] = ((SlotSet*)this)->keys[i];  // src: GUESS (low) copy key suffix
    newKeys[count - 1] = 0;
    BSFixedStringCS_Set(((SlotSet*)this), newKeys, 0);
  }
}

// sub_1406e3590  name: ActorValueStorage::FindOrInsertValueRecord  // src: GUESS (confidence: low) (sorted byte-key insert with parallel 12-byte records, locked, called from AdjustValueTriple)
// sub_1406e3590: sorted-byte-key insert. Object keeps a sorted NUL-terminated key string at +0x10 (char*) and a parallel
// array of 12-byte records at +0x18. Inserts byte (a2+1) at its sorted position (if not already present) and returns the
// address of its (zeroed) record. Capacity is grown (to len+2 records) whenever len is even. Guarded by lock DAT_143243f88.
char* ActorValueStorage::FindOrInsertValueRecord(char byteArg /* src: GUESS (medium) */) {
    SKD_FN(1406e3590);
  unsigned char sortKey = byteArg + 1;  // src: GUESS (medium) key byte stored is arg+1
  BSReadWriteLock_LockForWrite(AVLock);
  char** keyStrField = (char**)&((Struct_1406e3590_self*)this)->modifiers;  // src: GUESS (medium)
  Rec** recsField = (Rec**)&((Struct_1406e3590_self*)this)->records;  // src: GUESS (medium)
  unsigned char* keyBase = (unsigned char*)*keyStrField;  // src: GUESS (medium)
  unsigned char* scan = keyBase;  // src: GUESS (medium)
  unsigned char cur = *scan;  // src: GUESS (medium)
  if (cur < sortKey && cur != 0) {
    do {
      ++scan;
      cur = *scan;
    } while (cur < sortKey && cur != 0);
  }
  unsigned long long insertPos = scan - keyBase;  // src: GUESS (medium)
  if (cur != sortKey) {
    unsigned savedTag = core1_tlsAllocTag;  // src: GUESS (medium)
    core1_tlsAllocTag = 0x68;
    unsigned count = BSFixedString_length(keyStrField);  // src: GUESS (medium) current key length
    Rec* recArr;  // src: GUESS (medium)
    if (count & 1) {
      recArr = *recsField;
    } else {
      unsigned newCap = count + 2;  // src: GUESS (medium)
      if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
      Rec* grown = (Rec*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 12ull * newCap, 0, false);  // src: GUESS (medium)
      if (grown) {
        for (unsigned long long i = 0; i < newCap; ++i) {  // src: GUESS (low) zeroing loop index
          *(unsigned long long*)&grown[i] = 0;
          grown[i].c = 0;
        }
      }
      for (unsigned i = 0; i < count; ++i) {  // src: GUESS (low) copy loop index
        grown[i].a = (*recsField)[i].a;
        grown[i].b = (*recsField)[i].b;
        grown[i].c = (*recsField)[i].c;
      }
      Rec* oldRecs = *recsField;  // src: GUESS (medium)
      if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
      MemoryManager_Instance_cbuffer.Deallocate(oldRecs, false);
      *recsField = grown;
      recArr = grown;
    }
    unsigned long long dst = count;  // src: GUESS (low) shifting destination index
    unsigned j = count;  // src: GUESS (low) shifting source index
    if (dst > insertPos) {
      do {
        --j;
        Rec* recsNow = *recsField;  // src: GUESS (medium)
        recsNow[dst].a = recsNow[j].a;
        recsNow[dst].b = recsNow[j].b;
        recsNow[dst].c = recsNow[j].c;
        recArr = *recsField;
        dst = j;
      } while (j > insertPos);
    }
    *(unsigned long long*)&recArr[insertPos] = 0;
    recArr[insertPos].c = 0;
    unsigned newKeyLen = count + 1;  // src: GUESS (medium)
    char keyBuf[0x150];  // src: GUESS (medium) staging copy of the new key string
    if (insertPos) {
      unsigned k = 0;  // src: GUESS (low) prefix copy index
      do {
        keyBuf[k] = (*keyStrField)[k];
        ++k;
      } while (k < insertPos);
    }
    keyBuf[insertPos] = sortKey;
    for (u64 q = insertPos + 1; q < newKeyLen; ++q) keyBuf[q] = (*keyStrField)[q - 1];  // src: GUESS (low) suffix copy index
    keyBuf[newKeyLen] = 0;
    BSFixedStringCS_Set(keyStrField, keyBuf, 0);
    core1_tlsAllocTag = savedTag;
  }
  char* result = (char*)&(*recsField)[insertPos];  // src: GUESS (medium) record for the inserted key
  BSReadWriteLock_UnlockForWrite(AVLock);
  return result;
}

// sub_1406e3860  name: ActorValueStorage::RemoveSortedByteKeyEntry  // src: GUESS (confidence: medium) (erases byte key from string at +0x10 and 12-byte record array at +0x18, under lock; counterpart of s)
// sub_1406e3860: sorted-byte-key erase (counterpart of sub_1406e3590). Removes byte (keyByte+1) from the NUL-terminated key
// string at +0x10 and its 12-byte record from the array at +0x18. When len is odd the record array is reallocated
// (len-1 records); otherwise records are shifted down in place. Guarded by lock DAT_143243f88.
void ActorValueStorage::RemoveSortedByteKeyEntry(char keyByte /* src: GUESS (medium) */) {
    SKD_FN(1406e3860);
  unsigned char key = keyByte + 1;  // src: GUESS (medium) (keyByte + 1 is the byte being erased)
  BSReadWriteLock_LockForWrite(AVLock);
  void** keyField = (void**)&((Struct_1406e3860_self*)this)->modifiers;  // src: GUESS (medium) (key string slot at +0x10)
  Rec_1406e3860** recField = (Rec_1406e3860**)&((Struct_1406e3860_self*)this)->records;  // src: GUESS (medium) (record array slot at +0x18)
  unsigned char* base = (unsigned char*)*keyField;  // src: GUESS (low)
  unsigned char* p = base;  // src: GUESS (medium) (scan pointer into key string)
  unsigned char c = *p;  // src: GUESS (medium)
  if (c < key && c != 0) {
    do {
      ++p;
      c = *p;
    } while (c < key && c != 0);
  }
  if (c == key) {
    unsigned oldTag = core1_tlsAllocTag;  // src: GUESS (medium) (saved TLS tag, restored at end)
    core1_tlsAllocTag = 0x68;
    unsigned long long pos = p - (unsigned char*)*keyField;  // src: GUESS (medium) (index of erased key)
    unsigned n = BSFixedString_length(keyField);  // src: GUESS (medium) (record/key count)
    unsigned last = n - 1;  // src: GUESS (medium) (new length minus one, NUL index)
    if (n & 1) {
      Rec_1406e3860* nr = 0;  // src: GUESS (medium) (reallocated record array)
      if (n > 1) {
        unsigned long long cnt = last;  // src: GUESS (medium) (new record count)
        nr = (Rec_1406e3860*)((void* (*)(unsigned long long size))MemoryManager_Allocate_0ba30)(12ull * cnt);
        if (nr) {
          for (unsigned long long i = 0; i < cnt; ++i) {  // src: GUESS (low) (zeroing index)
            *(unsigned long long*)&nr[i] = 0;
            nr[i].c = 0;
          }
        }
        for (unsigned i = 0; i < pos; ++i) {  // src: GUESS (low) (copy before erased slot)
          nr[i].a = (*recField)[i].a;
          nr[i].b = (*recField)[i].b;
          nr[i].c = (*recField)[i].c;
        }
        for (unsigned long long i = pos; i < cnt; ++i) {  // src: GUESS (low) (copy after erased slot)
          nr[i].a = (*recField)[i + 1].a;
          nr[i].b = (*recField)[i + 1].b;
          nr[i].c = (*recField)[i + 1].c;
        }
      }
      Rec_1406e3860* old = *recField;  // src: GUESS (medium) (old record array, freed below)
      if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
      MemoryManager_Instance_cbuffer.Deallocate(old, false);
      *recField = nr;
    } else {
      for (unsigned long long i = pos + 1; i < n; ++i) {  // src: GUESS (low) (shift-down index)
        Rec_1406e3860* r = *recField;  // src: GUESS (low)
        r[i - 1].a = r[i].a;
        r[i - 1].b = r[i].b;
        r[i - 1].c = r[i].c;
      }
    }
    char tmp[0x150];  // src: GUESS (medium) (rebuilt key string buffer)
    if (pos) {
      unsigned k = 0;  // src: GUESS (low) (copy index)
      do {
        tmp[k] = (((char*)*keyField))[k];
        ++k;
      } while (k < pos);
    }
    for (u64 q = pos + 1; q < n; ++q) tmp[q - 1] = (((char*)*keyField))[q];  // src: GUESS (low) (copy index)
    tmp[last] = 0;
    BSFixedStringCS_Set(keyField, tmp, 0);
    core1_tlsAllocTag = oldTag;
  }
  BSReadWriteLock_UnlockForWrite(AVLock);
}
