// ControlMap: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ControlMap.h
#include "types/ControlMap.h"
#include "types/NiBinaryStream.h"
#include <stdint.h>
#include <string.h>
#include "global_names.h"  // global names
#include "skd_ints.h"
#include "types/NiBinaryStream.h"
#include "array_element.h"
struct IAllocatorFunctor;
extern "C" char DAT_1417e16e8[];
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char BSTArray_Insert_f2a40(void* arr, unsigned int idx, void* val);  // 140cf2a40
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980
// sub_140ceeaa0 -- ctor: stores this in DAT_1431a5690, builds six member pairs (+8,+0x20,+0x38 and
// +0xf0,+0x108 ...), sets default fields (0x120=-1, 0x124=0x80000000), lazily creates the DAT_1432048d0
// object, clears 0x90 bytes at +0x60, reserves 10 slots in the array at +0x118 with the heap allocator
// functor, then runs the sub-initialisers sub_140cf17d0/sub_140cef0f0/sub_140cefed0. Returns this.
namespace {
// Struct_140ceeaa0_inner: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ceeaa0_inner {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];  // +10
    unsigned char unk18[0x18];  // +18
    unsigned char unk30[0x18];  // +30
    void* unk48;                        // 48
    char unk50;                         // 50
    unsigned char _pad_51[0x7];
};
static_assert(sizeof(Struct_140ceeaa0_inner) == 0x58, "Struct_140ceeaa0_inner layout");
}
namespace {
// Struct_140ceeaa0_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ceeaa0_self {
    unsigned char _pad_0[0x110];
    unsigned int unk110;                // 110
    unsigned char _pad_114[0xC];
    int unk120;                         // 120
    unsigned int unk124;                // 124
    unsigned short unk128;              // 128
    char unk12A;                        // 12A
    unsigned char _pad_12B[0x1];
    unsigned int unk12C;                // 12C
};
static_assert(sizeof(Struct_140ceeaa0_self) == 0x130, "Struct_140ceeaa0_self layout");
}
extern "C" char* DAT_1431a5690;
extern "C" void* DAT_1432048d0;
extern "C" char DAT_1432757a0[];
extern "C" void* DAT_1420ccd18;
extern "C" char* BSTArrayBase_ctor(void* a);  // 140ce0970
extern "C" char* BSTArrayHeapAllocator_ctor(void* a);  // 140ce0cb0
extern "C" unsigned char BSTArrayBase_SetAllocSize(void* arr, void* functor, unsigned int cur, unsigned int req, int extra);  // 140ce0c10
extern "C" void* crt_memset(void*, int, unsigned long long);  // 1415a97f8
extern "C" void* UserEvents_ctor(void* a);  // 140d04050
extern "C" void ControlMap_DoLoadControlMapFile(char* a, void* rdx, int r8);  // 140cf17d0
extern "C" void ControlMap_LoadRemappingsFromFile(char* a);  // 140cef0f0
extern "C" void ControlMap_ResolveLinkedMappings(void* a);  // 140cefed0
#define EHCALL(x) try { x; } catch (...) { throw; }
namespace {
struct Guard {
  char* p;  // src: GUESS (medium) -- pointer to the guarded subobject
  __forceinline Guard(char* q /* src: GUESS (medium) */) : p(q) {}
  __forceinline ~Guard() {}
};
#define PAIR(base) { Guard g(base); /* src: GUESS (medium) */ EHCALL(BSTArrayHeapAllocator_ctor(g.p)); EHCALL(BSTArrayBase_ctor(g.p + 0x10)); }
}
struct UserEvents;
extern "C" void* ControlMap_ClearControlMap(void* p);  // 140cf03e0
extern "C" void sub_1406611a0(void* p);
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30
extern "C" void sub_140cf24c0(void* p);
extern "C" void sub_140cf26b0(void* p);
namespace {
struct TailScope {
    ~TailScope() {}
};
}
extern "C" void* BSWin32SystemUtility_func();  // 141598ef0
extern "C" unsigned char BSSystemUtility_CallVirtualSlot8(void* utility);  // 1415993d0
extern "C" void* BSWin32GamerProfile_GetSingleton();  // 140cfac80
extern "C" long long sub_140d02940(void* profile, const void* data, unsigned int size);
// writes the data of the profile
namespace {
struct UserEventMapping {  // ControlMap::UserEventMapping  src: COMMONLIB
    clib::BSFixedString eventID;      // 00
    int key;                          // 08  // src: GUESS (confidence: medium) (inputKey in the low half, the modifier in the high one)
    signed char indexInContext;       // 0C
    bool remappable;                  // 0D
    bool linked;                      // 0E
    unsigned int userEventGroupFlag;  // 10
};
static_assert(sizeof(UserEventMapping) == 0x18, "UserEventMapping layout");

constexpr unsigned int kDeviceCount = 3;  // src: GUESS (confidence: medium) (keyboard, mouse, gamepad)

struct InputContext {  // ControlMap::InputContext  src: COMMONLIB
    clib::BSTArray<UserEventMapping> deviceMappings[kDeviceCount];  // 00
};

constexpr unsigned int kBufferSize = 0x600;  // src: GUESS (high)
constexpr unsigned char kBlockVersion = 2;   // src: GUESS (low)

// Returns the size of the block.
__forceinline unsigned short PackDevice(unsigned char* block, unsigned int room, const clib::BSTArray<UserEventMapping>& mappings) {
    unsigned short size = 3;
    block[0] = kBlockVersion;
    for (unsigned int i = 0; i < mappings.size && size < room; ++i) {
        const UserEventMapping& mapping = mappings.items[i];
        if (!mapping.remappable)
            continue;
        block[size++] = mapping.indexInContext;
        block[size++] = mapping.key >> 24;
        block[size++] = mapping.key >> 16;
        block[size++] = mapping.key >> 8;
        block[size++] = mapping.key;
    }
    block[1] = (size >> 8) & 0xF0;  // the low bits of the high byte are lost here, in retail too
    block[2] = size;
    return size;
}
}
struct BSResourceNiBinaryStream;
extern "C" char* DAT_1420ccd30;
extern "C" BSResourceNiBinaryStream* BSResourceNiBinaryStream_ctor_011e0(void* stream, const void* path, bool a3, void* a4);  // 140f011e0
extern "C" void BSResourceNiBinaryStream_dtor_014c0(void* stream);  // 140f014c0
extern "C" bool ControlMap_MappingsIndexEqualsFunc(void* entry, unsigned char key);  // 140cf1760
extern "C" char CompareFormatVersion(void* a, void* b);  // 140cf1770
extern "C" void QuickSortArray24(void* arr, void* cmp, unsigned int lo, unsigned int hi);  // 140cf1f80
// 140cefed0
namespace {

struct Stream;
typedef int (*ReadFn)(Stream* s, void* buf, unsigned size, unsigned* compSizes, unsigned numComps);

struct Stream {
  void** vt;     // +0x00
  int pos;       // +0x08
  int pad0c;
  ReadFn read;   // +0x10
  char rest[0x20];
  __forceinline Stream(const char* path) { BSResourceNiBinaryStream_ctor_011e0(this, path, false, 0); }
  __forceinline ~Stream() { BSResourceNiBinaryStream_dtor_014c0(this); }
  __forceinline bool Good() { return ((bool (*)(void*))(*(const NiBinaryStream_vtbl**)this)->good)(this); }  // class: GUESS (confidence: medium) (read, not recorded)
  __forceinline void Read(void* buf, unsigned size, unsigned* comp) {
    *comp = 1;
    pos += read(this, buf, size, comp, 1);
  }
};

struct Entry {
  char d0[8];
  unsigned value;          // +0x08
  unsigned char d0c;
  unsigned char writable;  // +0x0D
  char d0e[0x0A];
};

struct Arr {
  Entry* data;    // +0x00
  unsigned cap;   // +0x08
  unsigned pad;
  unsigned size;  // +0x10
  unsigned pad2;
};

struct Owner {
  char d0[0x60];
  Arr* arrays;    // +0x60
};

// Returns the index of the first entry matching key, or 0xFFFFFFFF.
__forceinline unsigned Find(Arr* a, unsigned char key) {
  unsigned idx = 0xFFFFFFFF;
  unsigned n = a->size;
  unsigned i = 0;
  if (n) {
    do {
      if (idx != 0xFFFFFFFF)
        break;
      idx = i;
      idx = 0xFFFFFFFF;
      if (ControlMap_MappingsIndexEqualsFunc(&a->data[i], key))
        idx = i;
      ++i;
    } while (i < n);
  }
  return idx;
}

}
namespace {
// Struct_140cefbe0_unk00_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140cefbe0_unk00_el {
    unsigned char unk00[0x8];           // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0x10];
};
static_assert(sizeof(Struct_140cefbe0_unk00_el) == 0x18, "Struct_140cefbe0_unk00_el layout");
}
namespace {
// Struct_140cefbe0_cur: the part of an object this function uses, size is the step of its loop; src: SHAPE (a view, class not known)
struct Struct_140cefbe0_cur {
    unsigned char _pad_0[0x8];
    unsigned int unk08;                 // 08
    signed char unk0C;  // +0C
    signed char unk0D;  // +0D
    signed char unk0E;  // +0E
    unsigned char _pad_F[0x1];
    unsigned int unk10;                 // 10
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140cefbe0_cur) == 0x18, "Struct_140cefbe0_cur layout");
}
namespace {
// Struct_140cefbe0_bucket: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140cefbe0_bucket {
    Struct_140cefbe0_unk00_el* unk00;                        // 00
    unsigned char _pad_8[0x8];
    unsigned int unk10;                 // 10
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140cefbe0_bucket) == 0x18, "Struct_140cefbe0_bucket layout");
}
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" void* BSFixedString_assign_b11e0(void* self, void* other);  // 140eb11e0
// 140eb11e0
namespace {
struct Rec {
    char* first;
    unsigned h;
    unsigned char b0, b1, b2;
    unsigned e;
};
struct Guard_140cefbe0 {
    Rec r;
    ~Guard_140cefbe0() { BSFixedString_Release(&r); }
};
}
namespace {
// Struct_140cf03e0_block: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140cf03e0_block {
    long long unk00;                    // 00
    unsigned char _pad_8[0x8];
    unsigned int unk10;                 // 10
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140cf03e0_block) == 0x18, "Struct_140cf03e0_block layout");
}
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*));  // 1415a7e5c
extern "C" void sub_140cf2550(void*);
namespace {
// Struct_140cf0a60_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140cf0a60_self {
    unsigned char _pad_0[0xF0];
    unsigned char unkF0[0x8];           // F0  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140cf0a60_self) == 0xF8, "Struct_140cf0a60_self layout");
}
extern "C" void* std_string_assign_0d1b0(void* self, const char* src, unsigned long long n);  // 14010d1b0
extern "C" __declspec(noreturn) void std_String_base_Xran();
extern "C" int sscanf_d6b20(const char* s, const char* fmt, ...) noexcept;  // 1402d6b20
extern "C" void* BSFixedString_ctor_b0f90(void* self, const char* s);  // 140eb0f90
extern "C" void* BSFixedString_MoveAssign(void* self, void* other);  // 140eb1250
extern "C" void* BSFixedString_ctor_b1040(void* self, const void* other);  // 140eb1040
extern "C" char DAT_141b58508[];
extern "C" char DAT_1417e1408[];
// BSTArrayBase::IAllocatorFunctor vftable
namespace {
const unsigned long long npos = (unsigned long long)-1;

struct Str {
    union { char buf[16]; char* ptr; };
    unsigned long long size;
    unsigned long long cap;

