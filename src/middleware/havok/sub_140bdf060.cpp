// name: BShkbUtils_FillNameToIndexMap  // src: GUESS (confidence: medium) (puts the name of each string pointer of an array into a map with its index)
// sub_140bdf060 -- for each tagged-pointer entry of an array, build a key object (default name if null) and insert it into a map.

namespace {
// Struct_140bdf060_map: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bdf060_map {
    unsigned char _pad_0[0x8];
    unsigned char indexMap[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140bdf060_map) == 0x10, "Struct_140bdf060_map layout");
}

namespace {
// Struct_140bdf060_arr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bdf060_arr {
    unsigned char _pad_0[0x8];
    int count;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140bdf060_arr) == 0xC, "Struct_140bdf060_arr layout");
}
extern "C" void BSFixedString_ctor_b0f90(void*, unsigned long long);  // 140eb0f90
extern "C" void BSFixedString_assign_b11e0(void*, void*);  // 140eb11e0
extern "C" void BSFixedString_Release(void*);  // 140eb1100
extern "C" void* InputEvent_QUserEvent_7eed0();  // 14017eed0
extern "C" void BSTScrapHashMap_BSFixedString_int_Insert(void*, void*, int*, void*);  // 140be2ad0
namespace {
struct Key {
    long long v;
    __forceinline Key(unsigned long long p) { BSFixedString_ctor_b0f90(this, p); }
    __forceinline ~Key() { BSFixedString_Release(this); }
};
}
extern "C" void sub_140bdf060(Struct_140bdf060_arr* arr, Struct_140bdf060_map* map) {
    int i = 0;
    if (arr->count > 0) {
        do {
            int cur = i;
            unsigned long long p = ((unsigned long long*)((long long*)arr)[0])[cur] & ~1ULL;
            Key k(p);
            if (p == 0) BSFixedString_assign_b11e0(&k, InputEvent_QUserEvent_7eed0());
            long long out;
            BSTScrapHashMap_BSFixedString_int_Insert((char*)&map->indexMap, &k, &i, &out);
            i = cur + 1;
        } while (i < arr->count);
    }
}
