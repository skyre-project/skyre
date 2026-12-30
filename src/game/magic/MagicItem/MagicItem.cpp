// MagicItem: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/MagicItem.h
#include "types/MemoryManager.h"
#include "slot_call.h"
#include "polymorphic_object.h"
#include "placeholder_slots.h"
#include "ref_release.h"
#include "types/MagicItemTraversalFunctor.h"
#include "types/TESFullName.h"
#include "types/Effect.h"
#include <intrin.h>
#include "types/MagicItem.h"
#include "types/TESForm.h"
#include "types/TESFile.h"
#include "mem_tag_aligned_stl_free.h"
#include <stdlib.h>
#include "types/SpellItem.h"
#include <windows.h>
#include <stddef.h>
#include "types/BGSKeyword.h"
#include "types/MagicItemDataCollector.h"
#include "types/QueuedFile.h"
#include "types/EffectSetting.h"
#include "skd_ints.h"
#include "types/ActorValueOwner.h"
#include "types/PlayerCharacter.h"
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140150e80_i_b: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140150e80_i_b {
    unsigned char _pad_0[0x10];
    char* baseEffect;  // 10  src: GUESS (medium)
};
}

namespace {
// Struct_140150e80_owner_b: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140150e80_owner_b {
    unsigned char _pad_0[0x108];
    char* alternateArt;  // 108  src: GUESS (low)
    unsigned char _pad_110[0x10];
    char* artOverride;  // 120  src: GUESS (low)
};
}

namespace {
// Struct_QueuedMagicItem_this: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_QueuedMagicItem_this {
    unsigned char _pad_0[0x38];
    void* queuedMagicItemVtbl;  // 38  src: GUESS (medium)
    unsigned char _pad_40[0x58];
    void* unk98;                        // 98
    char* unkA0;                        // A0
};
}

namespace {
// Struct_QueuedMagicItem_a1: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_QueuedMagicItem_a1 {
    unsigned char _pad_0[0xC8];
    char* unkC8;  // C8
};
}

namespace {
// Struct_140150e80_x10: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140150e80_x10 {
    unsigned char _pad_0[0x6B];
    unsigned char flags;  // 6B  src: GUESS (medium)
};
}

namespace {
// Struct_140150e80_i: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140150e80_i {
    unsigned char _pad_0[0x10];
    char* baseEffect;  // 10  src: GUESS (medium)
};
}

namespace {
// Struct_140150e80_owner: the fields this code uses; src: SHAPE (17 accesses, class not known)
struct Struct_140150e80_owner {
    unsigned char _pad_0[0xC8];
    char* projectile;                        // C8  src: GUESS (low)
    char* explosion;                        // D0  src: GUESS (low)
    unsigned char _pad_D8[0x10];
    char* unkE8;                        // E8
    char* unkF0;                        // F0
    unsigned char _pad_F8[0x10];
    char* alternateArt;  // 108  src: GUESS (low)
    unsigned char _pad_110[0x10];
    char* artOverride;  // 120  src: GUESS (low)
};
}

namespace {
// Struct_140150e80_sub: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140150e80_sub {
    unsigned char _pad_0[0x20];
    char* unk20;  // 20
};
}

namespace {
// Struct_140150e80_x120: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140150e80_x120 {
    unsigned char _pad_0[0x20];
    char* unk20;  // 20
};
}

namespace {
// Struct_140150e80_blk: the fields this code uses; src: SHAPE (6 accesses, class not known)
struct Struct_140150e80_blk {
    unsigned char _pad_0[0x30];
    char* projectile;                        // 30  src: GUESS (low)
    char* explosion;                        // 38  src: GUESS (low)
    unsigned char _pad_40[0x8];
    char* unk48;  // 48
};
}

namespace {
// Struct_140150e80_x108: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140150e80_x108 {
    unsigned char _pad_0[0x48];
    char* unk48;  // 48
};
}

namespace {
// Struct_140150e80_eff: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_140150e80_eff {
    unsigned char _pad_0[0x68];
    unsigned int flags;  // 68  src: GUESS (medium)
    unsigned char _pad_6C[0x4];
    char* associatedForm;  // 70  src: GUESS (low)
    unsigned char _pad_78[0x48];
    int archetype;  // C0  src: GUESS (medium)
};
}

namespace {
// Struct_140150e80_base: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140150e80_base {
    unsigned char _pad_0[0x1A];
    signed char formType;  // +1A  src: GUESS (medium)
    unsigned char _pad_1B[0x2D];
    unsigned char model[0x8];  // 48  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140150e80_base) == 0x50, "Struct_140150e80_base layout");
}

// Opaque_140150390_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140150390_ctx;

// Opaque_140150390_mem: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140150390_mem;

// Opaque_1401507d0_child: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1401507d0_child;

// Opaque_140150e80_eff: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140150e80_eff;

// Opaque_140150e80_head: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140150e80_head;

// Opaque_140150e80_r2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140150e80_r2;

// Opaque_140150e80_sub: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140150e80_sub;

namespace {
// Struct_140151140_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140151140_entry {
    unsigned char _pad_0[0x10];
    unsigned long long baseEffect;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140151140_entry) == 0x18, "Struct_140151140_entry layout");
}

