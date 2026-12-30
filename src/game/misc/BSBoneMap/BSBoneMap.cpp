// BSBoneMap: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSBoneMap.h
#include "types/MemoryManager.h"
#include "types/NiExtraData.h"
#include "types/BSBoneMap.h"
#include <windows.h>
#include "types/NiObject.h"
#include <stdint.h>
#include "skd_ints.h"
#include "types/NiObjectNET.h"
#include "types/BSFadeNode.h"
#include "types/NiNode.h"
#include "global_names.h"  // global names

namespace {
// Struct_140ff3a80_entry_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ff3a80_entry_2 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140ff3a80_entry_2) == 0x10, "Struct_140ff3a80_entry_2 layout");
}

namespace {
// Struct_140ff3a00_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ff3a00_self {
    void* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x10];
    unsigned char boneNames[0x8];  // 18  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of BSBoneMap)
};
static_assert(sizeof(Struct_140ff3a00_self) == 0x20, "Struct_140ff3a00_self layout");
}

namespace {
// Struct_140ff3a80_entry: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ff3a80_entry {
    unsigned char _pad_0[0x10];
    void* next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ff3a80_entry) == 0x18, "Struct_140ff3a80_entry layout");
}

namespace {
// Struct_140ff3a80_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ff3a80_this {
    unsigned char _pad_0[0x20];
    unsigned char scatterTable[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140ff3a80_this) == 0x28, "Struct_140ff3a80_this layout");
}

namespace {
// Struct_140ff3a00_r: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ff3a00_r {
    unsigned char _pad_0[0xC];
    unsigned char unk0C[0x8];           // 0C
    unsigned int unk14;                 // 14
    void* endEntry;                        // 18  src: GUESS (medium)
    unsigned char _pad_20[0x8];
    unsigned long long entries;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ff3a00_r) == 0x30, "Struct_140ff3a00_r layout");
}
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
extern "C" char DAT_14332e3e0[];
extern "C" char DAT_141a6fff8[];
extern "C" char DAT_1420cf08c[];
struct BSStringPool__Entry;
struct NiCloningProcess;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" void NiExtraData_CopyMembers(NiExtraData* self, NiExtraData* dst, NiCloningProcess* ctx);  // 140ef9840
extern "C" NiExtraData* NiExtraData_ctor_f9aa0(char* self, void* name) throw(...);  // 140ef9aa0
extern "C" void BSCRC32_CRC_8Bytes(unsigned* out, unsigned long long key);  // 140ce25f0
namespace {
struct Entry {
    unsigned long long key;
    unsigned long long value;
    Entry* next;
};
}
extern "C" int BSVisit_TraverseScenegraphAVObjects_FillBoneMapFunctor(BSBoneMap* a, void* ctx);  // 140ff3ea0
extern "C" void BSFixedString_Release(clib::BSFixedString* str);  // 140eb1100
extern "C" void NiExtraData_dtor_f9b00(NiExtraData* self);  // 140ef9b00
extern "C" void EmptyFunction_00b30();  // 140f00b30
extern "C" void BSTScatterTableBase_dtor_00830(void* p);  // 140f00830
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
namespace {
struct Entry_140ff3c70 {
    clib::BSFixedString name;           // 00
    void* bone;                         // 08
    Entry_140ff3c70* next;              // 10  null: the entry is free
};
static_assert(sizeof(Entry_140ff3c70) == 0x18, "bone map entry layout");

struct AddBoneFunctor {
    clib::BSTScatterTable* bones;
};
}
// 140ff3ea0: BSBoneMap::AddTreeToPalette
static __forceinline void Clear(clib::BSTScatterTable* bones) {
    if (Entry_140ff3c70* entry = (Entry_140ff3c70*)bones->entries) {
        for (uint32_t left = bones->capacity; left; --left, ++entry) {
            if (!entry->next)
                continue;
            ((void (*)(void* name, void* bone))EmptyFunction_00b30)(&entry->name, &entry->bone);
            entry->next = nullptr;
            ((void (*)(void* self))BSFixedString_Release)(&entry->name);
        }
    } else {
        bones->capacity = 0;
    }
    bones->free = bones->capacity;
    bones->good = bones->capacity;
}
struct MemoryManager;
struct NiExtraData;
struct NiObjectNET;
namespace {
// Struct_140ff3d10_slots_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ff3d10_slots_2 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140ff3d10_slots_2) == 0x10, "Struct_140ff3d10_slots_2 layout");
}
namespace {
// Struct_140ff3d10_slots: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ff3d10_slots {
    unsigned char _pad_0[0x10];
    long long next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ff3d10_slots) == 0x18, "Struct_140ff3d10_slots layout");
}
namespace {
// Struct_140ff3d10_created: the part of an object this function uses; src: SHAPE (a view, used as BSBoneMap by the code it comes from or goes to, field names from there)
struct Struct_140ff3d10_created {
    unsigned char _pad_0[0x18];
    unsigned char boneNames[0x8];  // 18  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140ff3d10_created) == 0x20, "Struct_140ff3d10_created layout");
}
namespace {
// Struct_140ff3d10_found: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ff3d10_found {
    unsigned char _pad_0[0x18];
    unsigned char boneNames[0xC];           // 18  src: GUESS (low) (field of BSBoneMap)
    int capacity;                          // 24  src: GUESS (medium)
    int freeCount;                          // 28  src: GUESS (medium)
    int freeIndex;                          // 2C  src: GUESS (low)
    unsigned char _pad_30[0x10];
    void* slots;  // 40  src: GUESS (low)
};
static_assert(sizeof(Struct_140ff3d10_found) == 0x48, "Struct_140ff3d10_found layout");
}
extern "C" unsigned char NiObjectNET_AddExtraData_eac90(NiObjectNET* a, void* key, NiExtraData* entry);  // 140eeac90
// Opaque_140ff3ea0_scratch: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140ff3ea0_scratch;
namespace {
// Struct_140ff3ea0_ctx_unk00: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_140ff3ea0_ctx::unk00; class not known)
struct Struct_140ff3ea0_ctx_unk00 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140ff3ea0_ctx_unk00) == 0x10, "Struct_140ff3ea0_ctx_unk00 layout");
}
namespace {
// Struct_140ff3ea0_ctx: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ff3ea0_ctx {
    Struct_140ff3ea0_ctx_unk00* palette;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ff3ea0_ctx) == 0x8, "Struct_140ff3ea0_ctx layout");
}
extern "C" char NiDefaultAVObjectPalette_Insert(void* a, void* b, void* c, void* d);  // 140f004d0
extern "C" unsigned char HashMap_lookup_by_64_bit_key_CRC32_hashed_bucket_chain(void*, void*, void*);  // 140ff4050

