// havok_node_errors.h -- how the nodes of a behaviour graph report that they are set up wrongly (hkbNode::isValid).
#pragma once
#include "types/_hk.h"

struct hkbVariableBindingSet;
extern "C" void* hkbVariableBindingSet_findBindingByMemberPath(const hkbVariableBindingSet* bindings, const char* memberPath);  // 140affa70: findBindingByMemberPath
extern "C" void hkStringPtr_ctor_a77f0(clib::hkStringPtr* string, const char* text);  // 140aa77f0: hkStringPtr::operator=

namespace havok {

__forceinline bool IsBound(const hkbVariableBindingSet* bindings, const char* memberPath) {
    return bindings && hkbVariableBindingSet_findBindingByMemberPath(bindings, memberPath);
}

__forceinline bool Fail(clib::hkStringPtr* errorString, const char* text) {
    hkStringPtr_ctor_a77f0(errorString, text);
    return false;
}

}  // namespace havok