namespace {
// Struct_140151aa0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140151aa0_self {
    unsigned char _pad_0[0x18];
    void* entries;  // 18  src: GUESS (medium)
    unsigned char _pad_20[0x8];
    unsigned int count;  // 28  src: GUESS (low)
    unsigned char _pad_2C[0x4];
};
static_assert(sizeof(Struct_140151aa0_self) == 0x30, "Struct_140151aa0_self layout");
}
extern "C" {
void TESForm_LoadForm(void* self, void* file);
extern "C" void MemoryManager_AutoScrapBuffer_ctor(void** buf, unsigned long long, unsigned long long);  // 140cddf40
void MemoryManager_AutoScrapBuffer_dtor(void** buf);
void TESForm_AddCompileIndex(void* idPtr, void* file);
void* TESForm_GetFormByNumericID(unsigned id);
void* RTDynamicCast_a97da(void* p, long delta, void* src, void* dst, int isRef);  // __RTDynamicCast (static CRT)
void* Effect_ctor(void* mem, void* effect, float f, int a, int b);  // effect item ctor
char EffectItem_Load(void* item, void* file, void* ctx);  // parse item data
void EffectItem_dtor(void* item);  // item dtor
char EffectItem_IsHostile(void* item);  // item "has condition"
void BGSKeywordForm_Load(void* kw, void* file);  // 'KSIZ'
void TESFullName_LoadFullNameChunk(void* name, void* file);  // 'FULL'
extern void* DAT_14219def8;  // current effect item being parsed
extern char DAT_1420db9f8[];  // TESForm RTTI type descriptor
extern char DAT_1420dc078[];  // EffectSetting RTTI type descriptor
}
struct ScopedBuf {
    void* p;
    ScopedBuf(unsigned size) { MemoryManager_AutoScrapBuffer_ctor(&p, size, 8); }
    ~ScopedBuf() { MemoryManager_AutoScrapBuffer_dtor(&p); }
};
typedef void* (*VFn0)(void*);
typedef void (*VFn2)(void*, void*);
typedef void (*VFn3)(void*, void*, int);
typedef int (*VFnI)(void*);
struct Rec;
extern "C" void TESForm_CopyAllComponents(TESForm* a, TESForm* b);  // 1401e6a10
extern "C" Rec* Effect_Copy(Rec* self, Rec* src);  // 140148150
namespace {
template <unsigned Off, typename R, typename... A>
inline R vcall(void* o, A... a) {
    return reinterpret_cast<R (*)(void*, A...)>((*static_cast<void***>(o))[Off / 8])(o, a...);
}
}
extern "C" {
void BGSKeywordForm_InitComponent(void* a, void* b);
void EffectItem_InitItem(void* child, void* owner);
char EffectItem_IsHostile(void* child);
void TESForm_SetInitialized(void* self, int v);
}
extern "C" {
void AnimationSystemUtils_TESModelAndAnimationHandles_ctor(void* q, int a, int b);  // QueuedMagicItem base ctor
void TESModelDB_TESQueuedHandles_AddRequest(void* q, void* src, void* flags);  // queue the model source
void QueuedFile_QueueMe(void* obj);  // wait for / flush queued handles
extern char DAT_1417e3498[];  // PreloadCountVisitor vftable
extern char DAT_1417e33b8[];  // QueuedMagicItem vftable (primary)
extern char DAT_1417e3458[];  // QueuedMagicItem vftable (secondary base @ +0x38)
extern char DAT_1417e34c8[];  // BSAutoQueuedResourceCollection<...> vftable
extern char DAT_1417e34b0[];  // PreloadModelsVisitor vftable
}
struct Heap {
    static void* operator new(size_t n) { return MMAlloc(n); }
};
// intrusive refcounted object: vptr, count at +8, flags at +0x10
struct RefObj {
    void** vt;
    volatile long ref;
    unsigned flags;
};
typedef void (*DtorFn)(void*, int);
static __forceinline void Release(RefObj* o) {
    refs::Release((refs::CountedObject*)o);
}
struct CountVisitor {
    void* vt;
    int count;
};
struct ModelsVisitor {
    void* vt;
    void* coll;
};
struct QueuedMagicItem : Heap {
    char body[0xa8];
    QueuedMagicItem(char* owner /* src: GUESS (high) */, char* src /* src: GUESS (high) */) {
        AnimationSystemUtils_TESModelAndAnimationHandles_ctor(this, 0, 0);
        FLD<void*>(this, 0x00) = QueuedMagicItem_vftable;
        ((Struct_QueuedMagicItem_this*)this)->queuedMagicItemVtbl = QueuedMagicItem_vftable_BSResource_IEntryDB_PostFlushNotify;
        ((Struct_QueuedMagicItem_this*)this)->unk98 = owner;
        char* model = 0;  // src: GUESS (medium)
        if (src && ((Struct_QueuedMagicItem_a1*)src)->unkC8)
            model = ((Struct_QueuedMagicItem_a1*)src)->unkC8 + 0x40;
        ((Struct_QueuedMagicItem_this*)this)->unkA0 = model;
        if (model) {
            unsigned flags[3] = {0, 3, 0x1010001};  // src: GUESS (medium)
            TESModelDB_TESQueuedHandles_AddRequest(this, model, flags);
        }
    }
};
// BSAutoQueuedResourceCollection<TESModelAndAnimationHandles>: holds a ref on the queued item
struct ResCollection {
    void* vt;
    RefObj* item;
    long long reserved;
    unsigned priority;
    ResCollection(RefObj* q /* src: GUESS (high) */) {
        vt = BSAutoQueuedResourceCollection_AnimationSystemUtils_TESModelAndAnimationHandles_vftable;
        item = q;
        if (q) _InterlockedIncrement(&q->ref);
        reserved = 0;
        priority = (unsigned)((int)q->flags >> 16) & 0xff;
    }
    ~ResCollection() {
        vt = BSAutoQueuedResourceCollection_AnimationSystemUtils_TESModelAndAnimationHandles_vftable;
        if (item) {
            QueuedFile_QueueMe(item);
            if (item)
                Release(item);
        }
    }
};
extern "C" {
int EffectItem_GetArea(void* effectItem);  // effect item magnitude / validity
extern "C" long long BSFixedString_length(void* res);  // 140eb1380: "resource has data" test
extern char DAT_142076030[];  // effect-setting table (stride 0x18)
}
typedef void (*VisitFn)(void*, void*);
static __forceinline void Visit0(void* v, void* r) { ((VisitFn)(*(const DescriptionVisitor_vtbl**)v)->Slot_00)(v, r); }  // class: GUESS (confidence: low) (placeholder: class not known)
static __forceinline void Visit1(void* v, void* r) { ((VisitFn)(*(const DescriptionVisitor_vtbl**)v)->Slot_01)(v, r); }  // class: GUESS (confidence: low) (placeholder: class not known)
static __forceinline char* Adj(char* p, unsigned off) { return p ? p + off : 0; }
struct IAllocatorFunctor;
struct Effect;
extern "C" bool EffectItem_IsUsageMonitorEffect(void* self);  // 1401489e0
extern "C" unsigned long long GetGlobal_4d670();  // 14014d670
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" char DAT_1417e16e8[];
namespace {
struct AllocFunctor {
    void* vt;
    char* arr;
};
}
extern "C" bool BGSKeywordForm_HasKeyword_d89e0(void* self, BGSKeyword* kw);  // 1401d89e0
extern "C" char vtbl_1417e32d8[];
namespace {
struct FindFn {
    void** vt;                          // +0x00  // src: GUESS (low)
    unsigned long long hit;             // +0x08 (low dword = result index, -1 = none)  // src: GUESS (low)
    int pad;                            // +0x10  // src: GUESS (low)
    long long keyword;                  // +0x18  // src: GUESS (low)
};
}
extern "C" char vtbl_1417e3510[];
namespace {
struct Functor {
    void* vtbl;
    unsigned int result;
};
}
extern "C" char DAT_1417e2ea0[];
extern "C" char DAT_1417e3230[];
extern "C" char DAT_1417e3268[];
extern "C" char DAT_1417e1430[];
extern "C" char DAT_1417df548[];
extern "C" void TESObject_dtor_76980(void** a);  // 140276980
extern "C" void BSTArrayBase_dtor_e0ca0();  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
struct MemoryManager;
extern "C" void BSTArrayHeapAllocator_dtor();  // 140ce0f30
extern "C" void BSFixedString_Release(clib::BSFixedString* str);  // 140eb1100
extern "C" void BGSKeywordForm_dtor_d8600(void* p);  // 1401d8600
namespace {
// Struct_140764a30_data: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140764a30_data {
    unsigned char _pad_0[0x4];
    unsigned int flags;  // 04  src: GUESS (medium)
};
static_assert(sizeof(Struct_140764a30_data) == 0x8, "Struct_140764a30_data layout");
}
extern "C" void Actor_AddSpell(void*, MagicItem*);  // 1406d3d60
extern "C" PlayerCharacter* DAT_143230778;
extern "C" int DAT_1420a8558;
namespace {
template <unsigned Off>
inline void* vcall_p(void* o) { return ((void* (*)(void*))((*(void***)o)[Off / 8]))(o); }
template <unsigned Off>
inline int vcall_i(void* o) { return ((int (*)(void*))((*(void***)o)[Off / 8]))(o); }
}
// Opaque_140150880_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140150880_ctx;
struct EffItem : Heap {
    char body[0x28];
    EffItem(void* effect) { Effect_ctor(this, effect, 0.0f, 0, 0); }
};
namespace {
struct Struct_140151420_entry;
}
namespace {
// Struct_140151420_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140151420_entry {
    unsigned char _pad_0[0x10];
    Struct_140151420_entry* next;  // 10  src: GUESS (medium)
    unsigned char _pad_18[0x53];
    unsigned char flags;  // 6B  src: GUESS (medium)
    unsigned char _pad_6C[0x4];
};
static_assert(sizeof(Struct_140151420_entry) == 0x70, "Struct_140151420_entry layout");
}
namespace {
}
namespace {
// Struct_1401515a0_target: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401515a0_target {
    unsigned char _pad_0[0x6B];
    unsigned char flags;  // 6B  src: GUESS (medium)
    unsigned char _pad_6C[0x4];
};
static_assert(sizeof(Struct_1401515a0_target) == 0x70, "Struct_1401515a0_target layout");
}
namespace {
// Struct_140151630_baseEffect: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140151630_baseEffect {
    unsigned char _pad_0[0x6B];
    unsigned char flags;  // 6B  src: GUESS (low)
    unsigned char _pad_6C[0x54];
    unsigned int effectType;                 // C0  src: GUESS (medium)
    int primaryActorValue;                          // C4  src: GUESS (low)
    unsigned char _pad_C8[0x18];
    int secondaryActorValue;  // E0  src: GUESS (low)
};
static_assert(sizeof(Struct_140151630_baseEffect) == 0xE4, "Struct_140151630_baseEffect layout");
}
extern "C" char DAT_142076028[];
namespace {
template <unsigned Off>
inline int vcall_i_1401502a0(void* o) { return ((int (*)(void*))((*(void***)o)[Off / 8]))(o); }
}
// sub_1401502c0 (SkyrimSE.exe 1.7.104.0): vcall int-slot test
// Opaque_1401502c0_self: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1401502c0_self;
struct IOManager;
extern "C" void BSTaskManager_CancelTask(void* registry, void* obj, int flags);  // 140fc2e10
extern "C" extern IOManager* DAT_14331f570;
namespace {
// Struct_140151230_vptr: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140151230_vptr {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140151230_vptr) == 0x10, "Struct_140151230_vptr layout");
}
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980
extern "C" void* vtbl_1417e34d8[];
namespace {

struct FindVisitor {
    void** vptr;
    uint32_t index;
    uint32_t count;
    uint32_t pad;

