// name: BSScript::TypeTraits<IngredientItem *>::ExtractFromVariable  // src: GUESS (confidence: high) (resolves a variable's object handle as form type 0x1e; used by the IngredientItem native functions)
#include "script_classes.h"

extern "C" IngredientItem* sub_140a2efd0(const script::Variable* variable, script::VirtualMachine*) throw(...) {
    return script::ExtractFromVariable<IngredientItem>(variable);
}
