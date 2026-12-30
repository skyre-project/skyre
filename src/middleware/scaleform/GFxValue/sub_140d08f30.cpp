// name: GASString::operator+  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.850; declared GASString GASString::operator+(GASString const &)const)
// sub_140d08f30: calls sub_140d09ef0 on fields of *a1 and *a3, stores result to *a2, increments its refcount at +0x10, returns a2.

namespace {
// Struct_140d08f30_v: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d08f30_v {
    unsigned char _pad_0[0x10];
    unsigned int refCount;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140d08f30_v) == 0x18, "Struct_140d08f30_v layout");
}

namespace {
// Struct_140d08f30_p: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d08f30_p {
    void* chars;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x10];
    unsigned int length;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_140d08f30_p) == 0x20, "Struct_140d08f30_p layout");
}

namespace {
// Struct_140d08f30_q: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d08f30_q {
    void* chars;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x10];
    unsigned int length;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_140d08f30_q) == 0x20, "Struct_140d08f30_q layout");
}
extern "C" void* GASStringManager_CreateStringNode_09ef0(void* a, void* b, unsigned long long, void* d, unsigned long long e);  // 140d09ef0

extern "C" void** sub_140d08f30(void** leftHolder /* src: GUESS (high) */, void** out /* src: GUESS (medium) */, void** other /* src: GUESS (low) */) {
    Struct_140d08f30_p* p = (Struct_140d08f30_p*)*leftHolder;
    Struct_140d08f30_q* q = (Struct_140d08f30_q*)*other;
    Struct_140d08f30_v* v = (Struct_140d08f30_v*)GASStringManager_CreateStringNode_09ef0(
        *(void**)((unsigned long long)p & ~(unsigned long long)0x7FF),
        p->chars,
        p->length,
        q->chars,
        q->length);
    *out = v;
    ++v->refCount;
    return out;
}
