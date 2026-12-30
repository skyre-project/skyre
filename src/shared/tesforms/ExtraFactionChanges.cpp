// ExtraFactionChanges: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ExtraFactionChanges.h
#include "types/ExtraFactionChanges.h"
#include "types/BSExtraData.h"
#include <new>
#include "array_allocator_functor.h"
#include "types/TESFaction.h"
#include "types/TESNPC.h"
#include "mem_tag_ref_rwlock_spin_assign.h"
#include "skd_ints.h"
#include "global_names.h"  // global names
#include "types/_nested.h"
#include <stdint.h>

namespace {
// Struct_14017b1f0_subobj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14017b1f0_subobj {
    unsigned char _pad_0[0x10];
    unsigned char count[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14017b1f0_subobj) == 0x18, "Struct_14017b1f0_subobj layout");
}

namespace {
// Struct_14017c8c0_base: the part of an object this function uses; src: SHAPE (a view, used as ExtraFactionChanges by the code it comes from or goes to, field names from there)
struct Struct_14017c8c0_base {
    unsigned char _pad_0[0x10];
    void* factionChanges;  // 10
    unsigned char _pad_18[0x8];
    unsigned int factionCount;  // 20  src: GUESS (medium)
    unsigned char _pad_24[0x4];
};
static_assert(sizeof(Struct_14017c8c0_base) == 0x28, "Struct_14017c8c0_base layout");
}

