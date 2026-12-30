// name: hkpPoweredChainMapper::setForceLimits  // src: HAVOK_SDK (declared in hkpPoweredChainMapper.h; divides the limits by the number of motors that drive the link and sets them)
// Fills per-entry float pairs (scaled by 1/count) from a collected array, then releases the buffer via vtable slot +0x20.
#include <windows.h>
#include <stdint.h>
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names

namespace {
// Struct_140ba5350_ent: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ba5350_ent {
    unsigned char _pad_0[0x18];
    float unk18;                        // 18
    float unk1C;                        // 1C
};
static_assert(sizeof(Struct_140ba5350_ent) == 0x20, "Struct_140ba5350_ent layout");
}

extern "C" void hkpPoweredChainMapper_getMotors(void* self, void* linkIndex, void* motorIndex, void* out);  // 140ba5420
extern "C" char DAT_1420bce08[];

namespace {
struct ArrBuf {
    void* data;
    int count;
    int cap;
};

}  // namespace
struct Opaque_140ba5350_a1;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
struct Opaque_140ba5350_a2;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
struct Opaque_140ba5350_a3;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_140ba5350(Opaque_140ba5350_a1* a1, Opaque_140ba5350_a2* linkIndex /* src: GUESS (medium) */, Opaque_140ba5350_a3* motorIndex /* src: GUESS (medium) */, float scaleA /* src: GUESS (medium) */, float scaleB /* src: GUESS (medium) */) {
    ArrBuf arr;
    arr.data = 0;
    arr.count = 0;
    arr.cap = 0x80000000;
    hkpPoweredChainMapper_getMotors(a1, linkIndex, motorIndex, &arr);
    long long result = (unsigned int)arr.count;
    if (arr.count) {
        int i = 0;
        float invCount = 1.0f / (float)arr.count;
        if (arr.count > 0) {
            long long off = 0;
            do {
                result = (long long)arr.data;
                off += 8;
                ++i;
                Struct_140ba5350_ent* ent = (Struct_140ba5350_ent*)*(char**)((char*)arr.data + off - 8);
                ent->unk18 = scaleA * invCount;
                ent->unk1C = scaleB * invCount;
            } while (i < arr.count);
        }
    }
    arr.count = 0;
    if (arr.cap >= 0) {
        return ((long long (*)(hkMemoryAllocator*, void*, unsigned int))(*(const hkMemoryAllocator_vtbl**)hkContainerHeapAllocator_s_alloc)->bufFree)((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc, arr.data, 8 * (arr.cap & 0x3fffffff));
    }
    return result;
}
