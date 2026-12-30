// BSTArray: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSTArray.h
#include "types/BSTArray.h"
#include "types/NiRefObject.h"
#include <intrin.h>
#include "types/_nested.h"
#include <windows.h>
#include <new>
#include "types/Struct_1407a9f20.h"
#include "field_vcall_fixed_strings_ref.h"
#include "polymorphic_object.h"
#include "types/MemoryManager.h"
#include "mem_tag_ref_rwlock_spin_guards.h"
#include <stdint.h>
#include "field_vcall_ref_lock_dyn_cast.h"
#include "global_names.h"  // global names
extern "C" void BSTArrayHeapAllocator_Deallocate(void*) throw(...);
extern "C" void BSTArrayHeapAllocator_dtor(void*) noexcept;
extern "C" void BSTArrayBase_dtor_e0ca0(void*) throw(...);
// 140ce0ca0
namespace {
struct Base {
  void* data;
  unsigned long long pad;
  __forceinline ~Base() { BSTArrayHeapAllocator_dtor(this); }
};
struct Mem {
  unsigned v;
  unsigned pad;
  __forceinline ~Mem() { BSTArrayBase_dtor_e0ca0(this); }
};
struct Arr : Base {
  Mem m;
  ~Arr() {
    if (data) {
      BSTArrayHeapAllocator_Deallocate(this);
      m.v = 0;
    }
  }
};
}
extern "C" void BSTArrayHeapAllocator_ctor(void* p);
extern "C" void BSTArrayBase_ctor(void* p);
extern "C" void dtor_m_140ce0cb0(void* p);
extern "C" void dtor_m_140ce0970(void* p);
namespace {
struct M1 { char pad[16]; M1() { BSTArrayHeapAllocator_ctor(this); } ~M1() { dtor_m_140ce0cb0(this); } };
struct M2 { char pad[8]; M2() { BSTArrayBase_ctor(this); } ~M2() { dtor_m_140ce0970(this); } };
struct Obj {
  M1 a; M2 b;
  Obj() {}
};
}
namespace {
// Struct_1404de820_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404de820_obj {
    void* unk00;                        // 00
    int unk08;                          // 08
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1404de820_obj) == 0x10, "Struct_1404de820_obj layout");
}
namespace {
// Struct_1404de820_data: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404de820_data {
    unsigned char _pad_0[0x8];
    char* unk08;                        // 08
};
static_assert(sizeof(Struct_1404de820_data) == 0x10, "Struct_1404de820_data layout");
}
namespace {
// Struct_140540f60_record: the part of an object this function uses, size is the step of its loop; src: SHAPE (a view, class not known)
struct Struct_140540f60_record {
    unsigned char _pad_0[0x10];
    unsigned long long unk10;           // 10
    unsigned char _pad_18[0x10];
};
static_assert(sizeof(Struct_140540f60_record) == 0x28, "Struct_140540f60_record layout");
}
#define EHCALL(x) try { x; } catch (...) { throw; }
extern "C" void FreeBlockAndNull(void* pp) throw(...);
struct BSSaveDataSystemUtility__Entry;
extern "C" char BSTArrayBase_InitialReserve(void* /*unused*/, void* obj, unsigned int n, unsigned int a);
extern "C" BSSaveDataSystemUtility__Entry* BSSaveDataSystemUtility_Entry_ctor(BSSaveDataSystemUtility__Entry* a);
extern "C" char DAT_1417e16e8[];
extern "C" char DAT_1417e1408[];
namespace {
struct AllocFn {
    void* vt;
    void* self;
    AllocFn(void* s) : vt((void*)BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable), self(s) {}
    ~AllocFn() { vt = BSTArrayBase_IAllocatorFunctor_vftable; }
};
}
extern "C" void BSFixedString_Release(void* str) throw(...);
// 140eb1100
typedef void (*fn_p1)(void*);
typedef long long (*fn_ret)(void*);
namespace {
// Struct_1409cac50_data: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1409cac50_data {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];           // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1409cac50_data) == 0x18, "Struct_1409cac50_data layout");
}
namespace {
// Struct_1409cac50_refObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409cac50_refObj {
    char* unk00;                        // 00
    int unk08;                          // 08
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1409cac50_refObj) == 0x10, "Struct_1409cac50_refObj layout");
}
// 140ce0ca0
namespace {
struct Hold {
  void** s;
  __forceinline ~Hold() {}
};
}
// Opaque_140a74470_self: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a74470_self;
extern "C" void BSTArray_BSFixedString_dtor(void* self) throw(...);
extern "C" void FreeBlockAndNull_Member08(void* a) throw(...);
extern "C" void BSPlatform_ContentId_dtor(void* self) throw(...);
// 14125ad10
namespace {

struct Sub00 {
    char pad[0x28];
    __forceinline ~Sub00() { BSPlatform_ContentId_dtor(this); }
};

struct Sub28 {
    char pad[0x18];
    __forceinline ~Sub28() { FreeBlockAndNull_Member08(this); }
};

struct Sub40 {
    void* p;
    void* p2;
    __forceinline ~Sub40() { FreeBlockAndNull(&p); }
};

struct Sub50 {
    char* p;
    char pad[0x28];
    __forceinline ~Sub50() { BSTArray_BSFixedString_dtor(&p); }
};

struct Elem {
    Sub00 m00;
    Sub28 m28;
    Sub40 m40;
    Sub50 m50;
};

struct AllocBase {
    void* data;
    uint64_t cap;
    __forceinline ~AllocBase() { BSTArrayHeapAllocator_dtor(this); }
};

struct SizeBase {
    uint32_t size;
    uint32_t pad;
    __forceinline ~SizeBase() { BSTArrayBase_dtor_e0ca0(this); }
};

struct Array : AllocBase, SizeBase {
    __forceinline ~Array() throw(...) {
        Elem* p = (Elem*)data;
        if (p) {
            uint32_t n = size;
            if (n) {
                uintptr_t cnt = n;
                do {
                    p->~Elem();
                    ++p;
                    --cnt;
                } while (cnt);
            }
            BSTArrayHeapAllocator_Deallocate(&data);
            size = 0;
        }
    }
};

}
namespace {
struct ScrapArray;
}
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr) throw(...);
// 140eb1100
namespace {
struct Base_140bd7bf0 {
    uint32_t size;
    ~Base_140bd7bf0() {
        ((void (*)())BSTArrayBase_dtor_e0ca0)();
    }
};

struct ScrapArray {
    void* unk00;
    char* data;
    void* unk10;
    Base_140bd7bf0 base;