namespace {
// a new, empty bone map
struct NewBoneMap {
    static void* operator new(size_t bytes) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, bytes, 0, false);
    }
    static void operator delete(void* p, unsigned long long size) { operator_delete_sized(p, (unsigned int)size); }
    NewBoneMap() {
        NiExtraData_ctor_f9aa0((char*)this, BSBoneMap_TagS);
        vtbl = BSBoneMap_vftable;
        capacity = 0;
        free = 0;
        good = 0;
        sentinel = BSTScatterTableKernel_QTerminatorAddr_deadbeef_18;
        entries = nullptr;
    }
    void* vtbl;           // 00
    char base[0x1C];      // 08
    unsigned capacity;    // 24
    unsigned free;        // 28
    unsigned good;        // 2C
    void* sentinel;       // 30
    char unk38[8];        // 38
    void* entries;        // 40
};
}

// sub_140ff36e0  name: BSBoneMap::CreateClone  // src: FO4_PDB (BSBoneMap::CreateClone, vttail_end sim 0.84)
// BSBoneMap allocation + init (0x48 bytes), then bone-map build via sub_140ef9840.
// body: MUDCRAB (unmapped/support/BSBoneMap_ff36e0.cpp)
BSBoneMap* BSBoneMap::Create(void* arg /* src: GUESS (low) */) {
    SKD_FN(140ff36e0);
    NewBoneMap* clone = new NewBoneMap();
    NiExtraData_CopyMembers(this, (BSBoneMap*)clone, (NiCloningProcess*)arg);
    return (BSBoneMap*)clone;
}

