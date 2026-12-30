// name: GASDateProto::DateGetUTCMonth  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.749, 3 matched callees agree; declared static void GASDateProto::DateGetUTCMonth(GASFnCall const &))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140dbb3d0: date-field getter; leap-year-aware month-index lookup into a double/tag result, else "Date" fallback.
#include "types/GASValue.h"
#include "types/GASFnCall.h"
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_140dbb3d0_v3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dbb3d0_v3 {
    unsigned char _pad_0[0x54];
    int localYear;                          // 54  src: GUESS (low)
    int localDayOfYear;                          // 58  src: GUESS (low)
};
static_assert(sizeof(Struct_140dbb3d0_v3) == 0x5C, "Struct_140dbb3d0_v3 layout");
}

extern "C" bool GASFnCall_CheckThisPtr(GASFnCall* self, int id);  // 140d0c840
extern "C" void GASValue_DropRefs(GASValue* self);
extern "C" void GASFnCall_ThisPtrError(char* a, char* b, unsigned long long, void*);  // 140d0dd80
extern "C" char DAT_141a2d528[];
extern "C" int DAT_141a34d80[];

extern "C" int sub_140dbb3d0(GASFnCall* fnCall) {
    if (GASFnCall_CheckThisPtr(fnCall, 0x23)) {
        Struct_140dbb3d0_v3* thisPtr = (Struct_140dbb3d0_v3*)fnCall->ThisPtr;
        int month = 0;
        int* p = thisPtr ? (int*)&thisPtr->localDayOfYear : (int*)(uintptr_t)0x78;
        int dayOfYear = *p;
        int* q = thisPtr ? (int*)&thisPtr->localYear : (int*)(uintptr_t)0x74;
        int year = *q;
        int yearRemainder = year % 4;
        int index = 0;
        long long result = 0;
        for (;;) {
            int leapOffset = (yearRemainder || (year % 100 == 0 && year % 400 != 0)) ? 0 : 12;
            result = index + leapOffset;
            if (dayOfYear < Table_GASDate_DateSetMonth[result])
                break;
            ++month;
            if (++index >= 12) {
                GASValue* errorResult = fnCall->Result;
                if ((unsigned char)(char)errorResult->T >= 5)
                    GASValue_DropRefs(errorResult);
                *(unsigned long long*)&errorResult->payload = 0xBFF0000000000000ULL;
                errorResult->T = 3;
                return 0;
            }
        }
        GASValue* resultValue = fnCall->Result;
        if ((unsigned char)(char)resultValue->T >= 5)
            GASValue_DropRefs(resultValue);
        *(double*)&resultValue->payload = month;
        resultValue->T = 3;
        return (char)result;
    } else {
        GASFnCall_ThisPtrError((char*)fnCall, str_Date, 0, 0);
        return 0;
    }
}