    __forceinline void Init() { size = 0; cap = 0xF; buf[0] = 0; }
    __forceinline Str() { Init(); }
    __forceinline Str(const char* s)
    {
        Init();
        unsigned long long n = npos;
        do ++n; while (s[n]);
        std_string_assign_0d1b0(this, s, n);
    }
    // substr(off, count)
    __forceinline Str(const Str& src, unsigned long long off, unsigned long long count)
    {
        Init();
        if (src.size < off) std_String_base_Xran();
        unsigned long long rem = src.size - off;
        if (rem < count) count = rem;
        std_string_assign_0d1b0(this, src.data() + off, count);
    }
    __forceinline const char* data() const { return cap >= 0x10 ? ptr : buf; }
    __forceinline char* data() { return cap >= 0x10 ? ptr : buf; }
    __forceinline void Dealloc()
    {
        if (cap >= 0x10) {
            unsigned long long sz = cap + 1;
            char* p = ptr;
            if (sz >= 0x1000) {
                sz += 0x27;
                p = *(char**)(ptr - 8);
                if ((unsigned long long)(ptr - p - 8) > 0x1F)
                    _invalid_parameter_noinfo_noreturn();
            }
            ((void (*)(void* p, unsigned long long size))operator_delete_sized)(p, sz);
        }
    }
    __forceinline void MoveFrom(Str& o)
    {
        Dealloc();
        memcpy(this, &o, sizeof(Str));
        o.Init();
    }
    __forceinline ~Str() { Dealloc(); Init(); }
    __forceinline unsigned long long find(char c, unsigned long long off) const
    {
        if (off < size) {
            const char* d = data();
            const char* hit = (const char*)memchr(d + off, c, size - off);
            if (hit) return hit - d;
        }
        return npos;
    }
};

struct FixedStr {
    void* p;
    __forceinline FixedStr() : p(0) {}
    __forceinline FixedStr(const char* s) { BSFixedString_ctor_b0f90(this, s); }
    __forceinline FixedStr(const FixedStr& o) { BSFixedString_ctor_b1040(this, &o); }
    __forceinline ~FixedStr() { BSFixedString_Release(this); }
    __forceinline FixedStr& operator=(const FixedStr& o) { ((void* (*)(void* self, const void* other))BSFixedString_assign_b11e0)(this, &o); return *this; }
    __forceinline FixedStr& operator=(FixedStr&& o) { BSFixedString_MoveAssign(this, &o); return *this; }
};

struct Rec_140cf0a60 {
    FixedStr key;
    int a;
    int b;
    int num;
    FixedStr value;
    __forceinline Rec_140cf0a60() {}
    static __forceinline void* operator new(size_t, void* p) { return p; }
};

struct RecArray {
    Rec_140cf0a60* data;
    unsigned cap;
    unsigned pad;
    unsigned size;
};
struct U32Array {
    unsigned* data;
    unsigned cap;
    unsigned pad;
    unsigned size;
};

struct AllocFunctor {
    void* vt;
    void* arr;
    __forceinline AllocFunctor(void* a) : arr(a) { vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable; }
    __forceinline ~AllocFunctor() { vt = BSTArrayBase_IAllocatorFunctor_vftable; }
};
}
namespace {
// Struct_140cf1150_unk00_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140cf1150_unk00_el {
    unsigned char unk00[0x8];           // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0x10];
};
static_assert(sizeof(Struct_140cf1150_unk00_el) == 0x18, "Struct_140cf1150_unk00_el layout");
}
namespace {
// Struct_140cf1150_cur: the part of an object this function uses, size is the step of its loop; src: SHAPE (a view, class not known)
struct Struct_140cf1150_cur {
    unsigned char _pad_0[0x8];
    unsigned int unk08;                 // 08
    unsigned char unk0C;                // 0C
    unsigned char unk0D;                // 0D
    unsigned char unk0E;                // 0E
    unsigned char _pad_F[0x1];
    unsigned int unk10;                 // 10
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140cf1150_cur) == 0x18, "Struct_140cf1150_cur layout");
}
// sub_140cf1150: search table a1[a3]->records[a4] for qword key *a2; on hit, call sub_140eb11e0 and copy fields to a5, return 1.
namespace {
// Struct_140cf1150_out: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140cf1150_out {
    unsigned char _pad_0[0x8];
    unsigned int unk08;                 // 08
    unsigned char unk0C;                // 0C
    unsigned char unk0D;                // 0D
    unsigned char unk0E;                // 0E
    unsigned char _pad_F[0x1];
    unsigned int unk10;                 // 10
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140cf1150_out) == 0x18, "Struct_140cf1150_out layout");
}
namespace {
// Struct_140cf1150_list: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140cf1150_list {
    Struct_140cf1150_unk00_el* unk00;                        // 00
    unsigned char _pad_8[0x8];
    unsigned int unk10;                 // 10
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140cf1150_list) == 0x18, "Struct_140cf1150_list layout");
}
// Copies up to a4 bytes of 0x18-byte entry records into a3 (5 bytes per flagged entry), then writes a 3-byte header; returns the final write cursor.
namespace {
// Struct_140cf1200_base: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140cf1200_base {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];           // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140cf1200_base) == 0x10, "Struct_140cf1200_base layout");
}
namespace { struct Struct_140cf1200_entry; }
namespace {
// Struct_140cf1200_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140cf1200_self {
    unsigned char _pad_0[0x60];
    Struct_140cf1200_entry* unk60;                        // 60
};
static_assert(sizeof(Struct_140cf1200_self) == 0x68, "Struct_140cf1200_self layout");
}
namespace {
// Struct_140cf1200_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140cf1200_entry {
    void* unk00;                        // 00
    unsigned char _pad_8[0x8];
    unsigned int unk10;                 // 10
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140cf1200_entry) == 0x18, "Struct_140cf1200_entry layout");
}
namespace {
// Struct_140cf12f0_unk60_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140cf12f0_unk60_el {
    unsigned char unk00[0x8];           // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0x10];
};
static_assert(sizeof(Struct_140cf12f0_unk60_el) == 0x18, "Struct_140cf12f0_unk60_el layout");
}
namespace {
// Struct_140cf12f0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140cf12f0_self {
    unsigned char _pad_0[0x60];
    Struct_140cf12f0_unk60_el* unk60;                        // 60
};
static_assert(sizeof(Struct_140cf12f0_self) == 0x68, "Struct_140cf12f0_self layout");
}
// 140cf1760
namespace {
struct Entry_140cf12f0 {
    char pad0[8];
    uint32_t value;
    uint8_t padC;
    uint8_t writable;
    char padE[10];
};

struct EntryArray {
    Entry_140cf12f0* data;
    uint64_t unk8;
    uint32_t size;
    uint32_t pad14;
};

__forceinline uint32_t FindEntry(EntryArray* arr /* src: GUESS (medium) */, uint8_t key /* src: GUESS (medium) */) {
    uint32_t res = 0xFFFFFFFF;  // src: GUESS (medium) -- index of match, or -1
    uint32_t count = arr->size;  // src: GUESS (medium)
    if (count) {
        uint32_t i = 0;  // src: GUESS (medium)
        do {
            if (res != 0xFFFFFFFF)
                break;
            bool ok = ((bool (*)(void* a, void* b))ControlMap_MappingsIndexEqualsFunc)(&arr->data[i], (char*)(uintptr_t)key);  // src: GUESS (low)
            res = i;
            if (!ok)
                res = 0xFFFFFFFF;
            ++i;
        } while (i < count);
    }
    return res;
}
}

