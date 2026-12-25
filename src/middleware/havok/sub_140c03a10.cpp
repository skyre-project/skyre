// name: hkAlgorithm::quickSortRecursive<hkpLinkedCollidable::CollisionEntry, bool (__cdecl*)(hkpLinkedCollidable::CollisionEntry const &, hkpLinkedCollidable::CollisionEntry const &)>  // src: HAVOK_SDK (called from a matched function 0.877; the same declaration in the 2010.2.0-r1 x86 libraries; declared void hkAlgorithm::quickSortRecursive<hkpLinkedCollidable::CollisionEntry,bool (__cdecl*)(hkpLinkedCollidable::CollisionEntry const &,hkpLinkedCollidable::CollisionEntry const &)>(hkpLinkedCollidable::CollisionEntry *,int,int,bool (__cdecl*)(hkpLinkedCollidable::CollisionEntry const &,hkpLinkedCollidable::CollisionEntry const &)))
// sub_140c03a10 -- in-place quicksort over 16-byte elements with a caller comparator.
// Hoare partition around the middle element (copied to a local pivot), recursing on the
// left part and looping on the right.

namespace {
// Struct_140c03a10_base_el: the fields this code uses; src: SHAPE (7 accesses, class not known)
struct Struct_140c03a10_base_el {
    unsigned char unk00[0x10];  // 00
};
}
typedef bool (*CmpFn)(void* a, void* b);
struct Elem16 {
    unsigned long long lo, hi;
};

extern "C" void sub_140c03a10(char* base, int lo, int hi, CmpFn cmp) {
    int i;
    do {
        i = lo;
        int j = hi;
        Elem16 pivot = *(Elem16*)&((Struct_140c03a10_base_el*)base)[(long long)((lo + hi) >> 1)].unk00[0];
        do {
            while (cmp((char*)&((Struct_140c03a10_base_el*)base)[(long long)i], &pivot)) ++i;
            while (cmp(&pivot, (char*)&((Struct_140c03a10_base_el*)base)[(long long)j])) --j;
            if (i <= j) {
                if (i != j) {
                    Elem16 t = *(Elem16*)&((Struct_140c03a10_base_el*)base)[(long long)j].unk00[0];
                    *(Elem16*)&((Struct_140c03a10_base_el*)base)[(long long)j].unk00[0] = *(Elem16*)&((Struct_140c03a10_base_el*)base)[(long long)i].unk00[0];
                    *(Elem16*)&((Struct_140c03a10_base_el*)base)[(long long)i].unk00[0] = t;
                }
                --j;
                ++i;
            }
        } while (i <= j);
        if (lo < j) sub_140c03a10(base, lo, j, cmp);
        lo = i;
    } while (i < hi);
}
