// TESSpellList: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TESSpellList.h
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "skd_ints.h"
#include "types/TESShout.h"
#include "types/Struct_1401f1440.h"
#include "types/MemoryManager.h"
#include "types/TESSpellList.h"
#include "types/BaseFormComponent.h"
#include <stddef.h>
#include <stdint.h>
#include <new>
#include "types/TESFile.h"
#include "types/TESForm.h"
#include <intrin.h>
#include <windows.h>
#include "global_names.h"  // global names
#include "types/PlayerCharacter.h"

namespace {
// Struct_1401f2140_saveBuffer: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1401f2140_saveBuffer {
    unsigned char _pad_0[0x1B];
    unsigned char changeFlags[0x5];  // 1B  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1401f2140_saveBuffer) == 0x20, "Struct_1401f2140_saveBuffer layout");
}

namespace {
// Struct_1401f2140_list: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1401f2140_list {
    unsigned char _pad_0[0x1C];
    unsigned int levSpellCount;  // 1C  src: GUESS (medium)
};
static_assert(sizeof(Struct_1401f2140_list) == 0x20, "Struct_1401f2140_list layout");
}

// Opaque_1401f0e80_lev: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1401f0e80_lev;

// Opaque_1401f0e80_shout: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1401f0e80_shout;

// Opaque_1401f0e80_spell: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1401f0e80_spell;

// Opaque_1401f1440_freeRet: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1401f1440_freeRet;

// Opaque_1401f1740_item: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1401f1740_item;

// Opaque_1401f1ab0_shout: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1401f1ab0_shout;

// Opaque_1401f1ab0_spellItem: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1401f1ab0_spellItem;
extern "C" char DAT_1417fbdf8[];
extern "C" char DAT_1417df548[];
extern "C" char desc_1420db9a8[];
extern "C" char desc_1420e0028[];
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" void* RTDynamicCast_a97da(void* inptr, long VfDelta, void* SrcType, void* TargetType, int isReference);  // 1415a97da
extern "C" void* MemoryManager_Allocate_0ba30(unsigned long long size);  // 14010ba30
extern "C" void MemoryManager_Free_0bac0(void* p);  // 14010bac0
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
namespace {

__forceinline void* MMAlloc(size_t size) {
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, size, 0, false);
}

__forceinline void MMFree(void* p) noexcept {
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    MemoryManager_Instance_cbuffer.Deallocate(p, false);
}

struct Elem0 {
    void* v;
    static void* operator new[](size_t s) { return MemoryManager_Allocate_0ba30(s); }
};

struct ElemMM {
    void* v;
    static void* operator new[](size_t s) { return MMAlloc(s); }
};

struct SpellData {
    void** spells;
    void** leveledSpells;
    void** shouts;
    uint32_t numSpells;
    uint32_t numleveledSpells;
    uint32_t numShouts;
    uint32_t pad24;

    SpellData()
        : spells(nullptr),
          leveledSpells(nullptr),
          shouts(nullptr),
          numSpells(0),
          numleveledSpells(0),
          numShouts(0) {}

    static void* operator new(size_t s) { return MMAlloc(s); }
    static void operator delete(void* p) noexcept { MMFree(p); }
};

