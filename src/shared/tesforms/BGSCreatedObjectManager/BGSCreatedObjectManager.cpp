// BGSCreatedObjectManager: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSCreatedObjectManager.h
#include "types/TESDataHandler.h"
#include "types/BGSCreatedObjectManager.h"
#include "types/Struct_14063e910.h"
#include "types/BGSSaveGameBuffer.h"
#include "types/MemoryManager.h"
#include "types/BGSLoadGameBuffer.h"
#include <stdint.h>
#include <intrin.h>
#include "polymorphic_object.h"
#include "skd_ints.h"
#include "types/Struct_1406404d0.h"
#include "types/TESNPC.h"
#include <windows.h>
#include "types/TESForm.h"
#include "types/Effect.h"
#include "types/Struct_14063e5f0.h"
#include "types/EnchantmentItem.h"
#include "types/TESFullName.h"
#include "global_names.h"  // global names

namespace {
// Struct_14063e6b0_entry: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_14063e6b0_entry {
    unsigned char _pad_0[0x8];
    unsigned long long next;  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_14063e6b0_table_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14063e6b0_table_el {
    unsigned char mapEntry[0x10];  // 00  src: GUESS (medium)
};
}
extern "C" void BGSSaveGameBuffer_SaveVariableSizedValue(BGSSaveGameBuffer* self, unsigned long long v, void* a3, void* a4);  // 140639cd0
extern "C" void MagicItemCreationHelpers_SaveCreatedItem(BGSSaveGameBuffer* saveBuf /* src: GUESS (medium) */, char* entry /* src: GUESS (medium) */);  // 14063ffa0
extern "C" void BGSSaveGameBuffer_SaveDataEndian(BGSSaveGameBuffer* self, const void* src, unsigned long long n, unsigned elem, int flag);  // 140639f00
extern "C" void sub_140148740(char* record /* src: GUESS (medium) */, char* saveBuf /* src: GUESS (medium) */);
namespace {
// Writes one hash table: live-entry count, then each entry's owner record and the owner's sub-objects.
__forceinline void WriteTable(char* buf /* src: GUESS (medium) */, char* tbl /* src: GUESS (medium) */,
                              unsigned countOff /* src: GUESS (medium) */, unsigned freeOff /* src: GUESS (medium) */,
                              unsigned dataOff /* src: GUESS (medium) */) {
    // WriteVarInt(buf, count - free): live entries
    ((BGSSaveGameBuffer*)buf)->SaveVariableSizedValue(*(unsigned*)(tbl + countOff) - *(unsigned*)(tbl + freeOff), 0, 0);
    char* base = *(char**)(tbl + dataOff);  // src: GUESS (medium)
    char* it = 0;  // src: GUESS (medium)
    char* end = 0;  // src: GUESS (medium)
    if (base) {
        it = base;
        end = base + 0x20ull * *(unsigned*)(tbl + countOff);
        char found = 0;  // src: GUESS (medium)
        do {
            if (it >= end)
                break;
            if (*(void**)(it + 0x18))
                found = 1;
            else
                it += 0x20;
        } while (!found);
    }
    for (;;) {
        char* b = *(char**)(tbl + dataOff);  // src: GUESS (medium)
        char* cur = b ? b + 0x20ull * *(unsigned*)(tbl + countOff) : 0;  // src: GUESS (medium)
        if (it == cur)
            break;
        if (it) {
            struct {
                char* owner;  // src: GUESS (medium)
                unsigned long long extra;  // src: GUESS (medium)
            } entry;
            entry.owner = *(char**)(it + 8);
            entry.extra = *(unsigned long long*)(it + 0x10);
            if (entry.owner) {
                ((BGSSaveGameBuffer*)buf)->WriteTag3((unsigned long long)entry.owner);
                BGSSaveGameBuffer_SaveDataEndian((BGSSaveGameBuffer*)buf, &entry.extra, 4, 4, 0);
                unsigned subCount = *(unsigned*)(entry.owner + 0x68);  // src: GUESS (low)
                ((BGSSaveGameBuffer*)buf)->SaveVariableSizedValue(subCount, 0, 0);  // src: GUESS (low)
                unsigned i = 0;  // src: GUESS (medium)
                if (subCount) {
                    char* o = entry.owner;  // src: GUESS (medium)
                    unsigned long long off = 0;  // src: GUESS (medium)
                    do {
                        if (i < *(unsigned*)(o + 0x68)) {
                            char* e = *(char**)(off + *(char**)(o + 0x58));  // src: GUESS (medium)
                            if (e) {
                                sub_140148740(e, buf);
                                o = entry.owner;
                            }
                        }
                        ++i;
                        off += 8;
                    } while (i < subCount);
                }
            }
        }
        do
            it += 0x20;
        while (it < end && !*(void**)(it + 0x18));
    }
}
}
extern "C" uint64_t BGSCreatedObjectManager_LoadCreatedObject(Struct_14063e910* self, BGSLoadGameBuffer* stream, bool flag);  // 14063fa50
extern "C" uint64_t BGSCreatedObjectManager_LoadPotion(void* self, void* stream, bool flag);  // 14063fcd0
extern "C" void* BSTSet_std_uint64_t_SetAt(void* table, const void* key, const void* a3, void* out);  // 140640cb0
extern "C" void EmptyFunction_41120();  // 140641120
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
namespace {

struct EntryVal {
    uint64_t a;
    uint32_t b;
    uint32_t c;
};

struct ScatterEntry {
    uint64_t pad0;
    EntryVal val;
    ScatterEntry* next;
};

}
namespace {
// Struct_14063efc0_slot: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14063efc0_slot {
    unsigned char _pad_0[0x8];
    unsigned long long next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14063efc0_slot) == 0x10, "Struct_14063efc0_slot layout");
}
extern "C" void TESDataHandler_ReleaseForm(char* dataHandler /* src: GUESS (medium) */, char* form /* src: GUESS (medium) */);  // 1401b6ea0
extern "C" void EmptyFunction_41130();  // 140641130
extern "C" char* DAT_14219ded8;
namespace {
// Struct_14063f270_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14063f270_self {
    unsigned char _pad_0[0x38];
    unsigned char potionArray[0x90];          // 38  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned int lock;                 // C8  src: GUESS (medium)
};
static_assert(sizeof(Struct_14063f270_self) == 0xCC, "Struct_14063f270_self layout");
}
extern "C" void** BSAutoLock_BSSpinLock_ctor(void** guard, volatile unsigned long* lock);  // 140199fa0
extern "C" unsigned long MagicItemCreationHelpers_AddCreatedItem(long long a, void* b, long long c, void* d, bool e);  // 1406404d0
extern "C" TESNPC* MagicItemCreationHelpers_CreateNewPotion(TESForm* a1, unsigned char a2);  // 140640180
namespace {
// Releases the spin guard on scope exit, only if the current thread owns it.
struct Rel {
    char* g;  // src: GUESS (medium)
    ~Rel() {
        if (g) {
            _mm_lfence();
            if (*(unsigned long*)g == GetCurrentThreadId()) {
                if (*(volatile long*)(g + 4) == 1) {
                    *(unsigned long*)g = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange((volatile long*)(g + 4), 0, 1);
                } else {
                    _InterlockedDecrement((volatile long*)(g + 4));
                }
            }
        }
    }
};
}
struct Opaque_14063f320_task;
namespace {
struct LockGuard {
    void* lockWord;  // src: GUESS (medium) (filled by BSAutoLock ctor)
    LockGuard(volatile unsigned long* lock /* src: GUESS (medium) */) { ((void** (*)(void** guard /* src: GUESS (medium) */, volatile unsigned long* lock /* src: GUESS (medium) */))BSAutoLock_BSSpinLock_ctor)(&lockWord, lock); }
    ~LockGuard() {
        volatile long* lockState = (volatile long*)lockWord;  // src: GUESS (medium) (owner thread id + recursion count)
        if (lockState) {
            _mm_lfence();
            if ((unsigned long)lockState[0] == GetCurrentThreadId()) {
                if (lockState[1] == 1) {
                    lockState[0] = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange(&lockState[1], 0, 1);
                } else {
                    _InterlockedDecrement(&lockState[1]);
                }
            }
        }
    }
};
}
namespace {
// Struct_14063f3d0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14063f3d0_self {
    unsigned char _pad_0[0xC8];
    unsigned int lock;  // C8  src: GUESS (medium)
};
static_assert(sizeof(Struct_14063f3d0_self) == 0xCC, "Struct_14063f3d0_self layout");
}
namespace {
// Struct_14063f3d0_unk00_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14063f3d0_unk00_el {
    void* unk00;                        // 00
    int unk08;                          // 08
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_14063f3d0_unk00_el) == 0x10, "Struct_14063f3d0_unk00_el layout");
}
struct TESDataHandler;
namespace {
// Struct_14063f3d0_table: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14063f3d0_table {
    Struct_14063f3d0_unk00_el* entries;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    unsigned int count;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_14063f3d0_table) == 0x18, "Struct_14063f3d0_table layout");
}
extern "C" bool sub_14063ff90(char* a, char* b);
extern "C" void BSTArrayBase_MoveItems(void* self, char* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980
namespace {
struct LockRel {
    void** slot;
    ~LockRel() {
        char* owner = *(char**)slot;  // src: GUESS (medium)
        if (!owner) return;
        _mm_lfence();
        if (*(volatile int*)owner == (int)GetCurrentThreadId()) {
            if (*(int*)(owner + 4) == 1) {
                *(int*)owner = 0;
                _mm_mfence();
                _InterlockedCompareExchange((volatile long*)(owner + 4), 0, 1);
            } else {
                _InterlockedDecrement((volatile long*)(owner + 4));
            }
        }
    }
};
}
namespace {
// Struct_14063fa50_obj_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14063fa50_obj_2 {
    unsigned char _pad_0[0x58];
    char* effects;  // 58  src: GUESS (medium)
    unsigned char _pad_60[0x8];
    unsigned int effectCount;  // 68  src: GUESS (medium)
    unsigned char _pad_6C[0x4];
};
static_assert(sizeof(Struct_14063fa50_obj_2) == 0x70, "Struct_14063fa50_obj_2 layout");
}
namespace {
// Struct_14063fa50_obj: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14063fa50_obj {
    unsigned char _pad_0[0x1A];
    unsigned char unk1A;  // 1A
    unsigned char _pad_1B[0x3D];
    char* unk58;  // 58
    unsigned char _pad_60[0x8];
    unsigned int unk68;  // 68
    unsigned char _pad_6C[0x4];
};
static_assert(sizeof(Struct_14063fa50_obj) == 0x70, "Struct_14063fa50_obj layout");
}
extern "C" void EffectItem_dtor(void* a1);  // 140148380
extern "C" bool EffectItem_Compare(char* a, Effect* b);  // 140148680
extern "C" void EffectItem_LoadGame(char* a1, BGSLoadGameBuffer* loadGameBuffer);  // 1401487e0
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned key);  // 1401e5860
extern "C" char BGSSaveLoadGame_ClearChanges(char* self, int key);  // 140617030
extern "C" void BGSSaveLoadGame_ClearForm(void* self, char* apForm);  // 140617df0
extern "C" TESForm* MagicItemCreationHelpers_CreateNewEnchantment(void* self, bool a2);  // 140640050
extern "C" unsigned sub_1406407e0(char* array, void* entry, unsigned entryData);
extern "C" void BSTHashMap_Erase_41700(char* self, void* key);  // 140641700
extern "C" bool BSTArray_EffectItem_BSTArrayHeapAllocator_SetSize(void* arr, unsigned newCount);  // 1406417f0
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" void BSTArrayBase_dtor_e0ca0();  // 140ce0ca0
extern "C" char* BSTArrayHeapAllocator_ctor(char* a);  // 140ce0cb0
extern "C" void BSTArrayHeapAllocator_dtor();  // 140ce0f30
extern "C" char* DAT_143223e18;
namespace {

struct ArrayAlloc {
    char* data;
    uint64_t cap;
    __forceinline ArrayAlloc() { BSTArrayHeapAllocator_ctor((char*)this); }
    __forceinline ~ArrayAlloc() { BSTArrayHeapAllocator_dtor(); }
};

struct ArraySize {
    uint32_t size;
    uint32_t pad;
    __forceinline ArraySize() { BSTArrayBase_ctor((char*)this); }
    __forceinline ~ArraySize() { BSTArrayBase_dtor_e0ca0(); }
};

struct LocalArray {
    ArrayAlloc alloc;
    ArraySize sz;
    __forceinline LocalArray() {}
    __forceinline ~LocalArray() {
        char* p = alloc.data;
        if (p) {
            uint32_t n = sz.size;
            if (n) {
                uint64_t cnt = n;
                do {
                    EffectItem_dtor(p);
                    p += 0x28;
                } while (--cnt);
            }
            BSTArrayHeapAllocator_Deallocate((void**)&alloc);
            sz.size = 0;
        }
    }
};

}
extern "C" void BGSCreatedObjectManager_ClearAllData(void*);  // 14063e6b0
extern "C" void sub_140640f70(void*);
extern "C" void BSTArray_Destroy_40eb0(void*);  // 140640eb0
extern "C" long long DAT_14219e588;
typedef void (*fn1_t)(void*);
struct TESForm;
namespace {
// Struct_14063e6b0_table2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14063e6b0_table2 {
    unsigned char _pad_0[0x8];
    unsigned long long next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14063e6b0_table2) == 0x10, "Struct_14063e6b0_table2 layout");
}
namespace {
// Struct_14063e6b0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14063e6b0_self {
    unsigned char _pad_0[0x8];
    void* entries;  // 08  src: GUESS (low)
    unsigned char _pad_10[0x8];
    unsigned int primaryCount;  // 18  src: GUESS (low)
    unsigned char _pad_1C[0x4];
    void* secondaryEntries;  // 20  src: GUESS (low)
    unsigned char _pad_28[0x8];
    unsigned int secondaryCount;  // 30  src: GUESS (low)
    unsigned char _pad_34[0x4];
    unsigned char primaryMap[0x30];          // 38  src: GUESS (low)
    unsigned char secondaryMap[0x3C];          // 68  src: GUESS (low)
    unsigned int count;                 // A4  src: GUESS (low)
    unsigned char _pad_A8[0x4];
    unsigned int lastFreeIndex;  // AC  src: GUESS (medium)
    unsigned char _pad_B0[0x10];
    unsigned long long table;  // C0  src: GUESS (low)
};
static_assert(sizeof(Struct_14063e6b0_self) == 0xC8, "Struct_14063e6b0_self layout");
}
extern "C" void sub_1406409e0(void* a, void* b);
namespace {
// Struct_14063f870_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14063f870_self {
    unsigned char _pad_0[0x30];
    unsigned char fullName[0x28];          // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    void* effects;                        // 58  src: GUESS (medium)
    unsigned char _pad_60[0x8];
    unsigned int effectCount;  // 68  src: GUESS (medium)
    unsigned char _pad_6C[0x4];
};
static_assert(sizeof(Struct_14063f870_self) == 0x70, "Struct_14063f870_self layout");
}
namespace {
// Struct_14063f870_ptr_unk10: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_14063f870_ptr::unk10; class not known)
struct Struct_14063f870_ptr_unk10 {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // 20  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14063f870_ptr_unk10) == 0x28, "Struct_14063f870_ptr_unk10 layout");
}
namespace {
// Struct_14063f870_ptr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14063f870_ptr {
    unsigned char _pad_0[0x10];
    Struct_14063f870_ptr_unk10* baseEffect;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14063f870_ptr) == 0x18, "Struct_14063f870_ptr layout");
}
namespace {
// Struct_14063f870_vtbl: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14063f870_vtbl {
    unsigned char _pad_0[0x2A0];
    void* unk2A0;  // 2A0
};
static_assert(sizeof(Struct_14063f870_vtbl) == 0x2A8, "Struct_14063f870_vtbl layout");
}
extern "C" TESForm* BGSDefaultObjectManager_GetDefaultObject(int index);  // 140154440
extern "C" void BGSCreatedObjectManager_SetEffectItemData(TESForm* a1, void* a2);  // 14063f930
namespace {
// Struct_14063fcd0_form_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14063fcd0_form_2 {
    unsigned char _pad_0[0x58];
    char* effects;  // 58  src: GUESS (medium)
    unsigned char _pad_60[0x8];
    unsigned int effectCount;  // 68  src: GUESS (medium)
    unsigned char _pad_6C[0x4];
};
static_assert(sizeof(Struct_14063fcd0_form_2) == 0x70, "Struct_14063fcd0_form_2 layout");
}
namespace {
// Struct_14063fcd0_form: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14063fcd0_form {
    unsigned char _pad_0[0x14];
    unsigned int unk14;  // 14
    unsigned char _pad_18[0x2];
    unsigned char unk1A;  // 1A
    unsigned char _pad_1B[0x3D];
    char* unk58;  // 58
    unsigned char _pad_60[0x8];
    unsigned int unk68;  // 68
    unsigned char _pad_6C[0x4];
};
static_assert(sizeof(Struct_14063fcd0_form) == 0x70, "Struct_14063fcd0_form layout");
}
namespace {
struct Map;
struct Value {
    void* ptr;
    int val;
    int pad;
};
}
extern "C" bool BSTHashMap_Insert_40b30(Map* m, const unsigned* key, const Value* val);  // 140640b30
// 140ce0f30
namespace {
struct ArrayAlloc_14063fcd0 {
    char* data;
    uint64_t cap;
    __forceinline ArrayAlloc_14063fcd0() {
        BSTArrayHeapAllocator_ctor((char*)this);
    }
    __forceinline ~ArrayAlloc_14063fcd0() {
        BSTArrayHeapAllocator_dtor();
    }
};

struct ArraySize_14063fcd0 {
    uint32_t size;
    uint32_t pad;
    __forceinline ArraySize_14063fcd0() {
        BSTArrayBase_ctor((char*)this);
    }
    __forceinline ~ArraySize_14063fcd0() {
        BSTArrayBase_dtor_e0ca0();
    }
};

struct TempArray : ArrayAlloc_14063fcd0 {
    ArraySize_14063fcd0 sz;
    __forceinline TempArray() : ArrayAlloc_14063fcd0(), sz() {}
    __forceinline ~TempArray() {
        char* p = data;
        if (p) {
            uint32_t n = sz.size;
            if (n) {
                uint64_t cnt = n;
                do {
                    EffectItem_dtor(p);
                    p += 0x28;
                } while (--cnt);
            }
            BSTArrayHeapAllocator_Deallocate((void**)&data);
            sz.size = 0;
        }
    }
};
}

