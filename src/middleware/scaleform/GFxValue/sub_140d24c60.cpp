// name: GASGlobalContext::FindRegisteredClass  // src: GUESS (confidence: medium) (looks a linkage name up in the table of registered classes, with or without case by the version)
// sub_140d24c60: if sub_140d27700(this+0x508, a3, byte[a2+8]>6) succeeds, optionally call sub_140d16820 and return 1
#include "types/GASGlobalContext.h"

extern "C" void* GASStringHashBase_GetCaseCheck(void* p, long long a, bool b);  // 140d27700
extern "C" void GASFunctionRefBase_Assign(long long* dest, long long* other);  // 140d16820

extern "C" char sub_140d24c60(GASGlobalContext* self, char* stringContext /* src: GUESS (medium) */, long long className /* src: GUESS (medium) */, long long* pctorFunction /* src: GUESS (medium) */) {
    bool flag = (unsigned char)stringContext[8] > 6;
    long long* v = (long long*)GASStringHashBase_GetCaseCheck(&self->RegisteredClasses, className, flag);
    if (!v) {
        return 0;
    }
    if (pctorFunction)
        GASFunctionRefBase_Assign(pctorFunction, v);
    return 1;
}
