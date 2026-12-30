// name: BSPlatform::BSUserContent::BSUserContent(const BSUserContent&)  // src: GUESS (confidence: high) (stores the vtable of .?AVBSUserContent@BSPlatform@@ (DAT_1418f0928) and copies every member of the 0x2A8-byte object member by member, as a compiler-made copy constructor does)
// sub_140584ba0: copy-constructs a BSUserContent (one creation of the Creations / Bethesda.net catalogue): its strings,
// shared pointers and arrays are copied deeply, the rest word for word. Returns the copy.
#include <intrin.h>
#include <stddef.h>
#include "bs_string_raw.h"
#include "bst_array_push.h"
#include "global_names.h"  // global names

namespace {
// Struct_140584ba0_sharedRep: the control block of a std::shared_ptr (MSVC _Ref_count_base); src: SHAPE
struct Struct_140584ba0_sharedRep {
    void* vtbl;                         // 00
    volatile long uses;                 // 08
    volatile long weaks;                // 0C
};
// Struct_140584ba0_shared: a std::shared_ptr; src: SHAPE
struct Struct_140584ba0_shared {
    void* object;                       // 00
    Struct_140584ba0_sharedRep* rep;    // 08
};
static_assert(sizeof(Struct_140584ba0_shared) == 0x10, "Struct_140584ba0_shared layout");

// Struct_140584ba0_rec98 / _recD0 / _list: members copied by their own copy constructors; src: SHAPE
struct Struct_140584ba0_rec98 {
    unsigned char unk00[0x18];
};
struct Struct_140584ba0_recD0 {
    unsigned char unk00[0x28];
};
struct Struct_140584ba0_list {
    unsigned char unk00[0x18];
};

// Struct_140584ba0_content: BSPlatform::BSUserContent; src: SHAPE
// field names: those of BSPlatform::BSUserContent at the same offsets
// field names: those of BSPlatform::BSUserContent at the same offsets
struct Struct_140584ba0_content {
    const void* vtbl;                   // 000
    BSStringRaw strings[9];               // 008  src: GUESS (medium)
    Struct_140584ba0_rec98 version;       // 098
    BSStringRaw unkB0;                  // 0B0
    unsigned long long unkC0;           // 0C0
    unsigned long long unkC8;           // 0C8
    Struct_140584ba0_recD0 contentId;       // 0D0
    unsigned long long unkF8;           // 0F8
    unsigned char flags[0x13];         // 100  nineteen flags  src: GUESS (medium)
    unsigned char _pad_113;
    unsigned int unk114;                // 114
    unsigned int unk118;                // 118
    unsigned int _pad_11C;
    BSStringRaw unk120;                 // 120
    unsigned int unk130;                // 130
    unsigned int _pad_134;
    unsigned long long fileSize;                       // 138  src: GUESS (medium)
    unsigned long long unk140;                       // 140
    unsigned long long unk148;                       // 148
    unsigned int unk150;                             // 150
    unsigned int unk154;                             // 154
    unsigned long long unk158[7];                    // 158
    Struct_140584ba0_shared unk190;                  // 190
    Struct_140584ba0_shared unk1A0;                  // 1A0
    clib::BSTArray<Struct_140584ba0_shared> unk1B0;  // 1B0
    clib::BSTArray<unsigned int> unk1C8;             // 1C8
    clib::BSTArray<BSStringRaw> unk1E0;              // 1E0
    Struct_140584ba0_list unk1F8;                    // 1F8
    clib::BSTArray<unsigned int> unk210;             // 210
    clib::BSTArray<Struct_140584ba0_shared> unk228;  // 228
    Struct_140584ba0_list unk240;                    // 240
    unsigned char unk258;                            // 258
    unsigned char isBundle;                            // 259
    unsigned char _pad_25A[6];
    BSStringRaw unk260;                 // 260
    BSStringRaw unk270;                 // 270
    unsigned char unk280;               // 280
    unsigned char _pad_281[7];
    unsigned long long unk288[4];  // 288
};
static_assert(offsetof(Struct_140584ba0_content, version) == 0x98, "Struct_140584ba0_content layout");
static_assert(offsetof(Struct_140584ba0_content, unk114) == 0x114, "Struct_140584ba0_content layout");
static_assert(offsetof(Struct_140584ba0_content, unk190) == 0x190, "Struct_140584ba0_content layout");
static_assert(offsetof(Struct_140584ba0_content, unk1F8) == 0x1F8, "Struct_140584ba0_content layout");
static_assert(offsetof(Struct_140584ba0_content, unk258) == 0x258, "Struct_140584ba0_content layout");
static_assert(sizeof(Struct_140584ba0_content) == 0x2A8, "Struct_140584ba0_content layout");
}  // namespace

