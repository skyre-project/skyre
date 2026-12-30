// BSScrapMap: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSScrapMap.h
#include "array_element.h"
#include "types/BSMapBase.h"
#include "types/ScrapHeap.h"
#include "types/BSScrapMap.h"
#include <stdint.h>
#include <intrin.h>
#include <windows.h>
#include "global_names.h"  // global names

namespace {
struct Struct_140304110_next;
struct Struct_14031f2b0_current;
struct Struct_14061e7c0_entry;
struct Struct_14086f060_current;
}

namespace {
// Struct_140304050_next: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140304050_next {
    void* next;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_140304050_next) == 0x8, "Struct_140304050_next layout");
}

namespace {
// Struct_140304110_next: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140304110_next {
    Struct_140304110_next* next;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_140304110_next) == 0x8, "Struct_140304110_next layout");
}

namespace {
// Struct_14031f2b0_current: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14031f2b0_current {
    Struct_14031f2b0_current* next;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_14031f2b0_current) == 0x8, "Struct_14031f2b0_current layout");
}

namespace {
// Struct_14061e7c0_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14061e7c0_entry {
    Struct_14061e7c0_entry* next;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_14061e7c0_entry) == 0x8, "Struct_14061e7c0_entry layout");
}

namespace {
// Struct_14086f060_current: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14086f060_current {
    Struct_14086f060_current* next;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_14086f060_current) == 0x8, "Struct_14086f060_current layout");
}
extern "C" char vtbl_1417fb440[];
struct ScrapHeap;
extern "C" char vtbl_1417fb400[];
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" char vtbl_141824590[];
extern "C" char vtbl_141824550[];
typedef unsigned long long u64;
extern "C" char DAT_14182a5d8[];
extern "C" char DAT_14182a598[];
extern "C" char DAT_14182a558[];
extern "C" char DAT_14182a518[];
extern "C" void BSMapBase_TESObjectREFR_bool_ClearValue();  // 140304ab0
extern "C" void BSScrapMap_TESObjectREFR_bool_DeleteItem(char* a, char* b);  // 140304ad0
// BSScrapMap<BGSImpactData*,bool> teardown: clear nodes via vfuncs, free buckets, retype to BSMapBase.
typedef unsigned long long u64;
extern "C" char DAT_141831ba0[];
extern "C" char DAT_141831b60[];
extern "C" char DAT_141831c20[];
extern "C" char DAT_141831be0[];
extern "C" void BSMapBase_TESGlobal_bool_ClearValue();  // 14061e960
extern "C" void BSScrapMap_TESGlobal_bool_DeleteItem(char* a, char* b);  // 14061e970
extern "C" char DAT_141908df8[];
extern "C" char DAT_141908db8[];
extern "C" char DAT_141956cc8[];
extern "C" char DAT_141956c88[];
extern "C" void BSScrapMap_unsigned_int_unsigned_int_dtor(void*);  // 140995a50

// sub_1401edcb0  name: BSScrapMap::~BSScrapMap  // src: GUESS (confidence: high) (installs derived vtable, walks bucket chains freeing nodes, releases bucket storage via ScrapHeap::D)
// sub_1401edcb0 -- BSScrapMap destructor: install the derived vtable, walk every bucket chain calling the node destroy/free
// slots (+0x20, +0x30), release the bucket storage through the scrap allocator (sub_140cdfc60), clear counts and fall back to
// the base-map vtable.
void BSScrapMap::Destruct_1401edcb0() {
    SKD_FN(1401edcb0);
    BSScrapMap* self = this;
    *(long long*)self = (long long)vtbl_1417fb440;
    unsigned bucketIndex = 0;  // src: GUESS (medium) loop counter over bucket array
    if ((int)*(long long*)&self->bucketCount != 0) {
        do {
            long long* node = ((long long**)self->buckets)[(unsigned long long)bucketIndex];  // src: GUESS (medium) head of bucket chain
            while (node != 0) {
                long long* nextNode = (long long*)*node;  // src: GUESS (medium) saved before the node is freed
                try {
                    ((void (*)(void*, void*))(*(const BSMapBase_vtbl**)self)->ClearValue)(self, node);
                } catch (...) { throw; }  // class: GUESS (confidence: medium) (read, not recorded)
                try {
                    ((void (*)(void*, void*))(*(const BSMapBase_vtbl**)self)->DeleteItem)(self, node);
                } catch (...) { throw; }  // class: GUESS (confidence: medium) (read, not recorded)
                node = nextNode;
            }
            ++bucketIndex;
        } while (bucketIndex < self->bucketCount);
    }
    self->entryCount = 0;
    try {
        ((ScrapHeap*)self->scrapHeap)->Deallocate((unsigned long long)self->buckets);
    } catch (...) { throw; }
    self->buckets = 0;
    self->entryCount = 0;
    self->bucketCount = 0;
    *(long long*)self = (long long)vtbl_1417fb400;
}

