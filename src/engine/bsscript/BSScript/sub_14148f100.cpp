// name: BSScript::Object::CountReferencesToTarget  // src: GUESS (confidence: medium) (recursive walk over a tagged-pointer set counting matches of target, depth-limited with a visited-co)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14148f100: recursive tagged-pointer set walk; counts matches of a2 under a1 with depth a4.
#include "types/SkyrimScript__HandlePolicy.h"
#include "types/BSScriptPoolEntry.h"
#include "types/Struct_1414d3850.h"
#include "types/Struct_141490200.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_14148f100_a0: the fields this code uses; src: SHAPE (confidence: low, one object only because its slots are read by fixed numbers; 2 accesses, class not known)
struct Struct_14148f100_a0 {
    unsigned char _pad_0[0x8];
    unsigned long long typeInfo;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x10];
    unsigned long long handle;  // 20  src: GUESS (medium)
};
}

namespace {
// Struct_Arr_data_2: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_Arr_data_2 {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;  // 08
};
}

namespace {
// Struct_14148f100_cur: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14148f100_cur {
    unsigned char _pad_0[0x68];
    unsigned int count;  // 68  src: GUESS (medium)
};
static_assert(sizeof(Struct_14148f100_cur) == 0x6C, "Struct_14148f100_cur layout");
}

extern "C" SkyrimScript__HandlePolicy* DAT_1433d3750;
extern "C" unsigned int BSScript_ObjectTypeInfo_GetVariableCount(void* v);  // 141492b90
extern "C" long long* BSScript_Variable_AsArrayReference(void* p);  // 1414909a0
extern "C" unsigned int* BSScript_Variable_AsObjectReference(void* p);  // 141490780
extern "C" char sub_141490200(void* ctx, void* key);
extern "C" unsigned char sub_141490080(void* ctx, void* key);
extern "C" unsigned int BSScript_Array_CountReferencesToTarget(const void* node, const void* target, void* ctx, int depth);  // 14149c4c0
extern "C" unsigned sub_14148f100(unsigned long long* set /* src: GUESS (medium) */, unsigned long long* target /* src: GUESS (medium) */, Struct_141490200* ctx /* src: GUESS (low) */, int depth /* src: GUESS (medium) */);

namespace {
// Struct_14148f100_cur_a: the arrays this code reads in it (one element each, the length is not known); src: SHAPE (class not known)
struct Struct_14148f100_cur_a {
    unsigned char _pad_0[0x30];
    unsigned long long children[1];  // 30  src: GUESS (medium)
};
}

