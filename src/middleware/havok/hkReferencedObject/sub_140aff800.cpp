// name: hkbVariableBindingSet::removeBinding  // src: FO4_PDB (hkbVariableBindingSet::removeBinding, exact hash of the masked bytes, unique on both sides)
// Deletes the binding between this member and this variable. The last binding takes its place.
#include <stddef.h>

namespace {
struct Binding {  // hkbVariableBindingSet::Binding
    size_t memberPath;                  // 00  hkStringPtr: the lowest bit is a flag
    char unk08[0x14];                   // 08
    int variableIndex;                  // 1C
    signed char bitIndex;               // 20  -1: the whole variable
    signed char bindingType;            // 21
    char unk22[6];                      // 22

    __forceinline const char* MemberPath() const { return (const char*)(memberPath & ~(size_t)1); }
};
static_assert(offsetof(Binding, variableIndex) == 0x1C && sizeof(Binding) == 0x28, "hkbVariableBindingSet::Binding layout");
struct VariableBindingSet {  // hkbVariableBindingSet
    char unk00[0x10];                   // 00
    Binding* bindings;                  // 10
    int numBindings;                    // 18
    int bindingsCapacity;               // 1C
    int indexOfBindingToEnable;         // 20  -1: none
};
static_assert(offsetof(VariableBindingSet, indexOfBindingToEnable) == 0x20, "hkbVariableBindingSet layout");
}  // namespace

extern "C" int hkString_strCmp(const char* left, const char* right);  // 140aa58f0: hkString::strCmp
extern "C" void hkStringPtr_dtor(Binding* binding);  // 140aa77d0: its destructor

static __forceinline int FindBinding(const VariableBindingSet* self, const char* memberPath, int variableIndex, signed char type, int bitIndex) {
    for (int i = 0; i < self->numBindings; ++i) {
        const Binding& binding = self->bindings[i];
        if (hkString_strCmp(binding.MemberPath(), memberPath) == 0 && binding.variableIndex == variableIndex && binding.bitIndex == bitIndex &&
            binding.bindingType == type)
            return i;
    }
    return -1;
}

extern "C" void sub_140aff800(VariableBindingSet* self, const char* memberPath, int variableIndex, signed char bindingType, int bitIndex) {
    const int index = FindBinding(self, memberPath, variableIndex, bindingType, bitIndex);
    if (index < 0)
        return;
    hkStringPtr_dtor(&self->bindings[index]);
    const int last = --self->numBindings;
    if (last != index)
        self->bindings[index] = self->bindings[last];

    if (self->indexOfBindingToEnable == index)
        self->indexOfBindingToEnable = -1;
    else if (self->indexOfBindingToEnable == self->numBindings)
        self->indexOfBindingToEnable = index;
}
