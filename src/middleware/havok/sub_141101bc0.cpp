// name: hkpTransformCollapseUtil::collapseTransforms  // src: HAVOK_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.400, 2 matched callees agree; declared static hkResult hkpTransformCollapseUtil::collapseTransforms(hkpShape const *,hkpTransformCollapseUtil::Options const &,hkpTransformCollapseUtil::Results &,hkpShape * *))
// sub_141101bc0: builds a local {ptr,count,cap} array via callees, stores result to *a4, releases 0x18-byte entries, frees array via allocator vtbl[4].
#include "types/hkpShape.h"
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names

namespace {
// Struct_141101bc0_data: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_141101bc0_data {
    unsigned char _pad_0[0x8];
    void* collapsedShape;  // 08  src: GUESS (low)
};
}

struct hkpTransformCollapseUtil__Options;  // src: HAVOK_SDK (no layout known, the code only passes it on)

struct hkpTransformCollapseUtil__Results;  // src: HAVOK_SDK (no layout known, the code only passes it on)
struct RefObj;
struct ArrHdr {
    void* data;
    int count;
    int cap;
};
extern "C" void crt_SharedShapeData_recursivelyParseShapeReferences(void* a, void* b);  // 141102ea0
extern "C" void crt_SharedShapeData_removeSingleReferencedShapeData(void* a);  // 141103160
extern "C" void* hkpTransformCollapseUtil_collapseTransform(void* a, void* b, void* c, void* d);  // 141102430
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770
extern "C" char DAT_1420bce08[];

extern "C" int sub_141101bc0(hkpShape* shape /* src: GUESS (medium) */, hkpTransformCollapseUtil__Options* options /* src: GUESS (medium) */, hkpTransformCollapseUtil__Results* results /* src: GUESS (medium) */, void** resultOut /* src: GUESS (medium) */) {
    ArrHdr v;
    v.data = 0;
    v.count = 0;
    v.cap = 0x80000000u;
    crt_SharedShapeData_recursivelyParseShapeReferences(&v, shape);
    crt_SharedShapeData_removeSingleReferencedShapeData(&v);
    void* r = hkpTransformCollapseUtil_collapseTransform(shape, options, &v, results);
    int i = 0;
    *resultOut = r;
    if (v.count > 0) {
        size_t off = 0;
        do {
            void* c = *(void**)((char*)v.data + off);
            if (c)
                hkReferencedObject_RemoveReference((RefObj*)c);
            void* d = ((Struct_141101bc0_data*)((char*)v.data + off))->collapsedShape;
            if (d)
                hkReferencedObject_RemoveReference((RefObj*)d);
            ++i;
            off += 0x18;
        } while (i < v.count);
    }
    v.count = 0;
    if (v.cap >= 0)
        ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(v.data, (unsigned)((v.cap & 0x3fffffff) * 0x18));
    return 0;
}
