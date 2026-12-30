// name: hkPackedNiTriStripsData::CreateObject  // src: GUESS (confidence: medium) (allocates 0x40 bytes from the game's MemoryManager and constructs an hkPackedNiTriStripsData)
// sub_141085ce0: allocate and construct hkPackedNiTriStripsData (0x40 bytes) from pool DAT_14369a810; returns it or null.
#include "types/MemoryManager.h"
#include "types/hkPackedNiTriStripsData.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_141085ce0_v1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141085ce0_v1 {
    void* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    void* triangleCount;                        // 10  src: GUESS (low)
    unsigned short vertexCount;               // 18  src: GUESS (low)
    unsigned char _pad_1A[0x6];
    void* triangles;                        // 20  src: GUESS (low)
    void* vertices;                        // 28  src: GUESS (low)
    void* compressedVertices;                        // 30  src: GUESS (low)
    void* subShapes;                        // 38  src: GUESS (low)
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
            newObj->vtbl = hkPackedNiTriStripsData_vftable;
            newObj->triangleCount = 0;
            newObj->vertexCount = 0;
            newObj->triangles = 0;
            newObj->vertices = 0;
            newObj->compressedVertices = 0;
            newObj->subShapes = 0;
            return (hkPackedNiTriStripsData*)newObj;
        }
        return (hkPackedNiTriStripsData*)result;
    } catch (...) {
        throw;
    }
}
