// name: hkbBehaviorLinkingUtils::compileExpressionConditions  // src: LE_MAP (?compileExpressionConditions@hkbBehaviorLinkingUtils@@CAXABVhkbContext@@AAV?$hkArray@VTransitionInfo@hkbStateMachine@@UhkContainerHeapAllocator@@@@@Z, matched by call graph: the one unmatched caller of a matched callee)
// Compiles the expressions among the conditions of some transitions.
#include "types/_hk.h"
#include "types/hkBuiltinTypeRegistry.h"
#include "types/hkVtableClassRegistry.h"
#include "types/hkbStateMachineTransitionInfo.h"
#include "global_names.h"  // global names

struct hkbContext;
extern "C" hkBuiltinTypeRegistry* DAT_143260f70;
extern "C" char DAT_14325c2c0[];  // hkbExpressionConditionClass
extern "C" bool* hkClass_isSuperClass(const void* self, bool* result, const hkClass* type);  // 140ab1720: hkClass::isSuperClass
extern "C" void hkbExpressionCondition_compile(hkbCondition* self, const hkbContext* context);  // 140b00f90: hkbExpressionCondition::compile

extern "C" void sub_140b2d810(const hkbContext* context, const clib::hkArrayOf<hkbStateMachineTransitionInfo>* transitions) {
    const int count = transitions->size;
    for (int i = 0; i < count; ++i) {
        hkbCondition* condition = transitions->items[i].condition;
        if (!condition) continue;
        const hkClass* type = hkSingleton_hkBuiltinTypeRegistry_s_instance->getVtableClassRegistry()->getClassFromVirtualInstance(condition);
        bool isExpression;
        if (*hkClass_isSuperClass(DAT_14325c2c0, &isExpression, type)) hkbExpressionCondition_compile(transitions->items[i].condition, context);
    }
}