    __forceinline FindVisitor() : index(0), count(0), pad(0) {
        index = 0xFFFFFFFFu;
    }
    __forceinline ~FindVisitor() {}
};

struct FindEqualsFunctor : FindVisitor {
    char* target;

    __forceinline FindEqualsFunctor(char* t) : FindVisitor() {
        vptr = vtbl_1417e34d8;
        target = t;
    }
    __forceinline ~FindEqualsFunctor() {}
};

}
namespace {
// Struct_140151330_sub: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140151330_sub {
    unsigned char _pad_0[0x6B];
    signed char flags;  // 6B  src: GUESS (medium)
};
static_assert(sizeof(Struct_140151330_sub) == 0x6C, "Struct_140151330_sub layout");
}
namespace {
// Struct_140151330_elem: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140151330_elem {
    unsigned char _pad_0[0x10];
    void* baseEffect;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140151330_elem) == 0x18, "Struct_140151330_elem layout");
}
namespace {
// Struct_140151370_functorVt: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140151370_functorVt {
    unsigned char _pad_0[0x8];
    void* unk08;  // 08
};
static_assert(sizeof(Struct_140151370_functorVt) == 0x10, "Struct_140151370_functorVt layout");
}
namespace {
// Struct_140151370_target_unk10: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_140151370_target::unk10; class not known)
struct Struct_140151370_target_unk10 {
    unsigned char _pad_0[0x6B];
    unsigned char unk6B[0x5];  // 6B  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140151370_target_unk10) == 0x70, "Struct_140151370_target_unk10 layout");
}
namespace {
// Struct_140151370_target: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140151370_target {
    unsigned char _pad_0[0x10];
    Struct_140151370_target_unk10* baseEffect;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140151370_target) == 0x18, "Struct_140151370_target layout");
}
extern "C" char DAT_1417e34d8[];
namespace {
struct FindEqualsFunctor_140151370 {
    void** vt;
    unsigned long long idx;
    unsigned int pad;
    void* target;
};
}
namespace {
// Struct_1401514d0_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401514d0_entry {
    unsigned char _pad_0[0x10];
    unsigned long long baseEffect;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1401514d0_entry) == 0x18, "Struct_1401514d0_entry layout");
}
namespace {
// Struct_1401514d0_inner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401514d0_inner {
    unsigned char _pad_0[0xC0];
    unsigned int archetype;  // C0  src: GUESS (medium)
    unsigned char _pad_C4[0x4];
};
static_assert(sizeof(Struct_1401514d0_inner) == 0xC8, "Struct_1401514d0_inner layout");
}
namespace {
struct Struct_1401516b0_sub;
}
namespace {
// Struct_1401516b0_item: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401516b0_item {
    unsigned char _pad_0[0x10];
    Struct_1401516b0_sub* baseEffect;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1401516b0_item) == 0x18, "Struct_1401516b0_item layout");
}
namespace {
// Struct_1401516b0_sub: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401516b0_sub {
    unsigned char _pad_0[0xC0];
    int index;  // C0  src: GUESS (low)
    unsigned char _pad_C4[0x4];
};
static_assert(sizeof(Struct_1401516b0_sub) == 0xC8, "Struct_1401516b0_sub layout");
}
namespace {
struct TableEntry {
    int type;
    char pad[0x14];
};
}
namespace {

struct FindFunctorBase {
    void** vftable;
    uint64_t idxAndFlags;
    uint32_t pad10;

    __forceinline FindFunctorBase() : idxAndFlags(0), pad10(0) {
        *(uint32_t*)&idxAndFlags = 0xFFFFFFFFu;
    }
    __forceinline ~FindFunctorBase() {}
};

struct FindEqualsFunctor_140151c60 : FindFunctorBase {
    void* target;

    __forceinline FindEqualsFunctor_140151c60(void* t) : FindFunctorBase(), target(t) {
        vftable = vtbl_1417e34d8;
    }
    __forceinline ~FindEqualsFunctor_140151c60() {}
};

}
struct PlayerCharacter;
namespace {
// Struct_140151d70_ret: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140151d70_ret {
    unsigned char _pad_0[0x6B];
    unsigned char flags[0x5];  // 6B  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140151d70_ret) == 0x70, "Struct_140151d70_ret layout");
}
extern "C" float EffectItem_GetCost(Effect* self, PlayerCharacter* playerCharacter);  // 140148a60
namespace {
struct Inner {
    char pad0[0x68];
    uint32_t flags;
};

struct Entry {
    char pad0[0x10];
    Inner* inner;
};

struct Container {
    char pad0[0x58];
    Entry** data;
    uint64_t unk60;
    uint32_t size;
};

__forceinline bool Bit24(uint32_t v) {
    return ((v >> 24) & 1) != 0;
}
}

// sub_140150310  name: MagicItem::IsPermanent  // src: COMMONLIB (CommonLibSSE-po3)
// sub_140150310 -- true when vcall 0x298 result is one of {1, 4, 10}
// Slot 0x298 is past the end of MagicItem_vtbl in the header, so the vcall stays a raw cast.
bool MagicItem::IsPermanent() {
    SKD_FN(140150310);
    unsigned vcallResult = this->GetSpellType();  // src: GUESS (medium)
    long bitMask = 0x412;  // bit set for results 1, 4, 10  // src: GUESS (high)
    if (vcallResult <= 0xA && _bittest(&bitMask, vcallResult)) return true;
    return false;
}

// sub_140150390  name: MagicItem::Load  // src: COMMONLIB (vtable slot 0x6: bool Load(TESFile* a_mod) override)
// sub_140150390 -- Load(file) for an effect-list form (enchantment-like): base prologue, then per sub-record:
//   'EDID' editor id (TLS alloc tag 0x65), 'VMAD' scripts,
//   'EFID' effect-setting ref  -> builds a 0x28-byte effect item (ctor sub_1401482b0) and parses its
//                                 trailing 'EFIT'/'CTDA' data (sub_1401483b0), registers it on the form
//                                 (sub_140151140) and remembers it in the "current effect" global,
//   'CTDA' condition for the current effect (sub_1401483b0 on the global; bumps the condition count at +0x70),
//   'KSIZ' keywords (+0x40), 'FULL' name (+0x30), 'OBND' (vcall +0x130).
// After every sub-record the form's hooks (vcalls +0x350 / +0x340 / +0x378 / +0x358) are run.
bool MagicItem::Load(TESFile* mod) {
    SKD_FN(140150390);
    TESForm_LoadForm(this, mod);
    int type = mod->GetCurrentSubRecordType();  // src: GUESS (medium) current sub-record tag
    if (type != 0) {
        do {
            switch (type) {
            case 0x44494445: {  // 'EDID'
                TagScope tag(0x65);
                ScopedBuf buf(mod->actualChunkSize);  // src: GUESS (medium) buffer for editor id
                mod->ReadData(buf.p, 0x200);
                this->SetFormEditorID((const char*)buf.p);
                break;
            }
            case 0x44414d56:  // 'VMAD'
                this->LoadVMData(mod);
                break;
            case 0x44494645:  // 'EFID'
            case 0x41445443: {  // 'CTDA'
                TESFullName* sub = &static_cast<TESFullName&>(*this);  // TESFullName base subobject
                Opaque_140150390_ctx* ctx = (Opaque_140150390_ctx*)(void*)sub->GetFullName();
                int cur = mod->GetCurrentSubRecordType();  // src: GUESS (medium) sub-record tag of next entry
                if (cur == 0x41445443) {
                    if (MagicItem_LoadEffectItemList_plasteffect) {
                        EffectItem_Load(MagicItem_LoadEffectItemList_plasteffect, mod, ctx);
                        if (EffectItem_IsHostile(MagicItem_LoadEffectItemList_plasteffect))
                            this->hostileCount++;
                    }
                } else if (cur == 0x44494645) {
                    volatile unsigned id;  // src: GUESS (high) form id read from EFID
                    mod->ReadData((void*)&id, 4);
                    if (mod->isBigEndian) id = _byteswap_ulong(id);
                    TESForm_AddCompileIndex((void*)&id, mod);
                    TESForm* form = (TESForm*)TESForm_GetFormByNumericID(id);  // src: GUESS (medium) looked-up TESForm
                    EffectSetting* es = (EffectSetting*)RTDynamicCast_a97da(form, 0, TESForm_TypeDescriptor, EffectSetting_TypeDescriptor, 0);  // src: GUESS (medium) EffectSetting cast
                    if (es) {
                        Opaque_140150390_mem* mem = (Opaque_140150390_mem*)MMAlloc(0x28);  // src: GUESS (medium) effect item storage
                        Effect* item = 0;  // src: GUESS (medium) new effect item
                        if (mem)
                            item = (Effect*)Effect_ctor(mem, es, 0.0f, 0, 0);
                        mod->NextChunk();
                        if (!EffectItem_Load(item, mod, ctx)) {
                            if (item) {
                                EffectItem_dtor(item);
                                operator_delete_sized(item, 0x28);
                            }
                            item = 0;
                            MagicItem_LoadEffectItemList_plasteffect = 0;
                        } else {
                            this->AddEffect(item);
                            MagicItem_LoadEffectItemList_plasteffect = item;
                        }
                    }
                }
                break;
            }
            case 0x5a49534b:  // 'KSIZ'
                BGSKeywordForm_Load(&static_cast<BGSKeywordForm&>(*this), mod);
                break;
            case 0x4c4c5546:  // 'FULL'
                TESFullName_LoadFullNameChunk(this ? (char*)&static_cast<TESFullName&>(*this) : 0, mod);
                break;
            case 0x444e424f:  // 'OBND'
                this->LoadObjectBound(mod);
                break;
            }
            this->LoadMagicItemChunk(mod, type);
            int hook = this->GetChunkID();  // src: GUESS (low) hook result
            if (type == hook) {
                this->InitFromChunk(mod);
                this->LoadChunkDataPostProcess(mod);
            }
        } while (mod->NextChunk() && (type = mod->GetCurrentSubRecordType()) != 0);
    }
    return true;
}

