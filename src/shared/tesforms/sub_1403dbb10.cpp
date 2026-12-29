// name: BSTArray_ForEachVisit  // src: GUESS (confidence: low) (reads size at +0x10 and data at +0 BSTArray layout, calls a visitor per element)
#include "types/_nested.h"
#include <windows.h>
#include "types/ConditionEvalContext.h"
struct ConditionEvalContext;
struct TESForm;

extern "C" unsigned int CheckRefAgainstConditionsFunc_operator(ConditionEvalContext* a, TESForm* b);  // 1403deaf0

extern "C" int sub_1403dbb10(clib::BSTArray<void>* list /* src: GUESS (medium) */, ConditionEvalContext* ctx /* src: GUESS (low) */) {
    unsigned count = list->size;  // src: GUESS (medium)
    if (!count)
        return 1;
    void** cur = (void**)list->data;  // src: GUESS (medium)
    void** end = cur + count;  // src: GUESS (medium)
    if (cur == end)
        return 1;
    do {
        int status = CheckRefAgainstConditionsFunc_operator(ctx, (TESForm*)*cur);  // src: GUESS (low)
        if (status != 1)
            return status;  // retail +0x3e jne to the epilogue: rax = the visitor's value
        ++cur;
    } while (cur != end);
    return 1;
}