    ~ScrapArray() {
        char* p = data;
        if (p) {
            uint32_t count = base.size;
            if (count) {
                uint64_t n = count;
                do {
                    BSFixedString_Release(p);
                    p += 0x40;
                    --n;
                } while (n);
            }
            BSScrapArrayAllocator_Deallocate(this);
            base.size = 0;
        }
    }
};
}
extern "C" void BSPathingNode_dtor(void*) throw(...);
namespace {
// Struct_1411de8a0_self: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1411de8a0_self {
    unsigned char _pad_0[0x10];
    unsigned char count[0x8];           // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1411de8a0_self) == 0x18, "Struct_1411de8a0_self layout");
}
extern "C" void ReleaseRefCounted_cca40(void* p);

// sub_1401c64b0  name: BSTArray::~BSTArray  // src: GUESS (confidence: high) (sets the size to 0 and frees the block; TESDataHandler's constructor and destructor call it for the 0x8a form arrays)
// sub_1401c64b0 -- array container destructor body: if the data pointer (+0) is set, free it (sub_140ce0ed0) and zero the
// allocator-member dword at +0x10; then the member dtor (+0x10, sub_140ce0ca0) and base dtor (+0, sub_140ce0f30, tail call).
void BSTArray::Destruct_1401c64b0() {
    SKD_FN(1401c64b0);
    Arr* a = (Arr*)this;
  a->Arr::~Arr();
}

// sub_1402038f0  name: BSTArray::~BSTArray  // src: GUESS (confidence: high) (releases each item, sets the size to 0 and frees the block; ~BGSDecalNode calls it for its decals)
long long BSTArray::Destruct_1402038f0() {
    SKD_FN(1402038f0);
    volatile signed __int32 *** arr /* src: GUESS (medium) */ = (volatile signed __int32 ***)this;
    volatile signed __int32 **entries = *arr;  // src: GUESS (medium)
    unsigned int *countPtr = (unsigned int *)(arr + 2);  // src: GUESS (medium)
    if (*arr) {
        if (*countPtr) {
            unsigned int remaining = *countPtr;  // src: GUESS (medium)
            do {
                NiRefObject* entry = (NiRefObject*)*entries;  // src: GUESS (medium)
                // Drop one reference; the last owner destroys the entry via vtable slot 1.
                if (*entries && _InterlockedExchangeAdd((volatile long *)&entry->_refCount, -1) == 1)
                    entry->DeleteThis();
                ++entries;
                --remaining;
            } while (remaining);
        }
        BSTArrayHeapAllocator_Deallocate(arr);
        *countPtr = 0;
    }
    BSTArrayBase_dtor_e0ca0(countPtr);
    return ((long long (*)(void *))BSTArrayHeapAllocator_dtor)(arr);
}