// sub_140150700  name: MagicItem::Copy  // src: COMMONLIB (vtable slot 0x2f: void Copy(TESForm* a_srcForm) override)
// sub_140150700: if a2 != 0, initialise a1 from a2, then for each of a2's entries (count at +0x68, pointers at +0x58) allocate a 0x28-byte object, construct it from the entry via sub_140148150 and pass it to sub_140151140.
void MagicItem::Copy(TESForm* srcForm) {
    SKD_FN(140150700);
    if (!srcForm) return;
    TESForm_CopyAllComponents(this, srcForm);
    this->CopyMagicItemData((MagicItem*)srcForm);
    this->ClearEffects();
    // copy each entry of the source list into a freshly allocated 0x28-byte object
    for (unsigned i = 0; i < ((MagicItem*)srcForm)->effects.size; i++) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        Rec* copiedEntry /* src: GUESS (medium) */ = (Rec*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x28, 0, false);
        if (copiedEntry)
            copiedEntry = Effect_Copy(copiedEntry, *(Rec**)(((char*)((MagicItem*)srcForm)->effects.data) + 8 * i));
        this->AddEffect((Effect*)copiedEntry);
    }
}

// sub_1401507d0  name: MagicItem::InitItemImpl  // src: COMMONLIB (vtable slot 0x13: void InitItemImpl() override)
// sub_1401507d0 (SkyrimSE.exe 1.7.104.0): if flag bit3 of +0x10 clear: rebuild the child list at +0x58 (count +0x68), count children passing the predicate into +0x70, notify via vcall[0x2b8] when nonempty, then finish via sub_1401e60b0
void MagicItem::InitItemImpl() {
    SKD_FN(1401507d0);
    if ((this->formFlags >> 3 & 1) != 0) return;
    BGSKeywordForm_InitComponent(&this->sourceFiles, this);
    u64 index = 0;  // src: GUESS (medium) [retyped index -> u64: GUESS (confidence: low), read off the code]
    this->hostileCount = 0;
    unsigned int count = 0;  // src: GUESS (medium)
    if (this->effects.size != 0) {
        do {
            Opaque_1401507d0_child* child = (Opaque_1401507d0_child*)((void**)this->effects.data)[index];  // src: GUESS (medium)
            if (child != 0) {
                EffectItem_InitItem(child, this);
                char passes = EffectItem_IsHostile(((void**)this->effects.data)[index]);  // src: GUESS (medium)
                if (passes != 0) this->hostileCount = this->hostileCount + 1;
            }
            count = this->effects.size;
            unsigned int next = (unsigned int)index + 1;  // src: GUESS (low)
            index = next;
            if (next >= count) break;
        } while (true);
    }
    if (count != 0) vcall<0x2b8, void>(this);
    TESForm_SetInitialized(this, 1);
}

// sub_140150b80  name: MagicItem::Preload  // src: FO4_PDB (order: between 140150aa0 and 140150db0; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 429, here 543)
// sub_140150b80 -- queue the model/animation resources of a magic item for preloading:
// run a counting visitor over the item; if it finds anything, bump the use count (+0x80), and when no
// resource queue exists yet (+0x88) create a refcounted QueuedMagicItem (0xa8 bytes, TLS alloc tag 0x5a),
// publish it as the item's queue, wrap it in an auto-queued resource collection and run a second
// visitor that issues the preloads. The collection is flushed + released on scope exit.
void MagicItem::Preload() {
    SKD_FN(140150b80);
    SpellItem* self = (SpellItem*)this;
    CountVisitor counter;  // src: GUESS (high)
    counter.vt = PreloadCountVisitor_vftable;
    counter.count = 0;
    self->ForAllPreloadables((char*)&counter);
    if (counter.count == 0)
        return;
    // use count lives at +0x80 (preloadCount)
    _InterlockedIncrement((volatile long*)&self->preloadCount);
    if (*(RefObj**)&self->preloadedItem != 0)
        return;

    TagScope tag(0x5a);  // src: GUESS (medium)
    TESForm* src = self->GetAVEffect();  // src: GUESS (medium)
    RefObj* q = (RefObj*)new QueuedMagicItem((char*)self, (char*)src);  // src: GUESS (medium)
    ResCollection coll(q);  // src: GUESS (medium)
    RefObj* old = *(RefObj**)&self->preloadedItem;  // src: GUESS (medium)
    if (q != old) {
        _InterlockedIncrement(&q->ref);
        *(RefObj**)&self->preloadedItem = q;
        if (old)
            Release(old);
    }
    ModelsVisitor visitor;  // src: GUESS (high)
    visitor.vt = PreloadModelsVisitor_vftable;
    visitor.coll = &coll;
    self->ForAllPreloadables((char*)&visitor);
}

