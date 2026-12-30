// CExpression: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CExpression.h
#include "types/CExpression.h"
#include <string.h>
#include <intrin.h>
#include <stddef.h>
#include <stdint.h>
#include "skd_ints.h"
#include <math.h>
#include "types/Script.h"
#include "types/TESObjectREFR.h"
#include "types/ScriptLocals.h"
#include "global_names.h"  // global names
#include "types/IProcedureTreeExecState.h"
#include "types/TESForm.h"
namespace {
}
extern "C" char DAT_142096120[];
extern "C" char DAT_1417f74c0[];
extern "C" char DAT_14207e470[];
extern "C" char DAT_14207e458[];
extern "C" unsigned CExpression_GetNextToken(char* self, char** a2, char* outBuf, int* outCount, char countEnabled, long long* counter);
extern "C" void DebugLog_Printf(const char* fmt, ...);
namespace {
// Struct_14032e580_src: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14032e580_src {
    unsigned char _pad_0[0x1];
    unsigned char opcodeWord[0x2];           // 01  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char payloadLength[0x5];           // 03  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_14032e580_src) == 0x8, "Struct_14032e580_src layout");
}
namespace {
// Struct_14032e580_cursor: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14032e580_cursor {
    void* currentPosition;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_14032e580_cursor) == 0x8, "Struct_14032e580_cursor layout");
}
extern "C" void* crt_memcpy(void*, const void*, unsigned long long);
extern "C" char DAT_142096125[];
// Opaque_14032e8e0_unused: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14032e8e0_unused;
// Opaque_14032e960_pExpr: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14032e960_pExpr;
extern "C" bool Script_GetValue(double* out, char* data, unsigned* off, TESObjectREFR* a4, TESObjectREFR* a5, Script* script, ScriptLocals* ctx, char flag);
extern "C" __declspec(dllimport) long atol(const char* str);
extern "C" __declspec(dllimport) double atof(const char* str);
extern "C" const char* DAT_14207e450;
extern "C" const char* DAT_14207e460;
extern "C" const char* DAT_14207e468;
namespace {
struct StackVal {
    bool isFloat;
    union {
        int i;
        double d;
        long long ll;
    };
};

struct EvalState {
    int err;
    char pad04[0x504];
    StackVal stack[32];
    int top;
};
}

