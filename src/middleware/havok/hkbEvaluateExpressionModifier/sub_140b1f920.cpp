// name: hkbCompiledExpressionSet::addExpression  // src: LE_MAP (?addExpression@hkbCompiledExpressionSet@@QAE_NPBDPAV?$hkStringMap@HUhkContainerHeapAllocator@@@@1AAVhkStringBuf@@@Z, matched by call graph: the one unmatched caller of a matched callee)
// Translates an expression in the usual notation to reverse Polish notation and appends it to the set: operators wait on a stack
// until one that binds less comes (the "shunting yard"). On an error its text goes to errorStr and the expression stays empty.
#include <stdint.h>
#include "havok_object.h"
#include "havok_string_buf.h"
#include "types/hkbCompiledExpressionSet.h"
#include "types/hkbCompiledExpressionSetToken.h"

using Token = hkbCompiledExpressionSetToken;
struct NameToIdMap;  // hkStringMap<int>

extern "C" void hkString_memSet(void* block, int value, int numBytes);  // 140aa5f90: hkString::memSet
extern "C" int hkString_strLen(const char* text);  // 140aa5a90: hkString::strLen
extern "C" hkStringBuf* hkStringBuf_add(hkStringBuf* self, const char* text);  // 140aadff0: hkStringBuf::operator+=
extern "C" bool hkbCompiledExpressionSet_getNextToken(hkbCompiledExpressionSet* self, const hkStringBuf* expression, Token* token, int* position, NameToIdMap* variables,
                                                      NameToIdMap* characterProperties, const Token* previous);  // getNextToken; false at the end and for an unknown token
extern "C" bool hkbCompiledExpressionSet_isOperatorLeftAssociative(const hkbCompiledExpressionSet* self, int op);  // 140b219a0: isOperatorLeftAssociative
extern "C" bool hkbCompiledExpressionSet_isTokenFunction(const hkbCompiledExpressionSet* self, int op);  // 140b21a10: isTokenFunction
extern "C" int hkbCompiledExpressionSet_getPrecedence(const hkbCompiledExpressionSet* self, int op);  // 140b21a40: getPrecedence; -1 for what is no operator
extern "C" int hkbCompiledExpressionSet_getFunctionArgumentCount(const hkbCompiledExpressionSet* self, int op);  // 140b21ae0: getFunctionArgumentCount

namespace {
enum TokenType : int8_t {
    kNone = 0,
    kOperator = 1,
    kNumber = 2,
    kVariable = 3,
    kOpeningParenthesis = 4,
    kClosingParenthesis = 5,
    kComma = 6,
    kCharacterProperty = 7
};
enum Operator { kRandom01 = 1,
                kFirstBinary = 0xE,
                kLastBinary = 0x19,
                kModulo = 0x20 };

const char* const kOperandsAdjacent = "Operands cannot be adjacent in an expression.\n";
const char* const kNoOpeningParenthesis = "Opening parentheses should have corresponding closing parentheses.\n";
const char* const kWrongNumParameters = "Incorrect number of function parameters.\n";
const char* const kInvalidFunction = "Invalid function expression.\n";
const char* const kNoLeftOperand = "Binary operator has no left operand.\n";

__forceinline bool IsOperator(const Token& token) { return token.type == kOperator; }
__forceinline bool IsOperand(const Token& token) {
    return token.type == kNumber || token.type == kVariable || token.type == kClosingParenthesis || token.type == kCharacterProperty;
}
__forceinline bool IsBinary(int op) { return (op >= kFirstBinary && op <= kLastBinary) || op == kModulo; }

template <class T>
__forceinline void InitArray(clib::hkArrayOf<T>& array) {
    array.items = nullptr;
    array.size = 0;
    array.capacityAndFlags = havok::kArrayDontFree;
}

// Every step returns the text of an error, or null.
struct ExpressionParser {
    hkbCompiledExpressionSet* set;
    clib::hkArrayOf<Token> operators;  // the waiting operators and parentheses
    clib::hkArrayOf<bool> insideFunction;  // for every open parenthesis: whether it holds a function's arguments; first one for the whole
    clib::hkArrayOf<bool> isRightOperand;  // for every open parenthesis: whether an operator waits for its value
    int numWaiting;  // operators whose right operand has not come yet
    Token current;
    Token previous;