struct TESSpellList_1401f0af0 {
    void* vftable;
    SpellData* spellData;
};

}
namespace {
struct IAllocatorFunctor {
    void** vptr;
    void* allocator;
};

struct ScrapArray {
    void* allocator;
    void** data;
    unsigned int capacity;
    unsigned int pad14;
    unsigned int size;
    unsigned int pad1C;
};
}
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned key);  // 1401e5860
extern "C" TESFile* TESForm_GetFile(TESForm* form, int n);  // 1401e5ae0
extern "C" void TESForm_AddCompileIndex(unsigned* hdr, TESFile* ctx);  // 1401e6d00
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" char BSTArrayBase_InitialReserve(void* /*unused*/, void*** obj, unsigned int n, unsigned int a);  // 140ce09f0
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" void BSTArrayBase_dtor_e0ca0();  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(ScrapArray* arr);  // 140ce11f0
extern "C" void* vtbl_1417e1408;
extern "C" void* vtbl_1417efb40;
extern "C" char desc_1420db9f8[];
extern "C" char desc_1420dba18[];
extern "C" char desc_1420e0570[];
extern "C" char desc_1420e0598[];
extern "C" bool DAT_1421a3788;
namespace {
struct SpellData_1401f0e80 {
    void** spells;
    void** levSpells;
    void** shouts;
    unsigned int numSpells;
    unsigned int numLevSpells;
    unsigned int numShouts;
};

struct TESSpellList_1401f0e80 {
    void* vptr;
    SpellData_1401f0e80* spellData;
};

struct BaseFunctor {
    void** vptr;
    __forceinline BaseFunctor() {}
    __forceinline ~BaseFunctor() {
        vptr = &vtbl_1417e1408;
    }
};

struct ScrapFunctor : BaseFunctor {
    void* alloc;
    __forceinline ScrapFunctor(void* a) {
        vptr = &vtbl_1417efb40;
        alloc = a;
    }
    __forceinline ~ScrapFunctor() {}
};

struct BSTArrayBase {
    unsigned int size;
    __forceinline BSTArrayBase() {
        BSTArrayBase_ctor((char*)this);
    }
    __forceinline ~BSTArrayBase() {
        BSTArrayBase_dtor_e0ca0();
    }
};

struct BSScrapArray : ScrapArray {
    __forceinline BSScrapArray() {
        allocator = nullptr;
        data = nullptr;
        capacity = 0;
        BSTArrayBase_ctor((char*)&size);
    }
    __forceinline ~BSScrapArray() {
        if (data) {
            BSScrapArrayAllocator_Deallocate(this);
            size = 0;
        }
        BSTArrayBase_dtor_e0ca0();
    }
    __forceinline void reserve(unsigned int n) {
        ScrapFunctor fn(this);
        BSTArrayBase_InitialReserve(&size, &fn.vptr, n, 8);
    }
    __forceinline void push_back(void* val) {
        ScrapFunctor fn(this);
        unsigned int idx = BSTArrayBase_AddUninitialized(&size, (IAllocatorFunctor*)&fn, capacity, 8);
        if (idx != 0xFFFFFFFFu) {
            data[idx] = val;
        }
    }
};

// MemoryManager::GetThreadScrapHeap (sub_140cde250) allocates; MemoryManager::Deallocate (sub_140cde6a0) frees
static __forceinline void** alloc_ptr_array(unsigned long long count) {
    unsigned long long high = 0;
    unsigned long long bytes = _umul128(count, 8, &high);
    if (high) {
        bytes = ~0ULL;
    }
    if (MemoryManager_Instance_uiinitFence != 2) {
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    }
    return (void**)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, bytes, 0, false);
}

static __forceinline void free_ptr_array(void* p) {
    if (MemoryManager_Instance_uiinitFence != 2) {
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    }
    MemoryManager_Instance_cbuffer.Deallocate(p, false);
}
}
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
namespace {

struct PtrElem {
    void* p;
    static void* operator new[](size_t sz) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static void operator delete[](void* ptr) noexcept {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(ptr, false);
    }
};

struct PtrList {
    void** data;
    uint64_t f08;
    uint64_t f10;
    uint32_t count;
    uint32_t f1c;
    uint32_t f20;

    __forceinline PtrList() : data(nullptr), f08(0), f10(0), count(0), f1c(0), f20(0) {}

    static void* operator new(size_t sz) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static void operator delete(void* ptr) noexcept {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(ptr, false);
    }
};

}
namespace {
struct PtrArr {
    void* f0;
    void* f8;
    void** data;
    void* f18;
    unsigned count;
};
}
extern "C" char TESSpellList_AddSpell(TESSpellList* self, void* elem);  // 1401f1530
extern "C" char TESSpellList_AddSpell_f1740(void* self, Opaque_1401f1740_item* a2);
extern "C" char TESSpellList_AddSpell_f18e0(TESSpellList* self, void* item);  // 1401f18e0
extern "C" char DAT_1420db9f8[];
extern "C" char DAT_1420dba18[];
extern "C" char DAT_1420e0570[];
extern "C" char DAT_1420e0598[];
extern "C" unsigned int DAT_14369a278;
extern "C" void BGSSaveGameBuffer_SaveVariableSizedValue(void*, unsigned int);  // 140639cd0
extern "C" void BGSSaveGameBuffer_SaveFormID_39b00(void*, unsigned long long, int);  // 140639b00
namespace {
// Struct_1401f1740_playerData: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401f1740_playerData {
    unsigned char _pad_0[0xA0];
    unsigned char spellList[0x8];  // A0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1401f1740_playerData) == 0xA8, "Struct_1401f1740_playerData layout");
}
// Opaque_1401f1740_oldEntries: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1401f1740_oldEntries;
extern "C" PlayerCharacter* DAT_143230778;
extern "C" void* MemoryManager_Allocate_0b9f0(unsigned long long size);  // 14010b9f0
// 14010ba30
namespace {
struct PtrElem_1401f1740 {
    void* p;
    static void* operator new[](size_t s) { return MemoryManager_Allocate_0ba30(s); }
};

struct SubContainer {
    unsigned long long f0;
    void** data;
    unsigned long long f10;
    unsigned int f18;
    unsigned int count;
    unsigned int f20;

    static void* operator new(size_t s) { return MemoryManager_Allocate_0b9f0(s); }
    static void operator delete(void*) noexcept {}