// sub_14063e910  name: BGSCreatedObjectManager::SaveGame  // src: LE_MAP (?SaveGame@BGSCreatedObjectManager@@QBEXPAVBGSSaveGameBuffer@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_14063e910: serialises two 0x10-stride arrays (+8/+0x18, +0x20/+0x30) and two 0x20-stride hash tables
// (+0x60 and +0x90) into the save buffer a2: count, then per live entry its record and the sub-objects it owns.
void BGSCreatedObjectManager::SaveGame(BGSSaveGameBuffer* buf /* src: GUESS (medium) */, void* r8Arg /* src: GUESS (low) */, void* r9Arg /* src: GUESS (low) */) {
    SKD_FN(14063e910);
    Struct_14063e910* self /* src: GUESS (medium) */ = (Struct_14063e910*)this;
    unsigned firstCount = self->weaponEnchantmentCount;  // src: GUESS (low)
    BGSSaveGameBuffer_SaveVariableSizedValue(buf, firstCount, r8Arg, r9Arg);  // r8/r9 pass through untouched (src: GUESS (low))
    if (firstCount) {
        unsigned long long off = 0;  // src: GUESS (medium)
        unsigned long long n = firstCount;  // src: GUESS (medium)
        do {
            MagicItemCreationHelpers_SaveCreatedItem(buf, (char*)(off + (unsigned long long)self->weaponEnchantments));
            off += 0x10;
            --n;
        } while (n);
    }
    unsigned secondCount = self->armorEnchantmentCount;  // src: GUESS (low)
    BGSSaveGameBuffer_SaveVariableSizedValue(buf, secondCount, 0, 0);  // src: GUESS (low)
    if (secondCount) {
        unsigned long long off = 0;  // src: GUESS (medium)
        unsigned long long n = secondCount;  // src: GUESS (medium)
        do {
            MagicItemCreationHelpers_SaveCreatedItem(buf, (char*)(off + (unsigned long long)self->armorEnchantments));
            off += 0x10;
            --n;
        } while (n);
    }
    WriteTable((char*)buf, (char*)self, 0x44, 0x48, 0x60);
    WriteTable((char*)buf, (char*)self, 0x74, 0x78, 0x90);
}

