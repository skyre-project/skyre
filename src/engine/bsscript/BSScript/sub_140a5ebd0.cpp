// name: BSScript::TypeTraits<TESPackage *>::CreateVarFromValue  // src: GUESS (confidence: high: the same template as the named ones, with the form type of this class)
// The only one of its kind that calls the function for the script type instead of having its code in place.
#include "script_result.h"

extern "C" script::ObjectTypeWord SKD_BY_ADDRESS(140a5f3c0)(BSScript__IVirtualMachine* vm) throw(...);  // BSScript::TypeTraits<TESPackage *>::QTypeInfo

struct TypeByCall {
    template <class T> static __forceinline script::ObjectTypeInfo* Get(BSScript__IVirtualMachine* vm) { return SKD_BY_ADDRESS(140a5f3c0)(vm).GetObjectType(); }
};

extern "C" script::Variable sub_140a5ebd0(TESPackage* value, script::VirtualMachine* vm) throw(...) {
    script::Variable result;
    if (value) script::StoreBound<TypeByCall>(result, value, vm);
    return result;
}