// sub_140150e80  name: MagicItem::ForAllPreloadables  // src: FO4_PDB (order: between 140150df0 and 140151510; bytes partly alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 671, here 680)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140150e80 -- visit the model/animation resource handles of a magic item with a visitor
// (visitor vtable slot 0 takes a resource entry, slot 1 takes an effect's base record).
// `self` is the item (effect-item pointer array at +0x58, count at +0x68); sub_140150aa0(self)
// yields the owning form whose model slots (+0xe8/+0xf0/+0x120/+0xc8/+0xd0/+0x108) are walked.
void MagicItem::ForAllPreloadables(char* visitor /* src: GUESS (medium) */) {
    SKD_FN(140150e80);
    TESForm* owner = this->GetAVEffect();  // src: GUESS (high) owning form from sub_140150aa0
    unsigned spellType = ((unsigned (*)(void*))(*(const MagicItem_vtbl**)this)->GetSpellType)(this);  // src: GUESS (medium) spell type from vtbl slot 0x53
    bool simple = false;  // src: GUESS (low) bitmask test on spell type
    if (spellType < 0xb && ((0x412u >> (spellType & 0x1f)) & 1))
        simple = true;

    bool hasActive = false;  // src: GUESS (low) any effect item that is active
    {
        unsigned n = this->effects.size;
        unsigned i = 0;
        if (n != 0) {
            do {
                char** arr = *(char***)&this->effects.data;
                if (arr[i] != 0 && EffectItem_GetArea(arr[i]) > 0 &&
                    (((Struct_140150e80_x10*)(((Struct_140150e80_i_b*)((*(char***)&this->effects.data)[i]))->baseEffect))->flags & 1) == 0) {
                    hasActive = true;
                    break;
                }
                i++;
            } while (i < this->effects.size);
        }
    }
    int mode = ((int (*)(void*))(*(const MagicItem_vtbl**)this)->GetDelivery)(this);  // src: GUESS (medium) delivery mode, compared with 2

    if (owner == 0) {
        if (simple)
            return;
    } else {
        Opaque_140150e80_sub* sub = (Opaque_140150e80_sub*)((Struct_140150e80_owner*)owner)->artOverride;
        Opaque_140150e80_head* head = (Opaque_140150e80_head*)(sub ? ((Struct_140150e80_sub*)sub)->unk20 : ((Struct_140150e80_owner*)owner)->unkF0);
        if (head != 0) {
            char* r = sub ? ((Struct_140150e80_sub*)sub)->unk20 : ((Struct_140150e80_owner*)owner)->unkF0;
            if (BSFixedString_length(r + 0x38) != 0) {
                Opaque_140150e80_r2* namedForm = (Opaque_140150e80_r2*)(((Struct_140150e80_owner*)owner)->artOverride == 0 ? ((Struct_140150e80_owner*)owner)->unkF0
                                                                                                               : ((Struct_140150e80_x120*)(((Struct_140150e80_owner_b*)owner)->artOverride))->unk20);
                Visit0(visitor, (char*)static_cast<TESFullName*>((MagicItem*)(char*)namedForm));
            }
        }
        if (simple)
            return;
        if (((Struct_140150e80_owner*)owner)->unkE8 != 0 && BSFixedString_length(((Struct_140150e80_owner*)owner)->unkE8 + 0x38) != 0) {
            char* r = ((Struct_140150e80_owner*)owner)->unkE8;
            Visit0(visitor, (char*)static_cast<TESFullName*>((MagicItem*)r));
        }
        if (mode == 2 && ((Struct_140150e80_owner*)owner)->projectile != 0)
            Visit0(visitor, ((Struct_140150e80_owner*)owner)->projectile + 0x40);
        if (hasActive && ((Struct_140150e80_owner*)owner)->explosion != 0)
            Visit0(visitor, ((Struct_140150e80_owner*)owner)->explosion + 0x40);
        char* blk = ((Struct_140150e80_owner*)owner)->alternateArt;  // src: GUESS (medium) block of model slots
        if (blk != 0) {
            if (mode == 2 && ((Struct_140150e80_blk*)blk)->projectile != 0) {
                Visit0(visitor, ((Struct_140150e80_blk*)blk)->projectile + 0x40);
                blk = ((Struct_140150e80_owner*)owner)->alternateArt;
            }
            if (hasActive && ((Struct_140150e80_blk*)blk)->explosion != 0) {
                Visit0(visitor, ((Struct_140150e80_blk*)blk)->explosion + 0x40);
                blk = ((Struct_140150e80_owner*)owner)->alternateArt;
            }
            if (((Struct_140150e80_blk*)blk)->unk48 != 0 && BSFixedString_length(((Struct_140150e80_blk*)blk)->unk48 + 0x38) != 0) {
                char* r = ((Struct_140150e80_x108*)(((Struct_140150e80_owner_b*)owner)->alternateArt))->unk48;
                Visit0(visitor, (char*)static_cast<TESFullName*>((MagicItem*)r));
            }
        }
    }

    unsigned n = this->effects.size;
    if (n != 0) {
        unsigned i = 0;
        do {
            Opaque_140150e80_eff* eff = (Opaque_140150e80_eff*)((Struct_140150e80_i*)((*(char***)&this->effects.data)[i]))->baseEffect;  // src: GUESS (medium) effect base record
            if (FLD<int>(g_EffectItem_GetScript_data, ((Struct_140150e80_eff*)eff)->archetype * 0x18) != 0) {
                Struct_140150e80_base* base = (Struct_140150e80_base*)((Struct_140150e80_eff*)eff)->associatedForm;
                if (base != 0 && ((((Struct_140150e80_eff*)eff)->flags >> 0x12) & 1) != 0 &&
                    base->formType == ')' && BSFixedString_length(&base->model) != 0)
                    Visit1(visitor, base);
            }
            i++;
        } while (i < this->effects.size);
    }
}

// sub_140151140  name: MagicItem::AddEffect  // src: FO4_PDB (order: between 140150df0 and 140151510; position, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 183, here 231)
// Scans a1's pointer array for an entry equal to sub_14014d670(); if none is free-slot-appended via sub_140ce0a20 with a2, bumps counter when sub_1401489c0(a2), and clears a1+0x78.
void MagicItem::AddEffect(Effect* effect /* src: GUESS (medium) */) {
    SKD_FN(140151140);
    unsigned i;  // src: GUESS (medium)
    if (effect && !EffectItem_IsUsageMonitorEffect(effect)) goto L9;
    i = 0;
    if (this->effects.size == 0) goto L9;
loop: {
    Struct_140151140_entry* entry = (Struct_140151140_entry*)((char**)this->effects.data)[(size_t)i];  // src: GUESS (low)
    if (entry) {
        unsigned long long m = entry->baseEffect;  // src: GUESS (low)
        if (m == GetGlobal_4d670()) goto found;
    }
}
    ++i;
    if (i >= this->effects.size) goto L9;
    goto loop;
found:
    if (((void**)this->effects.data)[(size_t)i]) return;
L9:
    if (this->effects.size < 0xff) {
        AllocFunctor f;  // src: GUESS (medium)
        f.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        f.arr = (char*)&this->effects;
        unsigned idx = BSTArrayBase_AddUninitialized(&this->effects.size, (IAllocatorFunctor*)&f,  // src: GUESS (medium)
                                                     this->effects.capacity, 8);
        if (idx != 0xffffffffu)
            ((void**)this->effects.data)[(size_t)idx] = effect;
        if (((unsigned char (*)(char* a))EffectItem_IsHostile)((char*)effect))
            ++*(unsigned*)&this->hostileCount;
        this->avEffectSetting = nullptr;
    }
}

// sub_140151aa0  name: MagicItem::HasKeyword  // src: COMMONLIB (vtable slot 0x4: bool HasKeyword(const BGSKeyword* a_keyword) const override)
// sub_140151aa0: MagicItem keyword search -- BGSKeywordForm check, then walk the item's effect-list
// array through a MagicItemFindKeywordFunctor (vtbl 0x1417e32d8, slot 1 = visit); true if it recorded a hit.
// The offsets 0x18/0x28 used below do not match the MagicItem header, so self stays a raw char*.
bool MagicItem::HasKeyword_140151aa0(BGSKeyword* keyword /* src: GUESS (high) */) {
    SKD_FN(140151aa0);
    Struct_140151aa0_self* self /* src: GUESS (high) */ = (Struct_140151aa0_self*)this;
    bool found = BGSKeywordForm_HasKeyword_d89e0(self, keyword);  // BGSKeywordForm check first (src: GUESS (low))
    if (found)
        return found;  // src: GUESS (low)
    FindFn f;  // src: GUESS (medium)
    f.hit = 0;
    f.pad = 0;
    *(unsigned*)&f.hit = 0xFFFFFFFFu;
    f.vt = (void**)vtbl_1417e32d8;
    f.keyword = (long long)keyword;
    unsigned hitIndex = 0xFFFFFFFFu;  // src: GUESS (medium)
    u64 count = self->count;  // src: GUESS (medium)
    if ((unsigned)count) {
        long long* cur = (long long*)self->entries;  // src: GUESS (medium)
        long long* end = cur + count;  // src: GUESS (medium)
        if (cur != end) {
            while (((unsigned int (*)(void*, long long))(*(const MagicItemTraversalFunctor_vtbl**)&f)->operator__)(&f, *cur) == 1) {  // class: RECORDED (receiver seen in the original game)
                if (++cur == end)
                    break;
            }
            hitIndex = f.hit;
        }
    }
    return hitIndex != 0xFFFFFFFFu;
}

// sub_140151b40  name: MagicItem::GetLongestDuration  // src: COMMONLIB (CommonLibSSE-po3)
// sub_140151b40 -- run a LongestDurationFunctor (stack object, vtbl[1] = visit(elem)->int) over the pointer
// array (+0x58, count +0x68) until a visit returns != 1; returns the functor's accumulated result.
unsigned int MagicItem::GetLongestDuration() {
    SKD_FN(140151b40);
    Functor fn;
    fn.result = 0;
    fn.vtbl = vtbl_1417e3510;
    if (this->effects.size != 0) {
        long long* p = (long long*)this->effects.data;
        long long* end = p + this->effects.size;
        if (p != end) {
            do {
                int r = ((int (*)(void*, long long))((void**)fn.vtbl)[1])(&fn, *p);
                if (r != 1) break;
                p = p + 1;
            } while (p != end);
            return fn.result;
        }
    }
    return 0;
}

