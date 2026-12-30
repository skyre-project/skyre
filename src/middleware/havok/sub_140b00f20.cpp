// name: hkbExpressionCondition::isTrue  // src: LE_MAP (?isTrue@hkbExpressionCondition@@UBE_NABVhkbContext@@@Z, matched by vtable slot 0x3 of hkbExpressionCondition)
// sub_140b00f20: returns callee success && out-float != 0.0f (obj at +0x18)
#include "types/hkbContext.h"
#include "types/hkbExpressionCondition.h"
extern "C" bool hkbCompiledExpressionSet_evaluateExpression(void* obj, void* context, int zero, float* out);  // 140b206b0

extern "C" bool sub_140b00f20(hkbExpressionCondition* self, hkbContext* context /* src: FO4_PDB */) {
    void* compiledExpressionSet = self->compiledExpressionSet;
    float expressionResult /* name src: FO4_PDB */ = 0.0f;
    return (unsigned char)hkbCompiledExpressionSet_evaluateExpression(compiledExpressionSet, context, 0, &expressionResult) && expressionResult != 0.0f;
}
