// name: hkbUtils::collectNodesByClass  // src: GUESS (confidence: high) (same parameters as the library function: class, node, graph, flags, output array of nodes)
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names

namespace {
// Struct_140aefb90_a3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140aefb90_a3 {
    unsigned char _pad_0[0x98];
    void* nodes;  // 98  src: GUESS (medium)
};
static_assert(sizeof(Struct_140aefb90_a3) == 0xA0, "Struct_140aefb90_a3 layout");
}
extern "C" long long hkbUtils_getNodesByClass(void* a1, void* inArr, void* outArr);  // 140af18b0
extern "C" long long hkbUtils_collectNodesLeafFirst(void* node, void* graph, unsigned flags, void* nodeInfos, void* context);  // 140aef720
extern "C" char DAT_1420bce08[];
namespace {
struct Out {
    void* p;
    int v8;
    int v9;
};
}
// Resolve handle from (a2,a3,a4): fast tail path or out-record + vtable dispatch.
struct Opaque_140aefb90_a1;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
struct Opaque_140aefb90_a2;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
struct Opaque_140aefb90_a5;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" long long sub_140aefb90(Opaque_140aefb90_a1* linker /* src: GUESS (medium) */, Opaque_140aefb90_a2* object /* src: GUESS (low) */, Struct_140aefb90_a3* graph /* src: GUESS (medium) */, unsigned flags /* src: GUESS (medium) */, Opaque_140aefb90_a5* outNodes /* src: GUESS (medium) */) {
    if ((flags & 1) && graph)
        return hkbUtils_getNodesByClass(linker, graph->nodes, outNodes);
    Out o;
    o.v9 = 0x80000000u;
    o.p = nullptr;
    o.v8 = 0;
    hkbUtils_collectNodesLeafFirst(object, graph, flags, &o, nullptr);
    hkbUtils_getNodesByClass(linker, &o, outNodes);
    long long result = (unsigned)o.v9;
    o.v8 = 0;
    if (o.v9 >= 0)
        return ((long long (*)(hkMemoryAllocator*, void*, unsigned))(*(const hkMemoryAllocator_vtbl**)hkContainerHeapAllocator_s_alloc)->bufFree)((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc, o.p, 0x90u * (unsigned)(o.v9 & 0x3fffffff));
    return result;
}
