// CombatBlackboard: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatBlackboard.h
#include "types/CombatBlackboard.h"
#include "types/CombatBlackboardKeyBase.h"
#include "types/CombatBlackboardKey.h"
#include "types/MemoryManager.h"
#include "types/Struct_140563540.h"
#include "types/BGSSaveGameBuffer.h"
#include "types/BGSLoadGameBuffer.h"
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_140810320_table_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140810320_table_el {
    unsigned char unk00[0x18];  // 00
};
}
namespace {
// Struct_140810320_it: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140810320_it {
    long long key;                    // 00  src: GUESS (medium)
    unsigned int slotOff;                 // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
    long long next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140810320_it) == 0x18, "Struct_140810320_it layout");
}
// Opaque_140810320_blk: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140810320_blk;
namespace {
// Struct_140810320_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140810320_self {
    unsigned char _pad_0[0x8];
    unsigned char map[0x4];           // 08  src: GUESS (low) (field of CombatBlackboard)
    unsigned int capacity;                 // 0C  src: GUESS (medium)
    unsigned char _pad_10[0x18];
    void* table;                        // 28  src: GUESS (low)
    void* blk;                        // 30  src: GUESS (low)
    long long stackBufferSize;                    // 38  src: GUESS (low) (field of CombatBlackboard)
};
static_assert(sizeof(Struct_140810320_self) == 0x40, "Struct_140810320_self layout");
}
#define F_(T, p, o) (*(T*)((char*)(p) + (o)))
extern "C" void sub_140810de0(void*);
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
namespace {
__forceinline void* MM() noexcept {
    if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    return &MemoryManager_Instance_cbuffer;
}
}
namespace {
// Struct_140810470_slotEntry: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140810470_slotEntry {
    unsigned char _pad_0[0x8];
    unsigned int entryDataOffset;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_140810470_slotEntry) == 0xC, "Struct_140810470_slotEntry layout");
}
namespace {
// Struct_140810470_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140810470_self {
    unsigned char _pad_0[0x40];
    unsigned char flags[0x8];  // 40  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of CombatBlackboard)
};
static_assert(sizeof(Struct_140810470_self) == 0x48, "Struct_140810470_self layout");
}
namespace {
// Struct_140810470_nameStrRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140810470_nameStrRef {
    void* name;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_140810470_nameStrRef) == 0x8, "Struct_140810470_nameStrRef layout");
}
// Opaque_140563320_newData: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140563320_newData;
namespace {
// Struct_140810590_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140810590_entry {
    unsigned long long key;           // 00  src: GUESS (medium)
    unsigned long long handler;           // 08  src: GUESS (low)
    unsigned long long next;           // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140810590_entry) == 0x18, "Struct_140810590_entry layout");
}
namespace {
}
extern "C" void crt_memcpy_s_0c240(void* dst, size_t dstSize, const void* src, size_t count);  // 14010c240
extern "C" char BSTHashMap_Insert_644c0(void* a1, unsigned long long* a2, unsigned* a3);  // 1405644c0
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" unsigned long long BSCRC32_CRC_8Bytes(unsigned* out, unsigned long long key);  // 140ce25f0
extern "C" float BSFixedString_Release(void* p);  // 140eb1100
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(int* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(int* guard);  // 1415a7d0c
extern "C" __int64 DestroyCombatBlackboardKeyTables();  // 1417a12e0
extern "C" __declspec(thread) int _Init_thread_epoch;
extern "C" char DAT_1420b96e4[];
extern "C" char DAT_1420b96e8[];
extern "C" unsigned long long DAT_14325434c;
extern "C" unsigned int DAT_143254354;
extern "C" void* DAT_143254358;
extern "C" unsigned long long* DAT_143254368;
extern "C" unsigned long long DAT_14325437c;
extern "C" unsigned int DAT_143254384;
extern "C" void* DAT_143254388;
extern "C" void* DAT_143254398;
extern "C" int DAT_1432543a0;
namespace {
struct ScopedKey {
    unsigned long long val;
    __forceinline ScopedKey() : val(0) {}
    __forceinline ~ScopedKey() { BSFixedString_Release(&val); }
};
}

// sub_140810320  name: CombatBlackboard::~CombatBlackboard  // src: FO4_PDB (??1CombatBlackboard@@QEAA@XZ, matched within its source file (tools: small pool), confidence: medium: score 17.8, gap 7.2)
// sub_140810320 -- tear down an offset table: for every occupied 0x18-byte slot (slot+0x10 non-null) at +0x28 (count +0xc), call the
// owning object's vf3 with (base+0x30 + slot offset); then release the +0x30 block and a zero block through the memory manager
// and tail into the member teardown at +8.
void CombatBlackboard::Destruct_140810320() {
    SKD_FN(140810320);
    Struct_140810320_self* self = (Struct_140810320_self*)this;
    Struct_140810320_it* it = 0;  // src: GUESS (medium) table cursor
    unsigned __int64 end = 0;  // src: GUESS (medium) one-past-end of table
    __int64* tab = (long long*)self->table;  // src: GUESS (medium) offset table base
    if (tab) {
        end = (unsigned __int64)(tab + 3 * self->capacity);
        char found = 0;  // src: GUESS (low) occupied-slot flag
        it = (Struct_140810320_it*)tab;
        do {
            if ((unsigned __int64)it >= end) break;
            if (it->next)
                found = 1;
            else
                it += 1;
        } while (!found);
    }
    for (;;) {
        char* table = (char*)self->table;  // src: GUESS (medium) offset table base
        __int64* stop = table ? (__int64*)&((Struct_140810320_table_el*)table)[(unsigned __int64)self->capacity] : 0;  // src: GUESS (medium) end cursor
        if ((__int64*)it == stop) break;
        CombatBlackboardKey* owner = 0;  // src: GUESS (medium) object owning the slot [retyped owner -> CombatBlackboardKey: GUESS (confidence: medium), read off the code]
        unsigned __int64 slotOff = 0;  // src: GUESS (low) slot's data offset
        if (it) {
            owner = (CombatBlackboardKey*)((__int64*)it)[0];
            slotOff = it->slotOff;
        }
        // vtable slot 3 (+0x18) of the slot owner is the per-slot release hook
        ((void (*)(void*, void*))(*(const CombatBlackboardKeyBase_vtbl**)owner)->DestroyObject)(owner, (char*)self->blk + slotOff);
        do
            it += 1;
        while ((unsigned __int64)it < end && !it->next);
    }
    Opaque_140810320_blk* blk = (Opaque_140810320_blk*)self->blk;  // src: GUESS (medium) block released below
    ((MemoryManager*)MM())->Deallocate(blk, 0);
    self->blk = 0;
    self->stackBufferSize = 0;
    ((MemoryManager*)MM())->Deallocate(0, 0);
    sub_140810de0(&self->map);
}

// sub_140810470  name: CombatBlackboard::SaveGame  // src: FO4_PDB (?SaveGame@CombatBlackboard@@QEBAXPEAVBGSSaveGameBuffer@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the LE pair found the same way)
// sub_140810470: iterate slot table at a1+0x28 (stride 0x18), emit per-entry strings, then append 4-byte tail.
void CombatBlackboard::SaveGame(BGSSaveGameBuffer* saveBuf /* src: GUESS (medium) */, void* ctx /* src: GUESS (low) */, void* extra /* src: GUESS (low) */) {
    SKD_FN(140810470);
    Struct_140563540* self /* src: GUESS (medium) */ = (Struct_140563540*)this;
    // header count minus a second count at 0x10, written as a varint
    saveBuf->SaveVariableSizedValue(self->capacity - self->unk10, ctx, extra);
    unsigned long long slotTableBase = (unsigned long long)self->buckets;  // src: GUESS (medium)
    Struct_140810470_slotEntry* slotEntry = 0;  // src: GUESS (medium)
    unsigned long long slotTableEnd = 0;  // src: GUESS (medium)
    if (slotTableBase) {
        slotEntry = (Struct_140810470_slotEntry*)slotTableBase;
        unsigned char foundActive = 0;  // src: GUESS (medium)
        slotTableEnd = slotTableBase + 0x18ULL * self->capacity;
        do {
            // skip entries whose flag at +0x10 is clear
            if ((unsigned long long)slotEntry >= slotTableEnd) break;
            if (((long long*)slotEntry)[2])
                foundActive = 1;
            else
                slotEntry += 2;
        } while (!foundActive);
    }
    unsigned entryDataOffset;  // src: GUESS (medium)
    char* entryObject;  // src: GUESS (medium)
    for (;;) {
        unsigned long long tableBase = (unsigned long long)self->buckets;  // src: GUESS (medium)
        unsigned long long tableEnd = tableBase ? tableBase + 0x18ULL * self->capacity : 0ULL;  // src: GUESS (medium)
        if ((unsigned long long)slotEntry == tableEnd) break;
        if (slotEntry) {
            entryObject = (char*)((long long*)slotEntry)[0];
            entryDataOffset = slotEntry->entryDataOffset;
        }
        // virtual slot 0x20 yields a pointer to a name string pointer
        Struct_140810470_nameStrRef* nameStrRef = (Struct_140810470_nameStrRef*)(*(char** (**)(char*))(*(char**)entryObject + 0x20))(entryObject);  // src: GUESS (medium)
        saveBuf->SaveString((char*)nameStrRef->name);
        // virtual slot 0x28 emits the entry body at the shared data base plus its offset
        (*(void (**)(char*, char*, unsigned long long))(*(char**)entryObject + 0x28))(entryObject, (char*)saveBuf, (unsigned long long)self->valueStorage + entryDataOffset);
        do
            slotEntry += 2;
        while ((unsigned long long)slotEntry < slotTableEnd && !((long long*)slotEntry)[2]);
    }
    // 4-byte tail from the object at +0x40
    saveBuf->SaveDataEndian(((Struct_140810470_self*)self)->flags, 4);
}

// sub_140810590  name: CombatBlackboard::LoadGame  // src: LE_MAP (?LoadGame@CombatBlackboard@@QAEXPAVBGSLoadGameBuffer@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// Reconstructed sub_140810590 (SkyrimSE.exe 1.7.104.0)
void CombatBlackboard::LoadGame(BGSLoadGameBuffer* loadBuf /* src: GUESS (medium) */) {
    SKD_FN(140810590);
    CombatBlackboard* outBuf /* src: GUESS (medium) */ = this;
    unsigned int count = loadBuf->ReadVarCount();  // src: GUESS (high) (entry count read from input)
    if (count) {
        int* epoch = &_Init_thread_epoch;  // src: GUESS (medium) (thread-local generation counter)
        unsigned long long rem = count;  // src: GUESS (medium) (entries remaining)
        do {
            ScopedKey key;
            loadBuf->LoadStringA_140637c30(&key.val);
            if (CombatBlackboardKey_ctor_f3270_guard > *epoch) {
                crt_Init_thread_header(&CombatBlackboardKey_ctor_f3270_guard);
                if (CombatBlackboardKey_ctor_f3270_guard == -1) {
                    CombatBlackboardKey_ctor_f3270_static_qword = 0;
                    CombatBlackboardKey_ctor_f3270_static_int = 0;
                    CombatBlackboardKey_ctor_f3270_static_ptr = CombatBlackboardKey_ctor_f3270_static_data_2;
                    CombatBlackboardKey_ctor_f3270_static_ptr_2 = 0;
                    CombatBlackboardKey_ctor_f3270_static_qword_2 = 0;
                    CombatBlackboardKey_ctor_f3270_static_int_2 = 0;
                    CombatBlackboardKey_ctor_f3270_static_ptr_3 = CombatBlackboardKey_ctor_f3270_static_data;
                    CombatBlackboardKey_ctor_f3270_static_ptr_4 = 0;
                    crt_atexit(reinterpret_cast<void (*)(void)>(DestroyCombatBlackboardKeyTables));
                    crt_Init_thread_footer(&CombatBlackboardKey_ctor_f3270_guard);
                }
            }

            unsigned long long handler = 0;  // src: GUESS (medium) (serializer object looked up by key)
            unsigned int hash = 0;  // src: GUESS (medium) (hash of key)
            BSCRC32_CRC_8Bytes(&hash, key.val);
            if (CombatBlackboardKey_ctor_f3270_static_ptr_2) {
                Struct_140810590_entry* entry = (Struct_140810590_entry*)(CombatBlackboardKey_ctor_f3270_static_ptr_2 + 3ULL * (hash & (static_cast<unsigned int>(CombatBlackboardKey_ctor_f3270_static_qword) - 1)));  // src: GUESS (medium) (hash bucket walk)
                if (entry->next) {
                    while (entry->key != key.val) {
                        entry = (Struct_140810590_entry*)entry->next;
                        if ((unsigned long long*)entry == reinterpret_cast<unsigned long long*>(CombatBlackboardKey_ctor_f3270_static_ptr))
                            goto found_done;
                    }
                    handler = entry->handler;
                }
            }
        found_done:
            unsigned long long handlerSlot = handler;  // src: GUESS (low) (address-taken copy of handler)
            unsigned int elemSize = (*reinterpret_cast<unsigned int (**)(unsigned long long)>(*reinterpret_cast<unsigned long long*>(handler) + 0x8))(handler);  // src: GUESS (medium) (size reported by handler)
            unsigned int newUsed = outBuf->stackSize + ((elemSize + 3) & ~3u);  // src: GUESS (medium) (4-byte aligned end offset)
            if (newUsed > outBuf->stackBufferSize) {
                Opaque_140563320_newData* oldBuf = (Opaque_140563320_newData*)outBuf->stackBuffer;  // src: GUESS (medium) (previous data buffer)
                unsigned int newCap = 0x10;  // src: GUESS (medium) (new capacity, minimum 16)
                if (2 * newUsed > 0x10)
                    newCap = 2 * newUsed;
                outBuf->stackBufferSize = newCap;
                if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
                    MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
                Opaque_140563320_newData* newBuf = (Opaque_140563320_newData*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, newCap, 0, false);  // src: GUESS (medium) (grown data buffer)
                outBuf->stackBuffer = newBuf;
                if (oldBuf) {
                    crt_memcpy_s_0c240(newBuf, outBuf->stackBufferSize, oldBuf, outBuf->stackSize);
                    if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
                        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
                    MemoryManager_Instance_cbuffer.Deallocate(oldBuf, false);
                }
            }

            unsigned int offset = outBuf->stackSize;  // src: GUESS (medium) (write position for this entry)
            outBuf->stackSize = newUsed;
            unsigned int offsetSlot = offset;  // src: GUESS (low) (address-taken copy of offset)
            char* dst = (char*)outBuf->stackBuffer + offset;  // src: GUESS (medium) (destination for entry data)
            (*reinterpret_cast<void (**)(unsigned long long, char*)>(*reinterpret_cast<unsigned long long*>(handler) + 0x10))(handler, dst);
            (*reinterpret_cast<void (**)(unsigned long long, char*, char*)>(*reinterpret_cast<unsigned long long*>(handler) + 0x30))(handler, (char*)loadBuf, dst);
            BSTHashMap_Insert_644c0(&outBuf->map, &handlerSlot, &offsetSlot);
            --rem;
        } while (rem);
    }
    loadBuf->LoadDataEndian(&outBuf->flags, 4u);
}