// sub_14063ec10  name: BGSCreatedObjectManager::LoadGame  // src: LE_MAP (?LoadGame@BGSCreatedObjectManager@@QAEXPAVBGSLoadGameBuffer@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14063ec10: clears/migrates arrays and scatter tables into +0xA0 and deserializes four entry lists from a2
uint64_t BGSCreatedObjectManager::LoadGame(BGSLoadGameBuffer* stream /* src: GUESS (medium) */) {
    SKD_FN(14063ec10);
    Struct_14063e910* self /* src: GUESS (medium) */ = (Struct_14063e910*)this;
    char dummy;  // src: GUESS (low) scratch out-buffer for sub_140640cb0
    EntryVal temp;  // src: GUESS (medium) entry copied before each insert

    uint32_t count1 = self->weaponEnchantmentCount;  // src: GUESS (medium) element count of list at +0x08
    if (count1) {
        size_t off = 0;  // src: GUESS (high) byte offset into list
        uint64_t rem = count1;  // src: GUESS (high) loop countdown
        do {
            char* elem = (char*)self->weaponEnchantments + off;  // src: GUESS (medium) current element
            BSTSet_std_uint64_t_SetAt(&self->queuedDeletes[8], elem, elem, &dummy);
            off += 0x10;
            --rem;
        } while (rem);
    }
    if (self->weaponEnchantments) {
        BSTArrayHeapAllocator_Deallocate(&self->weaponEnchantments);
        self->weaponEnchantmentCount = 0;
    }

    uint32_t count2 = self->armorEnchantmentCount;  // src: GUESS (medium) element count of list at +0x20
    if (count2) {
        uint64_t off = 0;  // src: GUESS (high) byte offset into list
        uint64_t rem = count2;  // src: GUESS (high) loop countdown
        do {
            char* elem = (char*)self->armorEnchantments + off;  // src: GUESS (medium) current element
            BSTSet_std_uint64_t_SetAt(&self->queuedDeletes[8], elem, elem, &dummy);
            off += 0x10;
            --rem;
        } while (rem);
    }
    if (self->armorEnchantments) {
        BSTArrayHeapAllocator_Deallocate(&self->armorEnchantments);
        self->armorEnchantmentCount = 0;
    }

    ScatterEntry* cur1 = nullptr;  // src: GUESS (medium) iterator over scatter table 1
    ScatterEntry* end1 = nullptr;  // src: GUESS (medium) end of scatter table 1
    ScatterEntry* table1 = (ScatterEntry*)self->potionEntries;
    if (table1) {
        cur1 = table1;
        end1 = table1 + self->potionCapacity;
        bool found = false;  // src: GUESS (medium) first occupied slot located
        while (cur1 < end1) {
            if (cur1->next) {
                found = true;
            } else {
                ++cur1;
            }
            if (found)
                break;
        }
    }

    ScatterEntry* base1;  // src: GUESS (medium) start of scatter table 1 for freeing
    for (;;) {
        ScatterEntry* p = (ScatterEntry*)self->potionEntries;  // src: GUESS (low) current table pointer
        ScatterEntry* curEnd;  // src: GUESS (medium) end of scatter table 1
        if (p) {
            base1 = p;
            curEnd = p + self->potionCapacity;
        } else {
            curEnd = nullptr;
            base1 = nullptr;
        }
        if (cur1 == curEnd)
            break;

        temp.a = 0;
        temp.b = 0;
        if (cur1)
            temp = cur1->val;
        BSTSet_std_uint64_t_SetAt(&self->queuedDeletes[8], &temp, &temp, &dummy);
        do {
            ++cur1;
        } while (cur1 < end1 && !cur1->next);
    }

    if (base1) {
        uint32_t cap1 = self->potionCapacity;  // src: GUESS (medium) capacity of table 1
        if (cap1) {
            ScatterEntry** nextPtr = &base1->next;  // src: GUESS (medium) walks next-links of table 1
            do {
                --cap1;
                if (*nextPtr) {
                    ((void (*)(void*, void*))EmptyFunction_41120)((char*)nextPtr - 0x18, (char*)nextPtr - 0x10);
                    *nextPtr = nullptr;
                }
                nextPtr += 4;
            } while (cap1);
        }
        void* freePtr = self->potionEntries;  // src: GUESS (medium) table 1 buffer to free
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(freePtr, false);
        self->potionEntries = nullptr;
    }
    *(uint64_t*)&self->potionCapacity = 0;
    self->unk4C = 0;

    ScatterEntry* cur2 = nullptr;  // src: GUESS (medium) iterator over scatter table 2
    ScatterEntry* end2 = nullptr;  // src: GUESS (medium) end of scatter table 2
    ScatterEntry* table2 = (ScatterEntry*)self->poisonEntries;
    if (table2) {
        cur2 = table2;
        end2 = table2 + self->poisonCapacity;
        bool found = false;  // src: GUESS (medium) first occupied slot located
        while (cur2 < end2) {
            if (cur2->next) {
                found = true;
            } else {
                ++cur2;
            }
            if (found)
                break;
        }
    }

    ScatterEntry* base2;  // src: GUESS (medium) start of scatter table 2 for freeing
    for (;;) {
        ScatterEntry* p = (ScatterEntry*)self->poisonEntries;  // src: GUESS (low) current table pointer
        ScatterEntry* curEnd;  // src: GUESS (medium) end of scatter table 2
        if (p) {
            base2 = p;
            curEnd = p + self->poisonCapacity;
        } else {
            curEnd = nullptr;
            base2 = nullptr;
        }
        if (cur2 == curEnd)
            break;

        temp.a = 0;
        temp.b = 0;
        if (cur2)
            temp = cur2->val;
        BSTSet_std_uint64_t_SetAt(&self->queuedDeletes[8], &temp, &temp, &dummy);
        do {
            ++cur2;
        } while (cur2 < end2 && !cur2->next);
    }

    if (base2) {
        uint32_t cap2 = self->poisonCapacity;  // src: GUESS (medium) capacity of table 2
        if (cap2) {
            ScatterEntry** nextPtr = &base2->next;  // src: GUESS (medium) walks next-links of table 2
            do {
                --cap2;
                if (*nextPtr) {
                    ((void (*)(void*, void*))EmptyFunction_41120)((char*)nextPtr - 0x18, (char*)nextPtr - 0x10);
                    *nextPtr = nullptr;
                }
                nextPtr += 4;
            } while (cap2);
        }
        void* freePtr = self->poisonEntries;  // src: GUESS (medium) table 2 buffer to free
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(freePtr, false);
        self->poisonEntries = nullptr;
    }
    *(uint64_t*)&self->poisonCapacity = 0;
    self->unk7C = 0;

    uint32_t firstListCount = stream->ReadVarCount();  // src: GUESS (medium) entry count of first list
    if (firstListCount) {
        uint64_t rem = firstListCount;  // src: GUESS (high) loop countdown
        do {
            BGSCreatedObjectManager_LoadCreatedObject(self, stream, true);
            --rem;
        } while (rem);
    }

    uint32_t secondListCount = stream->ReadVarCount();  // src: GUESS (medium) entry count of second list
    if (secondListCount) {
        uint64_t rem = secondListCount;  // src: GUESS (high) loop countdown
        do {
            BGSCreatedObjectManager_LoadCreatedObject(self, stream, false);
            --rem;
        } while (rem);
    }

    uint32_t thirdListCount = stream->ReadVarCount();  // src: GUESS (medium) entry count of third list
    if (thirdListCount) {
        uint64_t rem = thirdListCount;  // src: GUESS (high) loop countdown
        do {
            BGSCreatedObjectManager_LoadPotion(self, stream, false);
            --rem;
        } while (rem);
    }

    uint64_t result = stream->ReadVarCount();  // src: GUESS (medium) entry count of fourth list, returned
    if ((uint32_t)result) {
        uint64_t rem = (uint32_t)result;  // src: GUESS (high) loop countdown
        do {
            result = BGSCreatedObjectManager_LoadPotion(self, stream, true);
            --rem;
        } while (rem);
    }
    return result;
}

