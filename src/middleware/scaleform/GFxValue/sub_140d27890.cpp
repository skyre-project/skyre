// name: GASValueProperty::`scalar deleting destructor'  // src: GUESS (confidence: medium) (the closest library function by code (stage gap, score 0.667))
// sub_140d27890: fetch table[idx] from *a3, store to *a2, increment its refcount at +0x10, return a2.

namespace {
// Struct_140d27890_base_h: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140d27890_base_h {
    unsigned char _pad_0[0x10];
    unsigned char nodes[0x8];  // 10  src: GUESS (medium)
};
}

namespace {
// Struct_140d27890_v: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d27890_v {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140d27890_v) == 0x18, "Struct_140d27890_v layout");
}
extern "C" int sub_140d278d0(void*);

extern "C" unsigned long long* sub_140d27890(void* self, unsigned long long* out /* src: GUESS (medium) */, char** baseRef /* src: GUESS (high) */) {
    int idx = sub_140d278d0(self);
    char* base = *baseRef;
    Struct_140d27890_v* v = (Struct_140d27890_v*)((char**)((Struct_140d27890_base_h*)base)->nodes)[(long long)idx];
    *out = (unsigned long long)v;
    ++v->refCount;
    return out;
}