// sub_140151d10  name: MagicItem::Traverse  // src: COMMONLIB (CommonLibSSE-po3)
// sub_140151d10 (SkyrimSE.exe 1.7.104.0): walk the pointer array at +0x58 (count +0x68), calling vtable slot 8 of param_2 on each element while it returns 1
void MagicItem::Traverse(MagicItemDataCollector* visitor /* src: GUESS (low) */) {
    SKD_FN(140151d10);
    // count lives at +0x68 inside the effects array; the header has no typed member there, so it is read raw
    if (this->effects.size != 0) {
        void** cursor = (void**)this->effects.data;  // src: GUESS (medium)
        void** end = cursor + this->effects.size;  // src: GUESS (medium)
        int result;  // src: GUESS (medium)
        // keep visiting while the callback returns 1
        while (cursor != end && (result = vcall<8, int>(visitor, *cursor), result == 1)) {
            cursor = cursor + 1;
        }
    }
}

// sub_140152660  name: MagicItem::~MagicItem  // src: COMMONLIB (vtable slot 0x0: ~MagicItem() override)
MagicItem* MagicItem::DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) free-self flag bit 0 */) {
    SKD_FN(140152660);
    (*(void**)this) = MagicItem_vftable;
    (*(void**)&static_cast<TESFullName&>(*this)) = MagicItem_vftable_TESFullName;
    (*(void**)&static_cast<BGSKeywordForm&>(*this)) = MagicItem_vftable_BGSKeywordForm;
    this->ClearEffects();
    {
        // release the preloaded file reference (refCount at +0x08)
        QueuedFile* preloaded = this->preloadedItem;  // src: GUESS (medium)
        if (preloaded && _InterlockedExchangeAdd((volatile long*)&preloaded->refCount, -1) == 1)
            preloaded->__vecDelDtor(1);
    }
    char* effectsTail;  // src: GUESS (low)
    if (this->effects.data) {
        BSTArrayHeapAllocator_Deallocate((void**)&this->effects);
        effectsTail = (char*)&this->effects.size;
        this->effects.size = 0;
    } else {
        effectsTail = (char*)&this->effects.size;
    }
    BSTArrayBase_dtor_e0ca0();
    BSTArrayHeapAllocator_dtor();
    BGSKeywordForm_dtor_d8600(&static_cast<BGSKeywordForm&>(*this));
    (*(void**)&static_cast<TESFullName&>(*this)) = TESFullName_vftable;
    BSFixedString_Release(&this->fullName);
    (*(void**)&static_cast<TESFullName&>(*this)) = BaseFormComponent_vftable;
    TESObject_dtor_76980((void**)this);
    if (deleteFlags & 1)
        ((void (*)(void*, unsigned long long))operator_delete_sized)((char*)this, 0x90);
    return this;
}

// sub_140764a30  name: `anonymous namespace'::SetStartSpellFunctor  // src: FO4_PDB (order: between 140761690 and 140769360; same size, bytes alike, no other candidate close, callees or strings agree; FO4 size 108, here 108)
// sub_140764a30: if a1's flag 0x20000 is set and the state check fails, call sub_1406d3d60(global, (MagicItem*)a1); always returns 1.
int MagicItem::AddToActorIfSkillThresholdMet() {
    SKD_FN(140764a30);
    Struct_140764a30_data* data = (Struct_140764a30_data*)this->GetData1();  // src: GUESS (low)
    // flag 0x20000 at +4 of the data block gates the check
    if (data->flags & 0x20000) {
        unsigned skill = this->GetAssociatedSkill();  // src: GUESS (medium)
        // skill ids 6..0x17 are checked against the global's value
        if (skill - 6 > 0x11 ||
            (int)static_cast<ActorValueOwner&>(*g_pPlayer).GetActorValue(skill) >= iPCStartSpellSkillLevel) {
            Actor_AddSpell(g_pPlayer, this);
        }
    }
    return 1;
}

// sub_1401502e0  name: MagicItem::CanCastUnderwater  // src: FO4_PDB (order: between 1401502c0 and 140150310; position, no other candidate close, 2 direct neighbours paired; FO4 size 40, here 27)
// sub_1401502e0 (SkyrimSE.exe 1.7.104.0): vcall[0x2b8](self) -> (unsigned)(r-2) > 2
bool MagicItem::CanCastUnderwater() {
    SKD_FN(1401502e0);
    // returns true when the state is outside the 2..4 range
    unsigned int state = vcall_i<0x2b8>(this);  // src: GUESS (low)
    return (state + 0xfffffffeu) > 2u;
}

// sub_140150880  name: MagicItem::LoadEffectItemList  // src: FO4_PDB (MagicItem::LoadEffectItemList, Diaphora partial match (Same rare constant, ratio 0.592) below 0.7, agrees with candidate rank 1+Haiku, and the LE name triangle closes (SE -> LE -> FO4 by Bethesda name))
// sub_140150880 -- handler for the 'EFID' / 'CTDA' sub-records of an effect-list form (the same code
// is inlined into sub_140150390's loop): 'CTDA' feeds the effect item currently being built
// (global DAT_14219def8) and bumps the form's condition count (+0x70); 'EFID' resolves the effect
// setting, builds a new 0x28-byte effect item, parses its data and registers it on the form.
void MagicItem::LoadEffectItemList(TESFile* file /* src: GUESS (medium) */, void* ctx__p) {
    SKD_FN(140150880);
    Opaque_140150880_ctx* ctx /* src: GUESS (low) */ = (Opaque_140150880_ctx*)ctx__p;
    int cur = file->GetCurrentSubRecordType();  // src: GUESS (medium) subrecord tag as int
    if (cur == 0x41445443) {  // 'CTDA'
        if (MagicItem_LoadEffectItemList_plasteffect) {
            EffectItem_Load(MagicItem_LoadEffectItemList_plasteffect, file, ctx);
            if (EffectItem_IsHostile(MagicItem_LoadEffectItemList_plasteffect))
                this->hostileCount++;
        }
    } else if (cur == 0x44494645) {  // 'EFID'
        volatile unsigned ieffectID /* name src: FO4_PDB */;  // name was: id (GUESS medium) form id read from EFID
        file->ReadData((void*)&ieffectID, 4);
        if (FLD<char>(file, 0x2e9)) ieffectID = _byteswap_ulong(ieffectID);
        TESForm_AddCompileIndex((void*)&ieffectID, file);
        TESForm* form = (TESForm*)TESForm_GetFormByNumericID(ieffectID);  // src: GUESS (medium) form looked up by EFID
        EffectSetting* es = (EffectSetting*)RTDynamicCast_a97da(form, 0, TESForm_TypeDescriptor, EffectSetting_TypeDescriptor, 0);  // src: GUESS (medium) effect setting cast from form
        if (es) {
            EffItem* item = new EffItem(es);  // src: GUESS (medium) new effect item being built
            file->NextChunk();
            if (!EffectItem_Load(item, file, ctx)) {
                if (item) {
                    EffectItem_dtor(item);
                    operator_delete_sized(item, 0x28);
                }
                MagicItem_LoadEffectItemList_plasteffect = 0;
            } else {
                this->AddEffect((Effect*)item);
                MagicItem_LoadEffectItemList_plasteffect = item;
            }
        }
    }
}

// sub_140151420  name: MagicItem::HasEntryForObject  // src: GUESS (confidence: low) (scans array at +0x58 by count +0x68 for entry whose +0x10 object matches param, checks flag bit0 at )
// sub_140151420 (SkyrimSE.exe 1.7.104.0): scan the entry array at +0x58 (count +0x68) for an entry whose object at +0x10 equals param_2 and whose flag bit0 at +0x6b is clear; stops at first match
void MagicItem::HasEntryForObject(char* targetObj /* src: GUESS (medium) */) {
    SKD_FN(140151420);
    bool found = false;  // src: GUESS (medium)
    unsigned long long index = 0;  // src: GUESS (medium)
    if (*(unsigned int*)((char*)this + 0x68) != 0) {
        unsigned int nextIndex;  // src: GUESS (medium)
        do {
            if (found) return;
            // entry is reused: first the array element, then the object it points to
            Struct_140151420_entry* entry = (Struct_140151420_entry*)*(char**)(*(char**)((char*)this + 0x58) + index * 8);  // src: GUESS (medium)
            if (entry != 0) {
                entry = entry->next;
                if ((char*)entry == targetObj) {
                    found = false;
                    if ((entry->flags & 1) == 0) found = true;
                }
            }
            nextIndex = (unsigned int)index + 1;
            index = nextIndex;
        } while (nextIndex < *(unsigned int*)((char*)this + 0x68));
    }
}