// sub_14063efc0  name: BGSCreatedObjectManager::PerformQueuedDeletes  // src: LE_MAP (?PerformQueuedDeletes@BGSCreatedObjectManager@@QAEXXZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// Tears down the object's pointer table at +0xC0 (count +0xA4): releases live entries, frees the array, resets counters.
void BGSCreatedObjectManager::PerformQueuedDeletes() {
    SKD_FN(14063efc0);
    Struct_14063e910* self /* src: GUESS (high) */ = (Struct_14063e910*)this;
    char* entryTable = (char*)self->queuedDeleteEntries;  // src: GUESS (high) (table pointer at +0xC0)
    char** cursor = 0;  // src: GUESS (medium) (iterator over live entries)
    unsigned long long tableEnd = 0;  // src: GUESS (medium) (end of table bytes)
    char** end;  // src: GUESS (medium) (one past last slot)
    if (entryTable) {
        cursor = (char**)self->queuedDeleteEntries;
        tableEnd = (unsigned long long)entryTable + 0x10ULL * self->queuedDeleteCapacity;
        bool foundLive = false;  // src: GUESS (low) (scan for first non-null entry)
        do {
            if ((unsigned long long)cursor >= tableEnd) break;
            if (cursor[1])
                foundLive = true;
            else
                cursor += 2;
        } while (!foundLive);
        end = (char**)(entryTable + 0x10ULL * self->queuedDeleteCapacity);
    } else {
        end = 0;
    }
    while (cursor != end) {
        char** owned = (char**)*cursor;  // src: GUESS (medium) (object owned by the slot)
        TESDataHandler_ReleaseForm(g_pTESDataHandler, *cursor);
        if (owned)
            ((PolymorphicObject*)owned)->DeletingDtor(1);
        do {
            cursor += 2;
        } while ((unsigned long long)cursor < tableEnd && !cursor[1]);
    }
    Struct_14063efc0_slot* slot = (Struct_14063efc0_slot*)self->queuedDeleteEntries;  // src: GUESS (medium) (walks the table to free buffers)
    if (slot) {
        unsigned int remaining = self->queuedDeleteCapacity;  // src: GUESS (high) (slot count)
        if (remaining) {
            do {
                --remaining;
                if (slot->next) {
                    ((void (*)(char*, char*))EmptyFunction_41130)((char*)slot, (char*)slot);
                    slot->next = 0;
                }
                ++slot;
            } while (remaining);
            slot = (Struct_14063efc0_slot*)self->queuedDeleteEntries;
        }
        // Memory manager singleton init guard, then free the array.
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(slot, false);
        self->queuedDeleteEntries = 0;
    }
    *(u64*)&self->queuedDeleteCapacity = 0;  // src: GUESS (confidence: medium) (read off the code: member u64)
    self->unkAC = 0;
}

