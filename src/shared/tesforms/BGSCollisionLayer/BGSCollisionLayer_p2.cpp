// BGSCollisionLayer: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSCollisionLayer.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with BGSCollisionLayer.cpp.
#include "types/TESForm.h"
#include "types/BGSCollisionLayer.h"
#include "types/MemoryManager.h"
#include "global_names.h"  // global names
extern "C" char DAT_14182d918[];
extern "C" char DAT_14182daf8[];
extern "C" char DAT_1417df548[];
extern "C" void BSTArrayBase_dtor_e0ca0(void*);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void*);  // 140ce0f30
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
namespace {
// Struct_14031ad00_entry_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14031ad00_entry_2 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14031ad00_entry_2) == 0x10, "Struct_14031ad00_entry_2 layout");
}
namespace {
// Struct_14031ad00_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14031ad00_self {
    unsigned char _pad_0[0x4];
    int unk04;  // 04
    unsigned char _pad_8[0x4];
    int unk0C;  // 0C
};
static_assert(sizeof(Struct_14031ad00_self) == 0x10, "Struct_14031ad00_self layout");
}
namespace {
// Struct_14031ad00_entry: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14031ad00_entry {
    unsigned char _pad_0[0x10];
    void* unk10;  // 10
};
static_assert(sizeof(Struct_14031ad00_entry) == 0x18, "Struct_14031ad00_entry layout");
}
extern "C" void EmptyFunction_1af90(void*, void*) throw(...);  // 14031af90
extern "C" MemoryManager DAT_14369a810;
extern "C" char DAT_14369ac98[];

// sub_14031a370  name: BGSCollisionLayer::~BGSCollisionLayer  // src: GUESS (confidence: high) (resets vtables to class and base, tears down members, tail-calls base dtor sub_1401e3350)
// sub_14031a370: BGSCollisionLayer-style destructor (vtable setup, member teardown, tail-call base dtor)
void BGSCollisionLayer::Destruct() {
    SKD_FN(14031a370);
    // vtable pointer lives at offset 0 (implicit, not a declared member)
    *(void**)this = BGSCollisionLayer_vftable;
    (*(void**)((char*)(this) + 0x20)) = BGSCollisionLayer_vftable_TESDescription;
    // collidesWith is released twice in the original; both paths are preserved
    if (*(void**)&this->collidesWith) {
        BSTArrayHeapAllocator_Deallocate(&this->collidesWith);
        this->collidesWith.size = 0;
    }
    if (*(void**)&this->collidesWith) {
        BSTArrayHeapAllocator_Deallocate(&this->collidesWith);
        this->collidesWith.size = 0;
    }
    BSTArrayBase_dtor_e0ca0(&this->collidesWith.size);
    BSTArrayHeapAllocator_dtor(&this->collidesWith);
    BSFixedString_Release(&this->name);
    (*(void**)((char*)(this) + 0x20)) = BaseFormComponent_vftable;
    this->TESForm::Destruct();
}

// sub_14031ad00  name: BSTScatterTableBase<BSTScatterTableTraits<unsigned int,BGSCollisionLayer *,BSTScatterTableDefaultKVStorage,BSTScatterTableDefaultHashPolicy<unsigned int>,BSTScatterTableHeapAllocator<BSTScatterTableEntry<unsigned int,BGSCollisionLayer *,BSTScatterTableDefaultKVStorage> >,8> >::~BSTScatterTableBase<BSTScatterTableTraits<unsigned int,BGSCollisionLayer *,BSTScatterTableDefaultKVStorage,BSTScatterTableDefaultHashPolicy<unsigned int>,BSTScatterTableHeapAllocator<BSTScatterTableEntry<unsigned int,BGSCollisionLayer *,BSTScatterTableDefaultKVStorage> >,8> >  // src: FO4_PDB (??1?$BSTScatterTableBase@U?$BSTScatterTableTraits@IPEAVBGSCollisionLayer@@UBSTScatterTableDefaultKVStorage@@U?$BSTScatterTableDefaultHashPolicy@I@@U?$BSTScatterTableHeapAllocator@U?$BSTScatterTableEntry@IPEAVBGSCollisionLayer@@UBSTScatterTableDefaultKVStorage@@@@@@$07@@@@IEAA@XZ, best candidate within its source file (tools: small pool), confidence: low: score 12.4, 3.0 above the next one)
// sub_14031ad00: clear/release entries of an array at this+0x20 (count at +4), then reset the container
namespace {
struct ScatterEntry31ad00 {
    unsigned int key;
    void* value;
    ScatterEntry31ad00* next;
};
struct ScatterTable31ad00 {
    unsigned int unk00;
    unsigned int capacity;
    unsigned int freeCount;
    unsigned int lastFree;
    void* sentinel;
    void* unk18;
    ScatterEntry31ad00* entries;

    void ReleaseEntries() {
        ScatterEntry31ad00* storage = entries;
        // one-time init of the allocator before freeing the array
        if (*(int*)MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit((volatile int*)MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(storage, false);
    }
    // destroy the occupied entries and optionally free the entry array
    void ClearEach(bool releaseStorage) {
        ScatterEntry31ad00* entry = entries;
        if (entry) {
            unsigned int count = capacity;
            while (count--) {
                if (entry->next) {
                    EmptyFunction_1af90(entry, &entry->value);
                    entry->next = 0;
                }
                ++entry;
            }
            if (releaseStorage) {
                ReleaseEntries();
                capacity = 0;
                freeCount = 0;
                entries = 0;
                lastFree = 0;
                return;
            }
        } else {
            capacity = 0;
        }
        freeCount = capacity;
        lastFree = capacity;
    }
};
}
// body: MUDCRAB (bsscript/Key31ad00.cpp)
void BGSCollisionLayer::ReleaseEntries() noexcept {
    SKD_FN(14031ad00);
    // the object used here is a scatter table
    ((ScatterTable31ad00*)this)->ClearEach(true);
}
