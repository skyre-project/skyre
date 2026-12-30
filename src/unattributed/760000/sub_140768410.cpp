// name: BSTScatterTableBase<BSTScatterTableTraits<TESFaction const *,CrimeGoldStruct,BSTScatterTableDefaultKVStorage,BSTScatterTableDefaultHashPolicy<TESFaction const *>,BSTScatterTableHeapAllocator<BSTScatterTableEntry<TESFaction const *,CrimeGoldStruct,BSTScatterTableDefaultKVStorage> >,8> >::~BSTScatterTableBase<BSTScatterTableTraits<TESFaction const *,CrimeGoldStruct,BSTScatterTableDefaultKVStorage,BSTScatterTableDefaultHashPolicy<TESFaction const *>,BSTScatterTableHeapAllocator<BSTScatterTableEntry<TESFaction const *,CrimeGoldStruct,BSTScatterTableDefaultKVStorage> >,8> >  // src: FO4_PDB (??1?$BSTScatterTableBase@U?$BSTScatterTableTraits@PEBVTESFaction@@UCrimeGoldStruct@@UBSTScatterTableDefaultKVStorage@@U?$BSTScatterTableDefaultHashPolicy@PEBVTESFaction@@@@U?$BSTScatterTableHeapAllocator@U?$BSTScatterTableEntry@PEBVTESFaction@@UCrimeGoldStruct@@UBSTScatterTableDefaultKVStorage@@@@@@$07@@@@IEAA@XZ, best candidate within its source file (tools: small pool), confidence: low: score 19.2, 3.2 above the next one)
// sub_140768410: clear a 0x20-stride element array (release each), then release the base via the global pool; zero header.
#include "types/_nested.h"
#include "types/MemoryManager.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_140768410_elements_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140768410_elements_2 {
    unsigned char _pad_0[0x8];
    unsigned char mappedItem[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140768410_elements_2) == 0x10, "Struct_140768410_elements_2 layout");
}

namespace {
// Struct_140768410_elements: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140768410_elements {
    unsigned char _pad_0[0x18];
    void* next;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140768410_elements) == 0x20, "Struct_140768410_elements layout");
}

namespace {
// Struct_140768410_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140768410_self {
    unsigned char _pad_0[0x4];
    unsigned char capacityAndFree[0x4];  // 04  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140768410_self) == 0x8, "Struct_140768410_self layout");
}
extern "C" void EmptyFunction_6b160(void*, void*);  // 14076b160
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;

extern "C" void sub_140768410(clib::BSTScatterTableBody* self /* src: GUESS (medium) */) {
    try {
        Struct_140768410_elements* elements = (Struct_140768410_elements*)self->entries;  // src: GUESS (medium)
        if (elements) {
            int remaining = self->capacity;  // src: GUESS (medium)
            if (remaining) {
                do {
                    --remaining;
                    if (elements->next) {
                        EmptyFunction_6b160(elements, ((Struct_140768410_elements_2*)elements)->mappedItem);
                        elements->next = 0;
                    }
                    ++elements;
                } while (remaining);
                elements = (Struct_140768410_elements*)self->entries;
            }
            // one-time init of the pool before the free
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            MemoryManager_Instance_cbuffer.Deallocate(elements, false);
            *(unsigned long long*)((Struct_140768410_self*)self)->capacityAndFree = 0;
            self->entries = 0;
            self->good = 0;
        } else {
            *(unsigned long long*)((Struct_140768410_self*)self)->capacityAndFree = 0;
            self->good = 0;
        }
    } catch (...) {
        throw;
    }
}