// sub_14020aa40  name: BSTArray::~BSTArray  // src: GUESS (confidence: high) (sets the size to 0 and frees the block of an array whose items need no destructor)
// sub_14020aa40: conditional release of holder at +0 with +0x10 reset, then tail-call sub_140ce0f30(a1)
__int64 BSTArray::Destruct_14020aa40() {
    SKD_FN(14020aa40);
    clib::BSTArray<void>* self /* src: GUESS (medium) */ = (clib::BSTArray<void>*)this;
  try {
    if (self->data) {
      BSTArrayHeapAllocator_Deallocate(self);
      self->size = 0;
      BSTArrayBase_dtor_e0ca0((void*)((__int64)self + 0x10));
    } else {
      BSTArrayBase_dtor_e0ca0((void*)((__int64)self + 0x10));
    }
    return ((__int64(*)(__int64))&BSTArrayHeapAllocator_dtor)((__int64)self);
  } catch (...) {
    throw;
  }
}

// sub_1402f7e70  name: BSTArray::~BSTArray  // src: GUESS (confidence: medium) (releases refcounted elements, frees storage, zeroes count at +0x10, then tail-calls a free-like rout)
// sub_1402f7e70: release refcounted entries in a[0..count), free storage, zero count, tail-call finalizer.
void* BSTArray::Destruct_1402f7e70() {
    SKD_FN(1402f7e70);
    clib::BSTArray<void>* array /* src: GUESS (medium) */ = (clib::BSTArray<void>*)this;
    void** entry = (void**)array->data;  // src: GUESS (medium) first element of the array
    unsigned int* countPtr = &array->size;  // src: GUESS (medium) element count at +0x10
    if (array->data) {
        if (*countPtr) {
            unsigned int remaining = *countPtr;  // src: GUESS (high) loop counter
            do {
                NiRefObject* obj = (NiRefObject*)*entry;  // src: GUESS (medium) refcounted entry
                // refcount lives at +0x8; last reference destroys the object via vtable slot 1
                if (obj && _InterlockedExchangeAdd((volatile long*)&obj->_refCount, -1) == 1)
                    obj->DeleteThis();
                ++entry;
                --remaining;
            } while (remaining);
        }
        BSTArrayHeapAllocator_Deallocate(array);
        *countPtr = 0;
    }
    // tail-call finalizer on the count field, then free-like routine on the array
    BSTArrayBase_dtor_e0ca0(countPtr);
    return ((void* (*)(void*))BSTArrayHeapAllocator_dtor)(array);
}

// sub_140314200  name: BSTArray::BSTArray  // src: GUESS (confidence: high) (constructs an empty array: allocator part, then the size)
// sub_140314200 -- constructor of a two-member object: members at +0 (sub_140ce0cb0) and
// +0x10 (sub_140ce0970), each with a destructor (per-call EH states).
void* BSTArray::Construct_140314200() {
    SKD_FN(140314200);
    Obj* self = (Obj*)this;
  return new (self) Obj();
}

// sub_14046cf60  name: BSTArray::~BSTArray  // src: GUESS (confidence: high) (sets the size to 0 and frees the block of an array whose items need no destructor; callers call it on arrays at the end of their life)
// sub_14046cf60 -- array container dtor: if data(+0): sub_140ce0ed0(); count(+0x10) = 0; (second clear pass if data still set);
// sub_140ce0ca0(&count); sub_140ce0f30(this).
void BSTArray::Destruct_14046cf60() {
    SKD_FN(14046cf60);
    Struct_1407a9f20* self = (Struct_1407a9f20*)this;
  long long data = (long long)self->entries;  // src: GUESS (medium)
  unsigned* count;  // src: GUESS (medium)
  if (data == 0) {
    count = &self->entryCount;
  } else {
    try { BSTArrayHeapAllocator_Deallocate(self); } catch (...) { throw; }
    count = &self->entryCount;
    *count = 0;
    data = (long long)self->entries;
  }
  if (data != 0) {
    try { BSTArrayHeapAllocator_Deallocate(self); } catch (...) { throw; }
    *count = 0;
  }
  try { BSTArrayBase_dtor_e0ca0(count); } catch (...) { throw; }
  try { BSTArrayHeapAllocator_dtor(self); } catch (...) { throw; }
}

