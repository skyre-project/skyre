// name: addVertex  // src: HAVOK_SDK (between matched neighbours of the same object 0.656, 1 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared int addVertex(hkGeometry &,hkVector4 const &))
// locals: src: GUESS (confidence: medium) (named from their use)
#include "types/hkGeometry.h"
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_1410eaff0_unk00_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410eaff0_unk00_el {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0x8];
};
static_assert(sizeof(Struct_1410eaff0_unk00_el) == 0x10, "Struct_1410eaff0_unk00_el layout");
}

struct ArrData;
extern "C" void hkArrayUtil_reserveMore(void*** alloc, ArrData* d, int elemSize);  // 140aa3780
extern "C" char DAT_1420bce08[];

// Find-or-append a __m128 element in a count/capacity array; returns index.
extern "C" int sub_1410eaff0(hkGeometry* object /* src: GUESS (low) */, __m128* pointIn /* src: GUESS (high) */) {
    long long unk08 = object->vertices.size;
    unsigned result = 0;
    if ((int)unk08 > 0) {
        __m128 key = *pointIn;
        unsigned long long i = 0;
        __m128* p = (__m128*)(Struct_1410eaff0_unk00_el*)object->vertices.data;
        do {
            if (_mm_movemask_ps(_mm_cmpeq_ps(*p, key)) == 0xF)
                return result;
            ++result;
            ++i;
            ++p;
        } while (i < (unsigned long long)unk08);
    }
    if ((int)unk08 == (object->vertices.capacityAndFlags & 0x3FFFFFFF))
        hkArrayUtil_reserveMore((void***)hkContainerHeapAllocator_s_alloc, (ArrData*)object, 0x10);
    *(__m128*)((Struct_1410eaff0_unk00_el*)object->vertices.data)[(long long)object->vertices.size].unk00 = *pointIn;
    ++object->vertices.size;
    return object->vertices.size - 1;
}