namespace {
// Struct_140185a80_entry: the part of an object this function uses, size is the step of its loop; src: SHAPE (a view, class not known)
struct Struct_140185a80_entry {
    unsigned char _pad_0[0x8];
    unsigned char rank;  // 08  src: GUESS (medium)
    unsigned char _pad_9[0x7];
};
static_assert(sizeof(Struct_140185a80_entry) == 0x10, "Struct_140185a80_entry layout");
}
extern "C" char vtbl_1417ea358[];
extern "C" char* BSTArrayHeapAllocator_ctor(char* self);  // 140ce0cb0
extern "C" char* BSTArrayBase_ctor(char* self);  // 140ce0970
extern "C" char DAT_1417e5f20[];
extern "C" void BSTArrayBase_dtor_e0ca0(void* self) throw(...);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder) throw(...);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self) throw(...);  // 140ce0f30
extern "C" void operator_delete_sized(void* block, unsigned int size) throw(...);  // 1415a743c
extern "C" char DAT_1417e16e8[];
// BSTArrayAllocatorFunctor<BSTArrayHeapAllocator> vtable
namespace {
// the allocator functor retail builds: {vtable, array} (HeapAF from array_allocator_functor.h is an invented C++ class --
// a compiler vtable with empty Alloc/Free -- so the grow callee never allocated)
struct RetailAF {
    void* vt /* src: GUESS (medium) */;
    void* arr /* src: GUESS (medium) */;
};
}
extern "C" void BSExtraData_dtor_563f0(void*);  // 1401563f0
namespace {
struct M1 {
    char c[0x10];
    M1() { BSTArrayHeapAllocator_ctor((char*)this); }
    ~M1() { BSExtraData_dtor_563f0(this); }
};
struct M2 {
    char c[0x10];
    M2() { BSTArrayBase_ctor((char*)this); }
    ~M2() { BSTArrayHeapAllocator_dtor(this); }
};
struct B {
    void* vptr;
    void* next;
    B() {
        next = 0;
        vptr = vtbl_1417ea358;
    }
};
struct P {
    M1 a;
    M2 b;
    P() {}
};
struct V16 {
    char b[16];
};
struct E : B {
    P p;
    E(const char* src /* src: GUESS (medium) */) {
        // arr is the embedded BSTArray header at +0x10
        char* arr /* src: GUESS (medium) */ = (char*)this + 0x10;
        BSTArrayBase_InitialReserve(arr + 0x10, AddrOf(RetailAF{BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable, (void*)(arr)}), *(int*)(src + 0x20), 0x10);
        if (*(unsigned*)(src + 0x20) != 0) {
            const char* cur /* src: GUESS (medium) */ = *(const char**)(src + 0x10);
            const char* end /* src: GUESS (high) */ = cur + (unsigned long long)*(unsigned*)(src + 0x20) * 16;
            for (; cur != end; cur += 16) {
                unsigned slot /* src: GUESS (medium) */ = BSTArrayBase_AddUninitialized(arr + 0x10, AddrOf(RetailAF{BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable, (void*)(arr)}), *(int*)(arr + 8), 0x10);
                if (slot != 0xffffffff) *(V16*)(*(char**)arr + (unsigned long long)slot * 16) = *(const V16*)cur;
            }
        }
        *(long long*)((char*)this + 0x28) = *(const long long*)(src + 0x28);
        *(char*)((char*)this + 0x30) = *(const char*)(src + 0x30);
    }
};
}
namespace {
// Struct_140185ce0_dstScan: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140185ce0_dstScan {
    unsigned char _pad_0[0x8];
    unsigned char rank;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140185ce0_dstScan) == 0x9, "Struct_140185ce0_dstScan layout");
}
namespace {
// Struct_140185ce0_dstIt: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140185ce0_dstIt {
    unsigned char _pad_0[0x8];
    unsigned char rank;  // 08  src: GUESS (medium)
    unsigned char _pad_9[0x7];
    unsigned char nextEntry[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140185ce0_dstIt) == 0x18, "Struct_140185ce0_dstIt layout");
}
namespace {
// Struct_140185ce0_newEntry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140185ce0_newEntry {
    long long faction;                    // 00  src: GUESS (medium)
    unsigned char rank;                // 08  src: GUESS (medium)
    unsigned char _pad_9[0x7];
};
static_assert(sizeof(Struct_140185ce0_newEntry) == 0x10, "Struct_140185ce0_newEntry layout");
}
extern "C" unsigned long _tls_index;
// 140ce0a20
struct AllocFunctorH {
    void* vtbl;
    void* arr;
};
namespace {
// Struct_140185eb0_unk00_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140185eb0_unk00_el {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0x8];
};
static_assert(sizeof(Struct_140185eb0_unk00_el) == 0x10, "Struct_140185eb0_unk00_el layout");
}
namespace {
// Struct_140185eb0_src: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140185eb0_src {
    Struct_140185eb0_unk00_el* entries;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    unsigned int count;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140185eb0_src) == 0x18, "Struct_140185eb0_src layout");
}
namespace {
// Struct_140185eb0_hdr: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140185eb0_hdr {
    Struct_140185eb0_unk00_el* entries;   // 00  src: GUESS (medium)
    int capacity;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned int count;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140185eb0_hdr) == 0x18, "Struct_140185eb0_hdr layout");
}
// BSTArrayAllocatorFunctor<BSTArrayHeapAllocator> vtable
namespace {
// the allocator functor retail builds: {vtable, array} (HeapAF from array_allocator_functor.h is an invented C++ class --
// a compiler vtable with empty Alloc/Free -- so the grow callee never allocated)
struct RetailAF_140185eb0 {
    void* vt;
    void* arr;
};
}
namespace {
struct V16_140185eb0 {
    char b[16];
};
}
namespace {

struct Entry {
    void* key;
    bool flag;
    char pad[7];
};

struct Iter {
    Entry* p;
    __forceinline Iter(Entry* ptr) : p(ptr) {}
    __forceinline ~Iter() {}
    __forceinline bool operator!=(Entry* other) const { return p != other; }
};

struct Container {
    char pad0[0x10];
    Entry* data;
    uint64_t unk18;
    uint32_t size;

    __forceinline Entry* begin() const {
        return size ? data : nullptr;
    }
    __forceinline Iter end() const {
        return Iter(size ? data + size : nullptr);
    }
};

}

// sub_14017b1f0  name: ExtraFactionChanges::ExtraFactionChanges  // src: LE_MAP (??0ExtraFactionChanges@@QAE@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_14017b1f0: ExtraFactionChanges ctor -- sets vptr, builds two embedded sub-objects (+0x10, +0x20), zeroes trailing fields; returns this.
ExtraFactionChanges* ExtraFactionChanges::Construct_14017b1f0() {
    SKD_FN(14017b1f0);
    this->next = nullptr;
    *(void**)this = vtbl_1417ea358;
    Struct_14017b1f0_subobj* subobj = (Struct_14017b1f0_subobj*)&this->factionChanges;  // src: GUESS (medium) first embedded sub-object at +0x10
    BSTArrayHeapAllocator_ctor((char*)subobj);
    BSTArrayBase_ctor((char*)&subobj->count);  // second embedded sub-object at +0x20
    this->crimeFaction = nullptr;
    *(unsigned char*)&this->removeCrimeFaction = 0;
    return this;  // src: GUESS (low)
}

