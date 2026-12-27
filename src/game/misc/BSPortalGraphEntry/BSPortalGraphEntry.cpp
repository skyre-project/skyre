// BSPortalGraphEntry: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSPortalGraphEntry.h
#include "record_of.h"
#include "types/NiRefObject.h"
#include <intrin.h>
#include "types/BSPortalGraphEntry.h"
#include <windows.h>
#include <string.h>
#include <stdint.h>
#include <stddef.h>
#include "types/BSMultiBoundRoom.h"
#include "mem_tag_ref_rwlock_spin_guards.h"
#include "types/NiNode.h"
#include "field_vcall_fixed_strings_ref.h"
#include "scatter_body.h"  // SCATTER_BODY: the BSTScatterTableBody (+8) of a BSTScatterTable member
#include "ni_ref_inc_dec.h"
#include "skd_ints.h"
#include "types/BSPortalGraph.h"
#include <new>
#include "global_names.h"  // global names

namespace {
// Struct_140fd9370_entries: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140fd9370_entries {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];           // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140fd9370_entries) == 0x18, "Struct_140fd9370_entries layout");
}

namespace {
// Struct_140fd92c0_self_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140fd92c0_self_2 {
    unsigned char _pad_0[0x44];
    unsigned char unk44[0x4];           // 44  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140fd92c0_self_2) == 0x48, "Struct_140fd92c0_self_2 layout");
}

namespace {
// Struct_140fd96a0_entries: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140fd96a0_entries {
    unsigned char _pad_0[0x10];
    long long unk10;                    // 10
};
static_assert(sizeof(Struct_140fd96a0_entries) == 0x18, "Struct_140fd96a0_entries layout");
}

namespace {
// Struct_140fd92c0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140fd92c0_self {
    unsigned char _pad_0[0x8];
    int unk08;                          // 08
    unsigned char _pad_C[0x4];
    long long unk10;                    // 10
    unsigned char unk18[0x18];          // 18  src: SHAPE (embedded object: address only)
    long long unk30;                    // 30
    unsigned char _pad_38[0x14];
    int unk4C;                          // 4C
    void* unk50;                        // 50
    unsigned char _pad_58[0x8];
    long long unk60;                    // 60
    unsigned char unk68[0xC8];          // 68  src: SHAPE (embedded object: address only)
    unsigned short unk130;              // 130
    unsigned char _pad_132[0x6];
    int unk138;                         // 138
    unsigned char _pad_13C[0x4];
};
static_assert(sizeof(Struct_140fd92c0_self) == 0x140, "Struct_140fd92c0_self layout");
}

