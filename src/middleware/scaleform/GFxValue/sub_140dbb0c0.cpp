// name: GASDateProto::DateGetUTCDay  // src: SCALEFORM_SDK (matching code (stage gap, score 0.832))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140dbb0c0: date-field update (mod-7 weekday from magic-multiply), else forward to sub_140d0dd80(self,"Date")
#include "types/GASValue.h"
#include "types/GASFnCall.h"
#include <windows.h>
#include <intrin.h>

namespace {
// Struct_140dbb0c0_v3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dbb0c0_v3 {
    unsigned char _pad_0[0x48];
    unsigned char localTime[0x8];  // 48  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140dbb0c0_v3) == 0x50, "Struct_140dbb0c0_v3 layout");
}

extern "C" bool GASFnCall_CheckThisPtr(GASFnCall* self, int id);  // 140d0c840
extern "C" void GASValue_DropRefs(unsigned char* self);  // 140d0cd70
extern "C" void GASFnCall_ThisPtrError(char* a, char* b, unsigned long long, void*);  // 140d0dd80

extern "C" int sub_140dbb0c0(GASFnCall* fnCall) {
    if (GASFnCall_CheckThisPtr(fnCall, 0x23)) {
        Struct_140dbb0c0_v3* thisObject = (Struct_140dbb0c0_v3*)fnCall->ThisPtr;
        GASValue* resultValue = fnCall->Result;
        char* timePtr = thisObject ? (char*)&thisObject->localTime : (char*)0x68;
        long long m = *(long long*)timePtr;
        long long hi = __mulh(m, 0x636BA875FD33DC87LL);
        long long t = hi >> 25;
        t += (long long)((unsigned long long)t >> 63);
        int n = (int)t + 4;
        int q = n / 7;
        int rem = n % 7;
        int result = 7 * q;
        double savedRem = rem;
        if (resultValue->T >= 5)
            GASValue_DropRefs((unsigned char*)resultValue);
        *(double*)&resultValue->payload = savedRem;
        resultValue->T = 3;
        return (char)result;
    }
    GASFnCall_ThisPtrError((char*)fnCall, "Date", 0, 0);
    return 0;
}