namespace {
// the BSTArray of 16-byte entries with a counted pointer at +8: heap allocator at +0x00, size at +0x10
struct ArrayAllocator_1404de820 {
    Struct_1404de820_data* data;  // 00
    unsigned long long capacity;  // 08
    void Deallocate() { BSTArrayHeapAllocator_Deallocate(this); }
    ~ArrayAllocator_1404de820() { BSTArrayHeapAllocator_dtor(this); }
};
struct ArraySize_1404de820 {
    unsigned int size;  // 00
    ~ArraySize_1404de820() { BSTArrayBase_dtor_e0ca0(this); }
};
struct Array_1404de820 : ArrayAllocator_1404de820, ArraySize_1404de820 {
    ~Array_1404de820() noexcept(false) {
        if (data) {
            if (size) {
                char** entry = &data->unk08;  // src: GUESS (medium) 16-byte stride, refcounted ptr at +8
                unsigned long long remaining = size;
                do {
                    Struct_1404de820_obj* obj = (Struct_1404de820_obj*)*entry;  // src: GUESS (medium)
                    // release one reference; call the object's vfunc 0 when it hits zero
                    if (obj && _InterlockedExchangeAdd((volatile long*)&obj->unk08, -1) == 1)
                        ((PolymorphicObject*)obj)->DeletingDtor(1);
                    entry += 2;
                    --remaining;
                } while (remaining);
            }
            Deallocate();
            size = 0;
        }
    }
};
}

// sub_1404de820  name: BSTArray::~BSTArray  // src: GUESS (confidence: medium) (releases refcounted entries, zeroes count, frees buffer, then tail-calls a delete path on `this`; ca)
// body: MUDCRAB (unmapped/support/Function_4de820.cpp)
void BSTArray::Destruct_1404de820() noexcept {
    SKD_FN(1404de820);
    ((Array_1404de820*)this)->~Array_1404de820();
}

// sub_140540f60  name: BSTArray::~BSTArray  // src: GUESS (confidence: high) (frees the two blocks of each item of 0x28 bytes, sets the size to 0 and frees the block)
// sub_140540f60 -- dtor of a dynamic array of 0x28-byte records {ptr@0, ptr@0x10 (tagged low bit)} (count @self+0x10): free both pointers of each record through the
// MemoryManager (lazy init), then release/clear the array; finishes with a tail call sub_140ce0f30(self).
// sub_140cde6a0 = MemoryManager::Deallocate (known name, comment only)
void BSTArray::Destruct_140540f60() {
    SKD_FN(140540f60);
    clib::BSTArray<void>* self = (clib::BSTArray<void>*)this;
  Struct_140540f60_record* record = (Struct_140540f60_record*)*(char**)&self->data;  // src: GUESS (medium) first 0x28-byte record of the array
  unsigned* countPtr = &self->size;  // src: GUESS (high) element count at +0x10
  if (record != nullptr) {
    if (*countPtr != 0) {
      unsigned long long remaining = *countPtr;  // src: GUESS (medium) loop counter
      do {
        // low bit of the tagged pointer is a flag, masked off before freeing
        void* ptr = (void*)(record->unk10 & ~1ull);  // src: GUESS (medium) tagged second pointer
        if (MemoryManager_Instance_uiinitFence != 2) { EHCALL(MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence)); }  // lazy MemoryManager init
        EHCALL(MemoryManager_Instance_cbuffer.Deallocate(ptr, 0));
        ptr = (void*)(*(unsigned long long*)record & ~1ull);  // src: GUESS (medium) first pointer, masked
        if (MemoryManager_Instance_uiinitFence != 2) { EHCALL(MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence)); }
        EHCALL(MemoryManager_Instance_cbuffer.Deallocate(ptr, 0));
        ++record;
        remaining -= 1;
      } while (remaining != 0);
    }
    EHCALL(BSTArrayHeapAllocator_Deallocate((char*)self));
    *countPtr = 0;
  }
  EHCALL(BSTArrayBase_dtor_e0ca0(countPtr));
  BSTArrayHeapAllocator_dtor(self);
}