// sub_1401edeb0  name: BSScrapMap::~BSScrapMap  // src: GUESS (confidence: medium) (calls the real dtor sub_1401edcb0, then frees 0x28-byte object when flag bit 0 is set)
// sub_1401edeb0: scalar deleting dtor wrapper (dtor(this); if (flag&1) free(this, 0x28); return this)
long long* BSScrapMap::DeletingDtor_Int(unsigned int flag) {
    SKD_FN(1401edeb0);
    this->Destruct_1401edcb0();
    if (flag & 1)
        operator_delete_sized(this, 0x28);
    return ((long long*)this);
}

// sub_1402d0cf0  name: BSScrapMap::~BSScrapMap  // src: GUESS (confidence: medium) (walks buckets freeing nodes via vtable slots, releases bucket array to ScrapHeap, resets vtable to b)
// sub_1402d0cf0 -- BSScrapMap dtor: free every node via virtuals, release storage, reset vtable to base
void BSScrapMap::Destruct_1402d0cf0() {
    SKD_FN(1402d0cf0);
    *((void**)this) = vtbl_141824590;  // derived vtable while nodes are torn down
    unsigned bucketIndex = 0;  // src: GUESS (medium)
    if (this->bucketCount != 0) {
        do {
            void** node = ((void***)this->buckets)[bucketIndex];  // src: GUESS (medium)
            while (node) {
                void** nextNode = (void**)*node;  // src: GUESS (medium)
                // virtual slots 0x20 and 0x30 are called on each node before it is unlinked
                ((void (*)(void*, void*))(*(const BSMapBase_vtbl**)this)->ClearValue)(this, node);
                ((void (*)(void*, void*))(*(const BSMapBase_vtbl**)this)->DeleteItem)(this, node);
                node = nextNode;
            }
            ++bucketIndex;
        } while (bucketIndex < this->bucketCount);
    }
    this->entryCount = 0;
    ((ScrapHeap*)this->scrapHeap)->Deallocate((unsigned long long)this->buckets);  // release bucket storage to ScrapHeap
    this->buckets = nullptr;
    this->entryCount = 0;
    this->bucketCount = 0;
    *((void**)this) = vtbl_141824550;  // reset to base vtable
}

// sub_1402d34b0  name: BSScrapMap::~BSScrapMap  // src: GUESS (confidence: high) (deleting-dtor shape: calls inner dtor sub_1402d0cf0, then frees 0x28-byte self when flags&1)
// sub_1402d34b0: deleting-dtor shape; runs dtor sub_1402d0cf0(self), frees self (size 0x28) if flags&1, returns self.
BSScrapMap* BSScrapMap::DeletingDtor_1402d34b0(unsigned int flags) {
    SKD_FN(1402d34b0);
    this->Destruct_1402d0cf0();
    if (flags & 1)
        operator_delete_sized(this, 0x28);
    return this;
}

// sub_140304050  name: BSScrapMap::~BSScrapMap  // src: GUESS (confidence: medium) (frees every node via vtable hooks, releases bucket array through ScrapHeap::Deallocate, resets vtabl)
// BSScrapMap<unsigned int,bool> teardown: free nodes via vtable hooks, release buckets, reset to BSMapBase.
void** BSScrapMap::Destruct_140304050() {
    SKD_FN(140304050);
    unsigned int i;  // src: GUESS (high)
    char* node;  // src: GUESS (high)
    Struct_140304050_next* next;  // src: GUESS (high)
    // Reset the vtable to the map's teardown table before freeing nodes.
    *(void***)this = (void**)BSScrapMap_int_bool_vftable;
    for (i = 0; i < this->bucketCount; ++i) {
        node = ((char**)this->buckets)[(u64)i];
        while (node) {
            next = (Struct_140304050_next*)node;
            node = (char*)next->next;
            // Virtual hooks release the node's payload and then the node itself.
            (*(void (**)(char*, char*))(*(char**)this + 0x20))((char*)this, (char*)next);
            (*(void (**)(char*, char*))(*(char**)this + 0x30))((char*)this, (char*)next);
        }
    }
    this->entryCount = 0;
    ((ScrapHeap*)this->scrapHeap)->Deallocate((u64)this->buckets);
    this->buckets = 0;
    this->entryCount = 0;
    this->bucketCount = 0;
    *(void***)this = (void**)BSMapBase_int_bool_vftable;
    return (void**)BSMapBase_int_bool_vftable;
}

