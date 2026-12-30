// name: GASDateProto::DateGetMonth  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.749, 3 matched callees agree; declared static void GASDateProto::DateGetMonth(GASFnCall const &))
// locals: src: GUESS (confidence: medium) (named from their use)
// Scaleform Date month calculation method
#include "types/GASValue.h"
#include "types/GASFnCall.h"
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" bool GASFnCall_CheckThisPtr(GASFnCall* self, int id);  // 140d0c840
extern "C" void GASFnCall_ThisPtrError(char* a, char* b, __int64 aw3, __int64 aw4);  // 140d0dd80
extern "C" void GASValue_DropRefs(GASValue* self);

extern "C" int DAT_141a34d80[];

extern "C" void sub_140dba230(GASFnCall* fnCall) {
    if (!GASFnCall_CheckThisPtr(fnCall, 0x23)) {
        GASFnCall_ThisPtrError((char*)fnCall, "Date", 0, 0);
        return;
    }
    uintptr_t thisPtr = (uintptr_t)fnCall->ThisPtr;
    int month = 0;
    char* dayPtr = (char*)(thisPtr ? (thisPtr + 0x70) : 0x90);
    intptr_t index = 0;
    int dayOfYear = *(int*)dayPtr;
    char* yearPtr = (char*)(thisPtr ? (thisPtr + 0x6C) : 0x8C);
    int year = *(int*)yearPtr;
    int yearRemainder = year % 4;
    while (1) {
        intptr_t leapOffset = (yearRemainder || (year % 100 == 0 && year % 400 != 0)) ? 0 : 12;
        if (dayOfYear < Table_GASDate_DateSetMonth[index + leapOffset])
            break;
        ++month;
        if (++index >= 12) {
            GASValue* errorResult = fnCall->Result;
            if (errorResult->T >= 5u)
                GASValue_DropRefs(errorResult);
            *(uint64_t*)&errorResult->payload = 0xBFF0000000000000ULL;
            errorResult->T = 3;
            return;
        }
    }
    GASValue* resultValue = fnCall->Result;
    if (resultValue->T >= 5u)
        GASValue_DropRefs((GASValue*)resultValue);
    *(double*)&resultValue->payload = month;
    resultValue->T = 3;
}