    __forceinline SubContainer() : f0(0), data(nullptr), f10(0), f18(0), count(0), f20(0) {}
};

struct Holder {
    void* f0;
    SubContainer* sub;
};
}
struct Opaque_1401f1bb0_val;
namespace {
}
struct Arr {
    void** data;
    char pad[0x10];
    unsigned size;
};
// sub_1401f1c60: remove first occurrence of a2 from a1->inner->data (ordered if a3, else swap-with-last)
// Opaque_1401f1c60_item: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1401f1c60_item;
struct Inner {
    char p0[8];
    void** data;
    char p1[0xc];
    unsigned count;
};
struct Outer {
    char p0[8];
    Inner* inner;
};
// Remove first occurrence of value from pointer array at a1->+8 (order-preserving if flag set, else swap-with-last).
namespace {
// Struct_1401f1d10_listAfter: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401f1d10_listAfter {
    unsigned char _pad_0[0x10];
    void* entries;  // 10  src: GUESS (low)
    unsigned char _pad_18[0x8];
    unsigned int index;  // 20  src: GUESS (low)
    unsigned char _pad_24[0x4];
};
static_assert(sizeof(Struct_1401f1d10_listAfter) == 0x28, "Struct_1401f1d10_listAfter layout");
}
namespace {
// Struct_1401f1d10_self_unk08: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_1401f1d10_self::unk08; class not known)
struct Struct_1401f1d10_self_unk08 {
    unsigned char _pad_0[0x10];
    void* unk10;  // 10
};
static_assert(sizeof(Struct_1401f1d10_self_unk08) == 0x18, "Struct_1401f1d10_self_unk08 layout");
}
namespace {
// Struct_1401f1d10_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1401f1d10_self {
    unsigned char _pad_0[0x8];
    Struct_1401f1d10_self_unk08* list;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_1401f1d10_self) == 0x10, "Struct_1401f1d10_self layout");
}

// sub_1401f0a90  name: TESSpellList::~TESSpellList  // src: EXE (stores the vtables TESSpellList -> BaseFormComponent into its object in this order (RTTI))
// TESSpellList ctor: set vptr, call base ctor sub_1401f1440, reset vptr to BaseFormComponent; returns BaseFormComponent vtable.
void** TESSpellList::Destruct() {
    SKD_FN(1401f0a90);
    *((void**)this) = TESSpellList_vftable;
    try {
        this->ReleaseHandleBlock();
    } catch (...) {
        throw;
    }
    *((void**)this) = BaseFormComponent_vftable;
    return (void**)BaseFormComponent_vftable;
}

// sub_1401f0af0  name: TESSpellList::CopyComponent  // src: COMMONLIB (vtable slot 0x3: void CopyComponent(BaseFormComponent* a_rhs) override)
// sub_1401f0af0: TESSpellList::CopyComponent(BaseFormComponent*)
void TESSpellList::CopyComponent(BaseFormComponent* rhs) {
    SKD_FN(1401f0af0);
    TESSpellList_1401f0af0* self = (TESSpellList_1401f0af0*)this;
    TESSpellList_1401f0af0* other = (TESSpellList_1401f0af0*)RTDynamicCast_a97da(rhs, 0, desc_1420db9a8, desc_1420e0028, 0);
    if (!other)
        return;

    if (!other->spellData) {
        ((TESSpellList*)self)->ReleaseHandleBlock();
        return;
    }

    SpellData* dst = self->spellData;
    if (!dst) {
        dst = new SpellData();
        self->spellData = dst;
    }

    SpellData* src = other->spellData;
    if (src->numSpells != dst->numSpells) {
        MemoryManager_Free_0bac0(dst->spells);
        self->spellData->spells = nullptr;
        src = other->spellData;
        dst = self->spellData;
    }

    uint32_t numSpells = src->numSpells;
    if (numSpells) {
        if (numSpells != dst->numSpells) {
            self->spellData->spells = (void**)new Elem0[numSpells];
            self->spellData->numSpells = other->spellData->numSpells;
            src = other->spellData;
        }
        uint32_t i = 0;
        if (src->numSpells > 0) {
            do {
                self->spellData->spells[i] = src->spells[i];
                ++i;
                src = other->spellData;
            } while (i < src->numSpells);
        }
    } else {
        dst->numSpells = 0;
        src = other->spellData;
    }

    dst = self->spellData;
    if (src->numleveledSpells != dst->numleveledSpells) {
        MMFree(dst->leveledSpells);
        self->spellData->leveledSpells = nullptr;
    }

    uint32_t numLev = other->spellData->numleveledSpells;
    dst = self->spellData;
    if (numLev) {
        if (numLev != dst->numleveledSpells) {
            self->spellData->leveledSpells = (void**)new ElemMM[numLev];
            self->spellData->numleveledSpells = other->spellData->numleveledSpells;
        }
        uint32_t i = 0;
        src = other->spellData;
        if (src->numleveledSpells > 0) {
            do {
                self->spellData->leveledSpells[i] = src->leveledSpells[i];
                ++i;
                src = other->spellData;
            } while (i < src->numleveledSpells);
        }
    } else {
        dst->numleveledSpells = 0;
        src = other->spellData;
    }

    dst = self->spellData;
    if (src->numShouts != dst->numShouts) {
        MMFree(dst->shouts);
        self->spellData->shouts = nullptr;
    }

    uint32_t numShouts = other->spellData->numShouts;
    if (numShouts) {
        if (numShouts != self->spellData->numShouts) {
            self->spellData->shouts = (void**)new ElemMM[numShouts];
            self->spellData->numShouts = other->spellData->numShouts;
        }
        uint32_t i = 0;
        src = other->spellData;
        if (src->numShouts > 0) {
            do {
                self->spellData->shouts[i] = src->shouts[i];
                ++i;
                src = other->spellData;
            } while (i < src->numShouts);
        }
    } else {
        self->spellData->numShouts = 0;
    }
}

