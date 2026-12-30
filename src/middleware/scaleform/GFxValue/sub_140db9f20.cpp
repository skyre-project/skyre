// name: GASDateProto::DateGetDay  // src: SCALEFORM_SDK (matching code (stage gap, score 0.832))
// sub_140db9f20: validates a "Date" record; on success recomputes weekday (x%7) from a magic-divided value and stores it.
#include "types/GASValue.h"
#include "types/GASFnCall.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"

extern "C" bool GASFnCall_CheckThisPtr(GASFnCall* self, int id);  // 140d0c840
extern "C" void GASValue_DropRefs(unsigned char* self);  // 140d0cd70
extern "C" void GASFnCall_ThisPtrError(char* a, char* b);  // 140d0dd80
extern "C" char DAT_141a2d528[];

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" int sub_140db9f20(GASFnCall* fnCall /* src: GUESS (medium) */) {
    if (GASFnCall_CheckThisPtr(fnCall, 0x23)) {
        long long thisAddress = (long long)fnCall->ThisPtr;
        GASValue* resultValue = fnCall->Result;
        long long* pv = thisAddress ? (long long*)(thisAddress + 0x60) : (long long*)0x80;
        long long hi = __mulh(*pv, 0x636BA875FD33DC87LL);
        long long s = hi >> 25;
        int x = (int)(s + (long long)((unsigned long long)s >> 63)) + 4;
        int q = x / 7;
        int r = x % 7;
        int weekOffset = 7 * q;
        double weekday = r;
        if (resultValue->T >= 5)
            GASValue_DropRefs((unsigned char*)resultValue);
        *(double*)&resultValue->payload = weekday;
        resultValue->T = 3;
        return (char)weekOffset;
    }
    return ((char (*)(char*, char*))GASFnCall_ThisPtrError)((char*)fnCall, str_Date);
}