namespace {
// Struct_140fd9900_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140fd9900_entry {
    long long unk00;                    // 00
    long long unk08;                    // 08
    Struct_140fd9900_entry* unk10;                    // 10
};
static_assert(sizeof(Struct_140fd9900_entry) == 0x18, "Struct_140fd9900_entry layout");
}
extern "C" void BSTArrayHeapAllocator_ctor(void* a);  // 140ce0cb0
extern "C" void BSTArrayBase_ctor(void* a);  // 140ce0970
extern "C" void BSCompoundFrustum_ctor(void* a);  // 140ff70f0
extern "C" char vtbl_1417fffb8[];
extern "C" char vtbl_141a6ba60[];
extern "C" char DAT_1420cf700[];
extern "C" volatile long DAT_14331c620;
#define EHCALL(x) try { x; } catch (...) { throw; }
struct Pair19;
extern "C" char DAT_141a6ba60[];
extern "C" char DAT_1417fffb8[];
extern "C" char DAT_14332de48[];
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder /* src: GUESS (low) */);  // 140ce0ed0
extern "C" void BSCompoundFrustum_dtor(Pair19* p /* src: GUESS (low) */);  // 140ff72a0
extern "C" void BSCompoundFrustum_Free(char* poolBlock);  // 140ff7430
extern "C" void ClearCountedArray_db0d0(char* p /* src: GUESS (low) */);  // 140fdb0d0
extern "C" void BSTArray_NiPointer_BSMultiBoundRoom_BSTArrayHeapAllocator_dtor(char* p /* src: GUESS (low) */);  // 140fdaf80
// ReleaseRefCountedArray
namespace {
// Drops one reference; calls the object's vfunc slot 1 when the count hits zero.
__forceinline void ReleaseRef(char* obj /* src: GUESS (medium) */) {
    if (obj && _InterlockedExchangeAdd((volatile long*)&((NiRefObject*)obj)->_refCount, -1) == 1)
        ((NiRefObject*)obj)->DeleteThis();
}
}
namespace {
struct Rel19 {
  long long* p;
  ~Rel19() {
    if (p) {
      if (_InterlockedExchangeAdd((long*)&((NiRefObject*)p)->_refCount, -1) == 1) ((NiRefObject*)p)->DeleteThis();
    }
  }
};
}
namespace {
struct LockG19 {
    void* l;  // src: GUESS (low) lock handle
    LockG19(void* x /* src: GUESS (low) lock handle argument */) {
        l = x;
        BSReadWriteLock_LockForWrite(l);
    }
    ~LockG19() { BSReadWriteLock_UnlockForWrite(l); }
};
}
extern "C" void BSTScatterTable_u64_u64_InsertOrAssign_dadd0(void* arr, void* a, void* b, void* out);  // 140fdadd0
namespace {
struct Lk {
  void* l;
  __forceinline Lk(void* p) : l(p) { BSReadWriteLock_LockForWrite(p); }
  __forceinline ~Lk() { BSReadWriteLock_UnlockForWrite(l); }
};
}
extern "C" void BSCRC32_CRC_8Bytes(unsigned*, long long);  // 140ce25f0
namespace {
struct LockGuard_140fd9900 {
  void* lk;
  explicit LockGuard_140fd9900(void* p) : lk(p) { BSReadWriteLock_LockForRead(p); }
  ~LockGuard_140fd9900() { if (lk) BSReadWriteLock_UnlockForRead(lk); }
};
}
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" char vtbl_1417e16e8[];
extern "C" unsigned int BSTArrayBase_AddUninitialized(void*, void*, unsigned int, unsigned int);  // 140ce0a20
// 140ce0a20
namespace { struct Tmp { void* p; __forceinline ~Tmp() { if (p) ni_dec(p); } }; }
struct BSCompoundFrustum;
namespace { struct Struct_140fd99a0_chainEnd; }
// Opaque_140fd99a0_removedValue: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140fd99a0_removedValue;
namespace {
// Struct_140fd99a0_chainEnd: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140fd99a0_chainEnd {
    unsigned long long unk00;           // 00
    void* unk08;                        // 08
    Struct_140fd99a0_chainEnd* unk10;   // 10
};
static_assert(sizeof(Struct_140fd99a0_chainEnd) == 0x18, "Struct_140fd99a0_chainEnd layout");
}
namespace {
// Struct_140fd99a0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140fd99a0_self {
    unsigned char _pad_0[0x44];
    unsigned int unk44;                 // 44
    unsigned int unk48;                 // 48
    unsigned char _pad_4C[0x4];
    Struct_140fd99a0_chainEnd* unk50;   // 50
    unsigned char _pad_58[0x8];
    void* unk60;                        // 60
};
static_assert(sizeof(Struct_140fd99a0_self) == 0x68, "Struct_140fd99a0_self layout");
}
extern "C" __declspec(dllimport) int* __cdecl _errno(void);
extern "C" __declspec(dllimport) void __cdecl _invalid_parameter_noinfo(void);
namespace {
struct HashLock {
    char* lk;
    HashLock(char* l /* src: GUESS (medium) */) : lk(l) { ((void (*)(void* lock /* src: GUESS (medium) */))BSReadWriteLock_LockForWrite)(l); }
    ~HashLock() { ((void (*)(void* lock /* src: GUESS (medium) */))BSReadWriteLock_UnlockForWrite)(lk); }
};
}