// sub_1401f0e80  name: TESSpellList::InitComponent  // src: FO4_PDB (order: between 1401f0af0 and 1401f2280; bytes partly alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 1430, here 1457)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1401f0e80: resolves TESSpellList::SpellData form IDs into SpellItem, TESLevSpell, and TESShout pointer arrays
void TESSpellList::InitComponent(TESForm* form) {
    SKD_FN(1401f0e80);
    TESSpellList_1401f0e80* self = (TESSpellList_1401f0e80*)this;
    SpellData_1401f0e80* sd = self->spellData;
    if (!sd) {
        return;
    }

    TESFile* ctx = (TESFile*)(form ? (long long)TESForm_GetFile(form, -1) : 0);

    unsigned int spellCount = self->spellData->numSpells;
    BSScrapArray spells;
    spells.reserve(spellCount);

    unsigned int levCount = self->spellData->numSpells;
    BSScrapArray levSpells;
    levSpells.reserve(levCount);

    unsigned int shoutCount = self->spellData->numSpells;
    BSScrapArray shouts;
    shouts.reserve(shoutCount);

    unsigned int i = 0;
    SpellData_1401f0e80* cur = self->spellData;
    if (cur->numSpells) {
        do {
            unsigned int formId = (unsigned int)(uintptr_t)cur->spells[i];
            TESForm_AddCompileIndex(&formId, ctx);  // TESForm::AddCompileIndex
            TESForm* resolved = TESForm_GetFormByNumericID(formId);
            self->spellData->spells[i] = nullptr;
            if (resolved) {
                unsigned char formType = resolved->formType;
                if (formType == 0x16) {
                    Opaque_1401f0e80_spell* spell = (Opaque_1401f0e80_spell*)RTDynamicCast_a97da(resolved, 0, desc_1420db9f8, desc_1420dba18, 0);  // RTDynamicCast
                    self->spellData->spells[i] = spell;
                    spells.push_back(spell);
                } else if (formType == 0x52) {
                    Opaque_1401f0e80_lev* lev = (Opaque_1401f0e80_lev*)RTDynamicCast_a97da(resolved, 0, desc_1420db9f8, desc_1420e0570, 0);  // RTDynamicCast
                    if (lev) {
                        levSpells.push_back(lev);
                    }
                } else if (formType == 0x77) {
                    Opaque_1401f0e80_shout* shout = (Opaque_1401f0e80_shout*)RTDynamicCast_a97da(resolved, 0, desc_1420db9f8, desc_1420e0598, 0);  // RTDynamicCast
                    if (shout) {
                        shouts.push_back(shout);
                    }
                }
            } else if (form && !g_BGSBipedModelList_ResolveListFormRef_flag) {
                g_BGSBipedModelList_ResolveListFormRef_flag = true;
                form->GetFormEditorID();
                g_BGSBipedModelList_ResolveListFormRef_flag = false;
            }
            ++i;
            cur = self->spellData;
        } while (i < cur->numSpells);
    }

    unsigned int numLev = levSpells.size;
    unsigned int numShout = shouts.size;
    unsigned int numSpell = spells.size;
    if ((numShout + numLev) != 0 || numSpell != cur->numSpells) {
        void** newSpells = nullptr;
        if (numSpell) {
            newSpells = alloc_ptr_array(numSpell);
            for (unsigned int j = 0; j < spells.size; ++j) {
                newSpells[j] = spells.data[j];
            }
        }
        free_ptr_array(self->spellData->spells);
        self->spellData->spells = newSpells;
        self->spellData->numSpells = spells.size;
    }

    if (numLev) {
        self->spellData->levSpells = alloc_ptr_array(numLev);
        for (unsigned int j = 0; j < numLev; ++j) {
            self->spellData->levSpells[j] = levSpells.data[j];
        }
        self->spellData->numLevSpells = numLev;
    }

    if (numShout) {
        self->spellData->shouts = alloc_ptr_array(numShout);
        for (unsigned int j = 0; j < numShout; ++j) {
            self->spellData->shouts[j] = shouts.data[j];
        }
        self->spellData->numShouts = numShout;
    }
}