extern "C" const char DAT_1418f0928[];  // vtable of BSPlatform::BSUserContent
extern "C" void BSTArrayHeapAllocator_ctor(void* allocator);  // 140ce0cb0: BSTArrayHeapAllocator()
extern "C" Struct_140584ba0_rec98* Rec_ctor_e7ac0(Struct_140584ba0_rec98* to, const Struct_140584ba0_rec98* from);  // 140ce7ac0: copy constructor
extern "C" Struct_140584ba0_recD0* BSPlatform_ContentId_ContentId_Copy(Struct_140584ba0_recD0* to, const Struct_140584ba0_recD0* from);  // 140584b00: copy constructor
extern "C" void BSTHashMap_CopyFrom_84950(Struct_140584ba0_list* to, const Struct_140584ba0_list* from);  // 140584950: copy constructor

namespace {
// std::shared_ptr(const shared_ptr&)
__forceinline void CopyShared(Struct_140584ba0_shared* to, const Struct_140584ba0_shared& from) {
    to->object = nullptr;
    to->rep = nullptr;
    if (from.rep)
        _InterlockedIncrement(&from.rep->uses);
    to->object = from.object;
    to->rep = from.rep;
}

__forceinline void CopyString(BSStringRaw* to, const BSStringRaw& from) {
    to->Construct(from.data);
}

__forceinline void CopyWord(unsigned int* to, const unsigned int& from) {
    *to = from;
}

// BSTArray(const BSTArray&): reserves room for all items, then appends them one by one.
template <class T, class Copy>
__forceinline void CopyArray(clib::BSTArray<T>* to, const clib::BSTArray<T>& from, Copy copy) {
    BSTArrayHeapAllocator_ctor(to);
    BSTArrayBase_ctor(&to->size);
    {
        bstarray::AllocatorFunctor functor(vtbl_1417e16e8, to);  // src: GUESS (high)
        BSTArrayBase_InitialReserve(&to->size, &functor, from.size, sizeof(T));
    }
    const unsigned int count = from.size;  // src: GUESS (high)
    if (!count)
        return;
    const T* end = from.items + count;  // src: GUESS (high)
    for (const T* item = from.items; item != end; ++item) {
        unsigned int index;  // src: GUESS (high)
        {
            bstarray::AllocatorFunctor functor(vtbl_1417e16e8, to);  // src: GUESS (high)
            index = BSTArrayBase_AddUninitialized(&to->size, &functor, to->capacity, sizeof(T));
        }
        if (index != bstarray::kNoMemory)
            copy(&to->items[index], *item);
    }
}
}  // namespace

extern "C" Struct_140584ba0_content* sub_140584ba0(Struct_140584ba0_content* self /* src: GUESS (high) */,
                                                   const Struct_140584ba0_content* other /* src: GUESS (high) */) {
    self->vtbl = BSPlatform_BSUserContent_vftable;
    for (int i = 0; i < 9; ++i)
        CopyString(&self->strings[i], other->strings[i]);
    Rec_ctor_e7ac0(&self->version, &other->version);
    CopyString(&self->unkB0, other->unkB0);
    self->unkC0 = other->unkC0;
    self->unkC8 = other->unkC8;
    BSPlatform_ContentId_ContentId_Copy(&self->contentId, &other->contentId);
    self->unkF8 = other->unkF8;
    for (int i = 0; i < 0x13; ++i)
        self->flags[i] = other->flags[i];
    self->unk114 = other->unk114;
    self->unk118 = other->unk118;
    CopyString(&self->unk120, other->unk120);
    self->unk130 = other->unk130;
    self->fileSize = other->fileSize;
    self->unk140 = other->unk140;
    self->unk148 = other->unk148;
    self->unk150 = other->unk150;
    self->unk154 = other->unk154;
    for (int i = 0; i < 7; ++i)
        self->unk158[i] = other->unk158[i];
    CopyShared(&self->unk190, other->unk190);
    CopyShared(&self->unk1A0, other->unk1A0);
    CopyArray(&self->unk1B0, other->unk1B0, CopyShared);
    CopyArray(&self->unk1C8, other->unk1C8, CopyWord);
    CopyArray(&self->unk1E0, other->unk1E0, CopyString);
    BSTHashMap_CopyFrom_84950(&self->unk1F8, &other->unk1F8);
    CopyArray(&self->unk210, other->unk210, CopyWord);
    CopyArray(&self->unk228, other->unk228, CopyShared);
    BSTHashMap_CopyFrom_84950(&self->unk240, &other->unk240);
    self->unk258 = other->unk258;
    self->isBundle = other->isBundle;
    CopyString(&self->unk260, other->unk260);
    CopyString(&self->unk270, other->unk270);
    self->unk280 = other->unk280;
    for (int i = 0; i < 4; ++i)
        self->unk288[i] = other->unk288[i];
    return self;
}