// sub_140585690  name: BSTArray::~BSTArray  // src: GUESS (confidence: medium) (destroys each 0x2a8-byte element, frees storage, resets count; reads like an array destructor)
void BSTArray::Destruct_140585690() {
    SKD_FN(140585690);
    clib::BSTArray<void>* self = (clib::BSTArray<void>*)this;
  try {
    char* element = (char*)self->data;  // src: GUESS (medium)
    unsigned int* count = (unsigned int*)((char*)self + 0x10);  // src: GUESS (medium)
    if (element) {
      unsigned int n = *count;  // src: GUESS (medium)
      if (n) {
        do {
          ((PolymorphicObject*)element)->DeletingDtor(0);
          element += 0x2a8;
        } while (--n);
      }
      BSTArrayHeapAllocator_Deallocate(self);
      *count = 0;
    }
    BSTArrayBase_dtor_e0ca0(count);
    return BSTArrayHeapAllocator_dtor(self);
  } catch (...) {
    throw;
  }
}

// sub_14058ec30  name: BSTArray::~BSTArray  // src: GUESS (confidence: medium) (releases each 0x20 element's two members, frees buffer, zeroes count at +0x10, returns arr)
// sub_14058ec30: destroy array elements at a1[0] (count at +0x10), reset count, then tail-call sub_140ce0f30.
void* BSTArray::Destruct_14058ec30() {
    SKD_FN(14058ec30);
    clib::BSTArray<void>* arr /* src: GUESS (medium) */ = (clib::BSTArray<void>*)this;
  try {
    char* elements = (char*)arr->data;  // src: GUESS (medium)
    if (elements) {
      unsigned* count = &arr->size;  // src: GUESS (medium)
      if (*count) {
        // Each element is 0x20 bytes with two pointer-like members to release.
        unsigned long long remaining = *count;  // src: GUESS (medium)
        do {
          FreeBlockAndNull(elements + 0x10);
          FreeBlockAndNull(elements);
          elements += 0x20;
          --remaining;
        } while (remaining);
      }
      BSTArrayHeapAllocator_Deallocate(arr);
      *count = 0;
    }
    BSTArrayBase_dtor_e0ca0(&arr->size);
  } catch (...) {
    throw;
  }
  return ((void* (*)(void*))BSTArrayHeapAllocator_dtor)(arr);
}

// sub_14062b820  name: BSTArray::BSTArray  // src: GUESS (confidence: medium) (zeroes header, reserves maxcapacity,count slots of 0x1A0 bytes, constructs count elements, sets size)
// sub_14062b820: BSTArray-style init (header ctor, reserve max(a2,a3) x 0x1A0 elems, construct a3 elems, set size).
char* BSTArray::Construct_14062b820(unsigned int capacity /* src: GUESS (medium) */, unsigned int count /* src: GUESS (medium) */) {
    SKD_FN(14062b820);
    clib::BSTArray<void>* self /* src: GUESS (high) */ = (clib::BSTArray<void>*)this;
    ((char* (*)(void* a))BSTArrayHeapAllocator_ctor)(self);
    ((char* (*)(void* a))BSTArrayBase_ctor)(&self->size);
    self->size = 0;
    unsigned int reserveCount = count;  // src: GUESS (medium) max(capacity, count)
    if (capacity > count)
        reserveCount = capacity;
    char ok;  // src: GUESS (medium) allocation success flag
    {
        AllocFn allocator(((char*)self));  // src: GUESS (medium) RAII wrapper, dtor resets vtable
        ok = BSTArrayBase_InitialReserve(&self->size, &allocator, reserveCount, 0x1A0);
    }
    if (ok && count) {
        char* elem = (char*)self->data;  // src: GUESS (medium) first element of the buffer
        size_t remaining = count;  // src: GUESS (medium) elements left to construct
        do {
            BSSaveDataSystemUtility_Entry_ctor((BSSaveDataSystemUtility__Entry*)elem);
            elem += 0x1A0;
            --remaining;
        } while (remaining);
        self->size = count;
    }
    return (char*)self;
}