// sub_14063f270  name: BGSCreatedObjectManager::AddPotion  // src: COMMONLIB (CommonLibSSE-po3)
// sub_14063f270: acquire guard at this+0xC8, call sub_1406404d0, then release the guard if owned by the current thread.
void BGSCreatedObjectManager::AddPotion(long long potionData /* src: GUESS (low) */, Struct_1406404d0* extra /* src: GUESS (low) */) {
    SKD_FN(14063f270);
    Struct_14063f270_self* self /* src: GUESS (high) */ = (Struct_14063f270_self*)this;
    Rel releaseGuard;  // src: GUESS (high)
    // Guard lives at this+0xC8; the manager object itself is at this+0x38 for the callee.
    BSAutoLock_BSSpinLock_ctor((void**)&releaseGuard.g, (volatile unsigned long*)&self->lock);
    MagicItemCreationHelpers_AddCreatedItem(potionData, &self->potionArray, (long long)extra, (void*)MagicItemCreationHelpers_CreateNewPotion, false);
}

// sub_14063f320  name: BGSCreatedObjectManager::AddPoison  // src: FO4_PDB (order: between 14063f270 and 14063f3d0; position, same number of functions between, no other candidate close, 2 direct neighbours paired; FO4 size 125, here 162)
void BGSCreatedObjectManager::AddPoison(void* task__p, Struct_1406404d0* context /* src: GUESS (low) */) {
    SKD_FN(14063f320);
    Struct_14063e910* self = (Struct_14063e910*)this;
    Opaque_14063f320_task* task /* src: GUESS (low) */ = (Opaque_14063f320_task*)task__p;
    LockGuard guard((volatile unsigned long*)&self->lock);  // src: GUESS (medium)
    ((void (*)(void*, void*, void*, void*, char))MagicItemCreationHelpers_AddCreatedItem)(task, &self->poisons[0], context, (void*)MagicItemCreationHelpers_CreateNewPotion, 1);
}