// sub_14017c8c0  name: ExtraFactionChanges::~ExtraFactionChanges  // src: COMMONLIB (vtable slot 0x0: virtual ~ExtraFactionChanges())
// sub_14017c8c0: BSExtraData-style dtor (vtable reset, holder release, optional free when a2&1).
#include "call_noexcept.h"

void* ExtraFactionChanges::DeletingDtor(unsigned int freeFlag /* src: GUESS (medium) */) {
    SKD_FN(14017c8c0);
    ExtraFactionChanges* self /* src: GUESS (high) */ = this;
    Struct_14017c8c0_base* base = (Struct_14017c8c0_base*)self;  // src: GUESS (medium)
    void* innerData;  // src: GUESS (low)
    if (base->factionChanges) {
        // holder at +0x10 is a BSTArray buffer (sub_140ce0ed0 = BSTArrayBase::FreeBuffer)
        CallNoexcept(BSTArrayHeapAllocator_Deallocate, &base->factionChanges);
        innerData = &base->factionCount;
        base->factionCount = 0;
    } else {
        innerData = &base->factionCount;
    }
    CallNoexcept(BSTArrayBase_dtor_e0ca0, innerData);
    CallNoexcept(BSTArrayHeapAllocator_dtor, &base->factionChanges);
    // reset vtable to the base BSExtraData vtable
    *(void**)self = BSExtraData_vftable;
    if ((freeFlag & 1) != 0)
        CallNoexcept(operator_delete_sized, self, 0x38);
    return self;  // src: GUESS (low)
}

// sub_1401856a0  name: ExtraFactionChanges::ExtraFactionChanges  // src: GUESS (confidence: high) (copy-constructs base fields, embedded BSTArray at +0x10 from src, then two trailing fields; folder i)
// sub_1401856a0 -- ExtraFactionChanges copy constructor: base fields, the embedded BSTArray (header +0x10, storage +0x20),
// element-wise copy of the 16-byte entries from `src` through the array's slot allocator, then the two trailing fields.
void* ExtraFactionChanges::Construct_1401856a0(const char* src /* src: GUESS (medium) */) {
    SKD_FN(1401856a0);
    return new ((void*)this) E(src);
}

// sub_140185a80  name: FactionMap::IsMemberActive  // src: GUESS (confidence: medium) (linear key search over 16-byte entries, returns found-and-flag-bit-clear; sole caller is Actor::IsIn)
// sub_140185a80 -- look up key in the 16-byte {u64 key; u8 val} entries at this+0x10 (count at +0x20);
// returns bit 7 of ~val (val is 0xff when absent), i.e. found && !(val & 0x80).
unsigned ExtraFactionChanges::IsMemberActive(TESFaction* key /* src: GUESS (medium) faction used as the map key */) {
    SKD_FN(140185a80);
    unsigned count = this->factionChanges.size;  // src: GUESS (medium) entry count at +0x20
    Struct_140185a80_entry* entry = (Struct_140185a80_entry*)(count ? (char*)this->factionChanges.data : 0);  // src: GUESS (medium) current entry in table at +0x10
    char* endEntry = count ? (char*)&((clib::FACTION_RANK*)this->factionChanges.data)[(unsigned long long)count] : 0;  // src: GUESS (medium) one past last entry
    unsigned char val = 0xff;  // src: GUESS (medium) 0xff marks "not found"
    while ((char*)entry != endEntry) {
        if (*(unsigned long long*)entry == (unsigned long long)key) {
            val = entry->rank;
            break;
        }
        val = 0xff;
        ++entry;
    }
    return (unsigned char)(~val) >> 7;
}

