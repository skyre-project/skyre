// name: hkMapBase<unsigned long long,unsigned long long>::get  // src: GUESS (confidence: high) (looks up a key and stores its value; returns 0 (HK_SUCCESS) or 1)

namespace {
// Struct_140aa6820_arr_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140aa6820_arr_el {
    unsigned char _pad_0[0x8];
    long long unk08;  // 08
};
}

namespace {
// Struct_140aa6820_arr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140aa6820_arr {
    unsigned char _pad_0[0xC];
    int unk0C;  // 0C
};
static_assert(sizeof(Struct_140aa6820_arr) == 0x10, "Struct_140aa6820_arr layout");
}
extern "C" int hkMapBase_findKey(void*, void*);  // 140aa6700
struct Opaque_140aa6820_p2;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" int sub_140aa6820(Struct_140aa6820_arr* arr, Opaque_140aa6820_p2* key /* src: GUESS (medium) */, long long* out) {
    int n = hkMapBase_findKey(arr, key);
    if (n <= arr->unk0C) {
        *out = ((Struct_140aa6820_arr_el*)(*(char**)arr))[(long long)n].unk08;
        return 0;
    }
    return 1;
}