    __forceinline explicit ExpressionParser(hkbCompiledExpressionSet* owner) : set(owner), numWaiting(0) {
        current.data = previous.data = 0.0f;
        current.type = previous.type = kNone;
        current.operator_ = previous.operator_ = 0;
        InitArray(operators);
        InitArray(insideFunction);
        InitArray(isRightOperand);
        havok::PushBack(insideFunction, false);
    }
    __forceinline void Free() {
        havok::FreeArray<1>(isRightOperand);
        havok::FreeArray<1>(insideFunction);
        havok::FreeArray<(int)sizeof(Token)>(operators);
    }

    __forceinline bool IsFunction(const Token& token) const { return hkbCompiledExpressionSet_isTokenFunction(set, token.operator_); }
    __forceinline int NumArguments(const Token& token) const { return hkbCompiledExpressionSet_getFunctionArgumentCount(set, token.operator_); }
    __forceinline void Output(const Token& token) { havok::PushBack(set->rpn, token); }

    __forceinline const char* OpenParenthesis() {
        const bool isFunction = IsFunction(previous);
        havok::PushBack(insideFunction, isFunction);
        if (IsOperand(previous)) return kOperandsAdjacent;

        havok::PushBack(operators, current);
        if (IsOperator(previous)) {
            if (!isFunction) {
                havok::PushBack(isRightOperand, true);
                return nullptr;
            }
            if (NumArguments(previous) != 0) return nullptr;  // the function has already made the entry
        }
        havok::PushBack(isRightOperand, false);
        return nullptr;
    }

    __forceinline const char* CloseParenthesis() {
        if (previous.type == kOpeningParenthesis) {
            const Token& beforeParenthesis = operators.items[operators.size - 2];
            if (!IsOperator(beforeParenthesis)) return "Empty expressions are invalid.\n";
            if (NumArguments(beforeParenthesis) != 0) return kWrongNumParameters;
        } else if (previous.type == kComma) {
            return kInvalidFunction;
        } else if (IsOperator(previous) && !IsFunction(previous)) {
            return "An expression cannot end in an operator.\n";
        }

        int numCommas = 0;
        for (;;) {
            if (operators.size <= 0) return kNoOpeningParenthesis;
            const Token top = operators.items[--operators.size];
            if (top.type == kOpeningParenthesis) break;
            if (top.type == kComma)
                ++numCommas;
            else
                Output(top);
        }

        if (operators.size > 0) {
            const Token function = operators.items[operators.size - 1];
            if (IsFunction(function)) {
                const int numArguments = NumArguments(function);
                if (numArguments != numCommas + 1 && numArguments != 0) return kWrongNumParameters;
                --operators.size;
                Output(function);
            }
        }
        --insideFunction.size;
        if (numWaiting > 0 && isRightOperand.items[isRightOperand.size - 1]) --numWaiting;
        --isRightOperand.size;
        return nullptr;
    }

    // Whether an operator may stand here, and whether it waits for an operand.
    __forceinline const char* CheckOperator() {
        if (IsBinary((uint8_t)current.operator_)) {
            if (previous.type == kOpeningParenthesis || previous.type == kComma || previous.type == kNone) return kNoLeftOperand;
            if (IsOperator(previous) && previous.operator_ != kRandom01) return kNoLeftOperand;
            ++numWaiting;
            return nullptr;
        }
        if (IsFunction(current)) {
            if (IsFunction(previous) || IsOperand(previous)) return kOperandsAdjacent;
            if (!IsOperator(previous))
                havok::PushBack(isRightOperand, false);
            else if (NumArguments(current) != 0)
                havok::PushBack(isRightOperand, true);
            if (NumArguments(current) == 0 && numWaiting > 0 && IsOperator(previous)) --numWaiting;
            return nullptr;
        }
        if (previous.type == kClosingParenthesis) return "Unary operator should not have a left operand.\n";
        if (!IsOperator(previous) || IsFunction(previous)) ++numWaiting;
        return nullptr;
    }