// sub_140fd92c0  name: BSPortalGraphEntry::BSPortalGraphEntry  // src: LE_MAP (??0BSPortalGraphEntry@@QAE@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140fd92c0 -- BSPortalGraphEntry-style ctor: vtbl_1417fffb8, rc=0, ++DAT_14331c620 (instance counter), vtbl_141a6ba60; sub_140ce0cb0(self+0x18); sub_140ce0970(self+0x28);
// +0x30/+0x44 = 0, +0x4c = 0, +0x50 = &DAT_1420cf700, +0x60 = 0, sub_140ff70f0(self+0x68), u16 @+0x130 = 0x101, +0x10 = 0, +0x138 = 0. Returns self.
BSPortalGraphEntry* BSPortalGraphEntry::Construct() {
    SKD_FN(140fd92c0);
    Struct_140fd92c0_self* self = (Struct_140fd92c0_self*)this;
  *(void**)self = vtbl_1417fffb8;
  self->unk08 = 0;
  _InterlockedIncrement(&NiRefObject_ms_uiObjects);
  *(void**)self = vtbl_141a6ba60;
  char* subobj18 = (char*)&self->unk18;  // src: GUESS (medium) (sub-object passed to sub_140ce0cb0)
  EHCALL(BSTArrayHeapAllocator_ctor(subobj18));
  EHCALL(BSTArrayBase_ctor(subobj18 + 0x10));
  self->unk30 = 0;
  *(long long*)((Struct_140fd92c0_self_2*)self)->unk44 = 0;
  self->unk4C = 0;
  self->unk50 = BSTScatterTableKernel_QTerminatorAddr_deadbeef_19;
  self->unk60 = 0;
  BSCompoundFrustum_ctor(&self->unk68);
  self->unk130 = 0x101;
  self->unk10 = 0;
  self->unk138 = 0;
  return (BSPortalGraphEntry*)self;
}

// sub_140fd9370  name: BSPortalGraphEntry::~BSPortalGraphEntry  // src: EXE (stores the vtables BSPortalGraphEntry -> NiRefObject into its object in this order (RTTI))
// sub_140fd9370: BSPortalGraphEntry dtor body (releases refcounted members, resets vtable, returns NiRefObject vftable)
void** BSPortalGraphEntry::Destruct() {
    SKD_FN(140fd9370);
    *(char**)this = BSPortalGraphEntry_vftable;
    BSReadWriteLock_LockForWrite(VisMapLock);
    Struct_140fd9370_entries* entries = (Struct_140fd9370_entries*)this->visibilityMap.entries;   // src: GUESS (medium)
    int count;                                // src: GUESS (medium)
    if (entries) {
        count = this->visibilityMap.capacity;
        if (count) {
            void** entry = (void**)&entries->unk10;  // src: GUESS (low)
            do {
                --count;
                if (*entry) {
                    BSCompoundFrustum_Free((char*)RECORD_OF(HashTableSlot, next, entry)->value);
                    *entry = 0;
                }
                entry += 3;
            } while (count);
            count = this->visibilityMap.capacity;
        }
    } else {
        this->visibilityMap.capacity = 0;
        count = 0;
    }
    this->visibilityMap.free = count;
    this->visibilityMap.good = count;
    BSReadWriteLock_UnlockForWrite(VisMapLock);

    BSMultiBoundRoom* ref = this->multiBoundRoomRoot;   // src: GUESS (low)
    if (ref) {
        this->multiBoundRoomRoot = nullptr;
        ReleaseRef((char*)ref);
    }

    char** items = (char**)this->multiBoundRoomAccumList.data;   // src: GUESS (medium)
    if (items) {
        unsigned itemCount = this->multiBoundRoomAccumList.size;   // src: GUESS (medium)
        if (itemCount) {
            ptrdiff_t remaining = itemCount;   // src: GUESS (low)
            do {
                ReleaseRef(*items);
                ++items;
                --remaining;
            } while (remaining);
        }
        BSTArrayHeapAllocator_Deallocate((void**)&this->multiBoundRoomAccumList);
        this->multiBoundRoomAccumList.size = 0;
    }

    BSMultiBoundRoom* ref2 = this->multiBoundRoomRoot;   // src: GUESS (low)
    if (ref2) {
        this->multiBoundRoomRoot = nullptr;
        ReleaseRef((char*)ref2);
    }

    this->portalGraph = nullptr;
    this->cellId = 0;
    BSCompoundFrustum_dtor((Pair19*)&this->compoundFrustum);
    ClearCountedArray_db0d0((char*)SCATTER_BODY(&this->visibilityMap));

    BSMultiBoundRoom* ref3 = this->multiBoundRoomRoot;   // src: GUESS (low)
    ReleaseRef((char*)ref3);

    BSTArray_NiPointer_BSMultiBoundRoom_BSTArrayHeapAllocator_dtor((char*)&this->multiBoundRoomAccumList);
    *(char**)this = NiRefObject_vftable;
    _InterlockedDecrement(&(*(long*)&NiRefObject_ms_uiObjects));
    return (void**)NiRefObject_vftable;
}