// sub_140185b20  name: Actor::HasFactionRankNone  // src: GUESS (confidence: low) (linear search of 16-byte key/value entries, returns true only when the matched value is 0xff; called)
// sub_140185b20 -- look up key in the 16-byte {u64 key; u8 val} entries at this+0x10 (count at +0x20);
// returns found && val == 0xff.
bool ExtraFactionChanges::HasFactionRankNone(TESFaction* key /* src: GUESS (high) */) {
    SKD_FN(140185b20);
    unsigned entryCount = this->factionChanges.size;  // src: GUESS (high) count at +0x20 per header comment
    Struct_140185a80_entry* entry = (Struct_140185a80_entry*)(entryCount ? (char*)this->factionChanges.data : 0);  // src: GUESS (medium) first entry, table base at +0x10
    char* entriesEnd = entryCount ? (char*)&((clib::FACTION_RANK*)this->factionChanges.data)[(unsigned long long)entryCount] : 0;  // src: GUESS (medium) one past last 16-byte entry
    bool found = false;  // src: GUESS (high) match flag, stops the scan once set
    unsigned char val = 0xff;  // src: GUESS (medium) value stored in entry
    while ((char*)entry != entriesEnd) {
        if (found) break;
        found = *(unsigned long long*)entry == (unsigned long long)key;
        if (found)
            val = entry->rank;
        else
            val = 0xff;  // src: GUESS (low)
        ++entry;
    }
    return found && val == 0xff;
}

// sub_140185ce0  name: ExtraFactionChanges::ExpelFromAllFactions  // src: FO4_PDB (?ExpelFromAllFactions@ExtraFactionChanges@@QEAAXPEAVTESActorBase@@@Z, matched within its source file (tools: small pool), confidence: medium: score 24.5, gap 8.2)
// sub_140185ce0 -- sync param_1's pair-array against param_2's (+0x70 data / +0x80 count): mark
// each matching entry's +8 byte 0xff, append missing keys (also marked), under TLS tag 0x61.
void ExtraFactionChanges::ExpelFromAllFactions(TESNPC* src /* src: GUESS (medium) */) {
    SKD_FN(140185ce0);
    try {
        unsigned* tagSlot = (unsigned*)(*(long long*)(__readgsqword(0x58) + (unsigned long long)_tls_index * 8) + 0x768);  // src: GUESS (medium)
        unsigned savedTag = *tagSlot;  // src: GUESS (medium)
        *tagSlot = 0x61;
        bool sawDst = false;  // src: GUESS (low)
        long long* srcIt = ((int)src->factions.size == 0) ? 0 : (long long*)src->factions.data;  // src: GUESS (medium)

        while (true) {
            long long* srcEnd = (src->factions.size == 0) ? 0  // src: GUESS (medium)
                                                          : (long long*)((unsigned long long)src->factions.size * 0x10 + (long long)src->factions.data);
            if (srcEnd == srcIt) {
                Struct_140185ce0_dstIt* dstIt = (Struct_140185ce0_dstIt*)(((int)this->factionChanges.size == 0) ? 0 : (long long)this->factionChanges.data);  // src: GUESS (medium)
                while (true) {
                    long long dstEnd = (this->factionChanges.size == 0) ? 0  // src: GUESS (medium)
                                                                        : (long long)((unsigned long long)this->factionChanges.size * 0x10 + (long long)this->factionChanges.data);
                    if (dstEnd == (long long)dstIt) break;
                    dstIt->rank = 0xff;
                    dstIt = (Struct_140185ce0_dstIt*)(&dstIt->nextEntry);
                }
                *tagSlot = savedTag;
                return;
            }
            s64 key = *srcIt;  // src: GUESS (medium)
            if (key != 0) {
                *tagSlot = 0x61;
                bool foundKey = false;  // src: GUESS (low)
                s64* dstBase = (s64*)&this->factionChanges.data;  // src: GUESS (medium)
                long long* dstScan = ((int)this->factionChanges.size == 0) ? 0 : (long long*)(*dstBase);  // src: GUESS (medium)
                bool matched = false;  // src: GUESS (low)
                do {
                    bool keepScanning;  // src: GUESS (low)
                    if (foundKey) {
                        keepScanning = false;
                    } else {
                        sawDst = true;
                        long long* dstScanEnd = (this->factionChanges.size == 0) ? 0  // src: GUESS (medium)
                                                                                 : (long long*)((unsigned long long)this->factionChanges.size * 0x10 + *dstBase);
                        keepScanning = (dstScanEnd != dstScan);
                    }
                    if (sawDst) sawDst = false;
                    if (!keepScanning) {
                        matched = foundKey;
                        break;
                    }
                    foundKey = (*dstScan == key);
                    if (foundKey) ((Struct_140185ce0_dstScan*)dstScan)->rank = 0xff;
                    dstScan = dstScan + 2;
                } while (true);

                if (!matched) {
                    AllocFunctorH allocFn;  // src: GUESS (medium)
                    allocFn.vtbl = &BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
                    allocFn.arr = dstBase;
                    unsigned newIndex = ((unsigned int (*)(void*, void*, unsigned int, unsigned int))BSTArrayBase_AddUninitialized)(&this->factionChanges.size, &allocFn, this->factionChanges.capacity, 0x10);  // src: GUESS (medium)
                    if (newIndex != 0xffffffff) {
                        Struct_140185ce0_newEntry* newEntry = (Struct_140185ce0_newEntry*)((unsigned long long)newIndex * 0x10 + *dstBase);  // src: GUESS (medium)
                        newEntry->faction = key;
                        newEntry->rank = 0xff;
                    }
                }
            }
            *tagSlot = 0x61;
            srcIt = srcIt + 2;
        }
    } catch (...) { throw; }
}