// sub_1401f1440  name: TESSpellList::ClearDataComponent  // src: LE_MAP (?ClearDataComponent@TESSpellList@@UAEXXZ, matched by vtable slot 0x2 of TESSpellList +3 more)
// sub_1401f1440: release three handles via mm lazy-init guard, free record (size 0x28), clear a1+8
void* TESSpellList::ReleaseHandleBlock() {
    SKD_FN(1401f1440);
    Struct_1401f1440* handles = this->actorEffects;  // src: GUESS (medium) (pointer at +8 is the handle block)
    Opaque_1401f1440_freeRet* freeRet = 0;  // src: GUESS (low) (return value of the record free)
    if (handles) {
        long long handle0 = (long long)handles->spellsA;  // src: GUESS (medium) (first of three handles)
        if (MemoryManager_Instance_uiinitFence != 2)  // lazy-init guard for the mm singleton
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate((void*)handle0, 0);

        long long handle1 = handles->leveledSpells;  // src: GUESS (medium) (second of three handles)
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate((void*)handle1, 0);

        long long handle2 = handles->shouts;  // src: GUESS (medium) (third of three handles)
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate((void*)handle2, 0);

        freeRet = (Opaque_1401f1440_freeRet*)((void* (*)(void*, unsigned))operator_delete_sized)(handles, 0x28);  // frees the 0x28-byte record
        this->actorEffects = nullptr;  // clear the handle block pointer
    }
    return freeRet;  // src: GUESS (low)
}

// sub_1401f1530  name: TESSpellList::AddSpell  // src: FO4_PDB (order: between 1401f0e80 and 1401f1ab0; bytes partly alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 535, here 520)
// sub_1401f1530: inserts a unique pointer into the lazily-allocated array at [a1 + 8]
bool TESSpellList::AddSpell_1401f1530(void* elem /* src: GUESS (medium) */) {
    SKD_FN(1401f1530);
    PtrList** pList = (PtrList**)&this->actorEffects;  // src: GUESS (medium) slot holding the list pointer
    if (!elem)
        return false;

    bool found = false;  // src: GUESS (high)
    PtrList* list = *pList;  // src: GUESS (high)
    if (list) {
        uint32_t i = 0;  // src: GUESS (high)
        uint32_t n = list->count;  // src: GUESS (high)
        if (n) {
            void** arr = list->data;  // src: GUESS (high)
            do {
                if (arr[i] == elem) {
                    found = true;
                    i = n;
                }
                ++i;
            } while (i < n);
            if (found)
                return false;
        }
    }

    bool needGrow = true;  // src: GUESS (medium)
    PtrList* cur = list;  // src: GUESS (medium)
    if (!list) {
        cur = new PtrList();
        *pList = cur;
    } else if (list->data) {
        uint32_t i = 0;
        if (list->count > 0) {
            do {
                if (!list->data[i]) {
                    list->data[i] = elem;
                    cur = *pList;
                    i = cur->count;
                    needGrow = false;
                } else {
                    cur = list;
                }
                ++i;
                list = cur;
            } while (i < cur->count);
            if (!needGrow)
                return true;
        }
    }

    void** newArr = (void**)new PtrElem[cur->count + 1];  // src: GUESS (medium)
    for (uint32_t j = 0; j < (*pList)->count; ++j) {  // src: GUESS (high)
        newArr[j] = (*pList)->data[j];
    }
    newArr[(*pList)->count] = elem;
    delete[] (PtrElem*)((*pList)->data);
    (*pList)->data = newArr;
    (*pList)->count++;
    return true;
}

// sub_1401f18e0  name: TESSpellList::AddSpell  // src: FO4_PDB (order: between 1401f0e80 and 1401f1ab0; position, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 458, here 443)
// Append-unique pointer into a growable array held at a1->+8; returns false if null or already present.
bool TESSpellList::AddSpell(TESShout* item /* src: GUESS (high) */) {
    SKD_FN(1401f18e0);
    if (!item)
        return false;
    unsigned char found /* src: GUESS (high) */ = 0;
    unsigned copyIndex /* src: GUESS (high) */ = 0;
    unsigned scanIndex /* src: GUESS (high) */ = 0;
    unsigned count /* src: GUESS (medium) */ = 0;
    unsigned nextScan /* src: GUESS (medium) */ = 0;
    PtrArr* arr /* src: GUESS (high) */ = (PtrArr*)this->actorEffects;
    void** newData /* src: GUESS (high) */ = 0;
    unsigned long long size /* src: GUESS (medium) */ = 0;
    unsigned long long mulHigh /* src: GUESS (medium) */ = 0;
    if (!arr) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        arr = (PtrArr*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x28, 0, 0);
        if (arr) {
            arr->f0 = 0;
            arr->f8 = 0;
            arr->data = 0;
            arr->f18 = 0;
            arr->count = 0;
        } else {
            arr = 0;
        }
        *(PtrArr**)&this->actorEffects = arr;
        goto LABEL_18;
    }
    count = arr->count;
    if (count) {
        void** data /* src: GUESS (high) */ = arr->data;
        do {
            bool eq /* src: GUESS (medium) */ = (item == data[scanIndex]);
            if (eq)
                found = 1;
            nextScan = eq ? count : scanIndex;
            scanIndex = nextScan + 1;
        } while (scanIndex < count);
        if (found)
            return false;
    }