// sub_140fd9540  name: BSPortalGraphEntry::ResetRoomAccumList  // src: FO4_PDB (order: between 140fd8f50 and 140fd96a0; bytes partly alike, no other candidate close, 2 direct neighbours paired; FO4 size 88, here 111)
// sub_140fd9540 -- clear a BSTArray<NiPointer<T>> (data +0x18, count +0x28): release each element (refcount at +8,
// vtable slot 1 on last release) and reset the count to 0.
void BSPortalGraphEntry::ResetRoomAccumList() {
    SKD_FN(140fd9540);
  long long** data = (long long**)this->multiBoundRoomAccumList.data;  // src: GUESS (medium) (array element pointer walk)
  if (data != 0) {
    if (this->multiBoundRoomAccumList.size != 0) {
      unsigned long long n = this->multiBoundRoomAccumList.size;  // src: GUESS (high) (loop count from size)
      do {
        Rel19 r = { *data };  // src: GUESS (medium) (RAII release of each element)
        data = data + 1;
        n = n - 1;
      } while (n != 0);
    }
    this->multiBoundRoomAccumList.size = 0;
  }
}

// sub_140fd96a0  name: BSPortalGraphEntry::ClearVisibility  // src: COMMONLIB (CommonLibSSE-po3)
// sub_140fd96a0 -- under the global lock DAT_14332de48 (sub_140ce32d0 / sub_140ce3520): walk the 0x18-byte records at
// +0x60 (count +0x44), releasing each live record's payload (sub_140ff7430) and clearing its slot, and reset the two
// counters (+0x48/+0x4c); then drop the counted reference at +0x30.
void BSPortalGraphEntry::ClearVisibility() {
    SKD_FN(140fd96a0);
  {
    LockG19 g(VisMapLock);  // src: GUESS (medium) RAII lock guard over the global
    unsigned cnt;  // src: GUESS (medium) live record count after the sweep
    if (this->visibilityMap.entries == nullptr) {
      cnt = 0;
      this->visibilityMap.capacity = 0;
    } else {
      int n = this->visibilityMap.capacity;  // src: GUESS (medium) remaining slots to walk
      cnt = 0;
      if (n != 0) {
        long long* p = &((Struct_140fd96a0_entries*)this->visibilityMap.entries)->unk10;  // src: GUESS (medium) cursor over 0x18-byte records
        do {
          n = n - 1;
          if (*p != 0) {
            BSCompoundFrustum_Free((char*)p[-1]);
            *p = 0;
          }
          p = p + 3;
        } while (n != 0);
        cnt = this->visibilityMap.capacity;
      }
    }
    this->visibilityMap.free = cnt;
    this->visibilityMap.good = cnt;
  }
  BSMultiBoundRoom* r = this->multiBoundRoomRoot;  // src: GUESS (medium) counted root reference
  if (r != 0) {
    this->multiBoundRoomRoot = nullptr;
    if (_InterlockedExchangeAdd((long*)&r->_refCount, -1) == 1) r->DeleteThis();
  }
}

// sub_140fd98a0  name: BSPortalGraphEntry::AddVisibilityToMap  // src: COMMONLIB (CommonLibSSE-po3)
// sub_140fd98a0 -- under global lock DAT_14332de48 (sub_140ce32d0/sub_140ce3520): sub_140fdadd0(self+0x40, &a, &b, &scratch).
void BSPortalGraphEntry::AddVisibilityToMap(BSMultiBoundRoom* a, void* b) {
    SKD_FN(140fd98a0);
  // RAII guard: the visibility map is only touched while the global lock is held
  Lk lk(VisMapLock);
  void* out;  // scratch output for sub_140fdadd0, value unused here
  BSTScatterTable_u64_u64_InsertOrAssign_dadd0((char*)SCATTER_BODY(&this->visibilityMap), &((void*)a), &b, &out);
}

