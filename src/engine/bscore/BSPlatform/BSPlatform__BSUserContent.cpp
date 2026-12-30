// BSPlatform__BSUserContent: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSPlatform__BSUserContent.h
#include "types/BSPlatform__BSUserContent.h"
#include <new>
#include <windows.h>
#include <stdint.h>
#include <intrin.h>
#include <cstdint>
#include <cstddef>
#include "global_names.h"  // global names

namespace {
// Struct_14125cf90_src: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14125cf90_src {
    unsigned char _pad_0[0x7C1];
    unsigned char unk7C1;  // 7C1
    unsigned char _pad_7C2[0x1];
    unsigned char unk7C3;  // 7C3
    unsigned char _pad_7C4[0x3];
    unsigned char unk7C7;               // 7C7
    unsigned char unk7C8;               // 7C8
    unsigned char _pad_7C9[0x4F7F];
    unsigned long long unk5748;  // 5748
};
static_assert(sizeof(Struct_14125cf90_src) == 0x5750, "Struct_14125cf90_src layout");
}
// sub_140585a10: scalar deleting destructor for a 0x2a8-byte object (dtor, then optional sized free); returns this.
struct UserContent;
extern "C" void BSPlatform_BSUserContent_dtor_5d0f0(UserContent* self);  // 14125d0f0
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" char DAT_1418f0928[];
extern "C" char DAT_141b58020[];
extern "C" void BSString_Set_0d710(void* self, const char* src, unsigned reserve);  // 14010d710
extern "C" void FreeBlockAndNull(void*);  // 14010d6a0
extern "C" void* BSPlatform_ContentVersion_ctor(void* self, int id);  // 140ce7930
extern "C" void FreeBlockAndNull_Member08(void*);  // 140ce7b10
extern "C" void* BSPlatform_ContentId_ctor_5ac80(void* self);  // 14125ac80
extern "C" void BSPlatform_ContentId_dtor(void*);  // 14125ad10
extern "C" void BSTArrayHeapAllocator_ctor(void*);  // 140ce0cb0
extern "C" void BSTArrayBase_ctor(void*);  // 140ce0970
extern "C" void BSTArrayHeapAllocator_dtor(void*);  // 140ce0f30
extern "C" void SharedPtr_Release_75850(void*);  // 140575850
extern "C" void BSTArray_BSTSmartPointer_dtor(void*);  // 140575650
extern "C" void sub_140585720(void*);
extern "C" void BSTArray_BSString_dtor(void*);  // 140144690
extern "C" void BSTArray_Destroy_85610(void*);  // 140585610
extern "C" void sub_140585780(void*);
extern "C" void sub_140585550(void*);
extern "C" void BSPlatform_TwoStrings_dtor(void*);  // 14126f110
extern "C" void BSPlatform_BSUserContent_Reset_5e550(void*);  // 14125e550
namespace {
struct Str16 {
    long long p;
    int n;
    int pad;
    __forceinline Str16() {
        p = 0;
        n = 0;
    }
    __forceinline ~Str16() { FreeBlockAndNull(this); }
};
struct Z16 {
    long long a, b;
    __forceinline Z16() {
        a = 0;
        b = 0;
    }
    __forceinline ~Z16() { SharedPtr_Release_75850(this); }
};
struct M98 {
    char d[0x18];
    __forceinline M98() { BSPlatform_ContentVersion_ctor(this, 0); }
    __forceinline ~M98() { FreeBlockAndNull_Member08(this); }
};
struct MD0 {
    char d[0x50];
    __forceinline MD0() { BSPlatform_ContentId_ctor_5ac80(this); }
    __forceinline ~MD0() { BSPlatform_ContentId_dtor(this); }
};
struct ListA {
    char d[0x10];
    __forceinline ListA() { BSTArrayHeapAllocator_ctor(this); }
    __forceinline ~ListA() { BSTArrayHeapAllocator_dtor(this); }
};
struct ListB {
    char d[8];
    __forceinline ListB() { BSTArrayBase_ctor(this); }
};
template <void (*D)(void*)>
struct Pair {
    ListA a;
    ListB b;
    __forceinline Pair() {}
    __forceinline ~Pair() { D(this); }
};
struct StrPod {
    long long p;
    int n;
    int pad;
};
struct Tail {
    short w;
    char pad0[6];
    StrPod s1;
    StrPod s2;
    char flag;
    char pad1[7];
    long long q[4];
    __forceinline Tail() {
        s1.p = 0;
        s1.n = 0;
        s2.p = 0;
        s2.n = 0;
        w = 0;
        BSString_Set_0d710(&s1, str_Empty_19, 0);
        BSString_Set_0d710(&s2, str_Empty_19, 0);
        flag = 0;
        q[0] = 0;
        q[1] = 0;
        q[2] = 0;
        q[3] = 0;
    }
    __forceinline ~Tail() { BSPlatform_TwoStrings_dtor(this); }
};
struct Base {
    void* vptr;
    __forceinline Base() { vptr = BSPlatform_BSUserContent_vftable; }
};
struct Obj : Base {
    Str16 s1, s2, s3, s4, s5, s6, s7, s8, s9;
    M98 m98;
    Str16 sB0;
    char padC0[0x10];
    MD0 mD0;
    Str16 s120;
    char pad130[0x60];
    Z16 z190;
    Z16 z1a0;
    Pair<BSTArray_BSTSmartPointer_dtor> p1b0;
    Pair<sub_140585720> p1c8;
    Pair<BSTArray_BSString_dtor> p1e0;
    Pair<BSTArray_Destroy_85610> p1f8;
    Pair<sub_140585780> p210;
    Pair<sub_140585550> p228;
    Pair<BSTArray_Destroy_85610> p240;
    Tail tail;
    __forceinline Obj() { BSPlatform_BSUserContent_Reset_5e550(this); }
};
}
extern "C" void BSPlatform_BSUserContent_ctor_5cd20(void* self) throw(...);  // 14125cd20
extern "C" void BSPlatform_BSUserContent_CopyFromContentDetails(void* self, long long a2) throw(...);  // 14125e910
namespace {
struct UCBase {
    __forceinline UCBase(void* p) { BSPlatform_BSUserContent_ctor_5cd20(p); }
    ~UCBase() {}
};
struct UCObj : UCBase {
    UCObj(void* p, long long a2) : UCBase(p) {
        *(void**)p = BSPlatform_BSUserContent_vftable;
        BSPlatform_BSUserContent_CopyFromContentDetails(p, a2);
    }
};
}
extern "C" void sub_14126ae70(void* self, void* record);
extern "C" void GetDownloadInfo_92260(void* entry, void* options, void* version, void* title, void* size);  // 141292260
namespace {
struct BaseInit {
    char* p;
    __forceinline BaseInit(char* q) : p(q) { BSPlatform_BSUserContent_ctor_5cd20(q); }
    ~BaseInit() {}
};
}
extern "C" void BSPlatform_BSUserContent_CopyFromBundle(void* self /* src: GUESS (high) */, long long arg2 /* src: GUESS (low) */);  // 14125f0c0
namespace {
struct UCBase_14125d050 {
    __forceinline UCBase_14125d050(void* p /* src: GUESS (high) */) { ((void (*)(void* self /* src: GUESS (high) */))BSPlatform_BSUserContent_ctor_5cd20)(p); }
    ~UCBase_14125d050() {}
};
struct UCObj_14125d050 : UCBase_14125d050 {
    UCObj_14125d050(void* p /* src: GUESS (high) */, long long arg2 /* src: GUESS (low) */) : UCBase_14125d050(p) {
        *(void**)p = BSPlatform_BSUserContent_vftable;
        BSPlatform_BSUserContent_CopyFromBundle(p, arg2);
    }
};
}
extern "C" void sub_14125f4b0(void* self, long long details);
namespace {
struct UCBase_14125d0a0 {
    __forceinline UCBase_14125d0a0(void* p) { BSPlatform_BSUserContent_ctor_5cd20(p); }
    ~UCBase_14125d0a0() {}
};
struct UCObj_14125d0a0 : UCBase_14125d0a0 {
    UCObj_14125d0a0(void* p, long long a2) : UCBase_14125d0a0(p) {
        *(void**)p = BSPlatform_BSUserContent_vftable;
        sub_14125f4b0(p, a2);
    }
};
}
namespace {
// Struct_14125e550_arr3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14125e550_arr3 {
    unsigned char _pad_0[0x8];
    unsigned char reference[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14125e550_arr3) == 0x10, "Struct_14125e550_arr3 layout");
}
namespace {
struct BSStr {
    char* data;
    uint16_t len;
    uint16_t cap;
    uint32_t pad;
};

struct RefObj {
    void (**vtbl)(RefObj*);
    volatile long ref1;
    volatile long ref2;
};
}
extern "C" void BSTArray_ReleaseRefEntries(void* self, bool a2);  // 140575d80
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void sub_140ce80e0(char* a, __int64 aw2, __int64 aw3, __int64 aw4);
extern "C" void* BSPlatform_ContentId_Clear(void* self);  // 14125b000
// 14125b000
namespace {
__forceinline void ReleaseRef(RefObj* p) {
    if (p) {
        if (_InterlockedExchangeAdd(&p->ref1, -1) == 1) {
            p->vtbl[0](p);
            if (_InterlockedExchangeAdd(&p->ref2, -1) == 1) {
                p->vtbl[1](p);
            }
        }
    }
}
}
struct MemoryManager;
namespace {
// BSString-like member: data pointer plus a packed length/capacity dword; src: SHAPE (unk<offset>)
struct Struct_140599c40_string {
    const char* data;                   // 00
    uint32_t lengthCapacity;            // 08  // src: GUESS (confidence: medium) (zeroed before BSString::Set)
    uint32_t _pad_0C;
};
static_assert(sizeof(Struct_140599c40_string) == 0x10, "Struct_140599c40_string layout");

// the record copied into the list: two dwords and two strings; src: SHAPE (unk<offset>)
struct Struct_140599c40_rec {
    uint32_t unk00;                     // 00
    uint32_t unk04;                     // 04
    Struct_140599c40_string unk08;      // 08
    Struct_140599c40_string unk18;      // 18
};
static_assert(sizeof(Struct_140599c40_rec) == 0x28, "Struct_140599c40_rec layout");

// a node of the global list: record plus next pointer; src: SHAPE (unk<offset>)
struct Struct_140599c40_node {
    Struct_140599c40_rec rec;           // 00
    Struct_140599c40_node* next;        // 28
};
static_assert(sizeof(Struct_140599c40_node) == 0x30, "Struct_140599c40_node layout");

// one content entry from the collected array; src: SHAPE (unk<offset>)
struct Struct_140599c40_entry {
    unsigned char _pad_0[0x8];
    Struct_140599c40_rec rec;  // 08
    unsigned char _pad_30[0x20];
    unsigned char version[0x10];  // 50  // src: GUESS (confidence: low) (an id copied and compared with the lookup result); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140599c40_entry) == 0x60, "Struct_140599c40_entry layout");
static_assert(offsetof(Struct_140599c40_entry, version) == 0x50, "Struct_140599c40_entry unk50");

// the selection vector given by the caller (begin/end); src: SHAPE (unk<offset>)
struct Struct_140599c40_selection {
    void** begin;                       // 00
    void** end;                         // 08
};
static_assert(sizeof(Struct_140599c40_selection) == 0x10, "Struct_140599c40_selection layout");

// local BSTArray of entry pointers: heap allocator (data, capacity) then count; src: SHAPE (unk<offset>)
struct Struct_140599c40_array {
    Struct_140599c40_entry** data;      // 00
    uint32_t capacity;                  // 08
    uint32_t _pad_0C;
    uint32_t size;  // 10
    uint32_t _pad_14;
};
static_assert(sizeof(Struct_140599c40_array) == 0x18, "Struct_140599c40_array layout");
static_assert(offsetof(Struct_140599c40_array, size) == 0x10, "Struct_140599c40_array size");
}
extern "C" void* BSPlatform_ContentId_ContentId_Copy(void* dst, const void* src);  // 140584b00
extern "C" void sub_140586b90(void* ctx);
extern "C" void ForEachFlaggedTreeNode(void* visitor);  // 140586c40
extern "C" unsigned char sub_1405895f0(void* self);
extern "C" long long MissingContent_DownloadNext(void);  // 140598e00
extern "C" void BSPlatform_NotifyCreationsAllDownloaded(void);  // 14059b480
extern "C" int* GetInstalledContentVersion(void* a1, void* out, void* rec);  // 140a68d70
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* mm, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" void MemoryManager_OneTimeInit(MemoryManager* mm, void* once);  // 140cde810
extern "C" void BSTArrayBase_dtor_e0ca0(void*);  // 140ce0ca0
extern "C" void* Rec_ctor_e7ac0(void* self, const void* o);  // 140ce7ac0
extern "C" bool IsVersionOlder(void* a, void* b);  // 140ce8230
extern "C" Struct_140599c40_node* DAT_143210eb8;
extern "C" char* DAT_1421a36f8;
extern "C" char DAT_14369a810[];
extern "C" int DAT_14369ac98;
// memory manager init state
namespace {
__forceinline void CopyString(Struct_140599c40_string* dst, const Struct_140599c40_string* src) {
    dst->data = nullptr;
    dst->lengthCapacity = 0;
    ((bool (*)(void* self, const char* src, unsigned int reserve))BSString_Set_0d710)(dst, src->data ? src->data : ((const char*)str_Empty_19), 0);
}

__forceinline void AppendRecord(const Struct_140599c40_rec* rec) {
    Struct_140599c40_node* tail = g_MissingContent_CancelAndClear_pNode;
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_OneTimeInit((MemoryManager*)MemoryManager_Instance_cbuffer, (void*)&MemoryManager_Instance_uiinitFence);
    Struct_140599c40_node* node = (Struct_140599c40_node*)MemoryManager_Allocate_size_align_aligned((MemoryManager*)MemoryManager_Instance_cbuffer, 0x30, 0, false);
    if (node) {
        BSPlatform_ContentId_ContentId_Copy(node, rec);
        node->next = nullptr;
    } else {
        node = nullptr;
    }
    if (!tail) {
        g_MissingContent_CancelAndClear_pNode = node;
        return;
    }
    while (tail->next)
        tail = tail->next;
    tail->next = node;
}
}

// sub_140585a10  name: BSPlatform::BSUserContent::~BSUserContent  // src: GUESS (confidence: high) (calls the named BSUserContent dtor, then frees the 0x2a8-byte block when flag bit 0 is set)
// sub_140585a10: scalar deleting destructor for a 0x2a8-byte object (dtor, then optional sized free); returns this.
BSPlatform__BSUserContent* BSPlatform__BSUserContent::Destruct_140585a10(unsigned int flags) {
    SKD_FN(140585a10);
    UserContent* self = (UserContent*)this;
    BSPlatform_BSUserContent_dtor_5d0f0(self);
    // bit 0 of flags requests freeing the 0x2a8-byte block after destruction
    if ((flags & 1) != 0)
        operator_delete_sized(self, 0x2a8);
    return (BSPlatform__BSUserContent*)self;
}

// sub_14125cd20  name: BSPlatform::BSUserContent::BSUserContent  // src: GUESS (confidence: medium) (placement-new of the object sets the vtable and builds all members, then returns self)
// sub_14125cd20: BSPlatform::BSUserContent constructor. Sets the vtable and builds the member
// sub-objects in offset order (nine empty BSStrings at +8.., a counted list at +0x98, string at
// +0xB0, container at +0xD0, string at +0x120, two empty handle pairs, seven (set, list) pairs
// from +0x1B0, and the trailing record at +0x258 holding two empty strings), then calls the
// post-construct hook sub_14125e550. Member ctors/dtors mirror the retail EH unwind chain.
BSPlatform__BSUserContent* BSPlatform__BSUserContent::BSUserContent() {
    SKD_FN(14125cd20);
    __assume((char*)this);
    new ((char*)this) Obj();
    return this;
}

// the user-content base, built and destroyed by its own functions
struct UCBase_14125cf40 {
    UCBase_14125cf40() { BSPlatform_BSUserContent_ctor_5cd20(this); }
    ~UCBase_14125cf40() { BSPlatform_BSUserContent_dtor_5d0f0((UserContent*)this); }
};
// the collection: base, then its vtable, then the setup call
struct UCCollection_14125cf40 : UCBase_14125cf40 {
    void* vfptr;
    __declspec(noinline) UCCollection_14125cf40(long long a2) {
        SKD_FN(14125cf40);
        *(void**)this = BSPlatform_BSUserContent_vftable;
        BSPlatform_BSUserContent_CopyFromContentDetails(this, a2);
    }
};

// sub_14125cf40  name: BSUserContentCollection::BSUserContentCollection  // src: GUESS (confidence: medium) (placement-new constructor; stores vtable at this, calls base init and sub_14125e910; header comment )
// sub_14125cf40: base init and vtable under a guard, then the collection setup call; returns this.
// body: MUDCRAB (unmapped/support/Obj125cf40.cpp)
BSPlatform__BSUserContent* BSPlatform__BSUserContent::BSUserContentCollection(long long a2) {
    return (BSPlatform__BSUserContent*)new (this) UCCollection_14125cf40(a2);
}

// sub_14125cf90  name: BSPlatform::BSUserContent::BSUserContent  // src: EXE (RTTI BSPlatform::BSUserContent; constructor stores vtbl_1418f0928)
// BSPlatform::BSUserContent ctor: base init, vptr set, copy flags/pointer from a2, sub-object init.
BSPlatform__BSUserContent* BSPlatform__BSUserContent::BSUserContent_14125cf90(char* src /* src: GUESS (medium) */) {
    SKD_FN(14125cf90);
    BSPlatform__BSUserContent* self /* src: GUESS (high) */ = (BSPlatform__BSUserContent*)this;
    BaseInit baseInit(((char*)self));  // src: GUESS (low) RAII guard around base-class init
    (*(char**)self) = BSPlatform_BSUserContent_vftable;
    sub_14126ae70(self, src);
    this->unk10C = ((Struct_14125cf90_src*)src)->unk7C7;
    this->unk10D = ((Struct_14125cf90_src*)src)->unk7C1;
    this->unk10E = ((Struct_14125cf90_src*)src)->unk7C3;
    this->isOwned = ((Struct_14125cf90_src*)src)->unk7C8;
    this->unkF8 = ((Struct_14125cf90_src*)src)->unk5748;
    GetDownloadInfo_92260(src, &self->downloadFilePath, &self->version, &self->unkB0, &self->fileSize);
    return (BSPlatform__BSUserContent*)self;
}

// sub_14125d050  name: BSUserContentCollection::BSUserContentCollection  // src: GUESS (confidence: medium) (placement-new constructor sets vtable at DAT_1418f0928, calls base init and a second init with arg2;)
// sub_14125d050: cloned from sub_141275120 (same instruction shape; address references re-pointed by shapeclone.py)
// CMFCRibbonTabsGroup-family ctor: BSUserContentCollection::BSUserContentCollection(arg) -> this
BSPlatform__BSUserContent* BSPlatform__BSUserContent::BSUserContentCollection_14125d050(long long bundle /* src: GUESS (low) */) {
    SKD_FN(14125d050);
    __assume(this != nullptr);
    new ((void*)this) UCObj_14125d050((void*)this, bundle);
    return this;
}

// sub_14125d0a0  name: BSUserContentCollection::BSUserContentCollection  // src: GUESS (confidence: medium) (placement-new constructs object, sets vtable pointer, calls base init; the comment names the class)
// sub_14125d0a0: cloned from sub_141275120 (same instruction shape; address references re-pointed by shapeclone.py)
// CMFCRibbonTabsGroup-family ctor: BSUserContentCollection::BSUserContentCollection(arg) -> this
BSPlatform__BSUserContent* BSPlatform__BSUserContent::BSUserContentCollection_14125d0a0(long long arg /* src: GUESS (low) */) {
    SKD_FN(14125d0a0);
    BSPlatform__BSUserContent* self = this;
    __assume(self != 0);
    new (self) UCObj_14125d0a0(self, arg);
    return self;
}

// sub_14125e550  name: BSPlatform::BSUserContent::Reset  // src: GUESS (confidence: medium) (Zeroes all strings, arrays, and refcounted pointers; its only named caller is the BSUserContent dest)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14125e550: resets/clears fields, strings, refcounted pointers, and arrays of the target object
void BSPlatform__BSUserContent::Reset() {
    SKD_FN(14125e550);
    this->unk100 = 0;
    ((bool (*)(void* self, const char* src, unsigned int reserve))BSString_Set_0d710)(&this->unk08, "", 0);
    ((bool (*)(void* self, const char* src, unsigned int reserve))BSString_Set_0d710)(&this->unk18, "", 0);
    ((bool (*)(void* self, const char* src, unsigned int reserve))BSString_Set_0d710)(&this->unk28, "", 0);
    ((bool (*)(void* self, const char* src, unsigned int reserve))BSString_Set_0d710)(&this->unk38, "", 0);
    ((bool (*)(void* self, const char* src, unsigned int reserve))BSString_Set_0d710)(&this->unk48, "", 0);
    ((bool (*)(void* self, const char* src, unsigned int reserve))BSString_Set_0d710)(&this->unk58, "", 0);
    BSPlatform_ContentId_Clear(&this->contentId);

    this->unkF8 = 0;
    this->unkC8 = 0;
    *(uint64_t*)&this->unk101 = 0;
    ((bool (*)(void* self, const char* src, unsigned int reserve))BSString_Set_0d710)(&this->timeText, "", 0);

    this->unk140 = ~0ULL;
    this->unk148 = ~0ULL;
    sub_140ce80e0((char*)&this->version[0], 0, 0, 0);

    this->fileSize = 0;
    *(uint64_t*)&this->unk150 = 0;
    this->unk158 = 0;
    this->unk160 = 0;
    this->unk168 = 0;
    this->unk190 = 0;

    RefObj* firstRef = (RefObj*)this->unk198;
    this->unk198 = nullptr;
    ReleaseRef(firstRef);

    this->unk1A0 = 0;

    RefObj* secondRef = (RefObj*)this->unk1A8;
    this->unk1A8 = nullptr;
    ReleaseRef(secondRef);

    BSTArray_ReleaseRefEntries(&this->unk1B0, true);

    if (this->categoryFlags.data) {
        BSTArrayHeapAllocator_Deallocate(&this->categoryFlags);
        this->categoryFlags.size = 0;
    }

    char* arr1 = (char*)this->unk1E0.data;
    if (arr1) {
        uint32_t count = this->unk1E0.size;
        if (count) {
            size_t n = count;
            do {
                FreeBlockAndNull(arr1);
                arr1 += 0x10;
                --n;
            } while (n);
        }
        BSTArrayHeapAllocator_Deallocate(&this->unk1E0);
        this->unk1E0.size = 0;
    }

    char* arr2 = (char*)this->contentItems.data;
    if (arr2) {
        uint32_t count = this->contentItems.size;
        if (count) {
            uint64_t n = count;
            do {
                BSPlatform_ContentId_dtor(arr2);
                arr2 += 0x28;
                --n;
            } while (n);
        }
        BSTArrayHeapAllocator_Deallocate(&this->contentItems);
        this->contentItems.size = 0;
    }

    if (this->unk210.data) {
        BSTArrayHeapAllocator_Deallocate(&this->unk210);
        this->unk210.size = 0;
    }

    Struct_14125e550_arr3* arr3 = (Struct_14125e550_arr3*)this->unk228.data;
    if (arr3) {
        uint32_t count = this->unk228.size;
        if (count) {
            RefObj** cur = (RefObj**)&arr3->reference;
            uint64_t n = count;
            do {
                ReleaseRef(*cur);
                cur += 2;
                --n;
            } while (n);
        }
        BSTArrayHeapAllocator_Deallocate(&this->unk228);
        this->unk228.size = 0;
    }

    ((bool (*)(void* self, const char* src, unsigned int reserve))BSString_Set_0d710)(&this->downloadFilePath, "", 0);
    this->unk114 = 0;
    this->unk118 = 1;
    this->unk130 = 0;
    this->unk170 = 0;
    this->unk178 = 0;
    ((bool (*)(void* self, const char* src, unsigned int reserve))BSString_Set_0d710)(&this->unk120, "", 0);

    *(uint64_t*)&this->unk109 = 0;
    *(uint16_t*)&this->isOwned = 0;
    *(uint16_t*)&this->unk111 = 0;
    *(uint16_t*)&this->unk258 = 0;
    ((bool (*)(void* self, const char* src, unsigned int reserve))BSString_Set_0d710)(&this->unk260, "", 0);
    ((bool (*)(void* self, const char* src, unsigned int reserve))BSString_Set_0d710)(&this->unk270, "", 0);

    this->unk280 = 0;
    this->unk288 = 0;
    this->unk290 = 0;
    this->unk298 = 0;
    this->unk2A0 = 0;
}

// sub_140599c40  name: BSPlatform::BSUserContent::~BSUserContent  // src: FO4_PDB (??1BSUserContent@BSPlatform@@QEAA@XZ, best candidate within its source file (tools: small pool), confidence: medium: score 14.3, 2.1 above the next one)
// sub_140599c40: frees the global linked list of content records, collects the content entries, and appends a copy of the
// record of each selected entry whose looked-up id matches its own; then starts the next step or reports that nothing is left.
long long BSPlatform__BSUserContent::Destruct_140599c40() {
    SKD_FN(140599c40);
    Struct_140599c40_selection* selection /* src: GUESS (low) */ = (Struct_140599c40_selection*)this;
    long long result = 0;

    for (Struct_140599c40_node* node = g_MissingContent_CancelAndClear_pNode; node;) {
        Struct_140599c40_node* next = node->next;
        BSPlatform_ContentId_dtor(node);
        ((void (*)(void* block, unsigned long long size))operator_delete_sized)(node, 0x30);
        node = next;
    }
    g_MissingContent_CancelAndClear_pNode = nullptr;

    Struct_140599c40_array entries;
    ((char* (*)(void*))BSTArrayHeapAllocator_ctor)(&entries);
    ((char* (*)(void*))BSTArrayBase_ctor)(&entries.size);
    sub_140586b90(&entries);
    ForEachFlaggedTreeNode(&entries);

    const long long selectedCount = selection->end - selection->begin;
    for (uint32_t i = 0; i < entries.size; ++i) {
        Struct_140599c40_entry* entry = entries.data[i];
        if (selectedCount != 0) {
            if (!sub_1405895f0(entry))
                continue;
        } else if (sub_1405895f0(entry) == 1) {
            continue;
        }

        Struct_140599c40_rec* rec = &entry->rec;
        Struct_140599c40_rec lookupKey;
        unsigned char foundId[0x18];
        BSPlatform_ContentId_ContentId_Copy(&lookupKey, rec);
        GetInstalledContentVersion(g_Main_Init_ptr, foundId, &lookupKey);

        unsigned char ownId[0x18];
        Rec_ctor_e7ac0(ownId, entry->version);
        const bool same = IsVersionOlder(foundId, ownId);
        FreeBlockAndNull_Member08(ownId);

        if (same) {
            Struct_140599c40_rec copy;
            copy.unk00 = rec->unk00;
            copy.unk04 = rec->unk04;
            CopyString(&copy.unk08, &rec->unk08);
            CopyString(&copy.unk18, &rec->unk18);
            AppendRecord(&copy);
            BSPlatform_ContentId_dtor(&copy);
        }
        FreeBlockAndNull_Member08(foundId);
    }

    if (g_MissingContent_CancelAndClear_pNode)
        result = MissingContent_DownloadNext();
    else
        BSPlatform_NotifyCreationsAllDownloaded();

    if (entries.data) {
        BSTArrayHeapAllocator_Deallocate(&entries);
        entries.size = 0;
    }
    BSTArrayBase_dtor_e0ca0(&entries.size);
    BSTArrayHeapAllocator_dtor(&entries);
    return result;
}
