// AnimationSystemUtils__TESModelAndAnimationHandles: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/AnimationSystemUtils__TESModelAndAnimationHandles.h
#include "types/BSTask.h"
#include "polymorphic_object.h"
#include "types/Struct_1405466d0.h"
#include "types/AnimationSystemUtils__TESModelAndAnimationHandles.h"
#include "types/QueuedFile.h"
#include "field_vcall_array_lock_bit_helpers.h"
#include "types/BSModelDB__QueuedHandles.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names
#include "second_base.h"

namespace {
// Struct_AnimationSystemUtils__TESModelAndAnimationHandles_unk60_el: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_AnimationSystemUtils__TESModelAndAnimationHandles_unk60_el {
    char* unk00;                        // 00
    unsigned char _pad_8[0x8];          // 08
};
}

namespace {
// Struct_140151f40_arrayHeader: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140151f40_arrayHeader {
    unsigned int capacity;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x24];
    unsigned char entryCount[0x8];  // 28  src: GUESS (low)
};
static_assert(sizeof(Struct_140151f40_arrayHeader) == 0x30, "Struct_140151f40_arrayHeader layout");
}

// Opaque_140546b00_userData: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140546b00_userData;

namespace {
// Struct_140546b00_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140546b00_entry {
    unsigned char _pad_0[0xC];
    unsigned int stateFlags;  // 0C  src: GUESS (low)
};
static_assert(sizeof(Struct_140546b00_entry) == 0x10, "Struct_140546b00_entry layout");
}

namespace {
// Struct_140546b00_entry2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140546b00_entry2 {
    unsigned char _pad_0[0x28];
    void* loadedModel;  // 28  src: GUESS (low)
};
static_assert(sizeof(Struct_140546b00_entry2) == 0x30, "Struct_140546b00_entry2 layout");
}

extern "C" char vtbl_1417e2c48[];
extern "C" char vtbl_1417e2ce8[];
extern "C" char vtbl_1417e32f8[];
extern "C" char vtbl_1417e3398[];
extern "C" void BSQueuedResourceCollectionBase_ctor_c8380(void*, unsigned long long, QueuedFile*);  // 140fc8380
extern "C" char DAT_1417e2dc8[];
extern "C" char DAT_1417e2e68[];
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" char DAT_1417ef648[];
extern "C" char AnimationSystemUtils_RetrieveBehaviorGraphDataFrom3D(void* a, void* unused, void* c);  // 140549600
extern "C" char AnimationSystemUtils_QueueAnimationsForProject_466d0(void* a, void* b, void* c);  // 1405466d0
extern "C" char* sub_14019b980(void* self);
struct BSStringPool__Entry;
extern "C" void BShkbHkxDB_QueuedHandles_SetCallback(char* a, char* b, char* c);  // 140bc5aa0
extern "C" void BSFixedString_Release(clib::BSFixedString* str);  // 140eb1100
extern "C" void QueuedFile_QueueMe(char* self);  // 140fc7a60
namespace {
struct Coll {
    void** vt;
    void* h;
    char* a1;  // src: GUESS (medium) (owner handles pointer)
    int flags;  // src: GUESS (medium) (high byte of taskKey)
    Coll(char* p /* src: GUESS (medium) */, int f /* src: GUESS (medium) */) : vt((void**)BSAutoQueuedResourceCollection_BShkbHkxDB_QueuedHandles_vftable), h(0), a1(p), flags(f) {}
    ~Coll() {
        vt = (void**)BSAutoQueuedResourceCollection_BShkbHkxDB_QueuedHandles_vftable;
        if (h) {
            QueuedFile_QueueMe((char*)h);
            if (h && _InterlockedExchangeAdd((volatile long*)&((BSTask*)h)->refCount, -1) == 1) {
                ((PolymorphicObject*)h)->DeletingDtor(1);
            }
        }
    }
};
}
struct AnimationSystemUtils__TESModelAndAnimationHandles;
extern "C" AnimationSystemUtils__TESModelAndAnimationHandles* TESModelDB_TESQueuedHandles_dtor_52890(void* self, char freeFlags);  // 140152890

