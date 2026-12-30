// name: SetConditionCopy  // src: GUESS (confidence: low) (forwards a1+0x20 to TESCondition::Copy; a2 source or empty temp; owner class unknown)
// sub_140148ad0: if a2 is set, forward a1+0x20 to sub_1404a6ab0; otherwise fill a guard slot, forward it, and release it.

namespace {
// Struct_140148ad0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140148ad0_a1 {
    unsigned char _pad_0[0x20];
    unsigned char conditions[0x8];           // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140148ad0_a1) == 0x28, "Struct_140148ad0_a1 layout");
}
struct Node;
extern "C" char* TESCondition_ctor(char* a);  // 1404a67f0
extern "C" void TESCondition_dtor(Node** list);  // 1404a6810
extern "C" void TESCondition_Copy(char* a, void* b, char*);  // 1404a6ab0

namespace {
struct Guard {
    Node* p;
    ~Guard() { TESCondition_dtor(&p); }
};
}

extern "C" void sub_140148ad0(Struct_140148ad0_a1* effect /* src: GUESS (medium) */, char* srcList /* src: GUESS (medium) */) {
    if (srcList) {
        TESCondition_Copy((char*)&effect->conditions, srcList, 0);
    } else {
        Guard g;
        TESCondition_ctor((char*)&g.p);
        TESCondition_Copy((char*)&effect->conditions, (char*)&g.p, 0);
    }
}