// sub_140ff37f0  name: BSBoneMap::IsEqual  // src: COMMONLIB (NiObject vtable slot 0x1c: virtual bool IsEqual(NiObject* a_object); class from RTTI, vtbl_141a6fff8)
// After the base IsEqual (sub_140ef9960) walks this object's hash map (capacity +0x24, sentinel +0x30, 0x18-byte
// entries {key, value, next} at +0x40) and looks every key up in the other map; the result is whether the last
// visited entry matched (the walk stops at the first mismatch; an empty map gives false, as retail does).
bool BSBoneMap::IsEqual(BSBoneMap* other /* src: GUESS (high) */) {
    SKD_FN(140ff37f0);
    if (!this->NiExtraData::IsEqual(other))
        return false;
    Entry* entries = (Entry*)this->boneNames.entries;  // src: GUESS (medium) hash bucket array
    bool match = false;  // src: GUESS (medium) result of the last key lookup
    Entry* end = 0;  // src: GUESS (medium) one past the last bucket
    Entry* it = 0;  // src: GUESS (medium) current bucket cursor
    Entry* limit = 0;  // src: GUESS (medium) end of this map's bucket array
    unsigned go = 1;  // src: GUESS (low) loop continue flag
    if (entries) {
        it = entries;
        limit = entries + this->boneNames.capacity;
        while (it < limit) {
            if (it->next)
                break;
            ++it;
        }
        end = entries + this->boneNames.capacity;
    }
    while (it != end && go == 1) {
        u64 value = it->value;  // src: GUESS (medium) entry value
        unsigned hash;  // src: GUESS (medium) hash of the key
        BSCRC32_CRC_8Bytes(&hash, it->key);
        match = false;
        Entry* oe = (Entry*)other->boneNames.entries;  // src: GUESS (medium) other map's bucket array
        if (oe) {
            Entry* e = oe + ((unsigned long long)(other->boneNames.capacity - 1) & (unsigned long long)hash);  // src: GUESS (medium) probe position
            if (e->next) {
                for (;;) {
                    if (e->key == it->key) {
                        if (e->value == value)
                            match = true;
                        break;
                    }
                    e = e->next;
                    if (e == (Entry*)other->boneNames.sentinel)
                        break;
                }
            }
        }
        go = match;
        do
            ++it;
        while (it < limit && !it->next);
    }
    return match;
}

// sub_140ff39b0  name: BSBoneMap::BSBoneMap  // src: FO4_PDB (order: between 140ff37f0 and 140ff3f80; same size, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 64, here 64)
// BSBoneMap-style ctor: base init via sub_140ef9aa0, set vptr and fields, return this.
BSBoneMap* BSBoneMap::Construct_140ff39b0() {
    SKD_FN(140ff39b0);
    // base init first, then vptr, then zero the fields
    NiExtraData_ctor_f9aa0(reinterpret_cast<char*>(this), BSBoneMap_TagS);
    (*(void**)this) = BSBoneMap_vftable;
    this->boneNames.sentinel = BSTScatterTableKernel_QTerminatorAddr_deadbeef_18;  // inside _pad_30, not a named member
    *(uint64_t*)&this->boneNames.capacity = 0;  // 8-byte store covers capacity and free
    this->boneNames.good = 0;
    this->boneNames.entries = nullptr;
    return this;
}

// sub_140ff3a00  name: BSBoneMap::BSBoneMap  // src: FO4_PDB (order: between 140ff37f0 and 140ff3f80; position, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 102, here 114)
// sub_140ff3a00: BSBoneMap-style ctor: base init, vtable store, field init, register self+0x18 via sub_140ff3ea0, return self.
BSBoneMap* BSBoneMap::Construct_140ff3a00(BSBoneMap* boneMap /* src: GUESS (medium) */) {
    SKD_FN(140ff3a00);
    Struct_140ff3a00_self* self = (Struct_140ff3a00_self*)this;
    try {
        NiExtraData_ctor_f9aa0((char*)self, BSBoneMap_TagS);
        self->vtbl = BSBoneMap_vftable;
        Struct_140ff3a00_r* r = (Struct_140ff3a00_r*)&self->boneNames;
        (*(uint64_t*)&r->unk0C) = 0;
        r->unk14 = 0;
        r->endEntry = BSTScatterTableKernel_QTerminatorAddr_deadbeef_18;
        r->entries = 0;
        void* rootArg = r;  // src: GUESS (confidence: low)
        BSVisit_TraverseScenegraphAVObjects_FillBoneMapFunctor(boneMap, &rootArg);
    } catch (...) {
        throw;
    }
    return (BSBoneMap*)self;
}

// sub_140ff3a80  name: BSBoneMap::~BSBoneMap  // src: EXE (RTTI BSBoneMap; destructor stores vtbl_141a6fff8)
// BSBoneMap::~BSBoneMap: clear entry table at +0x40, reset counts, tear down +0x20, tail-call base dtor.
void** BSBoneMap::Destruct() {
    SKD_FN(140ff3a80);
    *(char**)this = BSBoneMap_vftable;
    Struct_140ff3a80_entry* entry = (Struct_140ff3a80_entry*)this->boneNames.entries;  // src: GUESS (medium) entry table base
    uint32_t remaining;  // src: GUESS (medium) entry count being walked
    if (entry) {
        remaining = this->boneNames.capacity;
        if (remaining) {
            do {
                --remaining;
                if (entry->next) {
                    // sub_140f00b30 releases the entry's contents (name not known)
                    ((void (*)(void*, void*))EmptyFunction_00b30)(entry, ((Struct_140ff3a80_entry_2*)entry)->unk08);
                    entry->next = 0;
                    // BSFixedString::Release on the entry's name
                    BSFixedString_Release((clib::BSFixedString*)entry);
                }
                ++entry;
            } while (remaining);
            remaining = this->boneNames.capacity;
        }
    } else {
        this->boneNames.capacity = 0;
        remaining = 0;
    }
    this->boneNames.free = remaining;
    this->boneNames.good = remaining;
    // ReleaseSlotArray on the sub-object at +0x20
    BSTScatterTableBase_dtor_00830(((Struct_140ff3a80_this*)this)->scatterTable);
    // tail-call NiExtraData::~NiExtraData (base dtor)
    return ((void** (*)(void*))NiExtraData_dtor_f9b00)(this);
}