// sub_140185eb0  name: ExtraFactionChanges::AddFactionChanges  // src: FO4_PDB (?AddFactionChanges@ExtraFactionChanges@@QEAAXAEBV?$BSTArray@UFACTION_RANK@@VBSTArrayHeapAllocator@@@@@Z, matched within its source file (tools: small pool), confidence: medium: score 17.3, gap 8.8)
// sub_140185eb0 -- merge the 16-byte entries of `src` into the entry array at +0x10 of self: an entry with a matching key
// (qword at +0) gets its byte at +8 refreshed; entries not found are appended through the array's slot allocator.
void ExtraFactionChanges::AddFactionChanges(void* src__p) {
    SKD_FN(140185eb0);
    Struct_140185eb0_src* src /* src: GUESS (medium) */ = (Struct_140185eb0_src*)src__p;
    const char* cur;  // src: GUESS (medium) -- read cursor over src entries
    if ((int)src->count == 0)
        cur = 0;
    else
        cur = (const char*)src->entries;
    for (;;) {
        const char* end;  // src: GUESS (medium) -- one past the last src entry
        if (src->count == 0)
            end = 0;
        else
            end = (char*)(src->entries)[(unsigned long long)src->count].unk00;
        if (end == cur) break;
        bool found = false;  // src: GUESS (high) -- set when a matching key was seen
        Struct_140185eb0_hdr* hdr = (Struct_140185eb0_hdr*)&this->factionChanges;  // src: GUESS (medium) -- the destination entry array
        unsigned n = hdr->count;  // src: GUESS (medium) -- current entry count
        char* p;  // src: GUESS (medium) -- scan cursor over destination entries
        if (n == 0)
            p = 0;
        else
            p = (char*)hdr->entries;
        for (;;) {
            char* pe;  // src: GUESS (medium) -- one past the last destination entry
            if (n == 0)
                pe = 0;
            else
                pe = (char*)((unsigned long long)n * 16 + (long long)hdr->entries);
            if (pe == p) break;
            found = *(long long*)p == *(const long long*)cur;
            if (found) {
                p[8] = cur[8];
                n = hdr->count;
            }
            p += 16;
        }
        if (!found) {
            unsigned i = BSTArrayBase_AddUninitialized(&hdr->count, AddrOf(RetailAF_140185eb0{BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable, (void*)(hdr)}), hdr->capacity, 0x10);  // src: GUESS (medium) -- slot index returned by the allocator, 0xffffffff on failure
            if (i != 0xffffffff) *(V16_140185eb0*)(hdr->entries)[(unsigned long long)i].unk00 = *(const V16_140185eb0*)cur;
        }
        cur += 16;
    }
}

// sub_140185a00  name: ExtraFactionChanges::SetEntryFlagByKey  // src: GUESS (confidence: low) (linear scan over key/flag entries, sets flag on the matching key, returns found)
// sub_140185a00: find entry matching key in array and set its flag byte
bool ExtraFactionChanges::SetEntryFlagByKey(TESFaction* faction, bool isFlagged /* src: GUESS (low) */) {
    SKD_FN(140185a00);
    Container* object /* src: GUESS (low) */ = (Container*)this;
    bool found = false;
    for (Entry* it = object->begin(); !found && object->end() != it; ++it) {
        if (it->key == faction) {
            it->flag = isFlagged;
            found = true;
        }
    }
    return found;
}