// sub_140cef8a0  name: ControlMap::PushInputContext  // src: COMMONLIB (CommonLibSSE-po3)
// sub_140cef8a0: range-checked store of a2 into the a1+0x108 BST array (via sub_140ce0a20 slot lookup, or sub_140cf2a40 for index-0/2 cases).
void ControlMap::PushInputContext(int aeNewActiveContext /* name src: FO4_PDB */) {
    SKD_FN(140cef8a0);
  int contextIdRef = aeNewActiveContext;   // address taken for sub_140cf2a40 (src: GUESS (low))
  int contextIdCopy = aeNewActiveContext;  // value stored into the array below (src: GUESS (low))
  unsigned count = this->contextStackSize;  // src: GUESS (medium) (bounded by 10)
  if (count < 10 && aeNewActiveContext < 0x12) {  // 0x12 == InputContextID::kTotal
    if (count == 0)
      goto LABEL_8;
    if (aeNewActiveContext == 0) {
      BSTArray_Insert_f2a40(&this->contextPriorityStack.capacity, aeNewActiveContext, &contextIdRef);  // src: GUESS (low)
      return;
    }
    if (((*(int**)&this->contextPriorityStack.capacity))[count - 1] == 2) {
      BSTArray_Insert_f2a40(&this->contextPriorityStack.capacity, count - 1, &contextIdRef);  // src: GUESS (low)
    } else {
LABEL_8:
      void* allocator[4];  // src: GUESS (low)
      allocator[0] = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
      allocator[1] = &this->contextPriorityStack.capacity;
      unsigned slot = BSTArrayBase_AddUninitialized(&this->contextStackSize, allocator,  // src: GUESS (low)
                                    this->contextPriorityStack.size, 4u);
      if (slot != 0xFFFFFFFFu)
        ((*(int**)&this->contextPriorityStack.capacity))[slot] = contextIdCopy;
    }
  }
}