LABEL_18:
    size = _umul128(8, arr->count + 1, &mulHigh);
    if (mulHigh)
        size = ~0ULL;
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    newData = (void**)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, size, 0, 0);
    if (((PtrArr*)this->actorEffects)->count) {
        do {
            newData[copyIndex] = ((PtrArr*)this->actorEffects)->data[copyIndex];
            ++copyIndex;
        } while (copyIndex < ((PtrArr*)this->actorEffects)->count);
    }
    newData[((PtrArr*)this->actorEffects)->count] = item;
    void* oldData /* src: GUESS (high) */ = ((PtrArr*)this->actorEffects)->data;
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    MemoryManager_Instance_cbuffer.Deallocate(oldData, false);
    ((PtrArr*)this->actorEffects)->data = newData;
    ++((PtrArr*)this->actorEffects)->count;
    return true;
}

// sub_1401f1ab0  name: TESSpellList::AddSpell  // src: FO4_PDB (order: between 1401f0af0 and 1401f2280; same size, no other candidate close, 2 direct neighbours paired; FO4 size 247, here 247)
// sub_1401f1ab0: TLS-flagged dispatch of a TESForm to SpellItem/TESLevSpell/TESShout handlers
char TESSpellList::AddSpellOrShoutForm(void* form /* src: GUESS (medium) */) {
    SKD_FN(1401f1ab0);
    // per-thread flag at +0x5d8 short-circuits the casts below
    ModuleTlsBlock* tls = (ModuleTlsBlock*)*(char**)((char*)__readgsqword(0x58) + (unsigned __int64)g_tls_index * 8);  // src: GUESS (medium)
    if (tls->constructingObject) {
        ::TESSpellList_AddSpell(this, form);
        return 1;
    }
    Opaque_1401f1ab0_spellItem* spellItem = (Opaque_1401f1ab0_spellItem*)RTDynamicCast_a97da(form, 0, TESForm_TypeDescriptor, SpellItem_TypeDescriptor, 0);  // src: GUESS (medium)
    if (spellItem)
        return ::TESSpellList_AddSpell(this, spellItem);
    Opaque_1401f1740_item* levSpell = (Opaque_1401f1740_item*)RTDynamicCast_a97da(form, 0, TESForm_TypeDescriptor, TESLevSpell_TypeDescriptor, 0);  // src: GUESS (medium)
    if (levSpell)
        return TESSpellList_AddSpell_f1740(this, levSpell);
    Opaque_1401f1ab0_shout* shout = (Opaque_1401f1ab0_shout*)RTDynamicCast_a97da(form, 0, TESForm_TypeDescriptor, TESShout_TypeDescriptor, 0);  // src: GUESS (medium)
    if (!shout)
        return 1;
    return ::TESSpellList_AddSpell_f18e0(this, shout);
}

// sub_1401f2140  name: TESSpellList::SaveGame  // src: LE_MAP (?SaveGame@TESSpellList@@QAEXPAVBGSSaveFormBuffer@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1401f2140 (SkyrimSE.exe 1.7.104.0): if (p2->+0x1b bit 4) serialize three u64 arrays of the record at *(self+8): count-prefixed via sub_140639cd0, each entry via sub_140639b00
void TESSpellList::SaveGame(char* saveBuffer /* src: GUESS (medium) save buffer the writers append to */) {
    SKD_FN(1401f2140);
    if (((*(unsigned int*)((Struct_1401f2140_saveBuffer*)saveBuffer)->changeFlags) >> 4 & 1) != 0) {
        Struct_1401f1440* list = this->actorEffects;  // src: GUESS (medium) record's array block at this+8
        unsigned long long count = 0;  // src: GUESS (medium) element count of each array
        if (list != 0) count = *(unsigned int*)&list->spellCount;
        BGSSaveGameBuffer_SaveVariableSizedValue(saveBuffer, count);  // write count prefix
        u64 byteOffset = 0;  // src: GUESS (medium) byte offset into the u64 array
        if ((int)count != 0) {
            do {
                BGSSaveGameBuffer_SaveFormID_39b00(saveBuffer, *(unsigned long long*)((char*)list->spellsA + byteOffset), 0);
                count--;
                byteOffset += 8;
            } while (count != 0);
        }
        count = 0;
        if (list != 0) count = (((Struct_1401f2140_list*)list)->levSpellCount);
        BGSSaveGameBuffer_SaveVariableSizedValue(saveBuffer, count);  // write count prefix
        byteOffset = 0;
        if ((int)count != 0) {
            do {
                BGSSaveGameBuffer_SaveFormID_39b00(saveBuffer, *(unsigned long long*)((char*)list->leveledSpells + byteOffset), 0);
                count--;
                byteOffset += 8;
            } while (count != 0);
        }
        count = 0;
        if (list != 0) count = list->unk20;
        BGSSaveGameBuffer_SaveVariableSizedValue(saveBuffer, count);  // write count prefix
        byteOffset = 0;
        do {
            if (count == 0) break;
            BGSSaveGameBuffer_SaveFormID_39b00(saveBuffer, *(unsigned long long*)((char*)list->shouts + byteOffset), 0);
            byteOffset += 8;
            count--;
        } while (true);
    }
}