// sub_14063f3d0  name: BGSCreatedObjectManager::DestroyEnchantment  // src: COMMONLIB (CommonLibSSE-po3)
// Table entry find/refcount-release under recursive lock (sub_14063f3d0).
void BGSCreatedObjectManager::DestroyEnchantment(char* target /* src: GUESS (medium) */, bool useAltTable /* src: GUESS (low) */) {
    SKD_FN(14063f3d0);
    Struct_14063f3d0_self* self /* src: GUESS (high) */ = (Struct_14063f3d0_self*)this;
    if (!target) return;
    void* guard;  // src: GUESS (medium)
    BSAutoLock_BSSpinLock_ctor(&guard, (volatile unsigned long*)&self->lock);
    LockRel lockRel{&guard};  // src: GUESS (medium)
    Struct_14063f3d0_table* table = (Struct_14063f3d0_table*)((char*)self + (useAltTable ? 8 : 0x20));  // src: GUESS (medium)
    unsigned count = table->count;  // src: GUESS (medium)
    unsigned entryIdx = 0xFFFFFFFF;  // src: GUESS (medium)
    unsigned scan = 0;  // src: GUESS (medium)
    while (scan < count) {
        unsigned cur = scan;  // src: GUESS (low)
        unsigned prevIdx = entryIdx;  // src: GUESS (low)
        if (entryIdx != 0xFFFFFFFF) break;
        unsigned slotIdx = scan++;  // src: GUESS (low)
        entryIdx = cur;
        if (!sub_14063ff90((char*)&table->entries[(size_t)slotIdx].unk00, target))
            entryIdx = prevIdx;
    }
    if (entryIdx < count) {
        if (!--table->entries[(size_t)entryIdx].unk08) {
            ((TESDataHandler*)g_pTESDataHandler)->ReleaseForm((TESForm*)*(char**)&table->entries[(size_t)entryIdx].unk00);
            void* entry = table->entries[(size_t)entryIdx].unk00;  // src: GUESS (medium)
            if (entry)
                ((PolymorphicObject*)entry)->DeletingDtor(1);
            table->entries[(size_t)entryIdx].unk00 = 0;
            unsigned oldCount = table->count;  // src: GUESS (medium)
            unsigned tailCount = oldCount - entryIdx - 1;  // src: GUESS (medium)
            unsigned moveCount = tailCount < 1 ? tailCount : 1;  // src: GUESS (medium)
            BSTArrayBase_MoveItems(&table->count, (char*)table->entries, entryIdx,
                                   table->count - moveCount, moveCount, 16);
            --*(int*)&table->count;
        }
    }
}

// sub_14063fa50  name: BGSCreatedObjectManager::LoadCreatedObject  // src: GUESS (confidence: medium) (reads form ID and value from load buffer, validates or creates a form, registers it in manager table)
// sub_14063fa50: deserialize array of 0x28-byte entries, validate/create form, and register in table
void BGSCreatedObjectManager::LoadCreatedObject(BGSLoadGameBuffer* buf /* src: GUESS (low) */, bool isPrimary /* src: GUESS (low) */) {
    SKD_FN(14063fa50);
    int key = 0;  // src: GUESS (medium) form id read from buf
    unsigned val = 0;  // src: GUESS (low) value read from buf
    LocalArray arr;  // src: GUESS (medium) temporary entry array

    buf->ReadTag3(&key);
    buf->LoadDataEndian(&val, 4u);
    unsigned count = buf->ReadVarCount();  // src: GUESS (medium) entry count
    BSTArray_EffectItem_BSTArrayHeapAllocator_SetSize(&arr, count);

    unsigned i = 0;  // src: GUESS (medium) loop index
    if (count) {
        char* base = arr.alloc.data;  // src: GUESS (medium) current entry buffer
        do {
            size_t off = 0x28ull * i;  // src: GUESS (medium) byte offset of entry i
            EffectItem_LoadGame(base + off, buf);
            base = arr.alloc.data;
            // entries with a null field at +0x10 are dropped
            if (*(uint64_t*)(base + off + 0x10) == 0) {
                if (arr.sz.size == 1) {
                    if (base) {
                        EffectItem_dtor(base);
                        arr.sz.size = 0;
                        base = arr.alloc.data;
                    }
                } else {
                    EffectItem_dtor(base + off);
                    BSTArrayBase_MoveItems(&arr.sz, arr.alloc.data, i, i + 1, arr.sz.size - i - 1, 0x28);
                    --arr.sz.size;
                    base = arr.alloc.data;
                }
                --i;
                --count;
            }
            ++i;
        } while (i < count);
    }

    TESForm* obj = TESForm_GetFormByNumericID(key);  // src: GUESS (medium) looked-up form
    if (obj) {
        if (obj->formType == 0x15 && arr.sz.size == ((((Struct_14063fa50_obj_2*)obj)->effectCount))) {
            bool ok = true;  // src: GUESS (medium) all entries match
            unsigned idx = 0;  // src: GUESS (medium) validation index
            if (arr.sz.size) {
                do {
                    if (!ok)
                        goto mismatch;
                    Effect* elem = (Effect*)((idx < ((((Struct_14063fa50_obj_2*)obj)->effectCount)))  // src: GUESS (low) matching element
                                                 ? *(char**)((((Struct_14063fa50_obj_2*)obj)->effects) + 8ull * idx)
                                                 : nullptr);
                    ok = !EffectItem_Compare(arr.alloc.data + 0x28ull * idx, elem);
                    ++idx;
                } while (idx < arr.sz.size);
                if (!ok)
                    goto mismatch;
            }
            void* holder = obj;  // src: GUESS (low) out-param for registration
            BSTHashMap_Erase_41700((char*)&((Struct_14063e910*)this)->queuedDeletes[0], &holder);
            sub_1406407e0(isPrimary ? (char*)&((Struct_14063e910*)this)->weaponEnchantments : (char*)&((Struct_14063e910*)this)->armorEnchantments, obj, val);
            return;
        }
    mismatch:
        BGSSaveLoadGame_ClearForm(pSaveLoadGame, (char*)obj);
    }

    BGSSaveLoadGame_ClearChanges(pSaveLoadGame, key);
    TESForm* created = MagicItemCreationHelpers_CreateNewEnchantment(&arr, isPrimary);  // src: GUESS (medium) newly created form
    created->SetFormID((unsigned)key, true);
    sub_1406407e0(isPrimary ? (char*)&((Struct_14063e910*)this)->weaponEnchantments : (char*)&((Struct_14063e910*)this)->armorEnchantments, created, val);
}