// sub_140304110  name: BSScrapMap<TESObjectREFR *,bool>::~BSScrapMap  // src: EXE (stores the vtables BSScrapMap<TESObjectREFR *,bool> -> BSMapBase<TESObjectREFR *,bool> into its object in this order (RTTI))
// BSScrapMap<TESObjectREFR*,bool> teardown: walk buckets via vslots, free bucket array, reset to BSMapBase vtable.
void** BSScrapMap::Destruct_TESObjectREFR() {
    SKD_FN(140304110);
    *(void**)this = BSScrapMap_TESObjectREFR_Ptr_bool_vftable;
    unsigned bucket = 0;  // src: GUESS (medium) loop index over bucket array
    for (; bucket < this->bucketCount; ++bucket) {
        Struct_140304110_next* next = (Struct_140304110_next*)*ARRAY_ELEMENT(char*, this->buckets, bucket);  // src: GUESS (medium) chain walk cursor
        while (next) {
            Struct_140304110_next* node = next;  // src: GUESS (medium) entry being torn down
            next = next->next;
            // virtual slots 4 and 6 of the scrap map's vtable, called per entry
            ((void (*)(char*, char*))(*(const BSMapBase_vtbl**)this)->ClearValue)((char*)this, (char*)node);
            ((void (*)(char*, char*))(*(const BSMapBase_vtbl**)this)->DeleteItem)((char*)this, (char*)node);
        }
    }
    this->entryCount = 0;
    ((ScrapHeap*)this->scrapHeap)->Deallocate((unsigned long long)this->buckets);
    this->buckets = 0;
    this->entryCount = 0;
    this->bucketCount = 0;
    *(void**)this = BSMapBase_TESObjectREFR_Ptr_bool_vftable;
    return (void**)BSMapBase_TESObjectREFR_Ptr_bool_vftable;
}

// sub_140304350  name: BSScrapMap::~BSScrapMap  // src: GUESS (confidence: high) (calls inner destructor, then if flag bit 0 set frees self with size 0x28)
// sub_140304350: calls sub_140304050(a1); if (a2 & 1) sub_1415a743c(a1, 0x28); returns a1.
BSScrapMap* BSScrapMap::DeletingDtor_UInt_Bool(unsigned int flags /* src: GUESS (low) */) {
    SKD_FN(140304350);
    this->Destruct_140304050();  // src: GUESS (low)
    // bit 0 of flags selects the extra call with size 0x28
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x28);
    return this;  // src: GUESS (low)
}

// sub_140304390  name: BSScrapMap<TESObjectREFR*,bool>::~BSScrapMap  // src: COMMUNITY (CrashLogger; the code agrees: deleting destructor of the TESObjectREFR scrap map)
long long BSScrapMap::dtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140304390);
    this->Destruct_TESObjectREFR();  // src: GUESS (low)
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x28);
    return ((long long)this);  // src: GUESS (low)
}

// sub_14031f1f0  name: BSScrapMap<BGSImpactData *,bool>::~BSScrapMap  // src: EXE (stores the vtables BSScrapMap<BGSImpactData *,bool> -> BSMapBase<BGSImpactData *,bool> into its object in this order (RTTI))
// BSScrapMap<BGSImpactData*,bool> teardown: clear nodes via vfuncs, free buckets, retype to BSMapBase.
void** BSScrapMap::Destruct_BGSImpactData() {
    SKD_FN(14031f1f0);
    *(void**)this = BSScrapMap_BGSImpactData_Ptr_bool_vftable;
    unsigned int bucketIndex;  // src: GUESS (medium)
    for (bucketIndex = 0; bucketIndex < this->bucketCount; ++bucketIndex) {
        char** node = *ARRAY_ELEMENT(char**, this->buckets, bucketIndex);  // src: GUESS (medium)
        while (node) {
            Struct_140304050_next* entry = (Struct_140304050_next*)node;  // src: GUESS (medium)
            node = (char**)entry->next;
            // vfuncs 0x20 / 0x30 release the entry's contents and its node
            ((void (*)(void*, void*))(*(const BSMapBase_vtbl**)this)->ClearValue)(this, entry);
            ((void (*)(void*, void*))(*(const BSMapBase_vtbl**)this)->DeleteItem)(this, entry);
        }
    }
    this->entryCount = 0;
    ((ScrapHeap*)this->scrapHeap)->Deallocate((u64)this->buckets);
    this->buckets = 0;
    this->entryCount = 0;
    this->bucketCount = 0;
    *(void**)this = BSMapBase_BGSImpactData_Ptr_bool_vftable;
    return (void**)BSMapBase_BGSImpactData_Ptr_bool_vftable;
}