// sub_1401515a0  name: MagicItem::HasAreaEffect  // src: FO4_PDB (order: between 140151510 and 140151700; bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 136, here 123)
// sub_1401515a0 -- true if any non-null entry of the pointer array (+0x58, count +0x68) has a positive
// sub_140148900() and a target object (+0x10) whose flag byte +0x6b bit0 is clear.
bool MagicItem::HasAreaEffect() {
    SKD_FN(1401515a0);
    unsigned int index = 0;  // src: GUESS (high) loop index over effects
    if (this->effects.size != 0) {
        do {
            Effect** entries = (Effect**)this->effects.data;  // src: GUESS (medium) effect pointer array [retyped entries -> Effect: GUESS (confidence: low), read off the code]
            if (entries[index] != 0) {
                if (0 < EffectItem_GetArea(entries[index])) {
                    Struct_1401515a0_target* target = (Struct_1401515a0_target*)*(char**)(*(char**)((long long)this->effects.data + (unsigned long long)index * 8) + 0x10);  // src: GUESS (medium) target object at +0x10
                    if ((target->flags & 1) == 0) return true;  // flag bit0 clear -> match
                }
            }
            index++;
        } while (index < this->effects.size);
    }
    return false;
}

// sub_140151630  name: MagicItem::HasMatchingEffect  // src: GUESS (confidence: low) (loops effects array, checks base-effect flag table and id fields at +0xC4/+0xE0 against a2, returns )
// Scans a counted pointer array for an entry whose base setting matches formID via flag table and id fields.
char MagicItem::HasMatchingEffect(int formID /* src: GUESS (medium) compared against setting ids at +0xC4/+0xE0 */) {
    SKD_FN(140151630);
    unsigned effectCount = this->effects.size;  // src: GUESS (medium) loop bound from effects array
    unsigned index = 0;  // src: GUESS (medium) loop counter
    if (!effectCount)
        return 0;
    while (1) {
        Effect* effect = *(Effect**)((char*)this->effects.data + index * 8);  // src: GUESS (medium) array element
        if (effect) {
            Struct_140151630_baseEffect* baseEffect = (Struct_140151630_baseEffect*)*(char**)&effect->baseEffect;  // src: GUESS (medium) setting pointer at +0x10
            if ((*(unsigned*)(g_EffectSetting_InitItemImpl_data + (size_t)baseEffect->effectType * 24) & 2) != 0 && (baseEffect->flags & 1) == 0 && (baseEffect->primaryActorValue == formID || baseEffect->secondaryActorValue == formID))
                break;
        }
        index = index + 1;
        if (index >= effectCount)
            return 0;
    }
    return 1;
}

// sub_1401502a0  name: MagicItem::IsSelfTargetedOnly  // src: FO4_PDB (MagicItem::IsSelfTargetedOnly, Diaphora partial match (Local affinity, ratio 0.858), agrees with candidate rank 1)
bool MagicItem::IsSelfTargetedOnly() {
    SKD_FN(1401502a0);
    SpellItem* self = (SpellItem*)this;
    return CallSlot<int>(&SpellItem_vtbl::GetDelivery, self) == 0;  // class: GUESS (confidence: medium) (read, not recorded)
}

// sub_1401502c0  name: MagicItem::IsTouchTargetedOnly  // src: FO4_PDB (MagicItem::IsTouchTargetedOnly, Diaphora partial match (Local affinity, ratio 0.858), agrees with candidate rank 1)
// sub_1401502c0 (SkyrimSE.exe 1.7.104.0): vcall int-slot test
bool MagicItem::IsTouchTargetedOnly() {
    SKD_FN(1401502c0);
    Opaque_1401502c0_self* self = (Opaque_1401502c0_self*)this;
    return vcall_i<0x2b8>(self) == 1;
}

// sub_140150df0  name: MagicItem::Unload  // src: FO4_PDB (MagicItem::Unload, Diaphora partial match (Same rare KOKA hash, ratio 0.831), agrees with candidate rank 1)
// sub_140150df0 (SkyrimSE.exe 1.7.104.0): release a refcounted handle: if refcount at +0x80 nonzero, decrement; on last release of +0x88 drop global registration (DAT_14331f570) and release inner refcounted object (vtable slot 0 with arg 1)
void MagicItem::Unload() {
    SKD_FN(140150df0);
    SpellItem* self /* src: GUESS (medium) */ = (SpellItem*)this;
    if (self->preloadCount == 0) return;
    long iOld = _InterlockedExchangeAdd((long*)&self->preloadCount, -1);  // src: GUESS (medium)
    int oldCount = iOld;  // src: GUESS (high)
    if (oldCount == 1 && self->preloadedItem != 0) {
        // drop the global registration before releasing the inner object
        if (pIOManager != 0) BSTaskManager_CancelTask(pIOManager, self->preloadedItem, 0);
        void** inner = (void**)self->preloadedItem;  // src: GUESS (medium)
        if (inner != 0) {
            self->preloadedItem = nullptr;
            long innerOld = _InterlockedExchangeAdd((long*)&((QueuedFile*)inner)->refCount, -1);  // src: GUESS (medium)
            if ((int)innerOld == 1) {
                void (*dtor)(void*, int) = ((void (*)(void*, int))(*(const PolymorphicObject_vtbl**)inner)->DeletingDtor);  // src: GUESS (medium)
                dtor(inner, 1);
            }
        }
    }
}

// sub_140151230  name: MagicItem::RemoveEffect  // src: FO4_PDB (order: between 140150df0 and 140151510; position, no other candidate close, 1 direct neighbour paired; FO4 size 293, here 248)
// sub_140151230: removes an EffectItem from a MagicItem's effect list using FindEqualsFunctor
void MagicItem::RemoveEffect(char* effectItem /* src: GUESS (high) */) {
    SKD_FN(140151230);  // src: GUESS (confidence: low) (read off the code: this -> MagicItem)
    MagicItem* const self_ = this;
    uint32_t idx;
    {
        FindEqualsFunctor vis(effectItem);
        uint32_t size = self_->effects.size;
        if (size != 0) {
            void** cur = (void**)self_->effects.data;
            void** end = cur + size;
            for (; cur != end; ++cur) {
                int res = ((int (*)(void*, void*))((const MagicItemTraversalFunctor_vtbl*)vis.vptr)->operator__)(&vis, *cur);  // class: GUESS (confidence: medium) (read, not recorded)
                if (res != 1)
                    break;
            }
        }
        idx = vis.index;
    }

    uint32_t curSize = self_->effects.size;
    if (idx < curSize) {
        uint32_t tail = curSize - idx - 1;
        uint32_t moveCount = tail < 1 ? tail : 1;
        BSTArrayBase_MoveItems(&self_->effects.size, self_->effects.data, idx, curSize - moveCount, moveCount, 8);
        --self_->effects.size;
        unsigned char hasCost = ((unsigned char (*)(Effect* a))EffectItem_IsHostile)((Effect*)effectItem);
        self_->avEffectSetting = nullptr;
        if (hasCost)
            --*(uint32_t*)&self_->hostileCount;
    } else {
        self_->avEffectSetting = nullptr;
    }
}

// sub_140151330  name: MagicItem::IsDisabled  // src: FO4_PDB (?IsDisabled@MagicItem@@QEBA_NXZ, best candidate within its source file (tools: small pool), confidence: medium: score 9.9, 7.7 above the next one)
// Checks if any non-null element in the array at +0x58 has bit 0 set at *(+0x10) + 0x6B.
bool MagicItem::IsDisabled() {
    SKD_FN(140151330);
    uint32_t count = this->effects.size;
    uint32_t i = 0;
    if (count) {
        void** arr = (void**)this->effects.data;
        do {
            Struct_140151330_elem* elem = (Struct_140151330_elem*)arr[i];
            if (elem) {
                Struct_140151330_sub* sub = (Struct_140151330_sub*)elem->baseEffect;
                if (sub->flags & 1)
                    return true;
            }
            ++i;
        } while (i < count);
    }
    return false;
}