// sub_14063e5f0  name: BGSCreatedObjectManager::~BGSCreatedObjectManager  // src: FO4_PDB (??1BGSCreatedObjectManager@@QEAA@XZ, matched within its source file (tools: small pool), confidence: medium: score 10.4, gap 6.2)
// sub_14063e5f0: tears down members at +0x8/+0x20 (guarded release + reset), +0x40/+0x70/+0xA0 sub-objects, clears DAT_14219e588.
void BGSCreatedObjectManager::Destruct_14063e5f0() {
    SKD_FN(14063e5f0);
    Struct_14063e5f0* self /* src: GUESS (medium) */ = (Struct_14063e5f0*)this;
    // Owned entries and sub-objects are torn down before the paired slots below.
    BGSCreatedObjectManager_ClearAllData(self);
    sub_140640f70(&self->unkA0[0]);
    BSTArray_Destroy_40eb0(&self->unk70[0]);
    BSTArray_Destroy_40eb0(&self->unk40[0]);
    // Release each slot only if it is non-null, then reset its paired field.
    if (self->unk20) {
        ((void (*)(void* holder))BSTArrayHeapAllocator_Deallocate)(&self->unk20);
        self->unk30 = 0;
    } else {
    }
    ((void (*)(void*))BSTArrayBase_dtor_e0ca0)(&self->unk30);
    ((void (*)(void*))BSTArrayHeapAllocator_dtor)(&self->unk20);
    if (self->unk08) {
        ((void (*)(void* holder))BSTArrayHeapAllocator_Deallocate)(&self->unk08);
        self->unk18 = 0;
    } else {
    }
    ((void (*)(void*))BSTArrayBase_dtor_e0ca0)(&self->unk18);
    ((void (*)(void*))BSTArrayHeapAllocator_dtor)(&self->unk08);
    BGSCreatedObjectManager_pInstance = 0;
}

// sub_14063e6b0  name: BGSCreatedObjectManager::ClearAllData  // src: FO4_PDB (?ClearAllData@BGSCreatedObjectManager@@QEAAXXZ, matched within its source file (tools: small pool), confidence: medium: score 10.2, gap 7.2)
// Teardown of a container object at +0x8/+0x20 (16-byte entries) and +0xC0 table; then two sub-object releases.
void BGSCreatedObjectManager::ClearAllData() {
    SKD_FN(14063e6b0);
    Struct_14063e6b0_self* self /* src: GUESS (medium) */ = (Struct_14063e6b0_self*)this;
    unsigned long long table = self->table;  // src: GUESS (medium)
    unsigned long long* entry = 0;  // src: GUESS (medium)
    unsigned long long tableEnd = 0;  // src: GUESS (medium)
    unsigned long long* entryEnd = 0;  // src: GUESS (medium)
    char found = 0;  // src: GUESS (low)
    if (table) {
        entry = (unsigned long long*)table;
        tableEnd = table + 0x10ULL * self->count;
        do {
            if ((unsigned long long)entry >= tableEnd) break;
            if (((Struct_14063e6b0_entry*)entry)->next)
                found = 1;
            else
                entry += 2;
        } while (!found);
        entryEnd = (unsigned long long*)&((Struct_14063e6b0_table_el*)table)[self->count];
    }
    // release the live entries of the first table
    while (entry != entryEnd) {
        char* obj = (char*)*entry;  // src: GUESS (medium)
        ((void (*)(void* param_1, TESForm* param_2))TESDataHandler_ReleaseForm)(g_pTESDataHandler, (TESForm*)*entry);
        if (obj)
            ((PolymorphicObject*)obj)->DeletingDtor(1);
        do {
            entry += 2;
        } while ((unsigned long long)entry < tableEnd && !((Struct_14063e6b0_entry*)entry)->next);
    }

    Struct_14063e6b0_table2* table2 = (Struct_14063e6b0_table2*)self->table;  // src: GUESS (medium)
    if (table2) {
        unsigned int count = self->count;  // src: GUESS (medium)
        if (count) {
            do {
                --count;
                if (table2->next) {
                    EmptyFunction_41130();
                    table2->next = 0;
                }
                ++table2;
            } while (count);
            table2 = (Struct_14063e6b0_table2*)self->table;
        }
        if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
        MemoryManager_Instance_cbuffer.Deallocate(table2, 0);
        self->table = 0;
    }
    *(unsigned long long*)&self->count = 0;
    self->lastFreeIndex = 0;

    unsigned int count2 = self->primaryCount;  // src: GUESS (medium)
    if (count2) {
        unsigned long long* entries = (unsigned long long*)self->entries;  // src: GUESS (medium)
        unsigned long long* entriesEnd = &entries[2 * count2];  // src: GUESS (medium)
        for (; entries != entriesEnd; entries += 2) {
            char* obj = (char*)*entries;  // src: GUESS (medium)
            ((void (*)(void* param_1, TESForm* param_2))TESDataHandler_ReleaseForm)(g_pTESDataHandler, (TESForm*)*entries);
            if (obj)
                ((PolymorphicObject*)obj)->DeletingDtor(1);
            *entries = 0;
        }
    }
    if (self->entries) {
        ((void (*)(void* holder))BSTArrayHeapAllocator_Deallocate)(&self->entries);
        self->primaryCount = 0;
    }

    unsigned int count3 = self->secondaryCount;  // src: GUESS (medium)
    if (count3) {
        unsigned long long* entries2 = (unsigned long long*)self->secondaryEntries;  // src: GUESS (medium)
        unsigned long long* entries2End = &entries2[2 * count3];  // src: GUESS (medium)
        for (; entries2 != entries2End; entries2 += 2) {
            char* obj = (char*)*entries2;  // src: GUESS (medium)
            ((void (*)(void* param_1, TESForm* param_2))TESDataHandler_ReleaseForm)(g_pTESDataHandler, (TESForm*)*entries2);
            if (obj)
                ((PolymorphicObject*)obj)->DeletingDtor(1);
            *entries2 = 0;
        }
    }
    if (self->secondaryEntries) {
        ((void (*)(void* holder))BSTArrayHeapAllocator_Deallocate)(&self->secondaryEntries);
        self->secondaryCount = 0;
    }

    char guard;  // src: GUESS (low)
    sub_1406409e0(&guard, &self->primaryMap);
    sub_1406409e0(&guard, &self->secondaryMap);
}