// sub_140fd9900  name: BSPortalGraphEntry::GetVisibilityFromMap  // src: FO4_PDB (BSPortalGraphEntry::GetVisibilityFromMap, grow rv6 G1)
// sub_140fd9900 -- chained hash map lookup under the global lock DAT_14332de48 (sub_140ce3250 / sub_140ce3510): buckets 24 bytes
// {key, value, next} at +0x60, count +0x44, end sentinel +0x50, hash from sub_140ce25f0. Returns value or 0.
long long BSPortalGraphEntry::GetVisibilityFromMap(NiNode* key /* src: GUESS (medium) */) {
    SKD_FN(140fd9900);
  LockGuard_140fd9900 guard(VisMapLock);  // src: GUESS (low)
  long long result = 0;  // src: GUESS (high)
  unsigned hash[2];  // src: GUESS (medium)
  // hash of the key (CRC32Calculator::SizeOf64) selects the bucket
  BSCRC32_CRC_8Bytes(hash, (long long)key);
  char* table = ((char*)this->visibilityMap.entries);  // src: GUESS (medium)
  if (table) {
    unsigned long long index = (this->visibilityMap.capacity - 1U) & hash[0];  // src: GUESS (medium)
    Struct_140fd9900_entry* entry = &((Struct_140fd9900_entry*)table)[index];  // src: GUESS (medium)
    bool isEmpty = entry->unk10 == 0;  // src: GUESS (medium)
    while (!isEmpty) {
      if (entry->unk00 == (long long)key) { result = entry->unk08; break; }
      entry = entry->unk10;
      isEmpty = ((long long*)entry == ((long long*)this->visibilityMap.sentinel));
    }
  }
  return result;
}

// sub_140fdb1f0  name: BSPortalGraphEntry::~BSPortalGraphEntry  // src: COMMONLIB (vtable slot 0x0: ~BSPortalGraphEntry() override)
BSPortalGraphEntry* BSPortalGraphEntry::DeletingDtor(unsigned int a2) {
    SKD_FN(140fdb1f0);
    this->Destruct();
    if ((a2 & 1) != 0)
        operator_delete_sized(this, 0x140);
    return this;
}

// sub_140fd9500  name: BSPortalGraphEntry::SetRoomRoot  // src: FO4_PDB (order: between 140fd8f50 and 140fd96a0; bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 45, here 53)
// sub_140fd9500: intrusive ref-counted pointer assignment into the field at +0x30: incref new (refcount at +8,
// atomic), store, atomically decref the old one and call its virtual slot 1 (deleter) when the count hit zero.
unsigned long long BSPortalGraphEntry::SetRoomRoot(volatile long* newRoot /* src: GUESS (medium) */) {
    SKD_FN(140fd9500);
    unsigned long long result = (unsigned long long)this;  // src: GUESS (low) (return value holds this)
    volatile long* oldRoot = (volatile long*)this->multiBoundRoomRoot;  // src: GUESS (medium) (previous root)
    if (oldRoot != newRoot) {
        if (newRoot)
            _InterlockedIncrement(newRoot + 2);  // hold a reference on the new root
        *(volatile long**)&this->multiBoundRoomRoot = newRoot;
        if (oldRoot) {
            result = (unsigned int)_InterlockedExchangeAdd(oldRoot + 2, -1);  // drop the old root's reference
            if ((int)result == 1)
                return ((unsigned long long (*)(volatile long *))(*(const NiRefObject_vtbl**)oldRoot)->DeleteThis)(oldRoot);  // last ref: delete; class: GUESS (confidence: high) (read, not recorded)
        }
    }
    return result;
}

// sub_140fd95c0  name: BSPortalGraphEntry::AddRoomToAccumList  // src: FO4_PDB (order: between 140fd9540 and 140fd96a0; position, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 175, here 203)
// sub_140fd95c0 -- AddUnique(NiPointer) into array at this+0x18 (cap +0x20, size +0x28)
void BSPortalGraphEntry::AddRoomToAccumList(BSMultiBoundRoom* obj /* src: GUESS (medium) object being added */) {
    SKD_FN(140fd95c0);
  void** arr = (void**)&this->multiBoundRoomAccumList;  // src: GUESS (medium) pointer to the item array at +0x18
  int matchIdx = -1;  // src: GUESS (medium) index of obj if already present
  u64 i = 0;  // src: GUESS (medium) scan index
  if (this->multiBoundRoomAccumList.size != 0) {
    do {
      if (matchIdx != -1) return;
      matchIdx = i;
      if (((void**)*arr)[i] != (void*)obj) matchIdx = -1;
      unsigned n = (unsigned)i + 1;  // src: GUESS (low) next scan index
      i = n;
    } while ((unsigned)i < this->multiBoundRoomAccumList.size);
    if (matchIdx != -1) return;
  }
  Tmp guard; guard.p = obj;  // src: GUESS (medium) holds a temp ref released on scope exit
  if (obj) ni_inc(obj);
  struct { void* vt; void* a; } cmpFn = { vtbl_1417e16e8, arr };  // src: GUESS (low) comparator/functor passed to sub_140ce0a20
  unsigned insertIdx;  // src: GUESS (medium) slot returned by sub_140ce0a20
  try { insertIdx = BSTArrayBase_AddUninitialized(&this->multiBoundRoomAccumList.size, &cmpFn, this->multiBoundRoomAccumList.capacity, 8); } catch (...) { throw; }
  void** items = (void**)*arr;  // src: GUESS (medium) reloaded array data pointer
  items[insertIdx] = obj;
  if (obj) ni_inc(obj);
  items[insertIdx] = obj;
}

