// name: hkbCompiledExpressionSet::getNextFunctionOperatorToken  // src: FO4_PDB (hkbCompiledExpressionSet::getNextFunctionOperatorToken, obj order: same position between paired neighbours, sim 0.85)
// Reads the name of a function or operator at the current place of an expression, if there is one and what follows it fits.
#include "types/hkbCompiledExpressionSet.h"
#include "types/hkbCompiledExpressionSetToken.h"
#include "havok_string_buf.h"

struct OperatorName {
    const char* text;                   // 00
    long long operation;                // 08  hkbCompiledExpressionSet::Operator
};

extern "C" char DAT_1420c25c0[];  // the table of OperatorName
extern "C" int hkString_strLen(const char* text);  // 140aa5a90: strlen
extern "C" const char* hkString_strStr(const char* text, const char* part);  // 140aa5af0: strstr
extern "C" bool hkbCompiledExpressionSet_isNextCharacterOperand(const hkbCompiledExpressionSet* self, const hkStringBuf* expression, int index);  // 140b21940: isNextCharacterOperand

extern "C" bool sub_140b21700(const hkbCompiledExpressionSet* self, const hkStringBuf* expression, hkbCompiledExpressionSetToken* token, int* currIndex) {
    constexpr int kNumOperators = 27;
    constexpr char kTokenTypeOperator = 1;

    token->type = kTokenTypeOperator;
    const auto* operators = (const OperatorName*)DAT_1420c25c0;
    for (int i = 0; i < kNumOperators; ++i) {
        const char* found = hkString_strStr(expression->string.items + *currIndex, operators[i].text);
        if (!found || found != expression->string.items + *currIndex) continue;

        int end = *currIndex + hkString_strLen(operators[i].text);
        while (end < havok::Length(*expression) && expression->string.items[end] == ' ') ++end;
        if (hkbCompiledExpressionSet_isNextCharacterOperand(self, expression, end)) continue;

        token->operator_ = (char)operators[i].operation;
        *currIndex = end;
        return true;
    }
    return false;
}