// sub_140cef980  name: ControlMap::PopInputContext  // src: COMMONLIB (CommonLibSSE-po3)
unsigned int ControlMap::PopInputContext(int aeContext /* name src: FO4_PDB */) {
    SKD_FN(140cef980);
    unsigned char removed = 0;  // src: GUESS (medium)
    unsigned int flags = 0;  // src: GUESS (low)
    int* cursor;  // src: GUESS (medium)
    int* endEntry;  // src: GUESS (medium)
    bool keepGoing;  // src: GUESS (medium)
    char* data;  // src: GUESS (medium)
    int count;  // src: GUESS (medium)

    // Scan from the last element backwards; +0x108 holds the array data pointer.
    if (this->contextStackSize)
        cursor = (int*)*(char**)&this->contextPriorityStack.capacity + (unsigned)((int)this->contextStackSize - 1);
    else
        cursor = nullptr;

    while (1) {
        keepGoing = false;
        if (!removed) {
            flags |= 1u;
            if (this->contextStackSize)
                endEntry = (int*)(*(char**)&this->contextPriorityStack.capacity - 4);
            else
                endEntry = nullptr;
            if (cursor != endEntry)
                keepGoing = true;
        }
        if ((flags & 1) != 0)
            flags &= ~1u;
        if (!keepGoing)
            return (bool)(removed != 0);
        if (*cursor != aeContext) {
            cursor -= 1;  // swapfixA: non-matching element only steps back (retail +0xec); removed stays clear
            continue;
        }
        data = *(char**)&this->contextPriorityStack.capacity;
        count = this->contextStackSize;
        if (count != 1) {
            // Shift the tail down over the match, then drop the count.
            int idx = ((char*)cursor - data) >> 2;  // src: GUESS (medium)
            BSTArrayBase_MoveItems(&this->contextStackSize, data, idx, idx + 1, count - idx - 1, 4);
            --*(int*)&this->contextStackSize;
            removed = 1;
            cursor -= 1;
            continue;
        }
        if (data)
            this->contextStackSize = 0;
        removed = 1;
        cursor -= 1;
    }
}