// sub_14062bbc0  name: BSTArray::~BSTArray  // src: GUESS (confidence: high) (destroys the items of 0x10 bytes and frees the block; the call-backs of the load game call it for their member array)
// Destroys a 0x10-stride array held at a1[0] (count at a1+0x10), then calls the finalizer chain.
long long BSTArray::Destruct_14062bbc0() {
    SKD_FN(14062bbc0);
    clib::BSTArray<void>* arrayHolder /* src: GUESS (medium) */ = (clib::BSTArray<void>*)this;
    try {
        char* elem = (char*)arrayHolder->data;  // src: GUESS (medium) current array element
        unsigned int* countPtr = &arrayHolder->size;  // src: GUESS (medium) element count at +0x10
        if (elem) {
            if (*countPtr) {
                unsigned int remaining = *countPtr;  // src: GUESS (medium) loop counter
                // each 0x10 element holds two BSFixedString fields, released in turn (sub_140eb1100 = BSFixedString::Release)
                do {
                    BSFixedString_Release(elem + 8);
                    BSFixedString_Release(elem);
                    elem += 0x10;
                    --remaining;
                } while (remaining);
            }
            BSTArrayHeapAllocator_Deallocate(arrayHolder);
            *countPtr = 0;
        }
        BSTArrayBase_dtor_e0ca0(countPtr);
        return ((fn_ret)BSTArrayHeapAllocator_dtor)(arrayHolder);
    } catch (...) {
        throw;
    }
}

// sub_1407676d0  name: BSTArray::~BSTArray  // src: GUESS (confidence: medium) (frees the array buffer if set, zeroes size, destroys member at +0x10, then tail-calls a final teardo)
// Conditionally tears down a1 (if *a1 set: sub_140ce0ed0(a1), zero a1+0x10), then tail-calls sub_140ce0f30(a1).
void BSTArray::Destruct_1407676d0() {
    SKD_FN(1407676d0);
    clib::BSTArray<void>* self /* src: GUESS (medium) */ = (clib::BSTArray<void>*)this;
  try {
    if (self->data) {
      BSTArrayHeapAllocator_Deallocate(self);  // BSTArrayBase::FreeBuffer
      self->size = 0;
      BSTArrayBase_dtor_e0ca0((char*)self + 0x10);
    } else {
      BSTArrayBase_dtor_e0ca0((char*)self + 0x10);
    }
  } catch (...) {
    throw;
  }
  // final teardown of the array object, tail-called
  BSTArrayHeapAllocator_dtor(self);
}

namespace {
struct Block14093b810 {
    void* block;
    unsigned long long unk08;
    ~Block14093b810() { FreeBlockAndNull(&block); }
};
struct Element14093b810 {
    Block14093b810 first;
    Block14093b810 second;
};
struct ArrayBuffer14093b810 {
    void* data;
    unsigned int capacity;
    unsigned int unk0C;
    ~ArrayBuffer14093b810()  { BSTArrayHeapAllocator_dtor(this); }
};
struct ArrayCount14093b810 {
    unsigned int size;
    ~ArrayCount14093b810()  { BSTArrayBase_dtor_e0ca0(this); }
};
struct Array14093b810 : ArrayBuffer14093b810, ArrayCount14093b810 {
    ~Array14093b810() throw(...) {
        if (data) {
            const unsigned int count = size;
            Element14093b810* element = (Element14093b810*)data;
            for (unsigned int i = 0; i < count; ++i) {
                element->~Element14093b810();
                ++element;
            }
            BSTArrayHeapAllocator_Deallocate(this);
            size = 0;
        }
    }
};
}

// sub_14093b810  name: BSTArray::~BSTArray  // src: GUESS (confidence: high) (destroys the items of 0x20 bytes, sets the size to 0 and frees the block)
// sub_14093b810: clear array of 0x20-byte records at self->[0] (count at +0x10), release holder, tail-call sub_140ce0f30
// body: MUDCRAB (bscore/PairArray_58eb10.cpp)
void BSTArray::Destruct_14093b810() noexcept {
    SKD_FN(14093b810);
    ((Array14093b810*)this)->~Array14093b810();
}

