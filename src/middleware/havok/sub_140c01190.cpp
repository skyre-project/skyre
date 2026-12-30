// name: hkLocalNamedMap::addNames  // src: GUESS (confidence: medium) (copies each name into the array and enters it with its index in the table at +0x20)
// Loop over count items: append each (via temp) into self array at +0 and register key in table at +0x20.
#include "types/Struct_140c00d10.h"
#include "global_names.h"  // global names

namespace {
// Struct_140c01190_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c01190_self {
    unsigned char _pad_0[0x20];
    unsigned char nameMap[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140c01190_self) == 0x28, "Struct_140c01190_self layout");
}
struct ArrData;
struct Tab140ab5b10;
extern "C" char DAT_1420bce08[];
extern "C" unsigned long long* hkStringPtr_ctor_a76e0(unsigned long long* self, unsigned long long v);  // 140aa76e0
extern "C" void hkArrayUtil_reserveMore(void*** alloc, ArrData* d, int elemSize);  // 140aa3780
extern "C" void* hkStringPtr_ctor_a7740(unsigned long long* out, unsigned long long* src);  // 140aa7740
extern "C" void hkStringPtr_dtor(void* p);  // 140aa77d0
extern "C" void hkCachedHashMap_insert_b5b10(Tab140ab5b10* t, const char* key, void* val);

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140c01190(void* namedMap /* src: GUESS (medium) */, unsigned long long* names /* src: GUESS (medium) */, int numNames /* src: GUESS (medium) */, long long unusedArg /* src: GUESS (low) */) {
    if (numNames > 0) {
        long long i = 0;
        long long n = numNames;
        do {
            Struct_140c00d10* self = (Struct_140c00d10*)namedMap;
            int unk08 = self->nameCount;
            unsigned long long nameRef;
            hkStringPtr_ctor_a76e0(&nameRef, names[i]);
            if (self->nameCount == (int)(self->nameCapacity & 0x3fffffffu))
                hkArrayUtil_reserveMore((void***)hkContainerHeapAllocator_s_alloc, (ArrData*)namedMap, 8);
            unsigned long long* slot = (unsigned long long*)self->names + self->nameCount;
            if (slot)
                hkStringPtr_ctor_a7740(slot, &nameRef);
            ++self->nameCount;
            hkStringPtr_dtor(&nameRef);
            hkCachedHashMap_insert_b5b10((Tab140ab5b10*)((Struct_140c01190_self*)self)->nameMap,
                                         (const char*)(((unsigned long long*)self->names)[unk08] & 0xFFFFFFFFFFFFFFFEULL),
                                         (void*)(long long)unk08);
            ++i;
        } while (i < n);
    }
}
