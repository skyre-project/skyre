// name: bhkConvexVerticesShape::Create  // src: GUESS (confidence: medium) (parses vertex arrays into ArchiveData via sub_1410ec380, then heap-allocates and constructs a bhkCon)
// sub_1410af070: populates an ArchiveData struct via sub_1410ec380 and constructs a 0x28-byte heap object via sub_1410af440.
#include "types/hkMemoryAllocator.h"
#include "types/MemoryManager.h"
#include "types/bhkConvexVerticesShape.h"
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names
struct MemoryManager;

extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" bhkConvexVerticesShape* bhkConvexVerticesShape_ctor_af440(bhkConvexVerticesShape* self, void* shapeInfo);  // 1410af440
extern "C" long long hkpConvexVerticesShape_BuildGeometry_Scaled(long long verts, unsigned int numVerts, void* planes, void* outArr, char scaleVerts);  // 1410ec380

extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" void* DAT_1420bce08;
extern "C" float DAT_1433378e4;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

namespace {
struct TagScope {
    unsigned old;
    __forceinline TagScope(unsigned tag) : old(core1_tlsAllocTag) { core1_tlsAllocTag = tag; }
    __forceinline ~TagScope() { core1_tlsAllocTag = old; }
};

struct HkArray16 {
    void* data;
    int size;
    int capAndFlags;

    __forceinline HkArray16() : data(nullptr), size(0), capAndFlags(0x80000000) {}
    __forceinline ~HkArray16() {
        size = 0;
        if (capAndFlags >= 0) {
            void* alloc = &hkContainerHeapAllocator_s_alloc;
            ((hkMemoryAllocator*)alloc)->bufFree(data, (unsigned int)((capAndFlags & 0x3FFFFFFF) << 4));
        }
        data = nullptr;
        capAndFlags = 0x80000000;
    }
};

struct ArchiveData {
    int f0;
    float f4;
    HkArray16 arr1;
    HkArray16 arr2;

    __forceinline ArchiveData() : f0(0), f4(g_bhkConvexVerticesShape_Create_af070_float), arr1(), arr2() {}
};

struct AllocatedObj {
    char pad[0x28];

    static void* operator new(size_t sz) {
        if (MemoryManager_Instance_uiinitFence != 2) {
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        }
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static void operator delete(void*, size_t) noexcept {}

    __forceinline AllocatedObj(ArchiveData* data) {
        bhkConvexVerticesShape_ctor_af440((bhkConvexVerticesShape*)this, data);
    }
};
}  // namespace

extern "C" void* sub_1410af070(__int64 source /* src: GUESS (low) */, unsigned int count /* src: GUESS (low) */) {
    TagScope tag(0x35);  // src: GUESS (medium) (saves and restores the allocation tag around the call)
    void* result = nullptr;  // src: GUESS (low)
    ArchiveData data;  // src: GUESS (medium)
    if (count != 0 && source != 0) {
        hkpConvexVerticesShape_BuildGeometry_Scaled(source, count, &data.arr2, &data.arr1, 1);
        data.f4 = g_bhkConvexVerticesShape_Create_af070_float;
        result = new AllocatedObj(&data);
    }
    return result;
}