namespace {
struct Element1409cac50 {
    unsigned char unk00[0x10];
    Struct_1409cac50_refObj* ref;
    // drop the refcount; on last release, call the object's slot-0 destructor
    ~Element1409cac50() {
        Struct_1409cac50_refObj* p = ref;
        if (p && _InterlockedExchangeAdd((volatile long*)&p->unk08, -1) == 1)
            ((PolymorphicObject*)p)->DeletingDtor(1);
    }
};
struct ArrayBuffer1409cac50 {
    void* data;
    unsigned int capacity;
    unsigned int unk0C;
    ~ArrayBuffer1409cac50() { BSTArrayHeapAllocator_dtor(this); }
};
struct ArrayCount1409cac50 {
    unsigned int size;
    ~ArrayCount1409cac50() { BSTArrayBase_dtor_e0ca0(this); }
};
struct Array1409cac50 : ArrayBuffer1409cac50, ArrayCount1409cac50 {
    ~Array1409cac50() throw(...) {
        if (data) {
            const unsigned int count = size;
            Element1409cac50* element = (Element1409cac50*)data;
            for (unsigned int i = 0; i < count; ++i) {
                element->~Element1409cac50();
                ++element;
            }
            BSTArrayHeapAllocator_Deallocate(this);
            size = 0;
        }
    }
};
}

// sub_1409cac50  name: BSTArray::~BSTArray  // src: GUESS (confidence: high) (releases the smart pointer in each item of 0x18 bytes, sets the size to 0 and frees the block)
// Releases refcounted entries of a 0x18-stride array at self+0x0/+0x10, resets count, calls sub_140ce0ca0, then tail-calls sub_140ce0f30.
// body: MUDCRAB (unmapped/support/Array9cac50_9cac50.cpp)
void BSTArray::Destruct_1409cac50() noexcept {
    SKD_FN(1409cac50);
    ((Array1409cac50*)this)->~Array1409cac50();
}

// sub_140a74470  name: BSTArray::~BSTArray  // src: GUESS (confidence: medium) (loops destructing 0x80-byte elements, frees buffer via sub_140ce0ed0, zeroes size; a templated dtor)
// sub_140a74470: BSTArray<Elem0x80>::~BSTArray dtor
// body: MUDCRAB (bscore/Paira74470.cpp)
void BSTArray::Destruct_140a74470() noexcept {
    SKD_FN(140a74470);
    Opaque_140a74470_self* self = (Opaque_140a74470_self*)this;
    ((Array*)self)->Array::~Array();
}

// sub_140bd7bf0  name: BSTArray::~BSTArray  // src: GUESS (confidence: medium) (thin wrapper calling the scrap-array destructor; it destroys 0x40-byte elements and frees via alloca)
// sub_140bd7bf0: BSTArray<0x40-byte element, BSScrapArrayAllocator>::~BSTArray
void BSTArray::Destruct_140bd7bf0() {
    SKD_FN(140bd7bf0);
    ScrapArray* self = (ScrapArray*)this;
    self->ScrapArray::~ScrapArray();
}

// sub_140ce1bc0  name: BSTArray::~BSTArray  // src: GUESS (confidence: medium) (frees element storage if allocated, zeroes size, destroys the +0x10 subobject, then tail-calls a dea)
// sub_140ce1bc0: if (*(void**)a1) { sub_140ce0ed0(a1); *(u32*)(a1+0x10)=0; } sub_140ce0ca0(a1+0x10); tail sub_140ce0f30(a1)
void BSTArray::Destruct_140ce1bc0() {
    SKD_FN(140ce1bc0);
    clib::BSTArray<void>* array /* src: GUESS (medium) */ = (clib::BSTArray<void>*)this;
  try {
    // Release the element storage only when it is allocated, then clear the count.
    if (array->data) {
      BSTArrayHeapAllocator_Deallocate(array);
      array->size = 0;
    }
    BSTArrayBase_dtor_e0ca0((char*)array + 0x10);
    BSTArrayHeapAllocator_dtor(array);
  } catch (...) {
    throw;
  }
}

// sub_140ceb420  name: BSTArray::~BSTArray  // src: GUESS (confidence: medium) (frees held storage, zeroes size at +0x10, then calls the base destructor sub_140ce0f30)
// sub_140ceb420 -- BSTArray<T> destructor: if storage is held (data at +0), release it via
// sub_140ce0ed0 and zero the size word at +0x10; run the allocator teardown (sub_140ce0ca0,
// a no-op on the heap allocator), then the base destructor sub_140ce0f30.
void BSTArray::Destruct_140ceb420() {
    SKD_FN(140ceb420);
    clib::BSTArray<void>* self = (clib::BSTArray<void>*)this;
  try {
    if (self->data) {
      BSTArrayHeapAllocator_Deallocate(self);
      self->size = 0;
    }
    BSTArrayBase_dtor_e0ca0(&self->size);
  } catch (...) {
    throw;
  }
  BSTArrayHeapAllocator_dtor(self);
}

