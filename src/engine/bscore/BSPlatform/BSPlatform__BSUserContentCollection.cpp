// BSPlatform__BSUserContentCollection: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSPlatform__BSUserContentCollection.h
#include "types/BSPlatform__BSUserContentCollection.h"
#include <intrin.h>
#include <windows.h>
#include <stdint.h>
#include <new>
#include "global_names.h"  // global names

extern "C" char DAT_141b58020[];
extern "C" char DAT_1418f3728[];
extern "C" int BSString_Set_0d710(void* str, const char* src, unsigned reserve);  // 14010d710
extern "C" void Rec_ctor_e7ac0(void* dst, const void* src);  // 140ce7ac0
extern "C" void BSPlatform_ContentId_ContentId_Copy(void* dst, const void* src);  // 140584b00
extern "C" void sub_1405acb00(void* dst, const void* src);
extern "C" void BSTArray_CopyAssign_ac8c0(void* dst, const void* src);  // 1405ac8c0
extern "C" void BSTArray_unsigned_int_ctor_acc10(void* dst, const void* src);  // 1405acc10
extern "C" void BSTArray_BSString_ctor(void* dst, const void* src);  // 1405ac9f0
#define STEP(x) try { x; } catch (...) { throw; }
#define COPY_STR(OFF)                                                              \
    do {                                                                           \
        *(unsigned long long*)(a1 + (OFF)) = 0;                                    \
        *(unsigned*)(a1 + (OFF) + 8) = 0;                                          \
        const char* s_ = *(const char**)(a2 + (OFF));                              \
        STEP(BSString_Set_0d710(a1 + (OFF), s_ ? s_ : str_Empty_19, 0));               \
    } while (0)
extern "C" void BSPlatform_BSUserContentCollection_dtor(void*);  // 141275170
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
struct Rec;
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" char* BSTArrayHeapAllocator_ctor(char* a);  // 140ce0cb0
extern "C" Rec* BSPlatform_ContentVersion_ctor(Rec* self, int id, void* a3, void* a4);  // 140ce7930
extern "C" void* BSPlatform_ContentId_ctor_5ac80(void* self);  // 14125ac80
extern "C" void BSPlatform_BSUserContent_Reset_75330(char* self);  // 141275330
namespace {
struct CtorGuard {
    char* self;
    __forceinline CtorGuard(char* s) : self(s) {}
    __forceinline ~CtorGuard() {}
};
}
extern "C" void BSUserContentCollection_ctor_74f70(void* self);  // 141274f70
extern "C" void BSPlatform_BSUserCollection_assign(void* self, long long source);  // 1412755e0
namespace {
struct UCBase {
    __forceinline UCBase(void* p) { BSUserContentCollection_ctor_74f70(p); }
    ~UCBase() {}
};
struct UCObj : UCBase {
    UCObj(void* p, long long arg /* src: GUESS (low) */) : UCBase(p) {
        *(void**)p = BSPlatform_BSUserContentCollection_vftable;
        BSPlatform_BSUserCollection_assign(p, arg);
    }
};
}
extern "C" void sub_141279fa0(void* self, long long initArg /* src: GUESS (low) */);
namespace {
struct UCBase_141275120 {
    __forceinline UCBase_141275120(void* p) { BSUserContentCollection_ctor_74f70(p); }
    ~UCBase_141275120() {}
};
struct UCObj_141275120 : UCBase_141275120 {
    UCObj_141275120(void* p, long long initArg /* src: GUESS (low) */) : UCBase_141275120(p) {
        *(void**)p = BSPlatform_BSUserContentCollection_vftable;
        sub_141279fa0(p, initArg);
    }
};
}
extern "C" void BSTArray_BSString_dtor(char* self);  // 140144690
extern "C" void FreeBlockAndNull(void** pp);  // 14010d6a0
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30
extern "C" void FreeBlockAndNull_Member08(char* member /* src: GUESS (low) */);  // 140ce7b10
extern "C" void BSPlatform_ContentId_dtor(char* self);  // 14125ad10
extern "C" void sub_14058eb10(void* p);
extern "C" void BSTArray_ReleaseRefEntries(void* p, bool b);  // 140575d80