// sub_14032e240  name: CExpression::InfixToPostfix  // src: LE_MAP (?InfixToPostfix@CExpression@@QAEPADPADAAI@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// locals: src: GUESS (confidence: medium) (named from their use)
char* CExpression::InfixToPostfix(const void* input /* src: GUESS (medium) */, unsigned* inputLen /* src: GUESS (medium) */) {
    SKD_FN(14032e240);
    CExpression* parser /* src: GUESS (medium) */ = this;
    char tokenText[120];  // src: GUESS (medium) token scratch buffer
    int tokenKind;  // src: GUESS (medium) raw token class from sub_14032e580
    char* cursor;  // src: GUESS (medium) read position in the input
    char prevWasOperand = 0;  // src: GUESS (low) set after operand-like tokens
    int tokenType;  // src: GUESS (medium) precedence/type index into table
    unsigned tokenLen;  // src: GUESS (medium) length of the token text
    char* outPtr;  // src: GUESS (medium) write position in the output buffer

    parser->charStackTop = -1;
    char* inputBuf = &parser->infix;  // src: GUESS (medium)
    parser->operandStackTop = -1;
    parser->expressionError = 0;
    parser->infix = 0x28;
    memcpy(&parser->infixText, input, *inputLen);
    unsigned long long inputLenLL = *inputLen;  // src: GUESS (low)
    outPtr = &parser->postfix;
    cursor = inputBuf;
    *(unsigned short*)(inputLenLL + inputBuf + 1) = 0x29;
    parser->postfix = 0;
    for (;;) {
        tokenKind = 0x10;
        tokenLen = CExpression_GetNextToken((char*)parser, &cursor, tokenText, &tokenKind, 0, 0);
        tokenType = tokenKind;
        if (!tokenLen) goto L29;
        if (tokenKind >= 0x10) {
            // operand token: copy verbatim with a leading space
            *outPtr = 0x20;
            memcpy(outPtr + 1, tokenText, tokenLen);
            outPtr += (unsigned long long)tokenLen + 1;
            goto L29;
        }
        if (tokenKind == 0) {
            // open paren: push
            if (parser->charStackTop == 0x3f) goto E35;
            long long sp = parser->charStackTop;  // src: GUESS (medium) operator stack pointer
            parser->charStackTop = (int)sp + 1;
            *(int*)((char*)parser + sp * 4 + 0x408) = 0;
            goto L23;
        }
        if (tokenKind == 1) {
            // close paren: pop until matching open
            if (parser->charStackTop == -1) goto E34;
            long long sp = parser->charStackTop;  // src: GUESS (medium)
            int opIdx = *(int*)((char*)parser + sp * 4 + 0x404);  // src: GUESS (medium)
            parser->charStackTop = (int)sp - 1;
            while (opIdx) {
                char* dst = outPtr + 1;  // src: GUESS (low)
                *outPtr = 0x20;
                const char* text = scriptOperators + 8LL * opIdx + 5;  // src: GUESS (low)
                unsigned long long textLen = strlen(text);  // src: GUESS (low)
                memcpy(dst, text, textLen);
                long long spPrev = parser->charStackTop;  // src: GUESS (low)
                outPtr = dst + textLen;
                opIdx = *(int*)((char*)parser + spPrev * 4 + 0x404);
                parser->charStackTop = (int)spPrev - 1;
            }
            goto L23;
        }
        if (tokenKind == 0xa && !prevWasOperand) tokenType = 0xf;
        if (parser->charStackTop != -1) {
            // pop operators of higher or equal precedence to the output
            for (;;) {
                long long stackIndex = parser->charStackTop;  // src: GUESS (medium)
                long long topOp = *(int*)((char*)parser + stackIndex * 4 + 0x404);  // src: GUESS (medium)
                parser->charStackTop = (int)stackIndex - 1;
                if ((signed char)scriptOperators[8 * topOp + 4] < (signed char)scriptOperators[8LL * tokenType + 4]) {
                    parser->charStackTop = stackIndex;
                    *(int*)((char*)parser + stackIndex * 4 + 0x404) = topOp;
                    break;
                }
                *outPtr = 0x20;
                char* dst2 = outPtr + 1;  // src: GUESS (low)
                const char* text2 = scriptOperators + 8 * topOp + 5;  // src: GUESS (low)
                unsigned long long textLen = strlen(text2);  // src: GUESS (low)
                memcpy(dst2, text2, textLen);
                outPtr = dst2 + textLen;
                if (parser->charStackTop == -1) break;
            }
        }
        if (parser->charStackTop == 0x3f) goto E35;
        {
            long long sp = parser->charStackTop;  // src: GUESS (medium)
            parser->charStackTop = (int)sp + 1;
            *(int*)((char*)parser + sp * 4 + 0x408) = tokenType;
        }
    L29:
        if (tokenType == 0x10) {
            prevWasOperand = 1;
        } else if ((unsigned)(tokenType - 2) <= 0xd) {
            prevWasOperand = 0;
        }
    L23:
        if (!tokenLen) {
            *outPtr = 0;
            if (parser->charStackTop == -1) {
                *inputLen = outPtr - (char*)parser - 0x204;
                return &parser->postfix;
            }
            goto E34;
        }
    }
E34:
    parser->expressionError = 5;
    DebugLog_Printf(str_S_2, *(char**)g_pszExpressionErrorSYNTAX);
    return 0;
E35:
    parser->expressionError = 2;
    DebugLog_Printf(str_S_2, *(char**)g_pszExpressionErrorSTACKOVERFLOW);
    return 0;
}

