// name: hkpCollisionDispatcher::registerAlternateShapeType  // src: HAVOK_SDK (the callees / constants / strings it shares with a function of a neighbour's object 1.000, 2 matched callees agree; declared void hkpCollisionDispatcher::registerAlternateShapeType(hkpShapeType,hkpShapeType))
// sub_140b34670 -- remove all (a,b) pairs from the hk array at +0x2958, notify, then append (a,b)
#include "types/hkpCollisionDispatcher.h"
#include "mem_tag_ref_rwlock_havok_alloc.h"

namespace {
// Struct_140b34670_off: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140b34670_off {
    unsigned char _pad_0[0x4];
    int unk04;  // 04
};
}

namespace {
// Struct_140b34670_data_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140b34670_data_el {
    unsigned char unk00[0x8];  // 00
};
}
extern "C" void sub_140b361f0(hkpCollisionDispatcher* self, int a, int b, int c);
extern "C" void hkArrayUtil_reserveMore(void* tag, void* arr, int elem);  // 140aa3780
extern "C" char vtbl_1420bce08[];
extern "C" void sub_140b34670(hkpCollisionDispatcher* s, int a, int b) {
    int i = 0;
    if (0 < s->shapeInheritance.size) {
        long long off = 0;
        do {
            long long arr = (long long)s->shapeInheritance.data;
            if (*(int*)(off + arr) == a && ((Struct_140b34670_off*)((char*)off + arr))->unk04 == b) {
                s->shapeInheritance.size -= 1;
                unsigned* d = (unsigned*)(arr + off);
                int n = s->shapeInheritance.size - i;
                if (0 < n * 8) {
                    unsigned long long c = ((n * 8 - 1U) >> 2) + 1;
                    do {
                        *d = d[2];
                        d++;
                        c--;
                    } while (c != 0);
                }
                i--;
                off -= 8;
            }
            i++;
            off += 8;
        } while (i < s->shapeInheritance.size);
    }
    sub_140b361f0(s, a, b, 0);
    if ((unsigned int)s->shapeInheritance.size == ((unsigned int)s->shapeInheritance.capacityAndFlags & 0x3fffffff))
        hkArrayUtil_reserveMore(vtbl_1420bce08, &s->shapeInheritance, 8);
    int* e = (int*)&((Struct_140b34670_data_el*)s->shapeInheritance.data)[(long long)s->shapeInheritance.size];
    s->shapeInheritance.size += 1;
    e[0] = a;
    e[1] = b;
}
