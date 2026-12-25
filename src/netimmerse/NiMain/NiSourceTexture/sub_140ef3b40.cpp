// name: NiSourceTexture::Create  // src: GUESS (confidence: medium) (allocates 0x58 bytes, matches NiSourceTexture size; flags at +0x50)
// sub_140ef3b40 -- factory: allocate a 0x58-byte object, construct it (sub_140ef3c00), copy the default 12-byte
// block DAT_1420cefa0/a8 into +0x10, set flag 8 at +0x50 and bind arg via sub_140eb11e0(obj+0x20, arg). (src: GUESS (low))
#include "types/MemoryManager.h"
#include "field_vcall_ref_extra_handle.h"
#include "types/NiSourceTexture.h"

// Opaque_140ef3b40_arg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140ef3b40_arg;
extern "C" MemoryManager DAT_14369a810;
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
extern "C" int DAT_14369ac98;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" void* BSFixedString_assign_b11e0(void* dst, void* arg);  // 140eb11e0
extern "C" unsigned long long DAT_1420cefa0;
extern "C" unsigned DAT_1420cefa8;

extern "C" NiSourceTexture* sub_140ef3b40(Opaque_140ef3b40_arg* arg /* src: GUESS (low) */) {
    if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    NiSourceTexture* mem = (NiSourceTexture*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x58, 0, 0);  // src: GUESS (high)
    NiSourceTexture* obj = 0;  // src: GUESS (medium) (object at mem, layout of NiSourceTexture)
    try {
        if (mem) obj = mem->Construct();  // src: GUESS (low)
    } catch (...) {
        throw;
    }
    *(unsigned long long*)&obj->formatPrefs.pixelLayout = g_NiSourceTexture_Create_f3b40_double;
    obj->formatPrefs.mipMapped = g_NiSourceTexture_Create_f3b40_int;
    obj->flags |= 8;  // flags bit 8 set on construction
    BSFixedString_assign_b11e0(&obj->name, arg);  // src: GUESS (low)
    return obj;  // src: GUESS (low)
}