// sub_14032e580  name: CExpression::GetNextToken  // src: LE_MAP (?GetNextToken@CExpression@@QAEIPAPADPADAAW4EXPRESSION_OPERATORS@@_N0@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// Decodes one escape/format token from a string stream into an output buffer; returns bytes written.
__int64 CExpression::GetNextToken(void* cursor__p, char* outBuf /* src: GUESS (medium) */, unsigned* outCount /* src: GUESS (medium) */, char countEnabled /* src: GUESS (medium) */, s64* counter /* src: GUESS (medium) */) {
    SKD_FN(14032e580);
    int* status /* src: GUESS (medium) */ = (int*)this;
    Struct_14032e580_cursor* cursor /* src: GUESS (high) */ = (Struct_14032e580_cursor*)cursor__p;
    char* src;  // src: GUESS (high)
    unsigned outStart;  // src: GUESS (medium)
    char* out;  // src: GUESS (high)
    char first;  // src: GUESS (medium)
    char cur;  // src: GUESS (medium)
    char c;  // src: GUESS (medium)
    unsigned short next16;  // src: GUESS (medium)
    char* nextPtr;  // src: GUESS (medium)
    size_t len;  // src: GUESS (medium)
    unsigned long long mask;  // src: GUESS (medium)
    char* out2;  // src: GUESS (low)
    char* hexStart;  // src: GUESS (low)
    char* tail;  // src: GUESS (low)
    char b;  // src: GUESS (low)
    char matched;  // src: GUESS (medium)
    char* table;  // src: GUESS (medium)
    unsigned idx;  // src: GUESS (medium)
    char tc;  // src: GUESS (low)
    unsigned off;  // src: GUESS (low)
    char* tp;  // src: GUESS (low)
    char found;  // src: GUESS (medium)
    char* entry;  // src: GUESS (medium)
    char ch;  // src: GUESS (low)
    ptrdiff_t delta;  // src: GUESS (low)
    char* prev;  // src: GUESS (low)
    char q;  // src: GUESS (low)

    src = (char*)cursor->currentPosition;
    *outCount = 0x10;
    outStart = (unsigned)(uintptr_t)outBuf;
    out = outBuf;
    first = 1;
    if (!*src)
        goto done;
    cur = *src;
    do {
        c = cur;
        if (cur >= 0x21)
            break;
        ++src;
        if (countEnabled && counter)
            ++*counter;
        c = *src;
        cur = *src;
    } while (*src);
    if (!c)
        goto done;
    for (;;) {
        next16 = *(unsigned short*)((Struct_14032e580_src*)src)->opcodeWord;
        nextPtr = src + 1;
        if (c == 0x58) {
            if ((unsigned short)(next16 - 0x1000) <= 0x2e0u || (unsigned short)(next16 - 0x100) <= 0x1c0u) {
                len = (short)(*(unsigned short*)((Struct_14032e580_src*)src)->payloadLength + 5);
                crt_memcpy(out, src, len);
                out += len;
                src += len;
                goto done;
            }
            goto label22;
        }
        if ((unsigned char)(c - 0x47) <= 0x2cu) {
            mask = 0x182080080001ULL;
            if (_bittest64((__int64*)&mask, (char)(c - 0x47))) {
                *out = c;
                out2 = out + 2;
                hexStart = src + 1;
                out[1] = *nextPtr;
                tail = nextPtr + 1;
                out += 3;
                b = hexStart[1];
                src = hexStart + 2;
                *out2 = b;
                if (c != 0x72)
                    goto done;
                goto label32;
            }
        }
        if (c == 0x6e) {
            out[0] = 0x6e;
            out[1] = src[1];
            out[2] = src[2];
            out[3] = src[3];
            out[4] = src[4];
            out += 5;
            src += 5;
            goto done;
        }
        if (c == 0x7a) {
            out[0] = 0x7a;
            out[1] = src[1];
            out[2] = src[2];
            out[3] = src[3];
            out[4] = src[4];
            out[5] = src[5];
            out[6] = src[6];
            out[7] = src[7];
            out[8] = src[8];
            out += 9;
            src += 9;
            goto done;
        }
        if (c == 0x22)
            break;
        if (c == 0x20 || c == 9)
            goto done;
    label22:
        matched = 0;
        table = g_scriptOperators;
        for (idx = 0; idx < 0x10; ++idx) {
            tc = *table;
            off = 0;
            tp = table;
            found = 1;
            if (!*table)
                break;
            while (tc == src[off]) {
                tc = *++tp;
                off = off + 1;
                matched = 1;
                if (!tc)
                    goto label28;
            }
            found = 0;
            table += 8;
        }
    label28:
        *outCount = idx;
        if (found) {
            if (first) {
                entry = g_scriptOperators + 8 * (int)idx;
                ch = *entry;
                if (ch) {
                    delta = entry - out;
                    do {
                        prev = out;
                        *out++ = ch;
                        ++src;
                        ch = prev[delta + 1];
                    } while (ch);
                }
            } else {
                *outCount = 0x10;
            }
            goto done;
        }
        if (matched) {
            *status = 5;
            ((void (*)(char*, void*))DebugLog_Printf)(str_S_2, (*(void**)&g_pszExpressionErrorSYNTAX));
        }
        *out++ = c;
        tail = src;
    label32:
        c = tail[1];
        src = tail + 1;
        first = 0;
        if (!c)
            goto done;
    }
    ++src;
    *out++ = 0x22;
    q = *src;
    if (q) {
        while (q != 0x22) {
            ++src;
            *out++ = q;
            q = *src;
            if (!*src)
                goto label43;
        }
    } else {
    label43:
        if (q != 0x22)
            goto done;
    }
    *out++ = 0x22;
    ++src;
done:
    *out = 0;
    cursor->currentPosition = src;
    return (unsigned)(uintptr_t)out - outStart;
}