// sub_1401f2830  name: TESSpellList::~TESSpellList  // src: COMMONLIB (vtable slot 0x0: ~TESSpellList() override)
// sub_1401f2830: TESSpellList scalar deleting dtor (vptr reset, base dtor, optional sized delete 0x10)
TESSpellList* TESSpellList::DeletingDtor(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(1401f2830);
    try {
        // vptr is set to the derived vtable first, then the base dtor runs
        *(void**)this = TESSpellList_vftable;
        this->ReleaseHandleBlock();  // src: GUESS (low)
        // vptr is reset to the TESSpellList vtable after the base dtor
        *(void**)this = BaseFormComponent_vftable;
        // bit 0 requests the operator delete path (size 0x10)
        if (deleteFlags & 1)
            operator_delete_sized(this, 0x10);
        return this;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}

// sub_1401f1740  name: TESSpellList::AddSpell  // src: FO4_PDB (order: between 1401f0e80 and 1401f1ab0; position, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 411, here 395)
// sub_1401f1740: appends a unique pointer to a heap-allocated array in a lazy-allocated container
bool TESSpellList::AddSpell_1401f1740(void* item__p) {
    SKD_FN(1401f1740);
    Holder* self = (Holder*)this;
    Opaque_1401f1740_item* item /* src: GUESS (medium) */ = (Opaque_1401f1740_item*)item__p;
    if (!item)
        return false;
    bool found = false;  // src: GUESS (medium)
    SubContainer* container = self->sub;  // src: GUESS (medium)
    unsigned int copyIdx = 0;  // src: GUESS (medium)
    if (container) {
        unsigned int idx = 0;  // src: GUESS (medium)
        unsigned int count = container->count;  // src: GUESS (medium)
        if (count) {
            void** entries = container->data;  // src: GUESS (medium)
            do {
                if (entries[idx] == item)
                    found = true;
                unsigned int nextIdx = count;  // src: GUESS (low)
                if (entries[idx] != item)
                    nextIdx = idx;
                idx = nextIdx + 1;
            } while (idx < count);
            if (found)
                return false;
        }
    }
    Struct_1401f1740_playerData* playerData = (Struct_1401f1740_playerData*)*(char**)&g_pPlayer->data.objectReference;  // src: GUESS (low)
    Holder* specialHolder = playerData ? (Holder*)&playerData->spellList : nullptr;  // src: GUESS (low)
    if (self == specialHolder)
        return false;
    if (!container) {
        container = new SubContainer();
        self->sub = container;
    }
    void** newEntries = (void**)new PtrElem_1401f1740[container->count + 1];  // src: GUESS (medium)
    if (self->sub->count > 0) {
        do {
            newEntries[copyIdx] = self->sub->data[copyIdx];
            ++copyIdx;
        } while (copyIdx < self->sub->count);
    }
    newEntries[self->sub->count] = item;
    Opaque_1401f1740_oldEntries* oldEntries = (Opaque_1401f1740_oldEntries*)self->sub->data;  // src: GUESS (medium)
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    MemoryManager_Instance_cbuffer.Deallocate(oldEntries, false);
    self->sub->data = newEntries;
    ++self->sub->count;
    return true;
}

// sub_1401f1bb0  name: TESSpellList::RemoveSpell  // src: FO4_PDB (order: between 1401f0af0 and 1401f2280; position, no other candidate close, 2 direct neighbours paired; FO4 size 149, here 167)
// Remove first occurrence of val from the array at self->arr (order-preserving if keepOrder, else swap-with-last).
void TESSpellList::RemoveSpell_1401f1bb0(void* val__p, bool keepOrder /* src: GUESS (medium) */) {
    SKD_FN(1401f1bb0);
    TESSpellList* self = this;
    Opaque_1401f1bb0_val* val /* src: GUESS (medium) */ = (Opaque_1401f1bb0_val*)val__p;
    Arr* arr = (Arr*)self->actorEffects;  // src: GUESS (medium) array pointer at self+8
    if (!arr) return;
    if (!arr->size) return;
    unsigned index = 0;  // src: GUESS (medium) scan index
    Arr* entryArr = arr;  // src: GUESS (low) array as loaded at entry, used as loop bound
    do {
        if (arr->data[index] == val) {
            unsigned lastIndex = arr->size - 1;  // src: GUESS (medium) index of final element
            if (keepOrder) {
                if (index < lastIndex) {
                    do {
                        (((Arr*)self->actorEffects))->data[index] = (((Arr*)self->actorEffects))->data[index + 1];
                        index = index + 1;
                        arr = (Arr*)self->actorEffects;
                    } while (index < arr->size - 1);
                }
            } else {
                arr->data[index] = arr->data[lastIndex];
                arr = (Arr*)self->actorEffects;
            }
            index = arr->size;
            arr->size = index - 1;
            entryArr = (Arr*)self->actorEffects;
            index = index + 1;
            arr = entryArr;
        } else {
            index = index + 1;
            arr = entryArr;
        }
    } while (index < entryArr->size);
}

// sub_1401f1c60  name: TESSpellList::RemoveSpell  // src: FO4_PDB (order: between 1401f0af0 and 1401f2280; position, no other candidate close, 2 direct neighbours paired; FO4 size 166, here 168)
// sub_1401f1c60: remove first occurrence of a2 from a1->inner->data (ordered if a3, else swap-with-last)
void TESSpellList::RemoveSpell_1401f1c60(void* item__p, bool ordered /* src: GUESS (medium) */) {
    SKD_FN(1401f1c60);
    Outer* formList /* src: GUESS (medium) */ = (Outer*)this;
    Opaque_1401f1c60_item* item /* src: GUESS (medium) */ = (Opaque_1401f1c60_item*)item__p;
    Inner* inner = formList->inner;  // src: GUESS (medium)
    if (inner) {
        unsigned index = 0;  // src: GUESS (medium)
        if (inner->count) {
            Inner* refreshed = formList->inner;  // src: GUESS (medium)
            do {
                void** data = inner->data;
                if (data[index] == item) {
                    unsigned lastIndex = inner->count - 1;  // src: GUESS (medium)
                    if (ordered) {
                        // ordered removal: shift the tail left by one slot
                        if (index < lastIndex) {
                            do {
                                formList->inner->data[index] = formList->inner->data[index + 1];
                                index++;
                                inner = formList->inner;
                            } while (index < inner->count - 1);
                        }
                    } else {
                        // unordered removal: move the last element into the hole
                        data[index] = data[lastIndex];
                        inner = formList->inner;
                    }
                    index = inner->count;
                    inner->count = index - 1;
                    refreshed = formList->inner;
                }
                index = index + 1;
                inner = refreshed;
            } while (index < refreshed->count);
        }
    }
}

// sub_1401f1d10  name: TESSpellList::RemoveSpell  // src: FO4_PDB (order: between 1401f0af0 and 1401f2280; position, no other candidate close, 1 direct neighbour paired; FO4 size 166, here 168)
// Remove first occurrence of value from pointer array at a1->+8 (order-preserving if flag set, else swap-with-last).
void TESSpellList::RemoveSpell_1401f1d10(unsigned long long value /* src: GUESS (high) */, bool preserveOrder /* src: GUESS (high) */) {
    SKD_FN(1401f1d10);
    Struct_1401f1d10_self* self /* src: GUESS (medium) */ = (Struct_1401f1d10_self*)this;
    Struct_1401f1d10_listAfter* list = (Struct_1401f1d10_listAfter*)self->list;  // src: GUESS (medium)
    if (list) {
        unsigned index = 0;  // src: GUESS (high)
        if (list->index) {
            Struct_1401f1d10_listAfter* listAfter = (Struct_1401f1d10_listAfter*)self->list;  // src: GUESS (low)
            do {
                unsigned long long* entries = (unsigned long long*)list->entries;  // src: GUESS (medium)
                if (entries[index] == value) {
                    unsigned lastIndex = list->index - 1;  // src: GUESS (high)
                    if (preserveOrder) {
                        if (index < lastIndex) {
                            do {
                                unsigned long long* shiftEntries = (unsigned long long*)self->list->unk10;  // src: GUESS (low)
                                shiftEntries[index] = shiftEntries[index + 1];
                                index = index + 1;
                                list = (Struct_1401f1d10_listAfter*)self->list;
                            } while (index < list->index - 1);
                        }
                    } else {
                        entries[index] = entries[lastIndex];
                        list = (Struct_1401f1d10_listAfter*)self->list;
                    }
                    index = list->index;
                    list->index = index - 1;
                    listAfter = (Struct_1401f1d10_listAfter*)self->list;
                }
                index = index + 1;
                list = listAfter;
            } while (index < listAfter->index);
        }
    }
}
