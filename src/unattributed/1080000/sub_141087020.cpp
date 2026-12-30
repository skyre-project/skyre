// name: hkPackedNiTriStripsData::Create  // src: GUESS (confidence: medium) (allocates 0x40 bytes, then constructs)
// Allocates and constructs a hkPackedNiTriStripsData (0x40 bytes); returns it or null.
#include "types/hkPackedNiTriStripsData.h"
#include "types/NiObject.h"
#include "types/MemoryManager.h"
#include <windows.h>

namespace {
// Struct_141087020_obj: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141087020_obj {
    void* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    void* triangleCount;                        // 10  src: GUESS (low) (field of hkPackedNiTriStripsData)
    unsigned short unk18;               // 18
    unsigned char _pad_1A[0x6];
    void* triangles;                        // 20  src: GUESS (low) (field of hkPackedNiTriStripsData)
    void* vertices;                        // 28  src: GUESS (low) (field of hkPackedNiTriStripsData)
    void* unk30;                        // 30
    void* unk38;                        // 38
};
static_assert(sizeof(Struct_141087020_obj) == 0x40, "Struct_141087020_obj layout");
}
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
extern "C" char DAT_141a83ef0[];
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" NiObject* NiObject_ctor(NiObject* self);  // 140edcbc0

extern "C" hkPackedNiTriStripsData* sub_141087020() {
    try {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        hkPackedNiTriStripsData* alloc = (hkPackedNiTriStripsData*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x40u, 0, 0);  // src: GUESS (medium) raw allocation from MemoryManager
        Struct_141087020_obj* obj = (Struct_141087020_obj*)alloc;  // src: GUESS (medium) object under construction
        if (alloc) {
            NiObject_ctor(alloc);  // src: GUESS (low)
            obj->vtbl = hkPackedNiTriStripsData_vftable;  // vtable pointer
            obj->triangleCount = 0;
            obj->unk18 = 0;
            obj->triangles = 0;
            obj->vertices = 0;
            obj->unk30 = 0;
            obj->unk38 = 0;
            return (hkPackedNiTriStripsData*)obj;  // src: GUESS (low)
        }
        return alloc;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}
