// sub_1409413c0: constructs and populates the 32-slot actor equipment status arrays.
#include "types/PlayerCharacter.h"
#include <stdint.h>
#include <stddef.h>
#include <new>
#include "global_names.h"  // global names

namespace {
// Struct_FullObj_unk_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_FullObj_unk_el {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x68];  // 10
};
}

namespace {
// Struct_FullObj_slotPtr: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_FullObj_slotPtr {
    unsigned char _pad_0[0x1A];
    unsigned char unk1A;  // 1A
};
}

namespace {
// Struct_FullObj_data: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_FullObj_data {
    unsigned char _pad_0[0x8];
    void* unk08;  // 08
};
}

namespace {
// Struct_FullObj_data_b: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_FullObj_data_b {
    unsigned char _pad_0[0x8];
    void* unk08;  // 08
};
}
// Opaque_1409413c0_a1: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1409413c0_a1;

namespace {
struct Owner;
}

extern "C" void* ExtraDataList_GetInventoryChanges(void* self);  // 140164c20
extern "C" void InventoryEntryData_dtor(Owner* self);  // 140228110
extern "C" int InventoryEntryData_GetValue(void** p);  // 1402289c0
extern "C" char ItemChange_GetWorn(char* self);  // 140228d30
extern "C" long long* InventoryChanges_GetWornItem(long long* self, int selector, char param_3, char param_4, char param_5);  // 140236bb0
extern "C" float TESBoundObject_GetWarmthRating(void* self);  // 14041dda0
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" char* BSTArrayHeapAllocator_ctor(char* a);  // 140ce0cb0
extern "C" bool BSTArrayHeapAllocator_Allocate(void** arr, unsigned want, int elemSize);  // 140ce0cd0
extern "C" bool sub_140ce0d50(void** arr, unsigned want, unsigned front, unsigned gap, unsigned tail, unsigned elemSz);
extern "C" void operator_delete_sized(void* p, size_t size);  // 1415a743c

extern "C" void BSTArrayBase_dtor_e0ca0(void*);  // 140ce0ca0
extern "C" void BSTArray_dtor_42660(void*);  // 140942660

extern "C" char* DAT_143230778;
extern "C" const float DAT_141b5be14;

namespace {

struct AllocBase {
    void* data;
    unsigned int cap;
    unsigned int pad;
    __forceinline AllocBase() { BSTArrayHeapAllocator_ctor((char*)this); }
    __forceinline ~AllocBase() { BSTArrayBase_dtor_e0ca0(this); }
};

struct SizeBase {
    unsigned int size;
    unsigned int pad;
    __forceinline SizeBase() { BSTArrayBase_ctor((char*)this); }
};

struct ArrayObj : AllocBase, SizeBase {
    __forceinline ArrayObj() {}
    __forceinline ~ArrayObj() { BSTArray_dtor_42660(this); }
};

struct FullObj {
    ArrayObj arr1;
    ArrayObj arr2;
    int flags[32];

    __forceinline FullObj() {
        if (arr1.size == 0x20 ||
            (arr1.cap >= 0x20 ||
             (arr1.cap ? sub_140ce0d50(&arr1.data, 0x20, arr1.size, 0, 0, 0x10)
                       : BSTArrayHeapAllocator_Allocate(&arr1.data, 0x20, 0x10)))) {
            arr1.size = 0x20;
        }
        if (arr2.size == 0x20 ||
            (arr2.cap >= 0x20 ||
             (arr2.cap ? sub_140ce0d50(&arr2.data, 0x20, arr2.size, 0, 0, 0x10)
                       : BSTArrayHeapAllocator_Allocate(&arr2.data, 0x20, 0x10)))) {
            arr2.size = 0x20;
        }

        unsigned int idx = 0;
        int64_t offset = 0;
        int* flagPtr = flags;
        float half = kFloat_0p5_copy3;

        do {
            char* player = g_pPlayer;
            void* unk = (*(void*(__fastcall**)(char*, uint64_t))(*(uint64_t*)player + 0x3F0))(player, 0);
            char* slotPtr = (char*)&((Struct_FullObj_unk_el*)(*(char**)unk))[(int)idx].unk10[0];

            if (slotPtr && *(void**)slotPtr && ((Struct_FullObj_slotPtr*)(*(void**)slotPtr))->unk1A == 0x1A) {
                void* inv = ExtraDataList_GetInventoryChanges((char*)&((PlayerCharacter*)g_pPlayer)->extraList);
                long long* entry = InventoryChanges_GetWornItem((long long*)inv, idx, 0, 0, 0);
                bool valid = entry && ItemChange_GetWorn((char*)entry);

                float val1;
                if (entry && valid) {
                    float raw1 = ((PlayerCharacter*)g_pPlayer)->GetArmorValue((InventoryEntryData*)entry);
                    int i1 = raw1;
                    val1 = i1 + ((raw1 - (float)i1) >= half);
                } else {
                    val1 = 0.0f;
                }

                *(float*)((char*)arr1.data + offset) = val1;
                *(void**)((char*)arr1.data + offset + 8) = *(void**)slotPtr;

                *flagPtr = entry ? InventoryEntryData_GetValue((void**)entry) : 0;

                float val2;
                if (entry && *entry && valid) {
                    float raw2 = TESBoundObject_GetWarmthRating((void*)*entry);
                    int i2 = raw2;
                    val2 = i2 + ((raw2 - (float)i2) >= half);
                } else {
                    val2 = 0.0f;
                }

                *(float*)((char*)arr2.data + offset) = val2;
                *(void**)((char*)arr2.data + offset + 8) = *(void**)slotPtr;

                if (entry) {
                    InventoryEntryData_dtor((Owner*)entry);
                    operator_delete_sized(entry, 0x18);
                }
            } else {
                *(uint32_t*)((char*)arr1.data + offset) = 0;
                *(uint64_t*)&((Struct_FullObj_data*)((char*)arr1.data + offset))->unk08 = 0;
                *(uint32_t*)((char*)arr2.data + offset) = 0;
                *(uint64_t*)&((Struct_FullObj_data_b*)((char*)arr2.data + offset))->unk08 = 0;
                *flagPtr = 0;
            }

            ++idx;
            ++flagPtr;
            offset += 0x10;
        } while (idx < 0x20);
    }
};

}  // namespace

// sub_1409413c0  name: InventoryListUtils::ItemChangeComparator::ItemChangeComparator  // src: GUESS (confidence: high) (collects worn items' damage, value and slots; the item card builds one to compare items with)
extern "C" void* sub_1409413c0(Opaque_1409413c0_a1* storage /* src: GUESS (high) */) {
    __assume(storage != nullptr);
    return new ((void*)storage) FullObj();
}