// sub_1405acdb0  name: BSPlatform::BSUserContentCollection::BSUserContentCollection  // src: GUESS (confidence: high) (copy of 0x190-byte record field by field, sets vtable, returns this)
// sub_1405acdb0: copy constructor of BSPlatform::BSUserContentCollection (a 0x190-byte record of eight
// fixed-string fields, sub-containers, flag bytes and two ref-counted pointers). Returns this.
char* BSPlatform__BSUserContentCollection::BSUserContentCollection(char* a2) {
    SKD_FN(1405acdb0);
    char* a1 = (char*)this;
    *(const void**)a1 = BSPlatform_BSUserContentCollection_vftable;
    COPY_STR(0x8);
    COPY_STR(0x18);
    COPY_STR(0x28);
    COPY_STR(0x38);
    COPY_STR(0x48);
    COPY_STR(0x58);
    COPY_STR(0x68);
    COPY_STR(0x78);
    STEP(Rec_ctor_e7ac0(a1 + 0x88, a2 + 0x88));
    COPY_STR(0xa0);
    STEP(BSPlatform_ContentId_ContentId_Copy(a1 + 0xb0, a2 + 0xb0));
    for (int off = 0xd8; off <= 0xe5; ++off)
        a1[off] = a2[off];
    this->language = ((BSPlatform__BSUserContentCollection*)a2)->language;
    this->moderationState = ((BSPlatform__BSUserContentCollection*)a2)->moderationState;
    this->updateTime = ((BSPlatform__BSUserContentCollection*)a2)->updateTime;
    this->publishTime = ((BSPlatform__BSUserContentCollection*)a2)->publishTime;
    this->previewImage = 0;
    this->unk108 = nullptr;
    if ((*(char**)&((BSPlatform__BSUserContentCollection*)a2)->unk108))
        _InterlockedIncrement((volatile long*)((*(char**)&((BSPlatform__BSUserContentCollection*)a2)->unk108) + 8));
    this->previewImage = ((BSPlatform__BSUserContentCollection*)a2)->previewImage;
    this->unk108 = (*(char**)&((BSPlatform__BSUserContentCollection*)a2)->unk108);
    this->coverImage = 0;
    this->unk118 = nullptr;
    if ((*(char**)&((BSPlatform__BSUserContentCollection*)a2)->unk118))
        _InterlockedIncrement((volatile long*)((*(char**)&((BSPlatform__BSUserContentCollection*)a2)->unk118) + 8));
    this->coverImage = ((BSPlatform__BSUserContentCollection*)a2)->coverImage;
    this->unk118 = (*(char**)&((BSPlatform__BSUserContentCollection*)a2)->unk118);
    STEP(sub_1405acb00(a1 + 0x120, a2 + 0x120));
    STEP(BSTArray_CopyAssign_ac8c0(a1 + 0x138, a2 + 0x138));
    STEP(BSTArray_CopyAssign_ac8c0(a1 + 0x150, a2 + 0x150));
    STEP(BSTArray_unsigned_int_ctor_acc10(a1 + 0x168, a2 + 0x168));
    STEP(BSTArray_BSString_ctor(a1 + 0x180, a2 + 0x180));
    return a1;
}

// sub_1405ad950  name: BSPlatform_ScalarDeletingDtor  // src: GUESS (confidence: medium) (calls a destructor on self, then conditionally frees 0x198-byte object when flags bit 0 is set)
// sub_1405ad950: calls sub_141275170(this); if (flags & 1) sized-frees this (size 0x198); returns this.
BSPlatform__BSUserContentCollection* BSPlatform__BSUserContentCollection::BSPlatform_ScalarDeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1405ad950);
    BSPlatform__BSUserContentCollection* self /* src: GUESS (medium) */ = this;
  BSPlatform_BSUserContentCollection_dtor(self);  // BSPlatform::~BSPlatform (known name); src: GUESS (medium)
  // bit 0 requests the sized free of the 0x198-byte object
  if ((flags & 1) != 0)
    operator_delete_sized(self, 0x198);
  return self;  // src: GUESS (low)
}

