// name: hkbNode::BoundVariablesCollector::collectBindable  // src: LE_MAP (?collectBindable@BoundVariablesCollector@hkbNode@@UAEXPAVhkbBindable@@@Z, matched by vtable slot 0x0 of hkbNode::BoundVariablesCollector)
// Remembers the variables an object takes its members from, but not the character properties.
#include "types/hkbBindable.h"
#include "types/hkbVariableBindingSet.h"
#include "types/hkbVariableBindingSetBinding.h"
#include "havok_map.h"

struct BoundVariablesCollector {  // hkbNode::BoundVariablesCollector
    const void* vtbl;                   // 00
    void* boundVariables;               // 08  the set of their indices
};

extern "C" void sub_140adbf40(BoundVariablesCollector* self, hkbBindable* bindable) {
    constexpr char kBindingTypeVariable = 0;

    const hkbVariableBindingSet* bindingSet = bindable->variableBindingSet;
    if (!bindingSet) return;
    const int count = bindingSet->bindings.size;
    for (int i = 0; i < count; ++i) {
        const hkbVariableBindingSetBinding& binding = bindingSet->bindings.items[i];
        if (binding.bindingType == kBindingTypeVariable) havok::Insert(self->boundVariables, binding.variableIndex, 1);
    }
}
