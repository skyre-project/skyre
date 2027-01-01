// CombatEquipment: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatEquipment.h
#include "types/CombatEquipment.h"
#include "array_functor.h"  // BSTArrayAllocatorFunctorImage: stack image of a BSTArrayAllocatorFunctor
#include "global_names.h"  // global names
#include <intrin.h>
#include "types/NiRefObject.h"
#include "skd_ints.h"
#include <stddef.h>
#include "types/BGSSaveGameBuffer.h"
#include <windows.h>
#include <stdint.h>
#include "types/BGSLoadGameBuffer.h"
#include "types/CombatProjectileAimController.h"
#include "types/Struct_140823470.h"
#include "types/CombatInventoryItem.h"
// sub_140823250 -- constructor: base init, array init with a heap allocator functor (4 elems of 8), then
// zero a pointer and set two floats from a shared default.
namespace {
// Struct_140823250_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140823250_self {
    unsigned char _pad_0[0x10];
    unsigned char items[0x8];           // 10  src: GUESS (medium)
    long long slotMask;                    // 18  src: GUESS (low) (field of CombatEquipment)
    float equipmentMaxRange;                        // 20  src: GUESS (low) (field of CombatEquipment)
    float equipmentOptimalRange;                        // 24  src: GUESS (low) (field of CombatEquipment)
    unsigned int equipmentMinimumRange;                 // 28  src: GUESS (low) (field of CombatEquipment)
    unsigned char _pad_2C[0x4];
};
static_assert(sizeof(Struct_140823250_self) == 0x30, "Struct_140823250_self layout");
}
extern "C" char* BSTArrayHeapAllocator_ctor(void* self);  // 140ce0cb0
extern "C" char* BSTArrayBase_ctor(void* arr);  // 140ce0970
extern "C" char BSTArrayBase_InitialReserve(void* arr, void* functor, unsigned int n, unsigned int sz);  // 140ce09f0
extern "C" char vtbl_1417e16e8[];
extern "C" float DAT_1420a15e8;
namespace {
// Struct_1408235b0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1408235b0_self {
    void* entries;  // 00  src: GUESS (low)
    unsigned char _pad_8[0x8];
    unsigned int count;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
    void* slotMask;                        // 18  src: GUESS (low) (field of CombatEquipment)
    float equipmentMaxRange;                        // 20  src: GUESS (low) (field of CombatEquipment)
    float equipmentOptimalRange;                        // 24  src: GUESS (low) (field of CombatEquipment)
    unsigned int equipmentMinimumRange;                 // 28  src: GUESS (low) (field of CombatEquipment)
    unsigned char _pad_2C[0x4];
};
static_assert(sizeof(Struct_1408235b0_self) == 0x30, "Struct_1408235b0_self layout");
}
struct BGSSaveGameBuffer;
namespace {
}
struct VObj;
extern "C" void BGSSaveGameBuffer_SaveDataEndian(BGSSaveGameBuffer*, const void*, unsigned int, int, int);  // 140639f00
extern "C" void CombatObject_Save(BGSSaveGameBuffer* stream, void* obj);  // 140854fa0
namespace {
}
namespace {
// Struct_140823820_slot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140823820_slot {
    void* ref;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_140823820_slot) == 0x8, "Struct_140823820_slot layout");
}
extern "C" bool BSTArray_SetSize_2c870(void* a, unsigned int n);  // 14082c870
extern "C" void NiTObjectArray_RemoveRange_2c510(void* a, unsigned int i, unsigned int f);  // 14082c510
extern "C" CombatProjectileAimController* ReadTaggedObject_55090(BGSLoadGameBuffer* stream);  // 140855090
namespace {
// Struct_140823470_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140823470_self {
    void* unk00;  // 00
    unsigned char _pad_8[0x8];
    unsigned int unk10;  // 10
    unsigned char _pad_14[0x4];
    unsigned int unk18;  // 18
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_140823470_self) == 0x20, "Struct_140823470_self layout");
}
namespace {
// ItemPlace_823510: a position in the item pointer array of a list
struct ItemPlace_823510 {
    void** at;
    ItemPlace_823510& operator++() {
        ++at;
        return *this;
    }
    bool operator!=(const ItemPlace_823510& other) const { return at != other.at; }
    CombatInventoryItem* operator*() const { return (CombatInventoryItem*)*at; }
};
// Struct_140823510_list: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of CombatEquipment at the same offsets
struct Struct_140823510_list {
    void* itemArray;  // 00
    unsigned char _pad_8[0x8];
    unsigned int unk10;  // 10
    unsigned char _pad_14[0x4];
    unsigned int slotMask;  // 18
    unsigned char _pad_1C[0x4];
    // the first item, or the empty place when the list has no items
    ItemPlace_823510 begin() const {
        if (unk10 == 0)
            return ItemPlace_823510{nullptr};
        return ItemPlace_823510{(void**)itemArray};
    }
    // one past the last item, or the empty place when the list has no items
    ItemPlace_823510 end() const {
        if (unk10 == 0)
            return ItemPlace_823510{nullptr};
        return ItemPlace_823510{(void**)itemArray + unk10};
    }
};
static_assert(sizeof(Struct_140823510_list) == 0x20, "Struct_140823510_list layout");
}