// sub_141274f70  name: BSUserContentCollection::BSUserContentCollection  // src: GUESS (confidence: medium) (zero-inits members, constructs sub-objects under EH guard)
// BSUserContentCollection constructor: zero-inits members, constructs sub-objects under an EH guard, returns this.
BSPlatform__BSUserContentCollection* BSPlatform__BSUserContentCollection::BSUserContentCollection_141274f70() {
    SKD_FN(141274f70);
    BSPlatform__BSUserContentCollection* self /* src: GUESS (high) */ = this;
    CtorGuard g(((char*)self));  // src: GUESS (medium) EH unwind guard for constructor
    // vtable pointer, then zeroed 8/4-byte member pairs
    *(void**)self = BSPlatform_BSUserContentCollection_vftable;
    this->title.data = nullptr;
    *(uint32_t*)&self->title.size = 0;
    this->description.data = nullptr;
    *(uint32_t*)&self->description.size = 0;
    this->overview.data = nullptr;
    *(uint32_t*)&self->overview.size = 0;
    this->authorName.data = nullptr;
    *(uint32_t*)&self->authorName.size = 0;
    this->authorId.data = nullptr;
    *(uint32_t*)&self->authorId.size = 0;
    this->unk58.data = nullptr;
    *(uint32_t*)&self->unk58.size = 0;
    this->unk68.data = nullptr;
    *(uint32_t*)&self->unk68.size = 0;
    this->unk78.data = nullptr;
    *(uint32_t*)&self->unk78.size = 0;
    // embedded BSPlatformRecord at +0x88
    BSPlatform_ContentVersion_ctor((Rec*)&self->version[0], 0, nullptr, nullptr);
    this->unkA0.data = nullptr;
    *(uint32_t*)&self->unkA0.size = 0;
    BSPlatform_ContentId_ctor_5ac80(&self->id);
    this->previewImage = 0;
    this->unk108 = nullptr;
    this->coverImage = 0;
    this->unk118 = nullptr;
    // five identical 0x18-byte sub-object entries
    {
        char* entry = (char*)&self->detailedImages;  // src: GUESS (low) embedded sub-object
        BSTArrayHeapAllocator_ctor(entry);
        BSTArrayBase_ctor(entry + 0x10);
    }
    {
        char* entry = (char*)&self->items;  // src: GUESS (low) embedded sub-object
        BSTArrayHeapAllocator_ctor(entry);
        BSTArrayBase_ctor(entry + 0x10);
    }
    {
        char* entry = (char*)&self->draftItems;  // src: GUESS (low) embedded sub-object
        BSTArrayHeapAllocator_ctor(entry);
        BSTArrayBase_ctor(entry + 0x10);
    }
    {
        char* entry = (char*)&self->platforms;  // src: GUESS (low) embedded sub-object
        BSTArrayHeapAllocator_ctor(entry);
        BSTArrayBase_ctor(entry + 0x10);
    }
    {
        char* entry = (char*)&self->categories;  // src: GUESS (low) embedded sub-object
        BSTArrayHeapAllocator_ctor(entry);
        BSTArrayBase_ctor(entry + 0x10);
    }
    BSPlatform_BSUserContent_Reset_75330((char*)self);
    return self;
}

// sub_1412750d0  name: BSUserContentCollection_DerivedCtor  // src: GUESS (confidence: low) (placement-new wrapper; calls base ctor sub_141274f70, sets derived vtable DAT_1418f3728, then calls )
// sub_1412750d0: cloned from sub_141275120 (same instruction shape; address references re-pointed by shapeclone.py)
// CMFCRibbonTabsGroup-family ctor: BSUserContentCollection::BSUserContentCollection(arg) -> this
BSPlatform__BSUserContentCollection* BSPlatform__BSUserContentCollection::sub_1412750d0(long long arg /* src: GUESS (low) */) {
    SKD_FN(1412750d0);
    BSPlatform__BSUserContentCollection* self = this;
    __assume(self != 0);
    new (self) UCObj(self, arg);
    return self;
}

