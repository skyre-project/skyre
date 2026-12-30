// name: hkPackedNiTriStripsData::CreateObject  // src: GUESS (confidence: medium) (allocates 0x40 bytes from the game's MemoryManager and constructs an hkPackedNiTriStripsData)
// sub_141085ce0: allocate and construct hkPackedNiTriStripsData (0x40 bytes) from pool DAT_14369a810; returns it or null.
#include "types/MemoryManager.h"
#include "types/hkPackedNiTriStripsData.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_141085ce0_v1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141085ce0_v1 {
    void* unk00;  // 00
    unsigned char _pad_8[0x8];
    void* unk10;                        // 10
    unsigned short unk18;               // 18
    unsigned char _pad_1A[0x6];
    void* unk20;                        // 20
    void* unk28;                        // 28
    void* unk30;                        // 30
    void* unk38;                        // 38
};
static_assert(sizeof(Struct_141085ce0_v1) == 0x40, "Struct_141085ce0_v1 layout");
}

extern "C" char DAT_14369a810[];
extern "C" int DAT_14369ac98;
extern "C" char DAT_141a83ef0[];

extern "C" void* MemoryManager_Allocate_size_align_aligned(char* mm, unsigned long long size, unsigned align, bool aligned);  // 140cde250
extern "C" void* NiObject_ctor(void** self);  // 140edcbc0

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" hkPackedNiTriStripsData* sub_141085ce0() {
    Struct_141085ce0_v1* newObj;
    try {
        if (MemoryManager_Instance_uiinitFence != 2)
            ((MemoryManager*)MemoryManager_Instance_cbuffer)->OneTimeInit(&MemoryManager_Instance_uiinitFence);
        void* result = MemoryManager_Allocate_size_align_aligned(MemoryManager_Instance_cbuffer, 0x40, 0, 0);
        newObj = (Struct_141085ce0_v1*)result;
        if (result) {
            NiObject_ctor((void**)newObj);
            newObj->unk00 = hkPackedNiTriStripsData_vftable;
            newObj->unk10 = 0;
            newObj->unk18 = 0;
            newObj->unk20 = 0;
            newObj->unk28 = 0;
            newObj->unk30 = 0;
            newObj->unk38 = 0;
            return (hkPackedNiTriStripsData*)newObj;
        }
        return (hkPackedNiTriStripsData*)result;
    } catch (...) {
        throw;
    }
}
