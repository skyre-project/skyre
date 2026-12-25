// BSParticleShaderProperty: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSParticleShaderProperty.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with BSParticleShaderProperty.cpp.
#include "types/BSParticleShaderProperty.h"
#include "types/MemoryManager.h"
#include <intrin.h>
#include <stddef.h>
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
namespace {

struct Sub270 {
    uint64_t f[0x4E];

    static void* operator new(size_t sz) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }

    static void operator delete(void* p) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(p, false);
    }

    __forceinline Sub270() {
        f[0x00] = 0;
        f[0x01] = 0;
        f[0x02] = 0;
        f[0x03] = 0;
        _ReadWriteBarrier();
        f[0x04] = 0;
        f[0x05] = 0;
        f[0x06] = 0;
        f[0x07] = 0;
        _ReadWriteBarrier();
        f[0x08] = 0;
        f[0x09] = 0;
        f[0x0A] = 0;
        f[0x0B] = 0;
        _ReadWriteBarrier();
        f[0x0C] = 0;
        f[0x0D] = 0;
        f[0x0E] = 0;
        f[0x0F] = 0;
        _ReadWriteBarrier();
        f[0x10] = 0;
        f[0x11] = 0;
        f[0x12] = 0;
        f[0x13] = 0;
        _ReadWriteBarrier();
        f[0x14] = 0;
        f[0x15] = 0;
        f[0x16] = 0;
        f[0x17] = 0;
        _ReadWriteBarrier();
        f[0x18] = 0;
        f[0x19] = 0;
        f[0x1A] = 0;
        f[0x1B] = 0;
        _ReadWriteBarrier();
        f[0x1C] = 0;
        f[0x1D] = 0;
        f[0x1E] = 0;
        f[0x1F] = 0;
        _ReadWriteBarrier();
        f[0x20] = 0;
        f[0x21] = 0;
        f[0x22] = 0;
        f[0x23] = 0;
        _ReadWriteBarrier();
        f[0x24] = 0;
        f[0x25] = 0;
        f[0x26] = 0;
        f[0x27] = 0;
        _ReadWriteBarrier();
        f[0x28] = 0;
        f[0x29] = 0;
        f[0x2A] = 0;
        f[0x2B] = 0;
        _ReadWriteBarrier();
        f[0x2C] = 0;
        f[0x2D] = 0;
        f[0x2E] = 0;
        f[0x2F] = 0;
        _ReadWriteBarrier();
        f[0x30] = 0;
        f[0x31] = 0;
        f[0x32] = 0;
        f[0x33] = 0;
        _ReadWriteBarrier();
        f[0x34] = 0;
        f[0x35] = 0;
        f[0x36] = 0;
        f[0x37] = 0;
        _ReadWriteBarrier();
        f[0x38] = 0;
        f[0x39] = 0;
        f[0x3A] = 0;
        f[0x3B] = 0;
        _ReadWriteBarrier();
        f[0x3C] = 0;
        f[0x3D] = 0;
        f[0x3E] = 0;
        f[0x3F] = 0;
        _ReadWriteBarrier();
        f[0x40] = 0;
        f[0x41] = 0;
        f[0x42] = 0;
        f[0x43] = 0;
        _ReadWriteBarrier();
        f[0x44] = 0;
        f[0x45] = 0;
        f[0x46] = 0;
        f[0x47] = 0;
        _ReadWriteBarrier();
        f[0x48] = 0;
        f[0x49] = 0;
        f[0x4A] = 0;
        f[0x4B] = 0;
        _ReadWriteBarrier();
        f[0x4C] = 0;
        f[0x4D] = 0;
    }
};

struct Elem {
    char pad[0x28];
    Sub270* sub;
};

struct Self {
    char pad0[0xD0];
    bool flag;
    char pad1[0x150 - 0xD1];
    Elem** data;
    uint64_t pad2;
    uint32_t size;
};

}

// sub_141532f60  name: BSParticleShaderProperty::SetSubObjectsEnabled  // src: GUESS (confidence: low) (toggles flag at +0xD0, then creates or frees a 0x270 sub-object per array entry)
// sub_141532f60: allocates or frees the 0x270-byte sub-object at +0x28 for each entry in the array at +0x150
void BSParticleShaderProperty::SetSubObjectsEnabled(bool enable) {
    SKD_FN(141532f60);
    Self* self = (Self*)this;
    if (enable != self->flag) {
        self->flag = enable;
        for (uint32_t i = 0; i < self->size; ++i) {
            Elem* elem = self->data[i];
            if (enable) {
                if (!elem->sub) {
                    elem->sub = new Sub270();
                }
            } else {
                Sub270* p = elem->sub;
                if (MemoryManager_Instance_uiinitFence != 2)
                    MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
                MemoryManager_Instance_cbuffer.Deallocate(p, false);
                elem->sub = nullptr;
            }
        }
    }
}