    __forceinline const char* AddOperator() {
        if (const char* error = CheckOperator()) return error;
        while (operators.size != 0) {
            const Token top = operators.items[operators.size - 1];
            const int topPrecedence = hkbCompiledExpressionSet_getPrecedence(set, top.operator_);
            const int precedence = hkbCompiledExpressionSet_getPrecedence(set, current.operator_);
            const bool isLeftAssociative = hkbCompiledExpressionSet_isOperatorLeftAssociative(set, current.operator_);
            if (topPrecedence == -1 || precedence > topPrecedence || (!isLeftAssociative && precedence == topPrecedence)) break;
            --operators.size;
            Output(top);
        }
        havok::PushBack(operators, current);
        return nullptr;
    }

    __forceinline const char* AddComma() {
        if (!insideFunction.items[insideFunction.size - 1]) return "A comma cannot appear outside a function expression.\n";
        if (previous.type == kOpeningParenthesis || previous.type == kComma || (IsOperator(previous) && NumArguments(previous) != 0)) return kInvalidFunction;
        while (operators.size > 0 && IsOperator(operators.items[operators.size - 1])) {
            const Token top = operators.items[operators.size - 1];
            Output(top);
            --operators.size;
        }
        havok::PushBack(operators, current);
        return nullptr;
    }

    __forceinline const char* AddOperand() {
        if (IsOperand(previous) || (IsOperator(previous) && IsFunction(previous))) return kOperandsAdjacent;
        if (numWaiting > 0 && IsOperator(previous)) --numWaiting;
        Output(current);
        return nullptr;
    }

    __forceinline const char* Add() {
        switch (current.type) {
        case kOpeningParenthesis: return OpenParenthesis();
        case kClosingParenthesis: return CloseParenthesis();
        case kOperator: return AddOperator();
        case kComma: return AddComma();
        default: return AddOperand();
        }
    }

    // After the last token.
    __forceinline const char* Finish() {
        while (operators.size > 0) {
            const Token top = operators.items[--operators.size];
            if (top.type == kOpeningParenthesis) {
                const Token& beforeParenthesis = operators.items[operators.size - 1];
                if (IsOperator(beforeParenthesis) && IsFunction(beforeParenthesis)) return "Missing closing parenthesis for a function.\n";
                return kNoOpeningParenthesis;
            }
            if (IsOperator(top) && IsFunction(top) && NumArguments(top) != 0) return kInvalidFunction;
            Output(top);
        }
        return numWaiting > 0 ? "Invalid expression.\n" : nullptr;
    }
};
}  // namespace

extern "C" bool sub_140b1f920(hkbCompiledExpressionSet* self, const char* expression, NameToIdMap* varNameToIdMap,
                              NameToIdMap* characterPropertyNameToIdMap, hkStringBuf* errorStr) {
    const int firstToken = self->rpn.size;
    int position = 0;
    ExpressionParser parser(self);

    const char* error;
    for (;;) {
        hkStringBuf text;
        hkStringBuf_ctor_ad370(&text, expression);
        const bool found = hkbCompiledExpressionSet_getNextToken(self, &text, &parser.current, &position, varNameToIdMap, characterPropertyNameToIdMap, &parser.previous);
        text.string.size = 0;
        if (text.string.capacityAndFlags >= 0)
            havok::TempContainerHeap()->bufFree(text.string.data, text.string.capacityAndFlags & havok::kArrayCapacityMask);
        if (!found) {
            error = position < hkString_strLen(expression) ? "Invalid token found.\n" : parser.Finish();
            break;
        }
        error = parser.Add();
        if (error) break;
        parser.previous = parser.current;
        hkString_memSet(&parser.current, 0, sizeof(Token));
    }
    if (error) {
        hkStringBuf_add(errorStr, error);
        self->rpn.size = firstToken;
    }

    havok::PushBack(self->expressionToRpnIndex, firstToken);
    ++self->numExpressions;
    parser.Free();
    return !error;
}