// sub_140ff3f80  name: BSBoneMap::`scalar deleting destructor'  // src: LE_MAP (??_GBSBoneMap@@UAEPAXI@Z, matched by vtable slot 0x0 of BSBoneMap)
// BSBoneMap scalar deleting-dtor body: tear down entries, free self if flag&1.
BSBoneMap* BSBoneMap::DeletingDtor(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(140ff3f80);
    (*(void**)this) = BSBoneMap_vftable;
    // entry walks an array of 0x18-byte records; each holds a pointer at +0x10
    Struct_140ff3a80_entry* entry = (Struct_140ff3a80_entry*)this->boneNames.entries;  // src: GUESS (medium)
    uint32_t count;  // src: GUESS (medium)
    if (entry) {
        count = this->boneNames.capacity;
        if (count) {
            do {
                --count;
                if (entry->next) {
                    ((void (*)(void*, void*))EmptyFunction_00b30)(entry, ((Struct_140ff3a80_entry_2*)entry)->unk08);
                    entry->next = 0;
                    BSFixedString_Release((clib::BSFixedString*)entry);
                }
                ++entry;
            } while (count);
            count = this->boneNames.capacity;
        }
    } else {
        this->boneNames.capacity = 0;
        count = 0;
    }
    this->boneNames.free = count;
    this->boneNames.good = count;
    BSTScatterTableBase_dtor_00830(((Struct_140ff3a80_this*)this)->scatterTable);
    this->Destruct_140ef9b00();
    // flag bit 0 set: this is the deleting variant, so free the object (size 0x48)
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x48);
    return this;
}

// sub_140ff3c70  name: BSBoneMap::RefreshMap  // src: FO4_PDB (?RefreshMap@BSBoneMap@@QEAAXPEAVNiAVObject@@@Z, matched within its source file (tools: small pool), confidence: medium: score 12.6, gap 5.5)
// Forgets all bones and collects those of another tree.
long long BSBoneMap::RefreshMap(void* tree) {
    SKD_FN(140ff3c70);
    clib::BSTScatterTable* const bones = &this->boneNames;
    Clear(bones);
    AddBoneFunctor addBone = {bones};
    return ((long long (*)(void* tree, AddBoneFunctor* functor))BSVisit_TraverseScenegraphAVObjects_FillBoneMapFunctor)(tree, &addBone);
}

// sub_140ff3d10  name: BSBoneMap::Create  // src: LE_MAP (?Create@BSBoneMap@@SAXPAVNiAVObject@@@Z, matched within its source file (tools: small pool), confidence: medium: score 10.3, gap 4.4)
// BSBoneMap-style lookup/insert on a1: find or create the map entry and register it via sub_140ff3ea0.
// static
void BSBoneMap::Create_140ff3d10(BSFadeNode* self /* src: GUESS (medium) */) {
    SKD_FN(140ff3d10);
    if (!self) return;
    // Existing entry for this key: release its slots, then re-register it.
    Struct_140ff3d10_found* found = (Struct_140ff3d10_found*)self->GetExtraData((long long*)BSBoneMap_TagS);  // src: GUESS (medium)
    if (found) {
        Struct_140ff3d10_slots* slots = (Struct_140ff3d10_slots*)found->slots;  // src: GUESS (low)
        int remaining;  // src: GUESS (low)
        if (slots) {
            remaining = found->capacity;
            if (remaining) {
                do {
                    --remaining;
                    if (slots->next) {
                        ((void (*)(void* node, void* slot))EmptyFunction_00b30)(slots, ((Struct_140ff3d10_slots_2*)slots)->unk08);
                        slots->next = 0;
                        ((void (*)(void* node))BSFixedString_Release)(slots);
                    }
                    ++slots;
                } while (remaining);
                remaining = found->capacity == 0 ? 0 : found->capacity;
            }
        } else {
            found->capacity = 0;
            remaining = 0;
        }
        found->freeCount = remaining;
        found->freeIndex = remaining;
        void* slotRef = &found->boneNames;  // src: GUESS (low)
        ((int (*)(void* self, void* out))BSVisit_TraverseScenegraphAVObjects_FillBoneMapFunctor)(self, &slotRef);
    } else {
        // Not found: allocate and initialise a new entry (sized 0x48), then register it.
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        BSBoneMap* created = (BSBoneMap*)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x48ULL, 0u, false);  // src: GUESS (medium)
        if (created) {
            created->Construct_140ef9aa0(BSBoneMap_TagS);
            *(void**)created = BSBoneMap_vftable;
            *(long long*)&created->boneNames.capacity = 0;  // src: GUESS (confidence: medium) (read off the code: member BSBoneMap)
            created->boneNames.good = 0;
            created->boneNames.sentinel = BSTScatterTableKernel_QTerminatorAddr_deadbeef_18;
            created->boneNames.entries = 0;
            void* slotRef = ((Struct_140ff3d10_created*)created)->boneNames;  // src: GUESS (low)
            ((int (*)(void* self, void* out))BSVisit_TraverseScenegraphAVObjects_FillBoneMapFunctor)(self, &slotRef);
        } else {
            created = 0;
        }
        NiObjectNET_AddExtraData_eac90(self, BSBoneMap_TagS, created);
    }
}

