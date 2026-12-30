// name: DispatchBoolArgToItems  // src: GUESS (confidence: low) (parses a "true"/"false" string argument, then calls sub_140e007d0 on each item with that flag; self )
#include "skd_ints.h"
// sub_140e35dc0: matches arg string against "true"/"false" (case-insensitive) and dispatches each item in a2 via sub_140e007d0.

// Opaque_140e355a0_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140e355a0_ctx;

namespace {
// Struct_140e35dc0_args: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e35dc0_args {
    unsigned long long entries;           // 00  src: GUESS (medium)
    unsigned long long count;           // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e35dc0_args) == 0x10, "Struct_140e35dc0_args layout");
}

extern "C" int G_towlower(int c);  // 140cfc3e0
extern "C" long long GFxTextFormat_SetKerning(void* item, bool flag);  // 140e007d0

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" __int64 sub_140e35dc0(Opaque_140e355a0_ctx* self /* src: GUESS (low) (unused parameter) */, Struct_140e35dc0_args* items /* src: GUESS (medium) (indexed as items[0]=list, items[1]=count) */, Struct_140e35dc0_args* args /* src: GUESS (medium) (args[0]=arg block, args[1]=count) */) {
    int* arg;  // src: GUESS (medium)
    u64 itemIndex;  // src: GUESS (medium)
    __int64 result;  // src: GUESS (low) (return value, reused as scratch)
    int argType;  // src: GUESS (medium)
    unsigned short* str;  // src: GUESS (medium)
    const char* expected;  // src: GUESS (medium)
    unsigned long long remaining;  // src: GUESS (medium)
    s64 n;  // src: GUESS (medium)
    unsigned short* cursor;  // src: GUESS (medium)
    unsigned short* src;  // src: GUESS (medium)
    int ch;  // src: GUESS (medium)
    int chLast;  // src: GUESS (medium)
    int diff;  // src: GUESS (medium)
    int lenTrue;  // src: GUESS (medium)
    int lenFalse;  // src: GUESS (medium)
    int diffFalse;  // src: GUESS (medium)
    int diffTrue;  // src: GUESS (medium)
    int inputChar;  // src: GUESS (medium)
    int chLast2;  // src: GUESS (medium)
    s64 compareLen;  // src: GUESS (medium)
    const char* expectedFalse;  // src: GUESS (medium)
    arg = (int*)args->entries;
    itemIndex = 0;
    result = 0;
    if (*arg != 2 || (result = 1, args->count >= 2)) {
        result *= 3;
        argType = arg[2 * result];
        if (!argType || (argType == 1 && *(unsigned long long*)&arg[2 * result + 4] > 2)) {
            str = *(unsigned short**)&arg[2 * result + 2];
            result = *(__int64*)&arg[2 * result + 4];
            expected = "true";
            remaining = (unsigned long long)result - 2;
            if (argType != 1)
                remaining = result;
            n = 4;
            cursor = str + 1;
            if (argType != 1)
                cursor = str;
            src = cursor;
            if (remaining < 4)
                n = remaining;
            if (!n)
                goto LABEL_27;
            lenTrue = n;
            do {
                ch = G_towlower(*src++);
                chLast = ch;
                result = G_towlower(*expected++);
                if (!--n || !chLast)
                    break;
                if (chLast != (int)result)
                    goto LABEL_22;
            } while (*expected);
            if (chLast == (int)result && (n || *expected)) {
                diff = lenTrue - 4;
                goto LABEL_23;
            }
        LABEL_22:
            diff = chLast - (int)result;
        LABEL_23:
            if (diff) {
            LABEL_27:
                compareLen = 5;
                expectedFalse = "false";
                if (remaining < 5)
                    compareLen = remaining;
                if (compareLen) {
                    lenFalse = compareLen;
                    do {
                        inputChar = G_towlower(*cursor++);
                        chLast2 = inputChar;
                        result = G_towlower(*expectedFalse++);
                        if (!--compareLen || !chLast2)
                            break;
                        if (chLast2 != (int)result)
                            goto LABEL_39;
                    } while (*expectedFalse);
                    if (chLast2 == (int)result && (compareLen || *expectedFalse)) {
                        diffFalse = lenFalse - 5;
                        goto LABEL_40;
                    }
                LABEL_39:
                    diffFalse = chLast2 - (int)result;
                LABEL_40:
                    if (!diffFalse && items->count) {
                        do
                            result = GFxTextFormat_SetKerning(((void**)items->entries)[itemIndex++], false);
                        while (itemIndex < items->count);
                    }
                }
            } else if (items->count) {
                do
                    result = GFxTextFormat_SetKerning(((void**)items->entries)[itemIndex++], true);
                while (itemIndex < items->count);
            }
        }
    }
    return result;
}