// sub_14031f2b0  name: BSScrapMap<BGSTextureSet *,bool>::~BSScrapMap  // src: EXE (stores the vtables BSScrapMap<BGSTextureSet *,bool> -> BSMapBase<BGSTextureSet *,bool> into its object in this order (RTTI))
// BSScrapMap<BGSTextureSet*,bool> teardown: free buckets via vfuncs, reset to BSMapBase vtable.
void** BSScrapMap::Destruct_BGSTextureSet() {
    SKD_FN(14031f2b0);
    *(void**)this = BSScrapMap_BGSTextureSet_Ptr_bool_vftable;
    for (unsigned bucketIndex = 0; bucketIndex < this->bucketCount; ++bucketIndex) {  // src: GUESS (low)
        Struct_14031f2b0_current* node = (Struct_14031f2b0_current*)*ARRAY_ELEMENT(char*, this->buckets, bucketIndex);  // src: GUESS (medium)
        while (node) {
            Struct_14031f2b0_current* current = node;  // src: GUESS (medium)
            node = node->next;
            // vtable slots 0x20 and 0x30 run per-entry teardown before the chain link is dropped
            ((void (*)(char*, char*))(*(const BSMapBase_vtbl**)this)->ClearValue)((char*)this, (char*)current);
            ((void (*)(char*, char*))(*(const BSMapBase_vtbl**)this)->DeleteItem)((char*)this, (char*)current);
        }
    }
    this->entryCount = 0;
    ((ScrapHeap*)this->scrapHeap)->Deallocate((u64)this->buckets);
    this->buckets = 0;
    this->entryCount = 0;
    this->bucketCount = 0;
    *(void**)this = BSMapBase_BGSTextureSet_Ptr_bool_vftable;
    return (void**)BSMapBase_BGSTextureSet_Ptr_bool_vftable;
}

// sub_14031f5a0  name: BSScrapMap::~BSScrapMap  // src: GUESS (confidence: medium) (dtor then sized free of 0x28 bytes when bit 0 set)
// sub_14031f5a0: calls sub_14031f1f0(p); if (flag & 1) sub_1415a743c(p, 0x28); returns p.
BSScrapMap* BSScrapMap::DeletingDtor_BGSImpactData(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(14031f5a0);
    this->Destruct_BGSImpactData();  // src: GUESS (low)
    // bit 0 requests freeing the 0x28-byte block after the destructor body
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 0x28);
    return this;  // src: GUESS (low)
}

// sub_14031f5e0  name: BSScrapMap::~BSScrapMap  // src: GUESS (confidence: high) (calls a destructor body, then frees 0x28 bytes when flags bit 0 is set scalar deleting destructor)
// sub_14031f5e0: call sub_14031f2b0(this); if (flags & 1) sub_1415a743c(this, 0x28); return this.
BSScrapMap* BSScrapMap::DeletingDtor_BGSTextureSet(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14031f5e0);
    this->Destruct_BGSTextureSet();  // src: GUESS (low)
    // bit 0 selects the extra 0x28-argument call
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x28u);
    return this;  // src: GUESS (low)
}