// sub_14032e8e0  name: CExpression::GetOperator  // src: FO4_PDB (?GetOperator@CExpression@@QEAA?AW4EXPRESSION_OPERATORS@@PEAD@Z, matched within its source file (tools: small pool), confidence: medium: score 11.3, gap 11.3)
// sub_14032e8e0: len = strlen(a2); return first i in [0,16) with strncmp(table[i], a2, len)==0, else 16
int CExpression::GetOperator(const char* query /* src: GUESS (medium) */) {
    SKD_FN(14032e8e0);
    Opaque_14032e8e0_unused* unused /* src: GUESS (low) */ = (Opaque_14032e8e0_unused*)this;
    const char* s = query;  // src: GUESS (medium)
    size_t n = (size_t)-1;  // src: GUESS (high) strlen length
    do
        ++n;
    while (s[n]);
    char* table = g_scriptOperators;  // src: GUESS (high) 16 entries of 8 bytes
    int index = 0;  // src: GUESS (high) returned slot index
    while (strncmp(table + 8 * (long long)index, s, n)) {
        if (++index >= 0x10)
            return 0x10;
    }
    return index;  // src: GUESS (low)
}

// sub_14032e960  name: CExpression::Eval  // src: LE_MAP (?Eval@CExpression@@QAENPBDPAVTESObjectREFR@@1PAVScript@@PAVScriptLocals@@H_N@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14032e960: RPN script expression evaluator
double CExpression::Eval(const void* exprSource /* src: GUESS (medium) */, TESObjectREFR* refObject /* src: GUESS (medium) */, TESObjectREFR* contextRef /* src: GUESS (medium) */, Script* activeScript /* src: GUESS (medium) */, ScriptLocals* localVars /* src: GUESS (medium) */, int length /* src: GUESS (medium) */, char isLenient /* src: GUESS (medium) */) {
    SKD_FN(14032e960);
    int* evaluator = (int*)this;
    EvalState* state = (EvalState*)evaluator;
    unsigned int op = 0x10;
    StackVal res;
    res.isFloat = false;
    res.d = 0.0;

    StackVal rhs;
    rhs.ll = (long long)exprSource;
    *(long long*)&rhs.isFloat = (long long)exprSource;

    if (!length || state->err != 0)
        return 0.0;

    state->top = -1;
    if (length > 0x200) {
        state->err = 1;
        DebugLog_Printf("%s", g_pszExpressionErrorOUTOFMEMORY);
        return 0.0;
    }

    char exprBuf[0x260];
    size_t len = length;
    ((void* (*)(void* dst, const void* src, size_t size))crt_memcpy)(exprBuf, exprSource, len);
    exprBuf[len] = 0;

    Opaque_14032e960_pExpr* pExpr = (Opaque_14032e960_pExpr*)exprBuf;
    char token[64];

    unsigned int adv = ((__int64 (*)(int* evaluator, char** exprSource, char* refObject, unsigned* contextRef, char activeScript, long long* localVars))CExpression_GetNextToken)(evaluator, (char**)&pExpr, token, &op, isLenient, (long long*)&rhs);
    while (adv != 0) {
        unsigned int curOp = op;
        char* curPtr = *(char**)&rhs;

        if (curOp - 2 <= 0xD) {
            if (state->top == -1) {
                state->err = 3;
                DebugLog_Printf("%s", g_pszExpressionErrorSTACKUNDERFLOW);
                return 0.0;
            }
            int idx = state->top;
            StackVal topVal = state->stack[idx];
            state->top = idx - 1;
            rhs = topVal;
            StackVal rhsCopy = topVal;

            if (curOp == 0xF) {
                if (rhs.isFloat)
                    res.d = -rhs.d;
                else
                    res.i = -rhs.i;
                res.isFloat = rhs.isFloat;
                state->top = idx;
                state->stack[idx] = res;
                goto next_token;
            }

            if (idx - 1 == -1) {
                state->err = 3;
                DebugLog_Printf("%s", g_pszExpressionErrorSTACKUNDERFLOW);
                return 0.0;
            }
            StackVal lhs = state->stack[idx - 1];
            state->top = idx - 2;

            switch (curOp - 2) {
            case 0:  // &&
                res.isFloat = false;
                if (!lhs.isFloat) {
                    if (!rhs.isFloat) {
                        if (lhs.i && rhs.i) {
                            res.i = 1;
                            break;
                        }
                        res.i = 0;
                        break;
                    }
                    if (!lhs.i) {
                        res.i = 0;
                        break;
                    }
                } else {
                    double la = fabs(lhs.d);
                    if (!rhs.isFloat) {
                        if (la > 0.0001 && rhs.i) {
                            res.i = 1;
                            break;
                        }
                        res.i = 0;
                        break;
                    }
                    if (la <= 0.0001) {
                        res.i = 0;
                        break;
                    }
                }
                if (fabs(rhs.d) > 0.0001)
                    res.i = 1;
                else
                    res.i = 0;
                break;

            case 1:  // ||
                res.isFloat = false;
                if (!lhs.isFloat) {
                    if (!rhs.isFloat) {
                        if (lhs.i || rhs.i)
                            res.i = 1;
                        else
                            res.i = 0;
                        break;
                    }
                    if (lhs.i) {
                        res.i = 1;
                        break;
                    }
                } else {
                    double la = fabs(lhs.d);
                    if (!rhs.isFloat) {
                        if (la > 0.0001 || rhs.i)
                            res.i = 1;
                        else
                            res.i = 0;
                        break;
                    }
                    if (la > 0.0001) {
                        res.i = 1;
                        break;
                    }
                }
                if (fabs(rhs.d) > 0.0001)
                    res.i = 1;
                else
                    res.i = 0;
                break;

            case 2:  // >
                res.isFloat = false;
                if (!lhs.isFloat) {
                    if (!rhs.isFloat)
                        res.i = lhs.i > rhs.i;
                    else
                        res.i = (double)lhs.i > rhs.d;
                } else {
                    if (!rhs.isFloat)
                        res.i = lhs.d > (double)rhs.i;
                    else
                        res.i = lhs.d > rhs.d;
                }
                break;

            case 3:  // >=
                res.isFloat = false;
                if (!lhs.isFloat) {
                    if (!rhs.isFloat)
                        res.i = lhs.i >= rhs.i;
                    else
                        res.i = (double)lhs.i >= rhs.d;
                } else {
                    if (!rhs.isFloat)
                        res.i = lhs.d >= (double)rhs.i;
                    else
                        res.i = lhs.d >= rhs.d;
                }
                break;

            case 4:  // <
                res.isFloat = false;
                if (!lhs.isFloat) {
                    if (!rhs.isFloat)
                        res.i = lhs.i < rhs.i;
                    else
                        res.i = rhs.d > (double)lhs.i;
                } else {
                    if (!rhs.isFloat)
                        res.i = (double)rhs.i > lhs.d;
                    else
                        res.i = rhs.d > lhs.d;
                }
                break;

            case 5:  // <=
                res.isFloat = false;
                if (!lhs.isFloat) {
                    if (!rhs.isFloat)
                        res.i = lhs.i <= rhs.i;
                    else
                        res.i = rhs.d >= (double)lhs.i;
                } else {
                    if (!rhs.isFloat)
                        res.i = (double)rhs.i >= lhs.d;
                    else
                        res.i = rhs.d >= lhs.d;
                }
                break;

            case 6:  // ==
                res.isFloat = false;
                if (!lhs.isFloat) {
                    if (!rhs.isFloat)
                        res.i = lhs.i == rhs.i;
                    else
                        res.i = ((double)lhs.i == rhs.d) ? 1 : 0;
                } else {
                    if (!rhs.isFloat)
                        res.i = (lhs.d == (double)rhs.i) ? 1 : 0;
                    else
                        res.i = (lhs.d == rhs.d) ? 1 : 0;
                }
                break;

            case 7:  // !=
                res.isFloat = false;
                if (!lhs.isFloat) {
                    if (!rhs.isFloat)
                        res.i = lhs.i != rhs.i;
                    else
                        res.i = ((double)lhs.i != rhs.d) ? 1 : 0;
                } else {
                    if (!rhs.isFloat)
                        res.i = (lhs.d != (double)rhs.i) ? 1 : 0;
                    else
                        res.i = (lhs.d != rhs.d) ? 1 : 0;
                }
                break;

            case 8:  // -
                if (!lhs.isFloat) {
                    if (!rhs.isFloat) {
                        res.i = lhs.i - rhs.i;
                        res.isFloat = false;
                    } else {
                        res.isFloat = true;
                        res.d = (double)lhs.i - rhs.d;
                    }
                } else {
                    res.isFloat = true;
                    if (!rhs.isFloat)
                        res.d = lhs.d - (double)rhs.i;
                    else
                        res.d = lhs.d - rhs.d;
                }
                break;

            case 9:  // +
                if (!lhs.isFloat) {
                    if (!rhs.isFloat) {
                        res.i = lhs.i + rhs.i;
                        res.isFloat = false;
                    } else {
                        res.isFloat = true;
                        res.d = (double)lhs.i + rhs.d;
                    }
                } else {
                    res.isFloat = true;
                    if (!rhs.isFloat)
                        res.d = (double)rhs.i + lhs.d;
                    else
                        res.d = lhs.d + rhs.d;
                }
                break;

            case 10:  // *
                if (!lhs.isFloat) {
                    if (!rhs.isFloat) {
                        res.isFloat = false;
                        res.i = lhs.i * rhs.i;
                    } else {
                        res.isFloat = true;
                        res.d = (double)lhs.i * rhs.d;
                    }
                } else {
                    res.isFloat = true;
                    if (!rhs.isFloat)
                        res.d = (double)rhs.i * lhs.d;
                    else
                        res.d = lhs.d * rhs.d;
                }
                break;

            case 11:  // /
            case 12:  // %
                if (!lhs.isFloat) {
                    if (!rhs.isFloat) {
                        if (rhs.i == 0) {
                            if (!isLenient) {
                                state->err = 4;
                                DebugLog_Printf("%s", g_pszExpressionErrorDIVIDEBYZERO);
                                return 0.0;
                            }
                            rhsCopy.d = 1.0;
                        }
                        res.isFloat = false;
                        if (curOp == 0xD)
                            res.i = lhs.i / rhsCopy.i;
                        else
                            res.i = lhs.i % rhsCopy.i;
                    } else {
                        double div;
                        if (rhs.d == 0.0) {
                            if (!isLenient) {
                                state->err = 4;
                                DebugLog_Printf("%s", g_pszExpressionErrorDIVIDEBYZERO);
                                return 0.0;
                            }
                            div = 1.0;
                        } else {
                            div = rhsCopy.d;
                        }
                        res.isFloat = true;
                        if (curOp == 0xD)
                            res.d = (double)lhs.i / div;
                        else
                            res.d = lhs.i % (int)div;
                    }
                } else {
                    if (!rhs.isFloat) {
                        if (rhs.i == 0) {
                            if (!isLenient) {
                                state->err = 4;
                                DebugLog_Printf("%s", g_pszExpressionErrorDIVIDEBYZERO);
                                return 0.0;
                            }
                            rhsCopy.d = 1.0;
                        }
                        res.isFloat = true;
                        if (curOp == 0xD)
                            res.d = lhs.d / (double)rhsCopy.i;
                        else
                            res.d = (int)lhs.d % rhsCopy.i;
                    } else {
                        double div;
                        if (rhs.d == 0.0) {
                            if (!isLenient) {
                                state->err = 4;
                                DebugLog_Printf("%s", g_pszExpressionErrorDIVIDEBYZERO);
                                return 0.0;
                            }
                            div = 1.0;
                        } else {
                            div = rhsCopy.d;
                        }
                        res.isFloat = true;
                        if (curOp == 0xD)
                            res.d = lhs.d / div;
                        else
                            res.d = (int)lhs.d % (int)div;
                    }
                }
                break;

            default:
                res.isFloat = false;
                res.i = 0;
                break;
            }
        } else {
            char firstChar = token[0];
            char secondChar = token[1];
            bool isInt = false;
            if (((unsigned char)(firstChar - '0') <= 9 || firstChar == '-') && (secondChar != 0 || firstChar != '-')) {
                isInt = true;
                for (const char* p = &token[1]; *p != 0 && isInt; ++p) {
                    if ((unsigned char)(*p - '0') > 9)
                        isInt = false;
                }
            }
            if (isInt) {
                res.isFloat = false;
                res.i = atol(token);
            } else {
                bool isFlt = false;
                if (((unsigned char)(firstChar - '0') <= 9 || (unsigned char)(firstChar - '-') <= 1) &&
                    (secondChar != 0 || (unsigned char)(firstChar - '-') > 1)) {
                    isFlt = true;
                    bool seenDot = (firstChar == '.');
                    for (const char* p = &token[1]; *p != 0 && isFlt; ++p) {
                        char ch = *p;
                        if ((unsigned char)(ch - '0') <= 9 || (ch == '.' && !seenDot)) {
                            seenDot = (ch == '.');
                        } else {
                            isFlt = false;
                        }
                    }
                }
                if (isFlt) {
                    res.isFloat = true;
                    res.d = atof(token);
                } else {
                    length = 0;
                    res.isFloat = true;
                    if (isLenient) {
                        Script_GetValue(&res.d, curPtr, (unsigned int*)&length, refObject, contextRef, activeScript, localVars, isLenient);
                    } else {
                        if (!Script_GetValue(&res.d, token, (unsigned int*)&length, refObject, contextRef, activeScript, localVars, 0)) {
                            state->err = 5;
                            DebugLog_Printf("%s", (*(const char**)&g_pszExpressionErrorSYNTAX));
                            return 0.0;
                        }
                    }
                }
            }
        }

        {
            int nextIdx = state->top + 1;
            state->top = nextIdx;
            state->stack[nextIdx] = res;
        }

    next_token:
        if (!adv)
            break;
        *(char**)&rhs = curPtr + adv;
        adv = ((__int64 (*)(int* evaluator, char** exprSource, char* refObject, unsigned* contextRef, char activeScript, long long* localVars))CExpression_GetNextToken)(evaluator, (char**)&pExpr, token, &op, isLenient, (long long*)&rhs);
    }

    if (state->top == -1) {
        state->err = 5;
        DebugLog_Printf("%s", (*(const char**)&g_pszExpressionErrorSYNTAX));
        return 0.0;
    }

    int finalIdx = state->top;
    StackVal finalVal = state->stack[finalIdx];
    state->top = finalIdx - 1;
    if (finalIdx - 1 != -1) {
        state->err = 5;
        DebugLog_Printf("%s", (*(const char**)&g_pszExpressionErrorSYNTAX));
        return 0.0;
    }

    if (finalVal.isFloat)
        return finalVal.d;
    return finalVal.i;
}

// sub_14032e200  name: CExpression::CExpression  // src: FO4_PDB (CExpression::CExpression; confidence: high; stands at the same place in 4 paired functions; size 1.0)
char* CExpression::Construct_14032e200() {
    SKD_FN(14032e200);
    char* a = (char*)this;
    *(unsigned int*)(a + 0x504) = 0xffffffffu;
    *(unsigned int*)(a + 0x708) = 0xffffffffu;
    *(unsigned int*)(a) = 0x0u;
    return a;
}
