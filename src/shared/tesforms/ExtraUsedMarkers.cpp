// ExtraUsedMarkers: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ExtraUsedMarkers.h
#include "types/ExtraUsedMarkers.h"
#include "skd_ints.h"
#include "types/TESObjectREFR.h"
#include "types/Actor.h"
#include "types/Struct_1401820a0.h"
#include "mem_tag_ref_rwlock_spin_assign.h"
#include "types/BSExtraData.h"
#include "global_names.h"  // global names

namespace {
// Struct_ExtraUsedMarkers_usedMarkers_data_el: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_ExtraUsedMarkers_usedMarkers_data_el {
    int unk00;                          // 00
    int unk04;                          // 04
    unsigned char _pad_8[0x4];          // 08
};
}

namespace {
// Struct_1401820a0_unk08: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1401820a0_unk08 {
    unsigned char _pad_0[0x8];
    unsigned int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1401820a0_unk08) == 0xC, "Struct_1401820a0_unk08 layout");
}

namespace {
// Struct_140181f20_data_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140181f20_data_el {
    unsigned char _pad_0[0x4];
    int markerIndex;  // 04  src: GUESS (medium)
    unsigned char _pad_8[0x4];
};
static_assert(sizeof(Struct_140181f20_data_el) == 0xC, "Struct_140181f20_data_el layout");
}

namespace {
// Struct_1401820a0_slot: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1401820a0_slot {
    unsigned char _pad_0[0x8];
    char* handleRef;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1401820a0_slot) == 0x10, "Struct_1401820a0_slot layout");
}

namespace {
// Struct_140304450_obj: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140304450_obj {
    unsigned char _pad_0[0x10];
    void* entries;  // 10  src: GUESS (medium)
    unsigned char _pad_18[0x8];
    int entryCount;  // 20  src: GUESS (medium)
    unsigned char _pad_24[0x4];
};
static_assert(sizeof(Struct_140304450_obj) == 0x28, "Struct_140304450_obj layout");
}
extern "C" void BSTArrayBase_MoveItems(void*, long long, unsigned long long, unsigned, unsigned, int);  // 140ce0980
extern "C" void BSTArray_Add_8d300(long long, int, Actor*, float);  // 14018d300
extern "C" char DAT_1421a4280[];
extern "C" void BSTArrayBase_dtor_e0ca0(void* self) throw(...);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder) throw(...);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self) throw(...);  // 140ce0f30
extern "C" void operator_delete_sized(void* block, unsigned int size) throw(...);  // 1415a743c
extern "C" char DAT_1417e5f20[];

// sub_140181f20  name: ExtraUsedMarkers::GetMarkerUsed  // src: LE_MAP (matched by hand, confidence: medium: object order, body, callers; ExtraUsedMarkers::GetMarkerUsed: true if a marker's number is in the list of used markers; SetMarkerUsed and the reference's GetMarkerUsed call it)
// sub_140181f20: linear search of the 12-byte-stride array at this+0x10 (count at +0x20) for an entry whose dword at +4 equals a2.
char ExtraUsedMarkers::GetMarkerUsed(int key /* src: GUESS (low) */) {
    SKD_FN(140181f20);
    unsigned n = this->usedMarkers.size;  // src: GUESS (high) count at +0x20 per header comment
    u64 i = 0;  // src: GUESS (medium) loop index
    if (!n)
        return 0;
    do {
        if (key == ((Struct_140181f20_data_el*)this->usedMarkers.data)[i].markerIndex)
            return 1;
        i = (unsigned)(i + 1);
    } while ((unsigned)i < n);
    return 0;
}

// sub_140181f50  name: ExtraUsedMarkers::SetMarkerUsed  // src: LE_MAP (?SetMarkerUsed@ExtraUsedMarkers@@QAEXIPAVActor@@_N@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140181f50 -- find the (key=param_2, form=param_3) entry in the 0xc-byte-stride array at
// param_1; remove it (param_4==0) or, if absent and param_4 set, add it. AutoMemContext(0x61).
void ExtraUsedMarkers::SetMarkerUsed(int key /* src: GUESS (high) */, Actor* form /* src: GUESS (high) */, char add /* src: GUESS (high) */) {
    SKD_FN(140181f50);
    ExtraUsedMarkers* self = this;
    AutoMemContext tag(MC_GAME_EXTRADATA);  // src: GUESS (low) RAII tag for this function's scope

    bool found = false;  // src: GUESS (medium) set once a matching entry is handled
    unsigned long long index = 0;  // src: GUESS (medium) entry index, scaled by 0xc below
    unsigned* entryCount = (unsigned*)&self->usedMarkers.size;  // src: GUESS (medium) entry count
    do {
        unsigned n = index;  // src: GUESS (low) truncated index used for the count check
        if (*entryCount <= n) {
            // Not found: append when adding.
            if (!found && add != 0)
                BSTArray_Add_8d300((long long)&self->usedMarkers, key, form, 0.0f);
            break;
        }
        long long data = (long long)self->usedMarkers.data;  // src: GUESS (medium) entry array base
        if (key == ((Struct_ExtraUsedMarkers_usedMarkers_data_el*)data)[index].unk04) {
            char buf[4];  // src: GUESS (low) scratch output for the form lookup
            if (form == nullptr ||
                (*form->GetHandle((unsigned*)buf) == ((Struct_ExtraUsedMarkers_usedMarkers_data_el*)data)[index].unk00)) {
                if (add == 0) {
                    // Shift the tail down over the removed entry unless it was the last one.
                    unsigned shift = (*entryCount - n != 1);  // src: GUESS (medium) 1 when tail must move
                    BSTArrayBase_MoveItems(entryCount, (long long)self->usedMarkers.data, index,
                                           *entryCount - shift, shift, 0xc);
                    *entryCount = *entryCount - 1;
                }
                found = true;
            }
        }
        index = n + 1;
    } while (!found);
}