// sub_140151f40  name: AnimationSystemUtils::TESModelAndAnimationHandles::TESModelAndAnimationHandles  // src: FO4_PDB (AnimationSystemUtils::TESModelAndAnimationHandles::TESModelAndAnimationHandles, vtref sim 0.85)
// sub_140151f40 -- TESModelAndAnimationHandles ctor: base BSQueuedResourceCollection ctor (sub_140fc8380), temporary base
// vtables (+0, +0x38), array header 0x80000000 at +0x58 with allocator state at +0x80, then the final vtables and two zeroed
// qwords at +0x88/+0x90; returns self.
AnimationSystemUtils__TESModelAndAnimationHandles* AnimationSystemUtils__TESModelAndAnimationHandles::TESModelAndAnimationHandles(unsigned long long baseArg /* src: GUESS (low) */, QueuedFile* baseParam /* src: GUESS (low) */) {
    SKD_FN(140151f40);
    GUARD(BSQueuedResourceCollectionBase_ctor_c8380(this, baseArg, baseParam));
    ((void**)this)[0] = vtbl_1417e2c48;
    this->__vftable_BSResource__IEntryDB__PostFlushNotify_ = vtbl_1417e2ce8;
    Struct_140151f40_arrayHeader* arrayHeader = (Struct_140151f40_arrayHeader*)&this->entryCapacity;  // src: GUESS (medium) array header at +0x58
    arrayHeader->capacity = 0x80000000u;
    GUARD(BSTArrayBase_ctor(arrayHeader->entryCount));  // allocator state at +0x80
    ((void**)this)[0] = vtbl_1417e32f8;
    this->__vftable_BSResource__IEntryDB__PostFlushNotify_ = vtbl_1417e3398;
    this->arg = nullptr;
    this->callback = nullptr;
    return this;
}

// sub_140152890  name: TESModelDB::TESQueuedHandles::~TESQueuedHandles  // src: EXE (RTTI TESModelDB::TESQueuedHandles; scalar deleting destructor stores vtbl_1417e2dc8)
// TESModelDB::TESQueuedHandles scalar deleting destructor (vtables, base dtor, optional free of 0x98 bytes)
// body: MUDCRAB (unmapped/support/Obj152890.cpp)
AnimationSystemUtils__TESModelAndAnimationHandles* AnimationSystemUtils__TESModelAndAnimationHandles::Destruct_140152890(unsigned int freeFlags /* src: GUESS (medium) */) {
    SKD_FN(140152890);
    *(void**)this = TESModelDB_TESQueuedHandles_vftable;
    this->__vftable_BSResource__IEntryDB__PostFlushNotify_ = TESModelDB_TESQueuedHandles_vftable_BSResource_IEntryDB_PostFlushNotify;
    ((BSModelDB__QueuedHandles*)this)->Destruct_140fc9870();
    // bit 0 of the flags requests freeing the 0x98-byte object
    if ((freeFlags & 1) != 0)
        operator_delete_sized(this, 0x98);
    return this;
}

