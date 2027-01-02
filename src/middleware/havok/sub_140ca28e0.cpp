// name: hkxEnvironment::findVariableByName  // src: HAVOK_SDK (called from a matched function 0.985; the same declaration in the 2010.2.0-r1 x86 libraries; declared int hkxEnvironment::findVariableByName(char const *)const)
// Find index of entry whose (ptr & ~1) compares equal (callee returns 0) to key; -1 if none.
// compiler: Visual C++ 2015 (the original was built with it, docs/compilers.md)

namespace {
// Struct_140ca28e0_e: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ca28e0_e {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140ca28e0_e) == 0x18, "Struct_140ca28e0_e layout");
}
extern "C" int hkString_strCasecmp(unsigned long long, const char*);  // 140aa5930

namespace {
struct Entry {
    unsigned long long p;
    unsigned long long pad;
};
struct Arr {
    char pad[0x10];
    Entry* data;
    int count;
};
}

extern "C" int sub_140ca28e0(Arr* a, const char* key) {
    int i = 0;
    if (a->count > 0) {
        Entry* e = 0;
        do {
            if (hkString_strCasecmp(*(unsigned long long*)((char*)a->data + (size_t)e) & ~1ull, key) == 0)
                return i;
            ++i;
            e = (Entry*)((Struct_140ca28e0_e*)e)->unk10;
        } while (i < a->count);
    }
    return -1;
}