extern "C" unsigned sub_14148f100(unsigned long long* set /* src: GUESS (medium) */, unsigned long long* target /* src: GUESS (medium) */, Struct_141490200* ctx /* src: GUESS (low) */, int depth /* src: GUESS (medium) */) {
    unsigned matches = 0;  // src: GUESS (medium)
    unsigned chainLength, count, elementType, typeCode, variableType, baseType, referencesCount, unk68, low, high, middle, foundIndex;
    unsigned long long* cursor;
    unsigned long long typeBits, v22, targetKey, i, unk00;
    unsigned char isArray;
    BSScriptPoolEntry* variantPayloadPointer;
    BSScriptPoolEntry* scriptPoolEntry;
    Struct_1414d3850** refCountedPointer;
    Struct_1414d3850** curRefCountedPointer;
    unsigned long long* node;

    if (set == target || ((Struct_14148f100_a0*)set)->handle == (unsigned long long)BSScript_Object_pHandlePolicy->EmptyHandle()) {
        chainLength = BSScript_ObjectTypeInfo_GetVariableCount((void*)((Struct_14148f100_a0*)set)->typeInfo);
        if (chainLength) {
            cursor = set + 6;
            count = chainLength;
            for (;;) {
                typeBits = *(unsigned*)cursor;
                if ((unsigned)typeBits >= 0x10u)
                    goto tagged;
                elementType = typeBits;
                typeCode = typeBits;
            L12:
                if (!elementType)
                    goto L50;
                if ((unsigned)(typeCode - 0xB) <= 4)
                    goto L23;
                if ((unsigned)typeBits < 0x10) {
                    variableType = *(unsigned*)cursor;
                } else {
                    if (typeBits & 1)
                        goto L23;
                    variableType = 1;
                    if (typeBits & 1)
                        variableType = 0xB;
                }
                if (variableType == 1) {
                L23:
                    if (!((Struct_Arr_data_2*)cursor)->unk08)
                        goto L50;
                }
                if ((unsigned)(typeBits - 0xB) <= 4)
                    goto L37;
                if ((unsigned)typeBits >= 0x10) {
                    typeBits = *cursor;
                    if (typeBits & 1) {
                    L37:
                        refCountedPointer = (Struct_1414d3850**)BSScript_Variable_AsArrayReference(cursor);
                        node = (unsigned long long*)&ctx->head;
                        node = (unsigned long long*)ctx->head;
                        curRefCountedPointer = refCountedPointer;
                        targetKey = (unsigned long long)*refCountedPointer;
                        i = (unsigned long long)*refCountedPointer;
                        for (; node; node = (unsigned long long*)node[(unsigned long long)foundIndex * 1 + 0]) {
                            /* placeholder replaced below */
                            break;
                        }
                        /* table walk: look up key v24 in the sorted tables hanging off ctx */
                        {
                            unsigned long long* tbl = (unsigned long long*)ctx->head;
                            while (tbl) {
                                Struct_14148f100_cur* cur = (Struct_14148f100_cur*)tbl;
                                unk68 = cur->count;
                                low = 0;
                                high = unk68;
                                if (!unk68) {
                                    foundIndex = high;
                                } else {
                                    do {
                                        middle = (high + low) >> 1;
                                        if (targetKey > ((unsigned long long*)cur)[middle])
                                            low = middle + 1;
                                        else
                                            high = (high + low) >> 1;
                                    } while (low < high);
                                    if (high < unk68) {
                                        foundIndex = high;
                                        if (((unsigned long long*)cur)[high] == targetKey)
                                            goto L50;
                                    } else {
                                        foundIndex = high;
                                    }
                                }
                                tbl = (unsigned long long*)((Struct_14148f100_cur_a*)cur)->children[(unsigned long long)foundIndex];
                            }
                        }
                        sub_141490080(ctx, &i);
                        referencesCount = BSScript_Array_CountReferencesToTarget(*curRefCountedPointer, target, ctx, depth - 1);
                        matches += referencesCount;
                        goto L50;
                    }
                    baseType = 1;
                    if (typeBits & 1)
                        baseType = 0xB;
                    typeBits = baseType;
                }
                if ((unsigned)typeBits == 1) {
                    variantPayloadPointer = (BSScriptPoolEntry*)BSScript_Variable_AsObjectReference(cursor);
                    scriptPoolEntry = variantPayloadPointer;
                    if (variantPayloadPointer->firstKey != (unsigned long long)target) {
                        if (!depth)
                            goto L50;
                        unk00 = variantPayloadPointer->firstKey;
                        if (sub_141490200(ctx, &unk00))
                            goto L50;
                        sub_141490080(ctx, &unk00);
                        referencesCount = sub_14148f100((unsigned long long*)scriptPoolEntry->firstKey, target, ctx, depth - 1);
                        matches += referencesCount;
                        goto L50;
                    }
                    ++matches;
                }
            L50:
                cursor += 2;
                if (!--count)
                    return matches;  // src: GUESS (low)
                continue;
            tagged:
                if ((unsigned)(typeBits - 0xB) > 4) {
                    typeCode = *cursor;
                    if (!(*cursor & 1)) {
                        isArray = 0;
                        elementType = 1;
                        if (isArray)
                            elementType = 0xB;
                        goto L12;
                    }
                } else {
                    typeCode = *(unsigned*)cursor;
                }
                isArray = 1;
                elementType = 1;
                if (isArray)
                    elementType = 0xB;
                goto L12;
            }
        }
    }
    return matches;  // src: GUESS (low)
}