// sub_140ceeaa0  name: ControlMap::ControlMap  // src: FO4_PDB (??0ControlMap@@QEAA@XZ, matched within its source file (tools: small pool), confidence: medium: score 11.5, gap 11.0)
// sub_140ceeaa0 -- ctor: stores this in DAT_1431a5690, builds six member pairs (+8,+0x20,+0x38 and
// +0xf0,+0x108 ...), sets default fields (0x120=-1, 0x124=0x80000000), lazily creates the DAT_1432048d0
// object, clears 0x90 bytes at +0x60, reserves 10 slots in the array at +0x118 with the heap allocator
// functor, then runs the sub-initialisers sub_140cf17d0/sub_140cef0f0/sub_140cefed0. Returns this.
char* ControlMap::Construct_140ceeaa0() {
    SKD_FN(140ceeaa0);
    char* self /* src: GUESS (high) */ = (char*)this;
  ControlMap_pInstance = self;
  char* inner = (char*)&((ControlMap*)self)->sinks.data;  // src: GUESS (medium) -- subobject at +8, used by the first pairs
  EHCALL(BSTArrayHeapAllocator_ctor(inner));
  EHCALL(BSTArrayBase_ctor((char*)&((Struct_140ceeaa0_inner*)inner)->unk10[0]));
  PAIR((char*)&((Struct_140ceeaa0_inner*)inner)->unk18[0]);
  PAIR((char*)&((Struct_140ceeaa0_inner*)inner)->unk30[0]);
  ((Struct_140ceeaa0_inner*)inner)->unk48 = 0;
  ((Struct_140ceeaa0_inner*)inner)->unk50 = 0;
  PAIR((char*)&((ControlMap*)self)->linkedMappings.capacity);
  PAIR((char*)&((ControlMap*)self)->contextPriorityStack.capacity);
  ((Struct_140ceeaa0_self*)self)->unk120 = -1;
  ((Struct_140ceeaa0_self*)self)->unk124 = 0x80000000u;
  ((Struct_140ceeaa0_self*)self)->unk128 = 0;
  ((Struct_140ceeaa0_self*)self)->unk12A = 0;
  if (!g_pUserEvents)
    g_pUserEvents = UserEvents_ctor(g_UserEvents);
  crt_memset((char*)&((ControlMap*)self)->controlMap[0], 0, 0x90);  // src: GUESS (low)
  void* args[2];  // src: GUESS (medium) -- functor and bound pointer passed to the array reserve
  args[0] = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
  args[1] = (char*)&((ControlMap*)self)->contextPriorityStack.capacity;
  EHCALL(BSTArrayBase_SetAllocSize((char*)&((ControlMap*)self)->contextStackSize, args, *(unsigned*)&((Struct_140ceeaa0_self*)self)->unk110, 0xA, 4));  // src: GUESS (low)
  ControlMap_DoLoadControlMapFile(self, sControlsDefinitionFile_value, 7);  // src: GUESS (low)
  ControlMap_LoadRemappingsFromFile(self);  // src: GUESS (low)
  ControlMap_ResolveLinkedMappings(self);  // src: GUESS (low)
  ((Struct_140ceeaa0_self*)self)->unk12C = 0;
  return self;  // src: GUESS (low)
}

// sub_140ceec30  name: ControlMap::~ControlMap  // src: FO4_PDB (??1ControlMap@@QEAA@XZ, matched within its source file (tools: small pool), confidence: medium: score 11.2, gap 6.7)
// sub_140ceec30: releases global and sub-object state of the object at a1, returns sub_140cf26b0 result.
void ControlMap::Destruct_140ceec30() {
    SKD_FN(140ceec30);
    ControlMap* const self_ = this;
    TailScope guard;
    ControlMap* self = this;  // src: GUESS (medium) raw byte base for field offsets
    ControlMap_ClearControlMap(this);
    if ((*(UserEvents**)&g_pUserEvents)) {
        sub_1406611a0((*(UserEvents**)&g_pUserEvents));
        (*(UserEvents**)&g_pUserEvents) = 0;
    }
    if (*(void**)&self->contextPriorityStack.capacity) {
        BSTArrayHeapAllocator_Deallocate(&self->contextPriorityStack.capacity);
        self_->contextStackSize = 0;
    }
    BSTArrayBase_dtor_e0ca0(&self->contextStackSize);
    BSTArrayHeapAllocator_dtor(&self->contextPriorityStack.capacity);
    sub_140cf24c0(&self->linkedMappings.capacity);
    sub_140cf26b0(&self->sinks);
    (*(ControlMap**)&ControlMap_pInstance) = 0;
}

// sub_140ceef40  name: ControlMap::SaveRemappings  // src: FO4_PDB (?SaveRemappings@ControlMap@@QEAAXXZ, matched within its source file (tools: small pool), confidence: medium: score 11.1, gap 3.2)
// sub_140ceef40: stores which keys and buttons the player has chosen for the controls of normal play. Every device gets a
// block: a 2, the size of the block, then 5 bytes for each control that can be changed.
void ControlMap::SaveRemappings() {
    SKD_FN(140ceef40);
    if (!BSSystemUtility_CallVirtualSlot8(BSWin32SystemUtility_func()))
        return;

    unsigned char buffer[kBufferSize] = {};  // src: GUESS (high)
    const InputContext* gameplay = (const InputContext*)this->controlMap[0];  // src: GUESS (high)
    unsigned int used = 0;  // src: GUESS (high)
    for (unsigned int device = 0; device < kDeviceCount; ++device)  // src: GUESS (high)
        used += PackDevice(buffer + used, kBufferSize - used, gameplay->deviceMappings[device]);
    if (used)
        sub_140d02940(BSWin32GamerProfile_GetSingleton(), buffer, used);
}

