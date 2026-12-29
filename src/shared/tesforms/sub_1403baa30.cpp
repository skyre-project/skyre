// name: TESConditionItem::EvaluateStateCondition  // src: GUESS (confidence: medium) (switches on condition function index, tests state masks/flags, falls back to sibling IsTrue)
// sub_1403baa30: evaluates condNode against the state behind stateRef and the target handles.
#include "types/ConditionEvalContext.h"
#include "types/TESConditionItem.h"
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" bool TESConditionItem_IsTrue_a7b10(TESConditionItem* self, void* ctx);  // 1404a7b10: TESConditionItem::IsTrue
extern "C" float TESConditionItem_GetComparisonValue(TESConditionItem* self);  // 1404a7a30
extern "C" bool TESCondition_CheckValue(unsigned int op, float a2, float a3);  // 1404a6eb0

extern "C" float DAT_141b5be28;
extern "C" float DAT_141b5be44;
extern "C" float DAT_141b5be68;

namespace {
struct StateObj {
    uint32_t mask0;
    uint32_t mask1;
    uint8_t flag8;
    uint8_t flag9;
    uint8_t flagA;
    uint8_t flagB;
};
}

extern "C" bool sub_1403baa30(StateObj** stateRef /* src: GUESS (medium) */, TESConditionItem* condNode /* src: GUESS (high) */, ConditionEvalContext* handles /* src: GUESS (medium) */) {
    bool result = true;  // src: GUESS (medium)
    switch (condNode->data.functionData.function + 0x1000) {
    case 0x102F:
    case 0x1048:
    case 0x10ED:
    case 0x10F6:
    case 0x10F7:
    case 0x1162:
    case 0x116D:
    case 0x1174:
    case 0x11BF:
    case 0x11E7:
    case 0x1230:
    case 0x12A3:
    case 0x12A8:
    case 0x12D5:
        if (condNode->data.object == 1 || (uint64_t)handles->subject != (uint64_t)handles->target) {
            return TESConditionItem_IsTrue_a7b10(condNode, handles);
        }
        break;

    case 0x1031:
    case 0x109F: {
        StateObj* state = *stateRef;  // src: GUESS (medium)
        if (state) {
            if (state->flag8) {
                uint8_t flags = condNode->data.flags;  // src: GUESS (medium)
                float value = TESConditionItem_GetComparisonValue(condNode);  // src: GUESS (medium)
                result = TESCondition_CheckValue(flags >> 5, kFloat_2_copy2, value);
            } else if (state->flag9) {
                uint8_t flags = condNode->data.flags;  // src: GUESS (medium)
                float value = TESConditionItem_GetComparisonValue(condNode);  // src: GUESS (medium)
                result = TESCondition_CheckValue(flags >> 5, kFloat_4, value);
            }
        }
        break;
    }

    case 0x1265: {
        StateObj* state = *stateRef;  // src: GUESS (medium)
        if (state) {
            uint32_t mask = state->mask0;  // src: GUESS (medium)
            if (mask && (((uint64_t)condNode->data.functionData.params[0]) & (uint64_t)mask) == 0) {
                result = false;
            }
        }
        break;
    }

    case 0x1266: {
        StateObj* state = *stateRef;  // src: GUESS (medium)
        if (state) {
            uint32_t mask = state->mask1;  // src: GUESS (medium)
            if (mask && (((uint64_t)condNode->data.functionData.params[0]) & (uint64_t)mask) == 0) {
                result = false;
            }
        }
        break;
    }

    case 0x1277: {
        StateObj* state = *stateRef;  // src: GUESS (medium)
        if (state) {
            float scale = 0.0f;  // src: GUESS (low)
            if (state->flagA && state->flag8) {
                scale = kFloat_1_copy10;
            }
            uint8_t flags = condNode->data.flags;  // src: GUESS (medium)
            float value = TESConditionItem_GetComparisonValue(condNode);  // src: GUESS (medium)
            result = TESCondition_CheckValue(flags >> 5, scale, value);
        }
        break;
    }

    case 0x127D: {
        StateObj* state = *stateRef;  // src: GUESS (medium)
        if (state) {
            float scale = 0.0f;  // src: GUESS (low)
            if (state->flagB && state->flag9) {
                scale = kFloat_1_copy10;
            }
            uint8_t flags = condNode->data.flags;  // src: GUESS (medium)
            float value = TESConditionItem_GetComparisonValue(condNode);  // src: GUESS (medium)
            result = TESCondition_CheckValue(flags >> 5, scale, value);
        }
        break;
    }

    case 0x12BF: {
        StateObj* state = *stateRef;  // src: GUESS (medium)
        if (state) {
            float scale = 0.0f;  // src: GUESS (low)
            if (state->flagA && state->flag9) {
                scale = kFloat_1_copy10;
            }
            uint8_t flags = condNode->data.flags;  // src: GUESS (medium)
            float value = TESConditionItem_GetComparisonValue(condNode);  // src: GUESS (medium)
            result = TESCondition_CheckValue(flags >> 5, scale, value);
        }
        break;
    }

    default:
        break;
    }
    return result;
}
