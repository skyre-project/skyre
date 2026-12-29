// name: AIProcess::AddPerkEntry  // src: FO4_PDB (order: between 140727ae0 and 140728620; position, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 304, here 415)
// Lazy-init 0x5C-bucket table at +0x288 and binary-search insert object by sub_140397600 order
#include "types/BGSPerk.h"
#include "types/MemoryManager.h"
#include "types/BGSPerkEntry.h"
#include <stdint.h>
#include "global_names.h"  // global names
struct BGSPerkEntry;
struct MemoryManager;

// Opaque_140728120_elem: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140728120_elem;

// Opaque_140728120_mem: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140728120_mem;

namespace {
// Struct_140728120_bucket: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140728120_bucket {
    void* unk00;                        // 00
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
    int unk10;  // 10
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140728120_bucket) == 0x18, "Struct_140728120_bucket layout");
}

namespace {
// Struct_140728120_state: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140728120_state {
    unsigned char _pad_0[0x288];
    void* unk288;  // 288
};
static_assert(sizeof(Struct_140728120_state) == 0x290, "Struct_140728120_state layout");
}

namespace {
// Struct_140728120_mgr: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of AIProcess at the same offsets
struct Struct_140728120_mgr {
    unsigned char _pad_0[0x8];
    Struct_140728120_state* middleHigh;  // 08
};
static_assert(sizeof(Struct_140728120_mgr) == 0x10, "Struct_140728120_mgr layout");
}

extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" void* vtbl_1417e16e8[];

extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" char* sub_140734cc0(void* a1);
extern "C" long long BSTArray_dtor_34db0(void* a1);  // 140734db0
extern "C" void __cdecl EHVectorConstructorIterator(void* ptr, unsigned long long size, unsigned long long count, void(__cdecl* ctor)(void*), void(__cdecl* dtor)(void*));  // 1415a7fc4
extern "C" unsigned int BGSPerk_PerkEntryPrioritySortFunction(BGSPerkEntry* a, BGSPerkEntry* b);  // 140397600
extern "C" bool BSTArrayBase_InsertUninitialized(void* count, void* alloc, void* data, unsigned int cap, unsigned int index, int elem);  // 140ce0ab0

namespace {
struct Functor {
    void** vftable;
    void* allocator;
    Functor(void* a) : vftable(vtbl_1417e16e8), allocator(a) {}
    ~Functor() {}
};

struct Bucket {
    char* data[3];
    static void* operator new[](size_t sz) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static void operator delete[](void*) noexcept {}
    Bucket() { sub_140734cc0(this); }
    ~Bucket() { BSTArray_dtor_34db0(this); }
};
}  // namespace

extern "C" void sub_140728120(Struct_140728120_mgr* mgr /* src: GUESS (low) */, BGSPerkEntry* entry /* src: GUESS (medium) */) {
    Struct_140728120_state* state = mgr->middleHigh;  // src: GUESS (medium) manager sub-state at +0x8
    if (!state)
        return;

    int lo = 0;  // src: GUESS (medium) binary-search lower bound
    if (!state->unk288) {
        Opaque_140728120_mem* mem = (Opaque_140728120_mem*)Bucket::operator new[](0x8A0);  // src: GUESS (medium) bucket table allocation
        if (mem) {
            EHVectorConstructorIterator(mem, 0x18, 0x5C, (void(__cdecl*)(void*))sub_140734cc0, (void(__cdecl*)(void*))BSTArray_dtor_34db0);
        } else {
            mem = nullptr;
        }
        state = mgr->middleHigh;
        state->unk288 = mem;
    }

    if (!entry)
        return;

    unsigned perkType = ((unsigned (*)(char*))(*(BGSPerkEntry_vtbl**)(entry))->GetType)((char*)entry);  // src: GUESS (medium) type tag
    if (perkType != 2)
        return;

    uint8_t bucketIdx = *(char*)&((BGSPerk*)entry)->formFlags;  // src: GUESS (medium) bucket index byte
    if (bucketIdx >= 0x5Cu)
        return;

    state = mgr->middleHigh;
    Struct_140728120_bucket* bucket = &((Struct_140728120_bucket*)state->unk288)[bucketIdx];  // src: GUESS (medium) 24-byte bucket record
    unsigned idx = 0xFFFFFFFFu;  // src: GUESS (medium) insert position, -1 = not found
    int count = bucket->unk10;  // src: GUESS (medium) element count
    if (count) {
        int hi = count - 1;  // src: GUESS (medium) binary-search upper bound
        if (hi < 0) {
        set_lo:
            idx = lo;
            if (lo == -1)
                return;
        } else {
            // Binary search over the bucket's sorted elements; idx stays -1 until a match or insertion point is found
            while (idx == 0xFFFFFFFFu) {
                int mid = lo + ((hi - lo) >> 1);  // src: GUESS (high) midpoint
                Opaque_140728120_elem* elem = (Opaque_140728120_elem*)((char**)(bucket->unk00))[mid];  // src: GUESS (medium) probed element
                int cmp = BGSPerk_PerkEntryPrioritySortFunction(entry, (BGSPerkEntry*)elem);  // src: GUESS (medium) comparison result
                if (cmp > 0) {
                    lo = mid + 1;
                } else if (cmp >= 0) {
                    idx = mid;
                } else {
                    hi = mid - 1;
                }
                if (lo > hi) {
                    if (idx != 0xFFFFFFFFu)
                        break;
                    goto set_lo;
                }
            }
        }
    } else {
        idx = 0;
    }

    bool ok;  // src: GUESS (medium) insert success flag
    {
        Functor func(((char*)bucket));  // src: GUESS (low) allocator adaptor for insert
        ok = BSTArrayBase_InsertUninitialized(&bucket->unk10, &func, bucket->unk00, bucket->unk08, idx, 8);
    }
    if (ok) {
        ((char**)(bucket->unk00))[idx] = (char*)entry;
    }
}