// sub_140cef0f0  name: ControlMap::LoadRemappingsFromFile  // src: FO4_PDB (?LoadRemappingsFromFile@ControlMap@@QEAAXXZ, matched within its source file (tools: small pool), confidence: high: second source: the LE pair found the same way)
// Load a binary settings/mapping file (path in DAT_1420ccd30) through a
// BSResourceNiBinaryStream: three records, each [type u8][length u16 BE][payload].
// A type-2 record holds (key u8, value u32 BE) pairs; each pair is looked up by key in
// the owner's k-th entry array (owner+0x60 -> 3 BSTArrays of 0x18-byte entries) and,
// if the entry is writable (+0xD), its value (+8) is replaced. Each array is then
// sorted and sub_140cefed0 refreshes the owner.
void ControlMap::LoadRemappingsFromFile() {
    SKD_FN(140cef0f0);
    Owner* owner = (Owner*)this;
  Stream settings(sControlsRemapFile);  // src: GUESS (medium)
  if (settings.Good()) {
    unsigned char buf[0x200];
    memset(buf, 0, sizeof(buf));
    union {
      unsigned comp;
      unsigned short len;
      char (*cmp)(void*, void*);
    } slot;  // one stack slot reused by the read count, record length and sort comparator
    for (unsigned k = 0; k < 3; ++k) {
      // record header: type byte + big-endian u16 length
      settings.Read(buf, 3, &slot.comp);
      settings.Read(buf + 3, (unsigned short)((buf[1] << 8) | buf[2]) - 3, &slot.comp);
      if (buf[0] == 2 && (buf[1] || buf[2])) {
        // type-2 record: (key, big-endian u32 value) pairs patch writable entries
        Arr* arr = &owner->arrays[(int)k];
        slot.len = (buf[1] << 8) | buf[2];
        unsigned short i = 3;
        if (i < slot.len) {
          do {
            if (i >= 0x200)
              break;
            unsigned char key = buf[i++];
            unsigned b0 = buf[i++];
            unsigned b1 = buf[i++];
            unsigned b2 = buf[i++];
            unsigned b3 = buf[i++];
            unsigned value = (((b0 << 8 | b1) << 8 | b2) << 8) | b3;
            unsigned idx = Find(arr, key);
            if (idx != 0xFFFFFFFF && arr->data[idx].writable)
              arr->data[idx].value = value;
          } while (i < slot.len);
        }
      }
      slot.cmp = CompareFormatVersion;
      Arr* sortArr = &owner->arrays[k];  // src: GUESS (medium)
      if (sortArr->size > 1)
        QuickSortArray24(sortArr, &slot.cmp, 0, sortArr->size - 1);
      ControlMap_ResolveLinkedMappings(owner);
    }
  }
}

// sub_140cefbe0  name: ControlMap::IsEventDefined  // src: LE_MAP (?IsEventDefined@ControlMap@@QAE_NABVBSFixedString@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140cefbe0: scan up to 3 handler-table levels of a1 for an entry whose first qword matches *a2; copy it to a local record and release it.
unsigned int ControlMap::IsEventDefined(s64* key /* src: GUESS (medium) */) {
    SKD_FN(140cefbe0);
    ControlMap* const self_ = this;
    ControlMap* self = this;
    Guard_140cefbe0 g;
    g.r.first = 0;
    g.r.h = 0xFFFFFFFFu;
    *(unsigned short*)&g.r.b0 = 0;
    g.r.b2 = 0;
    g.r.e = 0xFFFFFFFFu;
    unsigned char found = 0;       // src: GUESS (medium) set once a matching entry is copied
    unsigned level = 0;            // src: GUESS (medium) handler-table level, capped at 3
    unsigned flags = 0;            // src: GUESS (low) bit 0 is a transient flag
    do {
        if (level >= 3)
            break;
        int count = self_->contextStackSize;                                       // src: GUESS (medium) table entry count
        int* idx = count ? ARRAY_ELEMENT(int, (*(char**)&self->contextPriorityStack.capacity), (unsigned)(count - 1)) : nullptr; // src: GUESS (medium) current index slot
    LABEL6:
        while (1) {
            bool more = false;     // src: GUESS (low) loop continue flag
            if (!found) {
                flags |= 1u;
                long long end = self_->contextStackSize ? *(long long*)&self->contextPriorityStack.capacity - 4 : 0; // src: GUESS (low) sentinel bound
                if (idx != (int*)end)
                    more = true;
            }
            if (flags & 1)
                flags &= ~1u;
            if (!more)
                break;
            long long table = (long long)self->controlMap[*idx];   // src: GUESS (medium) per-id handler table
            if (table) {
                Struct_140cefbe0_bucket* bucket = &((Struct_140cefbe0_bucket*)table)[(int)level];       // src: GUESS (medium) bucket for this level
                unsigned n = bucket->unk10;                // src: GUESS (medium) entry count in bucket
                Struct_140cefbe0_cur* cur = (Struct_140cefbe0_cur*)(n ? (char*)bucket->unk00 : 0);                     // src: GUESS (medium) entry cursor
                while (1) {
                    char* last = n ? (char*)(bucket->unk00)[(long long)n].unk00 : 0; // src: GUESS (medium) end cursor
                    if ((char*)cur == last)
                        break;
                    if (*(long long*)cur == *key) {
                        BSFixedString_assign_b11e0(&g.r, cur);
                        g.r.h = cur->unk08;
                        g.r.b0 = cur->unk0C;
                        g.r.b1 = cur->unk0D;
                        g.r.b2 = cur->unk0E;
                        g.r.e = cur->unk10;
                        found = 1;
                        idx -= 1;
                        goto LABEL6;
                    }
                    ++cur;
                }
            }
            found = 0;
            idx -= 1;
        }
        ++level;
    } while (!found);
    return found;  // src: GUESS (low)
}

