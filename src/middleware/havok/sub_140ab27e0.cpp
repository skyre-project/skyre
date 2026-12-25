// name: hkStackTracer::CallTree::quit  // src: HAVOK_SDK (identical code 1.000; the same declaration in the 2010.2.0-r1 x86 libraries; declared void hkStackTracer::CallTree::quit(void))
#include "types/hkMemoryAllocator.h"
#include "types/hkStackTracer__CallTree.h"
#include <windows.h>
#include <stdint.h>

namespace {
// Struct_140ab27e0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ab27e0_a1 {
    void* unk00;                        // 00
    int unk08;                          // 08
    int unk0C;                          // 0C
    void* unk10;                        // 10
    long long unk18;                    // 18
};
static_assert(sizeof(Struct_140ab27e0_a1) == 0x20, "Struct_140ab27e0_a1 layout");
}

extern "C" __int64 sub_140ab27e0(hkStackTracer__CallTree* self) {
    __int64 result = 0;
    hkMemoryAllocator* allocator = self->allocator;
    if (allocator) {
        int capacityAndFlags = self->nodes.capacityAndFlags;
        self->nodes.size = 0;
        if (capacityAndFlags >= 0)
            result = ((__int64 (*)(void*, void*, unsigned int))(*(hkMemoryAllocator_vtbl**)allocator)->bufFree)(
                allocator, self->nodes.data, 0x18u * ((unsigned)capacityAndFlags & 0x3FFFFFFFu));
        self->nodes.data = 0;
        self->nodes.capacityAndFlags = 0x80000000u;
        self->allocator = 0;
        (*(long long*)&self->rootNode) = -1;
    }
    return result;
}
