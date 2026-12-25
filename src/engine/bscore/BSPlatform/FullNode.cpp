// FullNode: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/FullNode.h
#include "types/FullNode.h"
#include <new>
struct Opaque_140583fd0_node;
struct BSStr {
    char* data;
    unsigned int len;
    unsigned int pad;
};
extern "C" bool BSString_Set_0d710(void* self, const char* src, unsigned int reserve);
extern "C" char* BSTArrayHeapAllocator_ctor(void* a);
extern "C" char* BSTArrayBase_ctor(void* a);
extern "C" void sub_14010d6d0(void*) noexcept;
extern "C" void sub_140584eb0(void*) noexcept;
extern "C" void sub_140ce0a50(void*) noexcept;
namespace {
struct StrMember {
    BSStr s;
    // sub_14010d710 is BSString::Set
    __forceinline StrMember(const char* src) {
        s.data = nullptr;
        s.len = 0;
        BSString_Set_0d710(&s, src, 0);
    }
    __forceinline ~StrMember() noexcept {
        sub_14010d6d0(this);
    }
};

struct SubA {
    char buf[0x10];
    __forceinline SubA() { BSTArrayHeapAllocator_ctor(buf); }
    __forceinline ~SubA() noexcept { sub_140ce0a50(buf); }
};

struct SubB {
    char buf[0x08];
    __forceinline SubB() { BSTArrayBase_ctor(buf); }
};

struct PairMember {
    SubA a;
    SubB b;
    __forceinline PairMember() : a(), b() {}
    __forceinline ~PairMember() noexcept { sub_140584eb0(this); }
};

struct FullNode_140583fd0 {
    StrMember str;
    void* f10;
    void* f18;
    void* f20;
    PairMember pair;
    void* next;

    __forceinline FullNode_140583fd0(const char* src)
        : str(src), f10(nullptr), f18(nullptr), f20(nullptr), pair(), next(nullptr) {}
};
}

// sub_140583fd0  name: FullNode::FullNode  // src: GUESS (confidence: medium) (placement-new constructs FullNode in caller buffer, initializing string and sub-object members)
// sub_140583fd0: construct 0x48-byte node with BSString and sub-objects
void* FullNode::Construct_140583fd0(const char* src /* src: GUESS (medium) */) {
    SKD_FN(140583fd0);
    Opaque_140583fd0_node* node /* src: GUESS (medium) */ = (Opaque_140583fd0_node*)this;
    __assume(node != nullptr);
    return ::new (node) FullNode_140583fd0(src);
}