namespace {
struct ArrayElement_1411dc6f0 {
    uint8_t unk00[0x48];
    ~ArrayElement_1411dc6f0() {
        BSPathingNode_dtor(this);
    }
};

struct ArrayAllocator_1411dc6f0 {
    ArrayElement_1411dc6f0* entries;
    uint64_t capacity;

    void Deallocate() {
        BSTArrayHeapAllocator_Deallocate(this);
    }
    ~ArrayAllocator_1411dc6f0() {
        BSTArrayHeapAllocator_dtor(this);
    }
};

struct ArrayBase_1411dc6f0 {
    uint32_t size;
    ~ArrayBase_1411dc6f0() {
        BSTArrayBase_dtor_e0ca0(this);
    }
};

struct Array_1411dc6f0 : ArrayAllocator_1411dc6f0, ArrayBase_1411dc6f0 {
    ~Array_1411dc6f0() {
        ArrayElement_1411dc6f0* pData = entries;
        if (pData) {
            uint32_t uiCount = size;
            if (uiCount) {
                uint64_t n = uiCount;
                do {
                    pData->~ArrayElement_1411dc6f0();
                    ++pData;
                    --n;
                } while (n);
            }
            Deallocate();
            size = 0;
        }
    }
};
}

// sub_1411dc6f0  name: BSTArray::~BSTArray  // src: GUESS (confidence: medium) (runs element dtor over each 0x48 entry, frees storage, zeroes size, then allocator teardown)
// sub_1411dc6f0 -- destructor of a BSTArray of 0x48-byte elements {data@+0, size@+0x10}: run the element dtor
// sub_141203e30 (AIProcess::Reset) over each, free the storage (BSTArrayBase::FreeBuffer = sub_140ce0ed0), zero the size, then tear down the allocator
// bookkeeping (sub_140ce0ca0 on the size field, sub_140ce0f30 on the array).
// body: MUDCRAB (unmapped/support/BSTArray_11dc6f0.cpp)
void BSTArray::Destruct_1411dc6f0() noexcept {
    SKD_FN(1411dc6f0);
    Array_1411dc6f0* arr /* src: GUESS (medium) */ = (Array_1411dc6f0*)this;
    arr->~Array_1411dc6f0();
}

// sub_1411de8a0  name: BSTArray::~BSTArray  // src: GUESS (confidence: high) (sets the size to 0 and frees the block of an array whose items need no destructor; the array destructors call it for items of 0x18 bytes)
void BSTArray::Destruct_1411de8a0() {
    SKD_FN(1411de8a0);
    clib::BSTArray<void>* self /* src: GUESS (medium) */ = (clib::BSTArray<void>*)this;
  typedef void (*fn1)(void*);
  try {
    // Release the backing storage if present, then reset the size field.
    if (self->data) {
      BSTArrayHeapAllocator_Deallocate(self);
      self->size = 0;
    }
    ((fn1)&BSTArrayBase_dtor_e0ca0)(((Struct_1411de8a0_self*)self)->count);
    ((fn1)&BSTArrayHeapAllocator_dtor)(self);
  } catch (...) {
    throw;
  }
}

// sub_1414c6d50  name: BSTArray::~BSTArray  // src: GUESS (confidence: high) (releases each item, sets the size to 0 and frees the block)
// sub_1414c6d50: clear a pointer array held at [0], count at [+0x10]; tail-calls sub_140ce0f30.
void BSTArray::Destruct_1414c6d50() {
    SKD_FN(1414c6d50);
    clib::BSTArray<void>* self /* src: GUESS (medium) */ = (clib::BSTArray<void>*)this;
    void** elements = (void**)self->data;  // src: GUESS (medium)
    unsigned int* countPtr = &self->size;  // src: GUESS (medium)
    if (self->data) {
        if (*countPtr) {
            size_t remaining = *countPtr;  // src: GUESS (medium)
            do {
                ReleaseRefCounted_cca40(*elements++);
                --remaining;
            } while (remaining);
        }
        BSTArrayHeapAllocator_Deallocate(self);
        *countPtr = 0;
        BSTArrayBase_dtor_e0ca0(countPtr);
    }
    BSTArrayHeapAllocator_dtor(self);
}