// sub_140151370  name: MagicItem::HasEffect  // src: FO4_PDB (?HasEffect@MagicItem@@QEBA_NPEAVEffectItem@@@Z, matched within its source file (tools: small pool), confidence: medium: score 11.1, gap 6.2)
// FindEquals-style search: returns true if some element of a1's array is not matched by the functor's vfunc 1
bool MagicItem::HasEffect(void* target__p) {
    SKD_FN(140151370);
    Struct_140151370_target* target /* src: GUESS (low) */ = (Struct_140151370_target*)target__p;
    if ((*(unsigned char*)&target->baseEffect->unk6B & 1) != 0)
        return false;
    try {
        FindEqualsFunctor_140151370 equalsFunctor;  // src: GUESS (medium) (FindEquals functor state)
        equalsFunctor.idx = 0;
        equalsFunctor.pad = 0;
        *(unsigned int*)&equalsFunctor.idx = 0xFFFFFFFFu;
        equalsFunctor.vt = (void**)FindEqualsFunctor_vftable;
        equalsFunctor.target = target;
        unsigned int numEffects /* src: GUESS (medium) */ = this->effects.size;
        if (numEffects) {
            void*** cursor /* src: GUESS (medium) */ = (void***)this->effects.data;
            void*** end /* src: GUESS (medium) */ = cursor + numEffects;
            Struct_140151370_functorVt* functorVt /* src: GUESS (medium) */ = (Struct_140151370_functorVt*)equalsFunctor.vt;
            if (cursor != end) {
                while (((unsigned int (*)(void*, void*))functorVt->unk08)(&equalsFunctor, *cursor) == 1) {
                    if (++cursor == end)
                        break;
                    functorVt = (Struct_140151370_functorVt*)equalsFunctor.vt;
                }
            }
        }
        return (unsigned int)equalsFunctor.idx != 0xFFFFFFFFu;
    } catch (...) {
        throw;
    }
}

// sub_1401514d0  name: MagicItem::HasEffect  // src: COMMONLIB (CommonLibSSE-po3)
// sub_1401514d0: checks whether any non-null entry in the array at +0x58/+0x68 has [entry+0x10]+0xC0 == key
bool MagicItem::HasEffect_1401514d0(uint32_t key) {
    SKD_FN(1401514d0);
    SpellItem* self = (SpellItem*)this;
    uint32_t count = self->effects.size;
    uint32_t i = 0;
    if (count) {
        const uintptr_t* data = *(const uintptr_t**)&self->effects.data;
        do {
            Struct_1401514d0_entry* entry = (Struct_1401514d0_entry*)data[i];
            if (entry) {
                Struct_1401514d0_inner* inner = (Struct_1401514d0_inner*)entry->baseEffect;
                if ((const uint32_t)inner->archetype == key)
                    return true;
            }
            ++i;
        } while (i < count);
    }
    return false;
}

// sub_1401516b0  name: MagicItem::HasSummonedActorEffect  // src: LE_MAP (matched by hand, confidence: medium: object order, body, callers; MagicItem::HasSummonedActorEffect: true if one of the effects has an archetype that summons an actor; FindTargets asks it for the spell)
// sub_1401516b0: checks if any element in the array at +0x58 references a table entry at DAT_142076030 with value 0x2B.
bool MagicItem::HasSummonedActorEffect() {
    SKD_FN(1401516b0);
    uint32_t count = this->effects.size;
    uint32_t i = 0;
    if (!count)
        return false;

    void** arr = (void**)this->effects.data;
    const TableEntry* table = (const TableEntry*)((char*)g_EffectItem_GetScript_data);
    while (true) {
        Struct_1401516b0_item* item = (Struct_1401516b0_item*)arr[i];
        if (item) {
            Struct_1401516b0_sub* sub = item->baseEffect;
            if (sub) {
                int idx = sub->index;
                if (table[idx].type == 0x2B)
                    return true;
            }
        }
        if (++i >= count)
            return false;
    }
}

// sub_140151c60  name: MagicItem::GetEffectItemIndex  // src: FO4_PDB (?GetEffectItemIndex@MagicItem@@QEBAIPEAVEffectItem@@@Z, matched within its source file (tools: small pool), confidence: medium: score 16.4, gap 11.5)
// sub_140151c60: finds matching element index in array at +0x58/+0x68 via FindEqualsFunctor
uint32_t MagicItem::GetEffectItemIndex(void* target) {
    SKD_FN(140151c60);
    FindEqualsFunctor_140151c60 func(target);

    uint32_t count = this->effects.size;
    if (count != 0) {
        void** it = (void**)this->effects.data;
        void** end = it + count;
        if (it != end) {
            do {
                typedef int (*VisitFn)(void*, void*);
                VisitFn fn = ((VisitFn)((const MagicItemTraversalFunctor_vtbl*)func.vftable)->operator__);  // class: GUESS (confidence: medium) (read, not recorded)
                if (fn(&func, *it) != 1)
                    break;
                ++it;
            } while (it != end);
            return func.idxAndFlags;
        }
    }
    return 0xFFFFFFFFu;
}

// sub_140151d70  name: MagicItem::CheckItemCost  // src: FO4_PDB (MagicItem::CheckItemCost, Diaphora partial match (Same rare MD Index, ratio 0.819), agrees with candidate rank 1)
// sub_140151d70: threshold/type-match candidate update (stores a1 to *a4 and score to *a5 when it wins)
// static
long long MagicItem::CheckItemCost(Effect* apItem /* name src: FO4_PDB */, int aeDelivery /* name src: FO4_PDB */, char abAreaOnly /* name src: FO4_PDB */, s64* arpCostliestItem /* name src: FO4_PDB */, int* ariMaxCost /* name src: FO4_PDB */) {
    SKD_FN(140151d70);
    float score = EffectItem_GetCost(apItem, 0);  // src: GUESS (medium)
    long long ret = (long long)apItem->baseEffect;  // src: GUESS (medium)
    int scoreInt = score;  // src: GUESS (medium)
    // Only consider unflagged candidates that beat the current best score.
    if ((*((unsigned char*)((Struct_140151d70_ret*)ret)->flags) & 1) == 0 && scoreInt > *ariMaxCost) {
        if (!abAreaOnly || (ret = ((int (*)(const Effect* param_1))EffectItem_GetArea)(apItem), (int)ret > 0)) {
            // Type match: formType 5 accepts any candidate; otherwise compare base form type at +0xDC (5 if no parent).
            if (aeDelivery == 5 ||
                (apItem->baseEffect == nullptr
                     ? (ret = 5)
                     : (ret = apItem->baseEffect->data.delivery),
                 (int)ret == aeDelivery)) {
                *arpCostliestItem = (long long)apItem;
                *ariMaxCost = scoreInt;
            }
        }
    }
    return ret;  // src: GUESS (low)
}

// sub_140151480  name: MagicItem::HasEffect  // src: LE_MAP (matched by reading the code, confidence: high: tests the base effect flags of every effect against a flag; LE map's EffectFlag overload, also in FO4 PDB)
// sub_140151480: scan array of entries for a matching flag mask with bit 24 clear
bool MagicItem::HasEffect_51480(uint32_t mask) {
    SKD_FN(140151480);
    Container* self = (Container*)this;
    uint32_t count = self->size;
    uint32_t i = 0;
    if (!count)
        return false;
    Entry** entries = self->data;
    while (true) {
        Entry* e = entries[i];
        if (e) {
            uint32_t flags = e->inner->flags;
            if ((flags & mask) != 0 && !Bit24(flags))
                return true;
        }
        if (++i >= count)
            return false;
    }
}

// sub_140150dd0  name: MagicItem::IsLoading  // src: FO4_PDB (MagicItem::IsLoading; confidence: medium; stands at the same place in 1 paired function; size 1.0)
// locals: src: GUESS (confidence: medium) (named from their use)
unsigned int MagicItem::IsLoading() {
    SKD_FN(140150dd0);
    char* a = (char*)this;
    char* loadRequest = *(char**)(a + 0x88);
    if ((unsigned long long)(unsigned long long)(loadRequest) == 0) {
        return 0;
    }
    unsigned int loadState = *(unsigned int*)(loadRequest + 0xc);
    return (unsigned int)((loadState != 0x5u));
}