// sub_140cefd60  name: ControlMap::SetTextEntryMode  // src: LE_MAP (matched by hand, confidence: medium: object order, body, callers; ControlMap::SetTextEntryMode: counts the text entry modes up or down; the menus call it on the ControlMap singleton with true when they want typed text)
// Increments or decrements (if non-zero) the byte counter at +0x128 and returns the new value.
uint8_t ControlMap::SetTextEntryMode(bool inc) {
    SKD_FN(140cefd60);
    uint8_t val = this->byTextEntryCount;
    if (inc) {
        this->byTextEntryCount = ++val;
    } else if (val) {
        this->byTextEntryCount = --val;
    }
    return val;
}

// sub_140cf03e0  name: ControlMap::ClearControlMap  // src: FO4_PDB (?ClearControlMap@ControlMap@@IEAAXXZ, matched within its source file (tools: small pool), confidence: medium: score 12.6, gap 7.4)
// sub_140cf03e0: tears down 18 pointer-slot arrays at this+0x60, then memsets that 0x90-byte block.
void* ControlMap::ClearControlMap() {
    SKD_FN(140cf03e0);
  long long* slotPtr = (long long*)&this->controlMap[0];  // src: GUESS (medium)
  void* base = &this->controlMap[0];  // src: GUESS (high)
  s64 remaining = 0x12;  // src: GUESS (high) (18 slots)
  do {
    Struct_140cf03e0_block* slotArray = (Struct_140cf03e0_block*)*slotPtr;  // src: GUESS (medium)
    if (slotArray) {
      long long entry = slotArray->unk00;  // src: GUESS (medium)
      if (entry) {
        unsigned int count = slotArray->unk10;  // src: GUESS (medium)
        if (count) {
          u64 left = count;  // src: GUESS (low)
          do {
            // each entry is 0x18 bytes
            BSFixedString_Release((clib::BSFixedString*)entry);
            entry += 0x18;
            --left;
          } while (left);
        }
        BSTArrayHeapAllocator_Deallocate(slotArray);
        slotArray->unk10 = 0;
      }
      Struct_140cf03e0_block* block = (Struct_140cf03e0_block*)*slotPtr;  // src: GUESS (medium)
      if (block) {
        CRT_EHVectorDestructorIterator(block, 0x18, 6, sub_140cf2550);
        ((void (*)(void*, unsigned int))operator_delete_sized)(block, 0x90);
      }
    }
    ++slotPtr;
    --remaining;
  } while (remaining);
  return ((void* (*)(void* dst, int c, unsigned long long n))crt_memset)(base, 0, 0x90);
}

// sub_140cf0a60  name: ControlMap::AddToLinkedMappings  // src: FO4_PDB (?AddToLinkedMappings@ControlMap@@IEAAXAEAV?$BSTArray@HVBSTArrayHeapAllocator@@@@AEBVBSFixedString@@W4INPUT_CONTEXT_ID@UserEvents@@W4INPUT_DEVICE@@PEBD@Z, matched within its source file (tools: small pool), confidence: medium: score 15.9, gap 5.6)
// sub_140cf0a60: parse "Xname,value,Xname,value,..." (the first char of each name is skipped) from text.
// For each pair it builds a 0x20-byte record {BSFixedString key = *keyStr, a4, a5, int(name, "%d"),
// BSFixedString(value)}, appends a copy to the BSTArray at self+0xF0 and appends 0x7FFFFFFF to `order`.
// std::string (MSVC SSO layout) temporaries are modelled inline; assign/_Xran/delete are retail calls.
void ControlMap::AddToLinkedMappings(void* order__p, void* keyStr__p, int recA /* src: GUESS (low) */, int recB /* src: GUESS (low) */, const char* text /* src: GUESS (high) */) {
    SKD_FN(140cf0a60);
    Struct_140cf0a60_self* self = (Struct_140cf0a60_self*)this;
    U32Array* order /* src: GUESS (high) */ = (U32Array*)order__p;
    const FixedStr* keyStr /* src: GUESS (high) */ = (const FixedStr*)keyStr__p;
    Str rest(text);  // src: GUESS (high) remaining input
    while (rest.size) {
        Str name;   // src: GUESS (high) parsed name token
        Str value;  // src: GUESS (high) parsed value token
        unsigned long long pos = rest.find(',', 0);  // src: GUESS (high) first separator
        if (pos != npos) {
            unsigned long long pos2 = rest.find(',', pos + 1);  // src: GUESS (high) second separator
            Rec_140cf0a60 rec;  // src: GUESS (high) record being built
            {
                Str t(rest, 1, pos - 1);  // skip the leading 'X' of the name
                name.MoveFrom(t);
            }
            if (pos2 == npos) {
                {
                    Str t(rest, pos + 1, npos);
                    value.MoveFrom(t);
                }
                rest.size = 0;
                rest.data()[0] = 0;
            } else {
                {
                    Str t(rest, pos + 1, pos2 - pos - 1);
                    value.MoveFrom(t);
                }
                Str t(rest, pos2 + 1, npos);
                rest.MoveFrom(t);
            }
            rec.key = *keyStr;
            rec.a = recA;
            rec.b = recB;
            sscanf_d6b20(name.data(), str_D_2, &rec.num);
            rec.value = FixedStr(value.data());

            RecArray* recs = (RecArray*)&self->unkF0;  // src: GUESS (high) record array at +0xF0
            {
                AllocFunctor f(recs);  // src: GUESS (medium) allocator functor for the array
                unsigned i = ((unsigned (*)(void* sizeField, void* allocFunctor, unsigned cap, unsigned elemSize))BSTArrayBase_AddUninitialized)(&recs->size, &f, recs->cap, 0x20u);  // src: GUESS (medium) new slot index
                if (i != 0xFFFFFFFFu)
                    new (&recs->data[i]) Rec_140cf0a60(rec);
            }
            {
                AllocFunctor f(order);
                unsigned i = ((unsigned (*)(void* sizeField, void* allocFunctor, unsigned cap, unsigned elemSize))BSTArrayBase_AddUninitialized)(&order->size, &f, order->cap, 4u);  // src: GUESS (medium) new slot index
                order->data[i] = 0x7FFFFFFF;
            }
        }
    }
}