// sub_140fd9760  name: BSPortalGraphEntry::SetPortalGraph  // src: FO4_PDB (order: between 140fd96a0 and 140fd98a0; bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 39, here 47)
// Stores a2 at +0x10, then drops the refcounted object at +0x30 (null-store first); destroys it via vtbl slot 1 on last ref.
long long BSPortalGraphEntry::SetPortalGraph(BSPortalGraph* portalGraph /* src: GUESS (medium) */) {
    SKD_FN(140fd9760);
    long long ret = (long long)this;  // src: GUESS (low)
    this->portalGraph = portalGraph;
    BSMultiBoundRoom* root = this->multiBoundRoomRoot;  // src: GUESS (medium)
    if (root) {
        this->multiBoundRoomRoot = nullptr;
        ret = (unsigned int)_InterlockedExchangeAdd((volatile long*)&root->_refCount, -1);
        if ((int)ret == 1)
            return ((long long (*)(BSMultiBoundRoom*))(*(BSMultiBoundRoom_vtbl**)(root))->DeleteThis)(root);
    }
    return ret;  // src: GUESS (low)
}

// sub_140fd99a0  name: BSPortalGraphEntry::RemoveVisibilityFromMap  // src: FO4_PDB (BSPortalGraphEntry::RemoveVisibilityFromMap, grow rv6 G3)
// Looks up key in the locked hash table at self, unlinks its node, and frees the removed value outside the lock.
void BSPortalGraphEntry::RemoveVisibilityFromMap(unsigned long long key /* src: GUESS (medium) */) {
    SKD_FN(140fd99a0);
    Struct_140fd99a0_self* self /* src: GUESS (medium) */ = (Struct_140fd99a0_self*)this;
    Opaque_140fd99a0_removedValue* removedValue = 0;  // src: GUESS (high) value unlinked from the table, freed after unlock
    {
        HashLock guard(VisMapLock);  // src: GUESS (high) RAII lock held for the lookup
        unsigned int hash;  // src: GUESS (high) hash of key, from sub_140ce25f0
        ((unsigned long long (*)(void* out /* src: GUESS (medium) */, unsigned long long key /* src: GUESS (medium) */))BSCRC32_CRC_8Bytes)(&hash, key);
        char* table = (char*)self->unk60;  // src: GUESS (medium) bucket array
        if (table) {
            unsigned int bucket = hash & (self->unk44 - 1);  // src: GUESS (medium) bucket index, mask is size-1
            Struct_140fd99a0_chainEnd* node = (Struct_140fd99a0_chainEnd*)(table + (unsigned long long)bucket * 0x18);  // src: GUESS (medium) first node in bucket
            if (node->unk10) {
                Struct_140fd99a0_chainEnd* prev = 0;  // src: GUESS (medium) node before the current one
                while (node->unk00 != key) {
                    prev = node;
                    node = node->unk10;
                    if ((char*)node == (char*)self->unk50)
                        goto done;
                }
                removedValue = (Opaque_140fd99a0_removedValue*)node->unk08;
                Struct_140fd99a0_chainEnd* next = node->unk10;  // src: GUESS (medium) successor of the removed node
                char* chainEnd = (char*)self->unk50;  // src: GUESS (medium) chain sentinel
                if ((char*)next == chainEnd) {
                    if (prev)
                        *(char**)&prev->unk10 = chainEnd;
                    node->unk10 = 0;
                } else {
                    node->unk10 = 0;
                    if (next) {
                        _mm_storeu_si128((__m128i*)node, _mm_loadu_si128((__m128i*)next));
                        node->unk10 = next->unk10;
                    } else {
                        node->unk00 = 0;
                        node->unk08 = 0;
                        node->unk10 = 0;
                        *_errno() = 0x16;
                        _invalid_parameter_noinfo();
                    }
                    next->unk10 = 0;
                }
                ++self->unk48;
            }
        }
done:;
    }
    if (removedValue)
        ((void (*)(BSCompoundFrustum* value /* src: GUESS (medium) */))BSCompoundFrustum_Free)((BSCompoundFrustum*)removedValue);
}
