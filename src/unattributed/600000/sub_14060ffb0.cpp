// name: InitGlobalManager  // src: GUESS (confidence: low) (stores the singleton into DAT_143220e70, zeroes member fields, allocates from a pool, and patches a )
// sub_14060ffb0: init of global singleton at 0x143220e70 (string/pool members at +0x8..+0x78, sets +0x6d0 vtable slot).
#include "types/MemoryManager.h"
#include "types/BSGameDataSystemUtility.h"
#include "types/BSWin32SystemUtility.h"
#include <windows.h>

namespace {
// Struct_14060ffb0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14060ffb0_self {
    unsigned char _pad_0[0x10];
    unsigned char count[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14060ffb0_self) == 0x18, "Struct_14060ffb0_self layout");
}

namespace {
// Struct_14060ffb0_singleton: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14060ffb0_singleton {
    unsigned char _pad_0[0x8];
    unsigned char entries[0x18];          // 08  src: GUESS (medium)
    void* poolBlock;                        // 20  src: GUESS (low)
    unsigned short textLength;               // 28  src: GUESS (medium)
    unsigned short textCapacity;               // 2A  src: GUESS (medium)
    unsigned char _pad_2C[0x3C];
    unsigned long long unk68;           // 68
    unsigned int unk70;                 // 70
    unsigned char _pad_74[0x4];
    unsigned long long unk78;  // 78
    unsigned char _pad_80[0x1C];
    unsigned int unk9C;  // 9C
    unsigned char _pad_A0[0x10];
    unsigned short unkB0;  // B0
    unsigned char _pad_B2[0x6];
};
static_assert(sizeof(Struct_14060ffb0_singleton) == 0xB8, "Struct_14060ffb0_singleton layout");
}

extern "C" char* DAT_143220e70;
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
extern "C" char DAT_141b58020[];
extern "C" __int64 sub_140610950(char* key);

extern "C" int crt_memmove_s_0c1d0(void* dest, unsigned long long destSize, const void* src, unsigned long long count);  // 14010c1d0
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
extern "C" void crt_memcpy_s_0c240(void* dst, unsigned long long dstSize, const void* src, unsigned long long count);  // 14010c240
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" char* BSTArrayBase_ctor(void* a);  // 140ce0970
extern "C" char* BSTArrayHeapAllocator_ctor(void* a);  // 140ce0cb0
extern "C" void sub_140ce8350(void* self, int interval);
extern "C" BSWin32SystemUtility* BSWin32SystemUtility_func(void);  // 141598ef0
extern "C" BSGameDataSystemUtility* BSGameDataSystemUtility_QInstance(void);  // 1415999d0

extern "C" char* sub_14060ffb0(Struct_14060ffb0_singleton* singleton /* src: GUESS (medium) */) {
    try {
        g_InitGlobalManager_ptr = (char*)singleton;
        Struct_14060ffb0_self* self = (Struct_14060ffb0_self*)&singleton->entries;  // src: GUESS (medium) sub-object at +0x8
        BSTArrayHeapAllocator_ctor(self);
        BSTArrayBase_ctor(&self->count);
        singleton->poolBlock = 0;
        *(unsigned int*)&singleton->textLength = 0;  // src: GUESS (confidence: low) (read off the code: member Struct_14060ffb0_singleton)
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        char* poolBlock = (char*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 1, 0, 0);  // src: GUESS (medium) allocation from pool
        singleton->poolBlock = poolBlock;
        singleton->textCapacity = poolBlock != 0;
        if (poolBlock) {
            if (poolBlock != str_Empty_19)
                crt_memcpy_s_0c240(poolBlock, 1, str_Empty_19, 0);
            *(char*)singleton->poolBlock = 0;
            singleton->textLength = 0;
        } else {
            singleton->textLength = 0;
        }
        singleton->unk68 = 0;
        singleton->unk70 = 0xBF800000u;
        singleton->unk78 = 0;
        singleton->unk9C = 0;
        singleton->unkB0 = 0;
        sub_140ce8350(&singleton->unk78, 0);  // src: GUESS (low)
        BSWin32SystemUtility_func();
        BSGameDataSystemUtility* target = BSGameDataSystemUtility_QInstance();  // src: GUESS (low) object whose +0x6D0 slot is patched
        *(void**)&target->dlcAddedCallback = (void*)sub_140610950;
        return (char*)singleton;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}
