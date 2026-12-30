// name: hkLocalNamedMap::addPairs  // src: GUESS (confidence: medium) (copies each entry into the array and enters it with its index in the table at +0x20)
// sub_140c01260: for each of a3 entries, build a handle from a2[i], grow/append into the array at a1, and insert into the table at a1+0x20
#include "types/Struct_140c00dd0.h"
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_140c01260_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c01260_self {
    unsigned char _pad_0[0x20];
    unsigned char nameMap[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140c01260_self) == 0x28, "Struct_140c01260_self layout");
}

struct ArrData;
struct Tab140ab5b10;

extern "C" char DAT_1420bce08[];

extern "C" void hkStringPtr_ctor_a76e0(void* out, unsigned long long src);  // 140aa76e0
extern "C" void hkArrayUtil_reserveMore(void*** alloc, ArrData* d, int elemSize);  // 140aa3780
extern "C" void* hkStringPtr_ctor_a7740(unsigned long long* out, unsigned long long* src);  // 140aa7740
extern "C" void hkStringPtr_dtor(void* p);  // 140aa77d0
extern "C" void hkCachedHashMap_insert_b5b10(Tab140ab5b10* t, const char* key, void* val);

extern "C" long long sub_140c01260(Struct_140c00dd0* namedMap /* src: GUESS (medium) */, unsigned long long* a2, int nameCount /* src: GUESS (medium) */, long long a4) {
    Struct_140c00dd0* self = (Struct_140c00dd0*)namedMap;
    long long result = 0;
    if (nameCount > 0) {
        long long i = 0;
        long long n = nameCount;
        do {
            long long idx = self->nameCount;
            unsigned long long tmp;
            hkStringPtr_ctor_a76e0(&tmp, a2[i] & 0xFFFFFFFFFFFFFFFEULL);
            if (self->nameCount == ((int)self->nameCapacity & 0x3FFFFFFF))
                hkArrayUtil_reserveMore((void***)hkContainerHeapAllocator_s_alloc, (ArrData*)self, 8);
            unsigned long long* p = (unsigned long long*)(self->names) + self->nameCount;
            if (p)
                hkStringPtr_ctor_a7740(p, &tmp);
            ++self->nameCount;
            hkStringPtr_dtor(&tmp);
            hkCachedHashMap_insert_b5b10((Tab140ab5b10*)((Struct_140c01260_self*)self)->nameMap,
                                         (const char*)(((unsigned long long*)(self->names))[idx] & 0xFFFFFFFFFFFFFFFEULL),
                                         (void*)idx);
            ++i;
        } while (i < n);
    }
    return result;
}