// sub_14061e7c0  name: BSScrapMap<TESGlobal*,bool>::~BSScrapMap  // src: GUESS (confidence: medium) (clears nodes via vfn +0x20/+0x30, frees bucket array via ScrapHeap::Deallocate)
void** BSScrapMap::Destruct_TESGlobal() {
    SKD_FN(14061e7c0);
    *(void**)this = BSScrapMap_TESGlobal_Ptr_bool_vftable;
    for (unsigned int bucketIdx = 0; bucketIdx < this->bucketCount; ++bucketIdx) {  // src: GUESS (low)
        Struct_14061e7c0_entry* node = (Struct_14061e7c0_entry*)((char**)this->buckets)[(unsigned long long)bucketIdx];  // src: GUESS (medium)
        while (node) {
            Struct_14061e7c0_entry* entry = node;  // src: GUESS (medium)
            node = node->next;
            // vfn +0x20 / +0x30 release the node's contents, then the node itself.
            (*(void (**)(void*, void*))(*(char**)this + 0x20))(this, entry);
            (*(void (**)(void*, void*))(*(char**)this + 0x30))(this, entry);
        }
    }
    this->entryCount = 0;
    // Frees the bucket array (ScrapHeap::Deallocate).
    ((ScrapHeap*)this->scrapHeap)->Deallocate((unsigned long long)this->buckets);
    this->buckets = 0;
    this->entryCount = 0;
    this->bucketCount = 0;
    *(void**)this = BSMapBase_TESGlobal_Ptr_bool_vftable;
    return (void**)BSMapBase_TESGlobal_Ptr_bool_vftable;
}

// sub_14061e920  name: BSScrapMap::~BSScrapMap  // src: GUESS (confidence: high) (calls the base destructor, then frees 0x28-byte object when flag bit 0 is set)
// sub_14061e920: calls sub_14061e7c0(this); if (flag & 1) calls sub_1415a743c(this, 0x28); returns this.
BSScrapMap* BSScrapMap::DeletingDtor_TESGlobal(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(14061e920);
    this->Destruct_TESGlobal();
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 0x28u);
    return this;
}

// sub_14086f060  name: BSScrapMap::~BSScrapMap  // src: GUESS (confidence: medium) (resets vtable at entry and exit, walks buckets freeing nodes via virtual slots, then frees the bucke)
void** BSScrapMap::Destruct_14086f060() {
    SKD_FN(14086f060);
    *(char**)this = BSScrapMap_int_CombatBehaviorThread_Ptr_vftable;
    unsigned int bucketIndex = 0;  // src: GUESS (high) loop index over bucket count at +0x8
    for (bucketIndex = 0; bucketIndex < this->bucketCount; ++bucketIndex) {
        Struct_14086f060_current* node = (Struct_14086f060_current*)((void**)this->buckets)[bucketIndex];  // src: GUESS (medium) head of bucket chain
        while (node) {
            Struct_14086f060_current* current = node;  // src: GUESS (medium) node being released this pass
            node = node->next;
            // vtable slots 0x20 and 0x30: per-node virtual release steps
            (*(void (**)(char*, void**))(*(char**)this + 0x20))((char*)this, (void**)current);
            (*(void (**)(char*, void**))(*(char**)this + 0x30))((char*)this, (void**)current);
        }
    }
    this->entryCount = 0;
    // free the bucket array
    ((ScrapHeap*)this->scrapHeap)->Deallocate((uint64_t)this->buckets);
    this->buckets = 0;
    this->entryCount = 0;
    this->bucketCount = 0;
    *(char**)this = BSMapBase_int_CombatBehaviorThread_Ptr_vftable;
    return (void**)BSMapBase_int_CombatBehaviorThread_Ptr_vftable;
}

// sub_14086f2e0  name: BSScrapMap::~BSScrapMap  // src: GUESS (confidence: medium) (calls an inner teardown, then frees a 0x28-byte block when flag bit 0 is set; scalar deleting destru)
// sub_14086f2e0: call sub_14086f060(this); if (flag & 1) sub_1415a743c(this, 0x28); return this.
BSScrapMap* BSScrapMap::DeletingDtor_UInt_CombatBehaviorThread(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14086f2e0);
    this->Destruct_14086f060();  // src: GUESS (low)
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x28);
    return this;  // src: GUESS (low)
}

// sub_140995e60  name: BSScrapMap<unsigned int,unsigned int>::`scalar deleting destructor'  // src: LE_MAP (??_G?$BSScrapMap@II@@UAEPAXI@Z, matched by vtable slot 0x0 of ?$BSScrapMap@II)
BSScrapMap* BSScrapMap::DeletingDtor_UInt(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140995e60);
    BSScrapMap_unsigned_int_unsigned_int_dtor(this);  // src: GUESS (low)
    // Bit 0 of flags requests freeing the object itself (deleting variant).
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x28);
    return this;  // src: GUESS (low)
}