// sub_140546b00  name: AnimationSystemUtils::TESModelAndAnimationHandles::DoOnCollectionFinished  // src: LE_MAP (?DoOnCollectionFinished@TESModelAndAnimationHandles@AnimationSystemUtils@@EAEXXZ, API3 amb_w1 Haiku 5.5 pick c1 (vtable, matcher candidates, single-name LE address; class precision on held-out truth 588/588 with truth among candidates, 625/625 counting CommonLib-vs-LE naming differences))
// sub_140546b00: scan handle table, dispatch resource callback (BShkbHkxDB queued handles).
long long AnimationSystemUtils__TESModelAndAnimationHandles::ProcessQueuedHandles() {
    SKD_FN(140546b00);
    Coll coll((char*)this, (int)(unsigned char)((int32_t)this->taskKey >> 16));  // src: GUESS (medium) (handle collector for this pass)
    long long resultA = 0;  // src: GUESS (low) (out-param of first lookup)
    long long resultB = 0;  // src: GUESS (low) (out-param of second lookup)
    long long lastEntry = coll.flags;  // src: GUESS (low) (value passed to callback)
    unsigned int index = 0;  // src: GUESS (medium) (loop counter over entries)
    unsigned char dispatch = 0;  // src: GUESS (medium) (set when any entry matched)

    if (this->entryCount != 0) {
        do {
            char* tableBase = (char*)&this->entryData;  // src: GUESS (medium) (inline entry table)
            if ((int)((uint32_t)this->entryCapacity) >= 0)
                tableBase = (char*)this->entryData;
            Struct_140546b00_entry* entry = (Struct_140546b00_entry*)((Struct_AnimationSystemUtils__TESModelAndAnimationHandles_unk60_el*)tableBase)[(size_t)index].unk00;  // src: GUESS (medium) (table entry)
            lastEntry = (long long)entry;
            if (entry && (((entry->stateFlags & 0x70000000u) + 0xd0000000u) & 0xefffffffu) == 0) {
                lastEntry = (uint32_t)this->entryCapacity;
                tableBase = (char*)&this->entryData;
                if ((int)lastEntry >= 0)
                    tableBase = (char*)this->entryData;
                Struct_140546b00_entry2* entry2 = (Struct_140546b00_entry2*)((Struct_AnimationSystemUtils__TESModelAndAnimationHandles_unk60_el*)tableBase)[(size_t)index].unk00;  // src: GUESS (low) (second entry fetch)
                if (entry2->loadedModel) {
                    tableBase = (char*)&this->entryData;
                    if ((int)lastEntry >= 0)
                        tableBase = (char*)this->entryData;
                    Struct_140546b00_entry2* entry3 = (Struct_140546b00_entry2*)((Struct_AnimationSystemUtils__TESModelAndAnimationHandles_unk60_el*)tableBase)[(size_t)index].unk00;  // src: GUESS (low) (third entry fetch)
                    if (AnimationSystemUtils_RetrieveBehaviorGraphDataFrom3D(entry3->loadedModel, 0, &resultA) && (AnimationSystemUtils_QueueAnimationsForProject_466d0((void*)resultA, &coll, &resultB) || dispatch))
                        dispatch = 1;
                }
            }
            ++index;
        } while (index < this->entryCount);
    }

    if (dispatch) {
        Struct_1405466d0* resolved = (Struct_1405466d0*)sub_14019b980(&coll);  // src: GUESS (low) (resolved queue target)
        BShkbHkxDB_QueuedHandles_SetCallback((char*)resolved->queuedHandles, (char*)this->arg, (char*)this->callback);
    } else {
        typedef void (*CbFn)(void*, long long);  // src: GUESS (medium) (resource callback signature)
        CbFn callback = (CbFn)this->callback;  // src: GUESS (medium) (resource callback slot)
        if (callback) {
            Opaque_140546b00_userData* userData = (Opaque_140546b00_userData*)this->arg;  // src: GUESS (low) (callback argument)
            if (userData)
                callback(userData, lastEntry);
        }
    }

    BSFixedString_Release((clib::BSFixedString*)&resultB);
    BSFixedString_Release((clib::BSFixedString*)&resultA);
    return 0;
}

// sub_140152454  name: AnimationSystemUtils::TESModelAndAnimationHandles::~TESModelAndAnimationHandles`adjustor{56}'  // src: EXE (slot 0 of AnimationSystemUtils::TESModelAndAnimationHandles's vtable for its +0x38 subobject (RTTI); adjustor thunk: this-0x38 then jmp sub_140152890 = TESModelDB::TESQueuedHandles::~TESQueuedHandles; target named by EXE [RTTI TESModelDB::TESQueuedHandles; scalar deleting destructor stores vtbl_1)
// locals: src: GUESS (confidence: medium) (named from their use)
// Adjustor thunk for sub_140152890 (-0x38)
AnimationSystemUtils__TESModelAndAnimationHandles* AnimationSystemUtils__TESModelAndAnimationHandles::Destruct_140152454(char freeFlag /* src: GUESS (medium) */) {
    SKD_FN(140152454);
    const WholeObject<AnimationSystemUtils__TESModelAndAnimationHandles, 0x38> self(this);  // called through the BSResource::IEntryDB::PostFlushNotify part at 38
    return TESModelDB_TESQueuedHandles_dtor_52890(self, freeFlag);
}