// sub_140823250  name: CombatEquipment::CombatEquipment  // src: LE_MAP (??0CombatEquipment@@QAE@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
void* CombatEquipment::Construct_140823250() {
    SKD_FN(140823250);
    Struct_140823250_self* self = (Struct_140823250_self*)this;
    BSTArrayHeapAllocator_ctor(self);
    BSTArrayBase_ctor(&self->items);
    BSTArrayAllocatorFunctorImage allocFunctor = {vtbl_1417e16e8, (char*)self};  // src: GUESS (medium) BSTArrayAllocatorFunctor<BSTArrayHeapAllocator>
    BSTArrayBase_InitialReserve(&self->items, &allocFunctor, 4, 8);
    self->slotMask = 0;
    self->equipmentMaxRange = fCombatMaximumRange;
    self->equipmentOptimalRange = fCombatMaximumRange;
    self->equipmentMinimumRange = 0;
    return self;
}

// sub_1408235b0  name: CombatEquipment::Clear  // src: FO4_PDB (?Clear@CombatEquipment@@QEAAXXZ, matched within its source file (tools: small pool), confidence: medium: score 10.0, gap 8.5)
void CombatEquipment::Clear() {
    SKD_FN(1408235b0);
    Struct_1408235b0_self* self /* src: GUESS (medium) */ = (Struct_1408235b0_self*)this;
    volatile long** entries = (volatile long**)self->entries;  // src: GUESS (medium)
    if (self->entries) {
        unsigned int count = self->count;  // src: GUESS (medium)
        if (count) {
            u64 remaining = count;  // src: GUESS (high)
            do {
                // drop one reference per entry; free via the object's vtable slot 1 when it hits zero
                NiRefObject* entry = (NiRefObject*)*entries;  // src: GUESS (medium)
                if (entry && _InterlockedExchangeAdd((volatile long*)&entry->_refCount, -1) == 1)
                    entry->DeleteThis();
                ++entries;
                --remaining;
            } while (remaining);
        }
        self->count = 0;
    }
    self->slotMask = 0;
    self->equipmentMaxRange = fCombatMaximumRange;
    self->equipmentOptimalRange = fCombatMaximumRange;
    self->equipmentMinimumRange = 0;
}

// sub_140823720  name: CombatEquipment::SaveGame  // src: LE_MAP (?SaveGame@CombatEquipment@@QBEXPAVBGSSaveGameBuffer@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// Serialises a record: optional count + pointer array, then five 4-byte fields.
void CombatEquipment::SaveGame(BGSSaveGameBuffer* stream /* src: GUESS (medium) */, void* ctx /* src: GUESS (low) */, void* flags /* src: GUESS (low) */) {
    SKD_FN(140823720);
    CombatEquipment* record /* src: GUESS (medium) */ = this;
    typedef void (*Fn5)(char*, const void*, unsigned, unsigned, unsigned);
    ptrdiff_t count = 0;  // src: GUESS (medium) element count at record+0x10
    __int64 elemOffset;  // src: GUESS (medium) byte offset into the pointer array
    if (record)
        count = record->itemArray.size;
    else
        count = 0;
    stream->SaveVariableSizedValue(count, ctx, flags);
    if ((unsigned)count) {
        elemOffset = 0;
        // Each element is an 8-byte pointer; save every one in order.
        do {
            CombatObject_Save(stream, *(VObj**)(elemOffset + (char*)record->itemArray.data));
            elemOffset += 8;
            --count;
        } while (count);
    }
    // Five fixed 4-byte fields follow the pointer array.
    ((Fn5)BGSSaveGameBuffer_SaveDataEndian)((char*)stream, &record->slotMask, 4u, 4u, 0u);
    ((Fn5)BGSSaveGameBuffer_SaveDataEndian)((char*)stream, &record->equipmentScore, 4u, 4u, 0u);
    ((Fn5)BGSSaveGameBuffer_SaveDataEndian)((char*)stream, &record->equipmentMaxRange, 4u, 4u, 0u);
    ((Fn5)BGSSaveGameBuffer_SaveDataEndian)((char*)stream, &record->equipmentOptimalRange, 4u, 4u, 0u);
    ((Fn5)BGSSaveGameBuffer_SaveDataEndian)((char*)stream, &record->equipmentMinimumRange, 4u, 4u, 0u);
}