// sub_14063f870  name: BGSCreatedObjectManager::InitEnchantment  // src: FO4_PDB (order: between 14063f650 and 14063f930; position, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 243, here 182)
// sub_14063f870: dispatches state update and refreshes sub-object at +0x30
// static
void BGSCreatedObjectManager::InitEnchantment(TESForm* self /* src: GUESS (high) */, TESForm* other /* src: GUESS (medium) */, bool flag /* src: GUESS (low) */) {
    SKD_FN(14063f870);
    // Template index is flag-inverted and offset by 0xC6; a found template is copied, otherwise reset virtuals run.
    TESForm* copySource = BGSDefaultObjectManager_GetDefaultObject(((unsigned int)flag ^ 1u) + 0xC6);  // src: GUESS (medium)
    char* vtbl = *(char**)self;  // src: GUESS (high)
    if (copySource) {
        self->Copy(copySource);
    } else {
        (*(void (**)(char*, unsigned int))(vtbl + 0x2A0))((char*)self, flag);
        ((EnchantmentItem*)self)->SetDelivery(flag);
    }
    if (other->formFlags != 0) {
        BGSCreatedObjectManager_SetEffectItemData(other, self);
    }
    TESFullName* subObj = (TESFullName*)((Struct_14063f870_self*)self)->fullName;  // src: GUESS (medium)
    int res = subObj->GetFullNameLength();  // src: GUESS (low)
    if (res == 0 && ((Struct_14063f870_self*)self)->effectCount > (unsigned int)res) {
        Struct_14063f870_ptr* ptr = (Struct_14063f870_ptr*)*(char**)((Struct_14063f870_self*)self)->effects;  // src: GUESS (low)
        if (ptr) {
            char* inner = (char*)&ptr->baseEffect->unk20;  // src: GUESS (low)
            const char* str = (*(const char* (**)(char*))(*(char**)inner + 0x28))(inner);  // src: GUESS (low)
            subObj->SetFullName(str);
        }
    }
}

// sub_14063fcd0  name: BGSCreatedObjectManager::LoadPotion  // src: LE_MAP (matched by hand, confidence: medium: object order, body, callers; BGSCreatedObjectManager::LoadPotion: reads the form ID, the use count and the effects of a created potion or poison and makes it again; BGSCreatedObjectManager::LoadGame loops on it)
// sub_14063fcd0: loads a BGSListForm / levelled form entry list from a BGSLoadGameBuffer and registers it.
void BGSCreatedObjectManager::LoadPotion(BGSLoadGameBuffer* loadBuffer /* src: GUESS (medium) */, unsigned char useSecondMap /* src: GUESS (medium) */) {
    SKD_FN(14063fcd0);  // src: GUESS (confidence: low) (read off the code: loadBuffer -> BGSLoadGameBuffer)
    int formId = 0;
    int unkVal = 0;
    TempArray arr;

    loadBuffer->ReadTag3(&formId);
    loadBuffer->LoadDataEndian(&unkVal, 4u);
    unsigned count = loadBuffer->ReadVarCount();
    BSTArray_EffectItem_BSTArrayHeapAllocator_SetSize(&arr, count);

    unsigned idx = 0;
    if (count) {
        char* base = arr.data;
        do {
            size_t off = 0x28ULL * idx;
            ((void (*)(char* a1, char* loadBuffer))EffectItem_LoadGame)(base + off, (char*)loadBuffer);
            base = arr.data;
            if (*(uint64_t*)(base + off + 0x10) == 0) {
                if (arr.sz.size == 1) {
                    if (base) {
                        EffectItem_dtor(base);
                        arr.sz.size = 0;
                        base = arr.data;
                    }
                } else {
                    EffectItem_dtor(base + off);
                    BSTArrayBase_MoveItems(&arr.sz, arr.data, idx, idx + 1, arr.sz.size - idx - 1, 0x28);
                    --arr.sz.size;
                    base = arr.data;
                }
                --idx;
                --count;
            }
            ++idx;
        } while (idx < count);
    }

    TESForm* form = TESForm_GetFormByNumericID(formId);
    unsigned key;
    Value val;
    unsigned long long formHolder;

    if (form) {
        if (form->formType == 0x2E && arr.sz.size == ((((Struct_14063fcd0_form_2*)form)->effectCount))) {
            bool match = true;
            unsigned i = 0;
            if (arr.sz.size) {
                do {
                    if (!match)
                        goto MISMATCH;
                    Effect* other;  // src: GUESS (confidence: low) (read off the code: other -> Effect)
                    if (i < ((((Struct_14063fcd0_form_2*)form)->effectCount)))
                        other = (Effect*)*(char**)((((Struct_14063fcd0_form_2*)form)->effects) + 8ULL * i);
                    else
                        other = nullptr;
                    match = !EffectItem_Compare(arr.data + 0x28ULL * i, other);
                    ++i;
                } while (i < arr.sz.size);
                if (!match)
                    goto MISMATCH;
            }

            formHolder = (unsigned long long)form;
            ((unsigned char (*)(char* self, unsigned long long* loadBuffer))BSTHashMap_Erase_41700)((char*)&((BGSCreatedObjectManager*)this)->unk98, &formHolder);
            key = form->formID;
            val.ptr = form;
            val.val = unkVal;
            Map* targetMap = (Map*)(useSecondMap ? (char*)&((BGSCreatedObjectManager*)this)->unk70 : (char*)&((BGSCreatedObjectManager*)this)->unk40);
            BSTHashMap_Insert_40b30(targetMap, &key, &val);
            return;
        }
    MISMATCH:
        BGSSaveLoadGame_ClearForm(pSaveLoadGame, (char*)form);
    }

    BGSSaveLoadGame_ClearChanges(pSaveLoadGame, formId);
    TESNPC* created = ((TESNPC * (*)(char* a1, unsigned char loadBuffer)) MagicItemCreationHelpers_CreateNewPotion)((char*)&arr, useSecondMap);
    ((TESForm*)created)->SetFormID((unsigned)formId, 1);
    val.ptr = created;
    if (useSecondMap) {
        key = created->formID;
        val.val = unkVal;
        BSTHashMap_Insert_40b30((Map*)&((BGSCreatedObjectManager*)this)->unk70, &key, &val);
    } else {
        key = created->formID;
        val.val = unkVal;
        BSTHashMap_Insert_40b30((Map*)&((BGSCreatedObjectManager*)this)->unk40, &key, &val);
    }
}