// sub_140cf1150  name: ControlMap::GetMappingFromEventName  // src: FO4_PDB (?GetMappingFromEventName@ControlMap@@IEAA_NAEBVBSFixedString@@W4INPUT_CONTEXT_ID@UserEvents@@W4INPUT_DEVICE@@AEAUUserEventMapping@1@@Z, matched within its source file (tools: small pool), confidence: medium: score 10.7, gap 5.8)
char ControlMap::GetMappingFromEventName(u64* key /* src: GUESS (medium) */, int bucketIndex /* src: GUESS (medium) */, int recordIndex /* src: GUESS (medium) */, void* out__p) {
    SKD_FN(140cf1150);
    char* table /* src: GUESS (medium) */ = (char*)this;
    Struct_140cf1150_out* out /* src: GUESS (medium) */ = (Struct_140cf1150_out*)out__p;
    char* bucket = *(char**)(table + (long long)bucketIndex * 8 + 0x60);  // src: GUESS (medium)
    if (!bucket)
        return 0;
    Struct_140cf1150_list* list = (Struct_140cf1150_list*)(bucket + (long long)recordIndex * 0x18);  // src: GUESS (medium)
    unsigned int count = list->unk10;  // src: GUESS (medium)
    Struct_140cf1150_cur* cur = (Struct_140cf1150_cur*)(count ? (char*)list->unk00 : 0);  // src: GUESS (medium)
    for (;;) {
        char* end = count ? (char*)(list->unk00)[count].unk00 : 0;  // src: GUESS (medium)
        if ((char*)cur == end)
            break;
        if (*(unsigned long long*)cur == *key) {
            BSFixedString_assign_b11e0(out, cur);
            out->unk08 = cur->unk08;
            out->unk0C = cur->unk0C;
            out->unk0D = cur->unk0D;
            out->unk0E = cur->unk0E;
            out->unk10 = cur->unk10;
            return 1;
        }
        ++cur;
    }
    return 0;
}

// sub_140cf1200  name: ControlMap::GetMappings  // src: FO4_PDB (?GetMappings@ControlMap@@IEAAGW4INPUT_DEVICE@@PEAEI@Z, best candidate within its source file (tools: small pool), confidence: medium: score 9.6, 5.6 above the next one)
// Copies up to a4 bytes of 0x18-byte entry records into a3 (5 bytes per flagged entry), then writes a 3-byte header; returns the final write cursor.
unsigned short ControlMap::GetMappings(int index /* src: GUESS (medium) */, unsigned char* out /* src: GUESS (medium) */, unsigned int capacity /* src: GUESS (medium) */) {
    SKD_FN(140cf1200);
    Struct_140cf1200_self* self /* src: GUESS (low) */ = (Struct_140cf1200_self*)this;
    unsigned short cursor = 3;  // starts after the 3-byte header (src: GUESS (low))
    *out = 2;
    Struct_140cf1200_entry* entry = &self->unk60[index];  // src: GUESS (medium)
    Struct_140cf1200_base* base = (Struct_140cf1200_base*)((entry->unk10) ? (char*)entry->unk00 : 0);  // src: GUESS (medium)
    for (char* rec = (char*)&base->unk08; ; rec += 0x18) {  // src: GUESS (medium)
        unsigned int count = entry->unk10;  // src: GUESS (high)
        char* recEnd = count ? (char*)entry->unk00 + 0x18 * count : 0;  // src: GUESS (medium)
        if (rec - 8 == recEnd || cursor >= capacity)
            break;
        if (rec[5]) {
            unsigned short w = cursor;  // src: GUESS (medium)
            out[w++] = rec[4];
            out[w++] = rec[3];
            out[w++] = rec[2];
            out[w++] = *(int*)rec >> 8;
            out[w++] = rec[0];
            cursor = w;
        }
    }
    out[2] = cursor;
    out[1] = (cursor >> 8) & 0xF0;
    return cursor;  // src: GUESS (low)
}

// sub_140cf12f0  name: ControlMap::SetMappings  // src: FO4_PDB (?SetMappings@ControlMap@@IEAAXW4INPUT_DEVICE@@PEBEI@Z, matched within its source file (tools: small pool), confidence: medium: score 11.4, gap 4.8)
// sub_140cf12f0: unpacks 5-byte control mapping records from a version-2 stream into a device array
void ControlMap::SetMappings(int deviceIndex /* src: GUESS (medium) */, const uint8_t* record /* src: GUESS (high) */, uint32_t recordEnd /* src: GUESS (medium) */) {
    SKD_FN(140cf12f0);
    if (!record || record[0] != 2)
        return;

    uint8_t hi = record[1];  // src: GUESS (low)
    if (!hi && record[2] <= hi)
        return;

    uint16_t pos = 3;  // src: GUESS (medium) -- read cursor into record
    EntryArray* arr = (EntryArray*)(((Struct_140cf12f0_self*)this)->unk60)[deviceIndex].unk00;  // src: GUESS (medium)
    uint16_t endPos = (uint16_t(hi) << 8) | record[2];  // src: GUESS (medium) -- BE length
    if (pos >= endPos)
        return;

    do {
        if (pos >= recordEnd)
            break;

        uint8_t key = record[pos++];  // src: GUESS (medium)
        uint32_t val = (uint32_t)record[pos++] << 8;  // src: GUESS (medium) -- BE 32-bit value
        val = (val | record[pos++]) << 8;
        val = (val | record[pos++]) << 8;
        val |= record[pos++];

        uint32_t idx = FindEntry(arr, key);  // src: GUESS (medium)
        if (idx != 0xFFFFFFFF) {
            Entry_140cf12f0* e = &arr->data[idx];  // src: GUESS (medium)
            if (e->writable != 0)
                e->value = val;
        }
    } while (pos < endPos);
}
