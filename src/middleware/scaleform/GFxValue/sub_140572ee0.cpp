// name: ContentMenu_ResetLogin  // src: GUESS (confidence: medium) (releases the movie view and the four values and sets the login state to its start)
// sub_140572ee0: reset of a menu/UI-state object to its empty state. Releases the owner at +0x48 (vslot 0x228), drops the four
// Scaleform-style value slots (+0x50/+0x68/+0x80/+0x98: if bit 6 of the type word is set the value is released and the slot
// cleared; the type word is then set to 1), resets the sub-objects at +0xB0 / +0xC8 / +0xE0 (the latter is an array of 16-byte
// entries whose first qword is a COM-like ref-counted pointer at +8: object dtor then deleter), clears three small fields at
// +0xF8..+0xFF and re-initialises five inline strings (data pointer @o, length u16 @o+8, capacity u16 @o+0xA at
// o = 0x100/0x110/0x128/0x138/0x148) to the empty string, allocating a 1-byte buffer when they own none. Finally zeroes
// +0x120/+0x158/+0x15C/+0x1B8 and releases the object at +0x40 (vslot 0x20, flag = it is not the embedded one at +8).
#include "types/MemoryManager.h"

namespace {
// Struct_Arr_data_el_3: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_Arr_data_el_3 {
    unsigned char _pad_0[0x8];
    unsigned int unk08;  // 08
    unsigned char _pad_C[0x4];
    unsigned long long unk10;  // 10
};
}

namespace {
// Struct_140572ee0_arr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140572ee0_arr {
    unsigned char _pad_0[0x8];
    unsigned char firstEntry[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140572ee0_arr) == 0x10, "Struct_140572ee0_arr layout");
}

namespace {
// Struct_140572ee0_a1_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140572ee0_a1_2 {
    unsigned char _pad_0[0xFB];
    unsigned char unkFB[0x5];  // FB  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140572ee0_a1_2) == 0x100, "Struct_140572ee0_a1_2 layout");
}

namespace {
// Struct_140572ee0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140572ee0_a1 {
    unsigned char _pad_0[0x8];
    unsigned char callbackStorage[0x38];          // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    void* callback;                        // 40  src: GUESS (medium)
    void* unk48;                        // 48
    unsigned char _pad_50[0x60];
    unsigned char records[0x18];          // B0  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned long long items;           // C8  src: GUESS (low)
    unsigned char _pad_D0[0x8];
    unsigned int itemCount;  // D8  src: GUESS (low)
    unsigned char _pad_DC[0x4];
    void* entries;  // E0  src: GUESS (medium)
    unsigned char _pad_E8[0x8];
    unsigned int entryCount;  // F0  src: GUESS (medium)
    unsigned char _pad_F4[0x4];
    unsigned short unkF8;  // F8
    unsigned char _pad_FA[0x5];
    unsigned char unkFF;  // FF
    unsigned char _pad_100[0x20];
    unsigned int unk120;  // 120
    unsigned char _pad_124[0x34];
    unsigned int unk158;                // 158
    unsigned int unk15C;                // 15C
    unsigned char _pad_160[0x58];
    unsigned long long unk1B8;  // 1B8
};
static_assert(sizeof(Struct_140572ee0_a1) == 0x1C0, "Struct_140572ee0_a1 layout");
}
typedef unsigned long long u64;

extern "C" char DAT_141b58020[];  // the shared empty string
extern "C" char DAT_14369a810[];
extern "C" int DAT_14369ac98;
extern "C" void* MemoryManager_Allocate_size_align_aligned(char* mm, u64 size, unsigned align, bool aligned);  // 140cde250
extern "C" void* MemoryManager_Deallocate_de6a0(char* mm, void* p, int flags);  // 140cde6a0
extern "C" void GFxValue_ObjectInterface_ObjectRelease(u64 obj, void* slot, u64 data);  // 140cf6890
extern "C" void BSTArrayRecord0x40_Clear(void* p, int flag);  // 140575e30
extern "C" void BSTArrayHeapAllocator_Deallocate(void* p);  // 140ce0ed0
extern "C" int crt_memmove_s_0c1d0(void* dest, unsigned long long destSize, const void* src, unsigned long long count);  // 14010c1d0: move (overlap-safe)
extern "C" void crt_memcpy_s_0c240(char* dst, unsigned long long dstSize, const char* src, unsigned long long count);  // 14010c240: copy

#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Value slot {ptr @0, type @+8, payload @+0x10}: release if bit 6 of type, then type = 1
static __forceinline void resetValue(char* a1, unsigned off) {
    char* v = a1 + off;
    if ((*(unsigned*)&((Struct_Arr_data_el_3*)v)->unk08 >> 6) & 1) {
        GFxValue_ObjectInterface_ObjectRelease(*(u64*)v, v, *(u64*)&((Struct_Arr_data_el_3*)v)->unk10);
        *(u64*)v = 0;
    }
    *(unsigned*)&((Struct_Arr_data_el_3*)v)->unk08 = 1;
}