// sub_141275120  name: BSUserContentCollectionDerived::BSUserContentCollectionDerived  // src: GUESS (confidence: low) (calls base ctor sub_141274f70, sets vtable, then runs init sub_141279fa0 with a2)
// CMFCRibbonTabsGroup-family ctor: BSUserContentCollection::BSUserContentCollection(arg) -> this
BSPlatform__BSUserContentCollection* BSPlatform__BSUserContentCollection::BSUserContentCollectionDerived(long long a2) {
    SKD_FN(141275120);
    BSPlatform__BSUserContentCollection* self = this;
    __assume(self != 0);
    new (self) UCObj_141275120(self, a2);
    return self;
}

// sub_141275170  name: BSPlatform::BSUserContentCollection::~BSUserContentCollection  // src: GUESS (confidence: high) (sets the BSUserContentCollection vtable and releases all members; its scalar deleting destructor calls it)
void BSPlatform__BSUserContentCollection::dtor() {
    SKD_FN(141275170);
    BSPlatform__BSUserContentCollection* self /* src: GUESS (high) */ = this;
  // reset vtable to this class's before releasing members
  *(void**)self = BSPlatform_BSUserContentCollection_vftable;
  BSPlatform_BSUserContent_Reset_75330((char*)self);
  BSTArray_BSString_dtor((char*)&self->categories);
  if (self->platforms.data) {
    BSTArrayHeapAllocator_Deallocate((void**)&self->platforms);
    self->platforms.size = 0;
  }
  BSTArrayBase_dtor_e0ca0(&self->platforms.size);
  BSTArrayHeapAllocator_dtor(&self->platforms);
  sub_14058eb10(&self->draftItems);
  sub_14058eb10(&self->items);
  BSTArray_ReleaseRefEntries(&self->detailedImages, true);
  BSTArrayBase_dtor_e0ca0(&self->detailedImages.size);
  BSTArrayHeapAllocator_dtor(&self->detailedImages);
  {
    // refcounted pointer at +0x118: release strong ref, then weak ref
    volatile long* refCounted118 = (volatile long*)self->unk118;  // src: GUESS (low)
    if (refCounted118) {
      if (_InterlockedExchangeAdd(refCounted118 + 2, -1) == 1) {
        (**(void (***)(volatile long*))refCounted118)(refCounted118);
        if (_InterlockedExchangeAdd(refCounted118 + 3, -1) == 1)
          (*(void (**)(volatile long*))(*(void***)refCounted118 + 1))(refCounted118);
      }
    }
  }
  {
    // refcounted pointer at +0x108: release strong ref, then weak ref
    volatile long* refCounted108 = (volatile long*)self->unk108;  // src: GUESS (low)
    if (refCounted108) {
      if (_InterlockedExchangeAdd(refCounted108 + 2, -1) == 1) {
        (**(void (***)(volatile long*))refCounted108)(refCounted108);
        if (_InterlockedExchangeAdd(refCounted108 + 3, -1) == 1)
          (*(void (**)(volatile long*))(*(void***)refCounted108 + 1))(refCounted108);
      }
    }
  }
  BSPlatform_ContentId_dtor((char*)&self->id);
  FreeBlockAndNull((void**)&self->unkA0);
  FreeBlockAndNull_Member08((char*)&self->version);
  FreeBlockAndNull((void**)&self->unk78);
  FreeBlockAndNull((void**)&self->unk68);
  FreeBlockAndNull((void**)&self->unk58);
  FreeBlockAndNull((void**)&self->authorId);
  FreeBlockAndNull((void**)&self->authorName);
  FreeBlockAndNull((void**)&self->overview);
  FreeBlockAndNull((void**)&self->description);
  FreeBlockAndNull((void**)&self->title);
}
