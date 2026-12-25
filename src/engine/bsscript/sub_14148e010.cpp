// name: BSScrapArray::Resize  // src: GUESS (confidence: medium) (resizes 0x18-stride array via Init/Grow callees, clears or constructs elements to new count)
// Resize/shrink a 0x18-stride scrap array to count a2; returns success.
#include <stddef.h>
struct ScriptVariableRange;

namespace {
struct ScrapArr {
    char _0[8];
    void* data;
    unsigned cap;
    unsigned pad14;
    unsigned count;  // retail: mov eax,[rcx+0x18] / mov edx,[rcx+0x18] (BSScrapArray size after a 4-byte pad)
};
static_assert(sizeof(void*) == 8 && __builtin_offsetof(ScrapArr, count) == 0x18, "BSScrapArray size at +0x18");

extern "C" bool BSScrapArrayAllocator_Allocate(void* a, int count, int elemSize);  // 140ce1010
extern "C" bool BSScrapArrayAllocator_Reallocate(void* a, unsigned int minCap, unsigned int n1, unsigned int gap, unsigned int n2, unsigned int elemSize);  // 140ce10a0
extern "C" void BSScript_SimpleValue_dtor(void* p);  // 141497120
extern "C" char* sub_14148d390(ScriptVariableRange* a, unsigned int idx, unsigned int n);
extern "C" void sub_14148d420(ScriptVariableRange* a, unsigned int idx, unsigned int n);

}  // namespace
extern "C" bool sub_14148e010(ScrapArr* arr /* src: GUESS (medium) */, unsigned newCount /* src: GUESS (medium) */) {
    ScrapArr* saved = arr;  // src: GUESS (medium) - copy of the array pointer, restored on the grow path
    bool result = true;  // src: GUESS (medium) - success flag returned to the caller
    char* elem;  // src: GUESS (medium) - walks the 0x18-byte elements when clearing
    unsigned oldCount;  // src: GUESS (medium) - count before the change
    size_t elemsLeft;  // src: GUESS (medium) - elements left to visit while clearing
    unsigned count;  // src: GUESS (medium) - current element count
    unsigned cap;  // src: GUESS (medium) - current capacity
    bool grew;  // src: GUESS (medium) - result of the grow/init call
    if (!newCount) {
        elem = (char*)arr->data;
        if (elem) {
            oldCount = arr->count;
            if (oldCount) {
                elemsLeft = oldCount;
                do {
                    BSScript_SimpleValue_dtor(elem);
                    elem += 0x18;
                    --elemsLeft;
                } while (elemsLeft);
            }
        }
        goto LABEL_16;
    }
    count = arr->count;
    if (newCount == count) {
        result = true;
        goto LABEL_16;
    }
    cap = arr->cap;
    if (newCount <= cap) {
        if (newCount < count) {
            sub_14148d420((ScriptVariableRange*)arr, newCount, count - newCount);
            goto LABEL_16;
        }
        goto LABEL_15;
    }
    if (cap)
        grew = BSScrapArrayAllocator_Reallocate(arr, newCount, count, 0, 0, 0x18);
    else
        grew = BSScrapArrayAllocator_Allocate(arr, newCount, 0x18);
    result = grew;
    if (grew) {
        count = saved->count;
        arr = saved;
        goto LABEL_15;
    }
    return result;
LABEL_15:
    sub_14148d390((ScriptVariableRange*)arr, count, newCount - count);
LABEL_16:
    saved->count = newCount;
    return result;
}