// Re-initialise the inline string at a1+off to "" ; returns the final data pointer (or the free() result, like the original)
static __forceinline u64 resetString(char* a1, unsigned off) {
    char** pdata = (char**)(a1 + off);
    unsigned short* plen = (unsigned short*)(a1 + off + 8);
    unsigned short* pcap = (unsigned short*)(a1 + off + 0xA);
    unsigned count = 0;
    char* oldData = *pdata;
    unsigned short cap = *pcap;
    char* data = oldData;
    u64 result = (u64)oldData;
    if (!cap) {
        if (MemoryManager_Instance_uiinitFence != 2)
            ((MemoryManager*)MemoryManager_Instance_cbuffer)->OneTimeInit(&MemoryManager_Instance_uiinitFence);
        void* n = MemoryManager_Allocate_size_align_aligned(MemoryManager_Instance_cbuffer, 1, 0, false);
        *pdata = (char*)n;
        cap = (n != 0);
        *pcap = (unsigned char)cap;
        data = *pdata;
        result = (u64)data;
        if (!n)
            count = 0xFFFFFFFFu;
    }
    if (data) {
        if (!cap) {
            *plen = 0;
        } else {
            bool same = (data == str_Empty_19);
            if (data > str_Empty_19) {
                if (data <= str_Empty_19 + count) {
                    crt_memmove_s_0c1d0(data, cap, str_Empty_19, count);
                    goto store;
                }
                same = (data == str_Empty_19);
            }
            if (!same)
                crt_memcpy_s_0c240(data, cap, str_Empty_19, count);
        store:
            (*pdata)[count] = 0;
            *plen = (count <= 0xFFFF) ? (unsigned short)count : (unsigned short)0xFFFF;
            result = (u64)*pdata;
        }
        if (oldData != (char*)result && oldData) {
            if (MemoryManager_Instance_uiinitFence != 2)
                ((MemoryManager*)MemoryManager_Instance_cbuffer)->OneTimeInit(&MemoryManager_Instance_uiinitFence);
            result = (u64)MemoryManager_Deallocate_de6a0(MemoryManager_Instance_cbuffer, oldData, 0);
        }
    }
    return result;
}
}

extern "C" u64 sub_140572ee0(Struct_140572ee0_a1* menu /* src: GUESS (high) */) {
    u64 result;
    char* owner = (char*)menu->unk48;
    if (owner)
        (*(void (**)(void*))(*(char**)owner + 0x228))(owner);
    menu->unk48 = 0;
    resetValue((char*)menu, 0x50);
    resetValue((char*)menu, 0x68);
    resetValue((char*)menu, 0x80);
    resetValue((char*)menu, 0x98);
    BSTArrayRecord0x40_Clear(&menu->records, 1);
    if (menu->items) {
        BSTArrayHeapAllocator_Deallocate(&menu->items);
        menu->itemCount = 0;
    }
    Struct_140572ee0_arr* arr = (Struct_140572ee0_arr*)menu->entries;
    if (arr) {
        unsigned n = menu->entryCount;
        if (n) {
            volatile int** p = (volatile int**)&arr->firstEntry;
            u64 left = n;
            do {
                volatile int* obj = *p;
                if (obj) {
                    if (_InterlockedExchangeAdd((volatile long*)(obj + 2), -1) == 1) {
                        (**(void (***)(volatile int*))obj)(obj);
                        if (_InterlockedExchangeAdd((volatile long*)(obj + 3), -1) == 1)
                            (*(void (**)(volatile int*))(*(char**)obj + 8))(obj);
                    }
                }
                p += 2;
                --left;
            } while (left);
        }
        BSTArrayHeapAllocator_Deallocate(&menu->entries);
        menu->entryCount = 0;
    }
    menu->unkF8 = 0;
    *(unsigned*)((Struct_140572ee0_a1_2*)menu)->unkFB = 0;
    menu->unkFF = 0;
    resetString((char*)menu, 0x100);
    resetString((char*)menu, 0x110);
    menu->unk120 = 0;
    resetString((char*)menu, 0x128);
    resetString((char*)menu, 0x138);
    result = resetString((char*)menu, 0x148);
    menu->unk158 = 0;
    char* o40 = (char*)menu->callback;
    if (o40) {
        result = (*(u64(**)(void*, bool))(*(char**)o40 + 0x20))(o40, o40 != (char*)&menu->callbackStorage);
        menu->callback = 0;
    }
    menu->unk1B8 = 0;
    menu->unk15C = 0;
    return result;
}
