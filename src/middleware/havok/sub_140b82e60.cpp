// name: hkpCollisionCallbackUtil_FindSharedListener  // src: GUESS (confidence: low) (looks in the properties of two objects for the entry with the wanted key)

namespace {
// Struct_140b82e60_unk100_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140b82e60_unk100_el {
    long long unk00;                    // 00
    unsigned char _pad_8[0x38];         // 08
};
}

namespace {
// Struct_140b82e60_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b82e60_obj {
    unsigned char _pad_0[0x100];
    char* linkedEntries;                       // 100  src: GUESS (low)
    unsigned short count;              // 108  src: GUESS (low)
    unsigned char _pad_10A[0x6];
};
static_assert(sizeof(Struct_140b82e60_obj) == 0x110, "Struct_140b82e60_obj layout");
}
extern "C" long long sub_140b82e60(long long keyA /* src: GUESS (high) */, long long keyB /* src: GUESS (high) */) {
    long long v[2];
    v[0] = keyA;
    v[1] = keyB;
    long long* k = &v[1];
    for (long long i = 0; i < 2; ++i, --k) {
        Struct_140b82e60_obj* obj = (Struct_140b82e60_obj*)v[i];
        int idx = 0;
        long long j = 0;
        unsigned short cnt = obj->count;
        if (cnt) {
            long long* p = (long long*)(obj->linkedEntries + 8);
            while (((long long)obj ^ p[0] ^ p[1]) != *k) {
                ++idx;
                ++j;
                p += 8;
                if (j >= cnt) goto next;
            }
            return ((Struct_140b82e60_unk100_el*)obj->linkedEntries)[(long long)idx].unk00;
        }
    next:;
    }
    return 0;
}
