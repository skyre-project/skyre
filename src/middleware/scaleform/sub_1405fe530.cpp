// name: FileStreamRequests_Shutdown  // src: GUESS (confidence: medium) (destroys every entry of the global table 143211b00 and frees the table)
// locals: src: GUESS (confidence: medium) (named from their use)
// Tears down each entry of the global object table, then frees the table itself.
#include "types/NiRefObject.h"
#include "types/MemoryManager.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_1405fe530_v8: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405fe530_v8 {
    char* unk00;                        // 00
    int unk08;                          // 08
    int unk0C;                          // 0C
};
static_assert(sizeof(Struct_1405fe530_v8) == 0x10, "Struct_1405fe530_v8 layout");
}

namespace {
// Struct_1405fe530_v5: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405fe530_v5 {
    unsigned char _pad_0[0x140];
    void* unk140;  // 140
};
static_assert(sizeof(Struct_1405fe530_v5) == 0x148, "Struct_1405fe530_v5 layout");
}

namespace {
// Struct_1405fe530_v3: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1405fe530_v3 {
    unsigned char _pad_0[0x10];
    void* unk10;                        // 10
    unsigned char unk18[0x38];          // 18  src: SHAPE (embedded object: address only)
    void* unk50;                        // 50
    unsigned char _pad_58[0x8];
    void* unk60;  // 60
    unsigned char _pad_68[0x8];
    unsigned char unk70[0x18];          // 70  src: SHAPE (embedded object: address only)
    void* unk88;                        // 88
    unsigned char unk90[0x8];           // 90  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1405fe530_v3) == 0x98, "Struct_1405fe530_v3 layout");
}

extern "C" unsigned int DAT_143211b10;
extern "C" void* DAT_143211b00;
extern "C" char DAT_14369a810[];
extern "C" int DAT_14369ac98;

extern "C" void BSTArray_BSFixedString_dtor(char** self);  // 1401c6510
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void BSSystemFileStorage_dtor_c32f0(void** self);  // 140ec32f0
extern "C" void BSPlatform_ContentId_dtor(char* self);  // 14125ad10
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" long long sub_1405fe530() {
    unsigned int index = 0;
    long long result = 0;
    for (unsigned int i = g_FileStreamRequests_DestroyAll_BSTArrayBase; index < i; ++index) {
        Struct_1405fe530_v3* object = (Struct_1405fe530_v3*)((char**)g_FileStreamRequests_DestroyAll_BSTArrayHeapAllocator)[index];
        if (object) {
            char* unk60 = (char*)object->unk60;
            if (unk60) {
                if (MemoryManager_Instance_uiinitFence != 2)
                    ((MemoryManager*)MemoryManager_Instance_cbuffer)->OneTimeInit(&MemoryManager_Instance_uiinitFence);
                ((MemoryManager*)MemoryManager_Instance_cbuffer)->Deallocate(unk60, 0);
            }
            Struct_1405fe530_v5* unk88 = (Struct_1405fe530_v5*)object->unk88;
            if (unk88) {
                if (unk88->unk140)
                    unk88->unk140 = 0;
                BSSystemFileStorage_dtor_c32f0((void**)unk88);
                ((void (*)(void*, unsigned int))operator_delete_sized)(unk88, 0x160);
            }
            BSPlatform_ContentId_dtor((char*)&object->unk90);
            BSTArray_BSFixedString_dtor((char**)&object->unk70);
            char* unk50 = (char*)object->unk50;
            if (unk50) {
                (*(void (**)(void*, bool))(*(char**)unk50 + 0x20))(unk50, unk50 != (char*)&object->unk18);
                object->unk50 = 0;
            }
            Struct_1405fe530_v8* unk10 = (Struct_1405fe530_v8*)object->unk10;
            if (unk10) {
                if (_InterlockedExchangeAdd((volatile long*)&unk10->unk08, -1) == 1) {
                    (*(void (**)(void*))(unk10->unk00))(unk10);
                    if (_InterlockedExchangeAdd((volatile long*)&unk10->unk0C, -1) == 1)
                        ((NiRefObject*)unk10)->DeleteThis();
                }
            }
            ((void (*)(void*, unsigned int))operator_delete_sized)(object, 0xb8);
            i = g_FileStreamRequests_DestroyAll_BSTArrayBase;
        }
    }
    if (g_FileStreamRequests_DestroyAll_BSTArrayHeapAllocator) {
        BSTArrayHeapAllocator_Deallocate(&g_FileStreamRequests_DestroyAll_BSTArrayHeapAllocator);
        g_FileStreamRequests_DestroyAll_BSTArrayBase = 0;
    }
    return result;
}
