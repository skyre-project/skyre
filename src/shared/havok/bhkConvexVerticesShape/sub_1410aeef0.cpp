// name: bhkConvexVerticesShape::Create  // src: GUESS (confidence: medium) (allocates 0x28-byte object, calls ctor sub_1410af440, builds from hkArray pair only if source+8 coun)
// Create and initialize 0x28-byte object from hkArray pair (sub_1410aeef0)
#include "types/hkMemoryAllocator.h"
#include "types/_nested.h"
#include "types/MemoryManager.h"
#include "types/bhkConvexVerticesShape.h"
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names
struct MemoryManager;

extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" MemoryManager DAT_14369a810;
extern "C" volatile int DAT_14369ac98;
extern "C" float DAT_1433378e4;
extern "C" void** DAT_1420bce08;

extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" bhkConvexVerticesShape* bhkConvexVerticesShape_ctor_af440(bhkConvexVerticesShape* self, void* a2);  // 1410af440
extern "C" long long sub_1410ec430(void* a1, void* a2, void* a3);

namespace {

struct TagScope {
    unsigned old;
    __forceinline TagScope(unsigned tag) : old(core1_tlsAllocTag) {
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope() {
        core1_tlsAllocTag = old;
    }
};

struct HkArray16 {
    void* data;
    int size;
    int capAndFlags;

    __forceinline HkArray16() : data(nullptr), size(0), capAndFlags(0x80000000) {}
    __forceinline ~HkArray16() {
        size = 0;
        if (capAndFlags >= 0) {
            ((hkMemoryAllocator*)&hkContainerHeapAllocator_s_alloc)->bufFree(data, (unsigned int)((capAndFlags & 0x3FFFFFFF) << 4));
        }
        data = nullptr;
        capAndFlags = 0x80000000;
    }
};

struct BuildData {
    int field_0;
    float field_4;
    HkArray16 arr1;
    HkArray16 arr2;

    __forceinline BuildData() : field_0(0), arr1(), arr2() {
        field_4 = g_bhkConvexVerticesShape_Create_af070_float;
    }
};

struct TargetObj {
    char pad[0x28];

    static void* operator new(size_t size) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, size, 0, false);
    }
    static void operator delete(void*) noexcept {}

    __forceinline TargetObj(BuildData* bd) {
        bhkConvexVerticesShape_ctor_af440((bhkConvexVerticesShape*)this, bd);
    }
};

}  // namespace

extern "C" void* sub_1410aeef0(clib::BSTArray<void>* source /* src: GUESS (medium) */) {
    TagScope scope(0x35);
    TargetObj* obj = nullptr;  // src: GUESS (medium)
    BuildData bd;
    if ((int)source->capacity != 0) {
        sub_1410ec430(source, &bd.arr2, &bd.arr1);
        obj = new TargetObj(&bd);
    }
    return obj;  // src: GUESS (low)
}
