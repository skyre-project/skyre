// name: BSScript::RefCountedEntry::RefCountedEntry  // src: GUESS (confidence: low) (placement-new constructor of a wrapper holding a copied pointer and sub-objects; sole caller is Look)
// sub_1414c6710: constructs a 3-member object (+0x08 ptr, +0x10 and +0x20 sub-objects) with EH unwind states
#include <new>
struct Opaque_1414c6710_a1;

extern "C" char* BSTArrayBase_ctor(void* a);  // 140ce0970
extern "C" char* BSTArrayHeapAllocator_ctor(void* a);  // 140ce0cb0
extern "C" void* BSFixedString_ctor_b1040(void* dst, void* src);  // 140eb1040
extern "C" void dtor_1414c6710_a(void*);
extern "C" void dtor_1414c6710_b(void*);

namespace {

struct Member08 {
    void* p;
    __forceinline Member08(void* const* src) { BSFixedString_ctor_b1040(&p, (void*)src); }
    __forceinline ~Member08() { dtor_1414c6710_a(this); }
};

struct Member10Sub {
    char d[0x10];
    __forceinline Member10Sub() { BSTArrayHeapAllocator_ctor(d); }
    __forceinline ~Member10Sub() { dtor_1414c6710_b(this); }
};

struct Member20Sub {
    char d[0x10];
    __forceinline Member20Sub() { BSTArrayBase_ctor(d); }
};

struct Member10 {
    Member10Sub a;
    Member20Sub b;
    __forceinline Member10() : a(), b() {}
    __forceinline ~Member10() { dtor_1414c6710_b(this); }
};

struct Obj {
    unsigned int f0;
    unsigned int pad4;
    Member08 m08;
    Member10 m10;
    __forceinline Obj(void* const* a2) : f0(0), m08(a2), m10() {}
};

}  // namespace

extern "C" void* sub_1414c6710(Opaque_1414c6710_a1* storage /* src: GUESS (medium) */, void* const* source /* src: GUESS (medium) */) {
    __assume(storage != 0);
    return new (storage) Obj(source);
}