// sub_140ff3e70  name: BSBoneMap::CreateBoneMap  // src: FO4_PDB (?CreateBoneMap@BSBoneMap@@IEAAXPEAVNiAVObject@@@Z, best candidate within its source file (tools: small pool), confidence: medium: score 8.5, 6.6 above the next one)
// sub_140ff3e70: returns sub_140ff3ea0(a2, &(a1 + 0x18)).
long long BSBoneMap::CreateBoneMap(BSBoneMap* target /* src: GUESS (low) */) {
    SKD_FN(140ff3e70);
    clib::BSTScatterTable* bones = &this->boneNames;
    return ((long long (*)(BSBoneMap* a, void* b))BSVisit_TraverseScenegraphAVObjects_FillBoneMapFunctor)(target, &bones);
}

// sub_140ff3ea0  name: BSVisit::TraverseScenegraphAVObjects<`anonymous namespace'::FillBoneMapFunctor>  // src: FO4_PDB (BSVisit::TraverseScenegraphAVObjects<`anonymous namespace'::FillBoneMapFunctor>, confidence: medium; stands at the same place in 3 paired functions; 4 neighbours of the same source file paired; size 1.09; callees same 0, other 0)
// sub_140ff3ea0: recursive child-tree visitor; registers the node via sub_140f004d0 when vfunc+0x38 yields null, then
// recurses over the children array at +0x118 (count at +0x122). Returns 1 as soon as a child returns 1.
int BSBoneMap::AddTreeToPalette(void* ctx__p) {
    SKD_FN(140ff3ea0);
    Struct_140ff3ea0_ctx* ctx /* src: GUESS (medium) */ = (Struct_140ff3ea0_ctx*)ctx__p;
    int visitResult = 0;  // src: GUESS (medium)
    if (!this)
        return 0;
    BSBoneMap* self = this;
    if (!this->AsGeometry()) {  // vtbl slot 007: AsGeometry
        Opaque_140ff3ea0_scratch* scratch = 0;  // src: GUESS (low)
        NiDefaultAVObjectPalette_Insert(&ctx->palette->unk08, &this->name, &self, &scratch);
    }
    NiNode* children = this->AsNode();  // src: GUESS (medium)
    if (!children)
        return 0;
    unsigned childCount = children->children.freeIdx;  // src: GUESS (high)
    for (unsigned idx = 0; idx < childCount; ++idx) {  // src: GUESS (high)
        if (visitResult == 1)
            return 1;
        visitResult = BSVisit_TraverseScenegraphAVObjects_FillBoneMapFunctor(((BSBoneMap**)*(char**)&children->children.data)[idx], ctx);  // src: GUESS (low)
    }
    return visitResult;  // src: GUESS (low)
}

// sub_140ff3b30  name: BSBoneMap::GetBone  // src: FO4_PDB (BSBoneMap::GetBone; confidence: medium; stands at the same place in 1 paired function; size 1.0)
unsigned char BSBoneMap::GetBone(void* b, void* c) {
    SKD_FN(140ff3b30);
    char* a = (char*)this;
    return HashMap_lookup_by_64_bit_key_CRC32_hashed_bucket_chain(a + 0x18, b, c);
}