// sub_1401820a0  name: FindValidHandleByKey  // src: GUESS (confidence: medium) (scans 12-byte entries by key, validates handle against global handle table, prunes stale entries)
// sub_1401820a0 -- find the handle in the 12-byte entry array at this+0x10 (count +0x20) whose
// key (+4) equals `key`; if the handle still resolves in the global handle table (validity bit,
// generation bits and owner index all check out) return it through *out, otherwise remove the
// stale entry via sub_140ce0980 and decrement the count. *out is zero when not found.
unsigned* ExtraUsedMarkers::FindValidHandleByKey(unsigned* out /* src: GUESS (medium) */, int key /* src: GUESS (medium) */) {
    SKD_FN(1401820a0);
    ExtraUsedMarkers* self /* src: GUESS (high) */ = this;
    unsigned* countPtr = &self->usedMarkers.size;  // count lives at +0x20, past the padded header (src: GUESS (low))
    unsigned count = *countPtr;  // src: GUESS (high)
    unsigned index = 0;  // src: GUESS (high)
    *out = index;
    if (count == 0) return out;
    char* entries = (char*)self->usedMarkers.data;  // src: GUESS (high)
    unsigned* entry;  // src: GUESS (high)
    do {
        entry = (unsigned*)&((Struct_ExtraUsedMarkers_usedMarkers_data_el*)entries)[(unsigned long long)index];
        if (key == (int)entry[1]) goto found;
        index++;
    } while (index < count);
    return out;
found:
    unsigned handle = entry[0];  // src: GUESS (medium)
    unsigned handleIndex = handle & 0xfffff;  // low 20 bits: index into the handle table (src: GUESS (low))
    Struct_1401820a0_slot* slot = &((Struct_1401820a0_slot*)BSPointerHandleManager_5_HandleEntries)[(unsigned long long)handleIndex];  // src: GUESS (medium)
    // handle is live only if the validity bit is set, generation bits match, and the owner index agrees
    if (((((unsigned*)slot)[0] >> 0x1a) & 1) && (((((unsigned*)slot)[0] ^ handle) & 0x3f00000) == 0) &&
        (((Struct_1401820a0_unk08*)slot->handleRef)->refCount >> 0xb) == handleIndex) {
        *out = handle;
        return out;
    }
    unsigned removeCount = count - index - 1;  // src: GUESS (low)
    if (removeCount > 1) removeCount = 1;
    ((void (*)(void*, void*, unsigned long long, unsigned, unsigned, int))BSTArrayBase_MoveItems)(countPtr, entries, index, count - removeCount, removeCount, 0xc);  // src: GUESS (low)
    *countPtr = *countPtr - 1;
    return out;
}

// sub_140304450  name: ExtraUsedMarkers::~ExtraUsedMarkers  // src: COMMONLIB (vtable slot 0x0: ~ExtraUsedMarkers() override)
// BSExtraData-style dtor: release +0x10 holder, zero +0x20, reset vtable, optional sized delete (0x28).
#include "call_noexcept.h"

BSExtraData* ExtraUsedMarkers::DeletingDtor(unsigned int freeSelf /* src: GUESS (medium) */) {
    SKD_FN(140304450);
    ExtraUsedMarkers* self = this;
    Struct_140304450_obj* obj = (Struct_140304450_obj*)self;  // src: GUESS (medium)
    if (obj->entries) {
        CallNoexcept(BSTArrayHeapAllocator_Deallocate, &obj->entries);
        obj->entryCount = 0;
    }
    CallNoexcept(BSTArrayBase_dtor_e0ca0, &obj->entryCount);
    CallNoexcept(BSTArrayHeapAllocator_dtor, &obj->entries);
    (*(void**)self) = BSExtraData_vftable;  // reset vtable to base
    if ((freeSelf & 1) != 0)
        CallNoexcept(operator_delete_sized, self, 0x28);
    return self;
}