// sub_140823820  name: CombatEquipment::LoadGame  // src: FO4_PDB (CombatEquipment::LoadGame, loose hash (mnemonics + operand kinds), unique on both sides)
// sub_140823820: refresh a refcounted pointer array from a stream, prune invalid entries, then read 5 trailing fields.
void CombatEquipment::LoadGame(BGSLoadGameBuffer* apLoadGameBuffer /* name src: FO4_PDB */) {
    SKD_FN(140823820);
    CombatEquipment* self /* src: GUESS (medium) */ = this;
    unsigned count = apLoadGameBuffer->ReadVarCount();  // src: GUESS (medium) entry count read from stream
    BSTArray_SetSize_2c870(self, count);
    unsigned i = 0;  // src: GUESS (medium) loop index over entries
    while (i < count) {
        Struct_140823820_slot* slot = (Struct_140823820_slot*)(((void**)self->itemArray.data) + i);  // src: GUESS (medium) entry slot in the array
        CombatProjectileAimController* newRef = ReadTaggedObject_55090(apLoadGameBuffer);  // src: GUESS (medium) freshly read object pointer
        NiRefObject* oldRef = (NiRefObject*)slot->ref;  // src: GUESS (medium) previously held object
        if (slot->ref != (void*)newRef) {
            // refcount lives at +8; take a reference on the new object before swapping
            if (newRef)
                _InterlockedIncrement((volatile long*)(&newRef->_refCount));
            slot->ref = newRef;
            // drop the old reference; release through vtable slot 1 when it hits zero
            if (oldRef && _InterlockedExchangeAdd((volatile long*)&oldRef->_refCount, -1) == 1)
                oldRef->DeleteThis();
        }
        // entry failed its validity check: remove it and shrink the count
        if (!(*(unsigned char (**)(void*))(*(char**)slot->ref + 0x98))(slot->ref)) {
            NiTObjectArray_RemoveRange_2c510(self, i, 1);
            count--;
            continue;
        }
        i++;
    }
    // BGSLoadGameBuffer::LoadDataEndian for the five trailing fields
    apLoadGameBuffer->LoadDataEndian(&self->slotMask, 4);
    apLoadGameBuffer->LoadDataEndian(&self->equipmentScore, 4);
    apLoadGameBuffer->LoadDataEndian(&self->equipmentMaxRange, 4);
    apLoadGameBuffer->LoadDataEndian(&self->equipmentOptimalRange, 4);
    apLoadGameBuffer->LoadDataEndian(&self->equipmentMinimumRange, 4);
}

// sub_140823470  name: CombatEquipment::RemoveItems  // src: FO4_PDB (?RemoveItems@CombatEquipment@@QEAAXG@Z, best candidate within its source file (tools: small pool), confidence: low: score 7.6, 5.3 above the next one)
// Walks a pending-entry array at self+0x0/+0x10 and, for each entry whose flags at +0x28 match flagMask, clears those bits in self+0x18 and notifies.
void CombatEquipment::RemoveItems(int flagMask /* src: GUESS (medium) */) {
    SKD_FN(140823470);
    Struct_140823470* owner /* src: GUESS (low) */ = (Struct_140823470*)this;
    if ((flagMask & this->slotMask) != 0) {
        unsigned int count = this->itemArray.size;  // src: GUESS (medium)
        char** cur;  // src: GUESS (medium)
        if (count)
            cur = (char**)this->itemArray.data;
        else
            cur = 0;
        while (1) {
            char** end = count ? (char**)this->itemArray.data + count : 0;  // src: GUESS (medium)
            if (cur == end)
                break;
            unsigned int entryFlags = *(unsigned int*)(*cur + 0x28);  // src: GUESS (medium)
            if ((entryFlags & flagMask) != 0) {
                this->slotMask &= ~entryFlags;
                long long index = (cur - (char**)this->itemArray.data) >> 3;  // src: GUESS (medium)
                ((void (*)(void* owner /* src: GUESS (low) */, unsigned int index /* src: GUESS (medium) */, unsigned int flag /* src: GUESS (low) */))NiTObjectArray_RemoveRange_2c510)(owner, index, 1);
                count = this->itemArray.size;
                if (count)
                    cur = (char**)this->itemArray.data + (unsigned int)index;
                else
                    cur = 0;
            } else {
                cur += 1;
            }
        }
    }
}

// sub_140823510  name: CombatEquipment::GetItem  // src: FO4_PDB (CombatEquipment::GetItem, confidence: medium; stands at the same place in 1 paired function; 5 neighbours of the same source file paired; size 0.93; callees same 0, other 0)
// sub_140823510 -- first item of the list a1 (BSTArray of item pointers: data +0, size +0x10; union of the items'
// flags at +0x18) whose flags (+0x28) share a bit with `mask`, or null (also when no item has any of those bits).
// An unwritten trap stub until 2026-11-12 (melee fight, attacknpc.txt).
// body: MUDCRAB (unmapped/support/FlaggedList_823510.cpp)
CombatInventoryItem* CombatEquipment::GetItem(unsigned mask /* src: GUESS (high) */) {
    SKD_FN(140823510);
    Struct_140823510_list* list /* src: GUESS (high) */ = (Struct_140823510_list*)this;
    if (!(list->slotMask & mask))
        return nullptr;
    for (ItemPlace_823510 place = list->begin(); place != list->end(); ++place) {
        CombatInventoryItem* item = *place;
        if (item->itemSlot.unk08 & mask)
            return item;
    }
    return nullptr;
}
