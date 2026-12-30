// name: GASDateProto::DateGetUTCHours  // src: GUESS (confidence: medium) (ActionScript getUTCHours: the UTC time of the day divided by 3600000)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140dbb1f0: if sub_140d0c840(self,0x23) then store seconds/3600000 as double at self+8, set state 3; else sub_140d0dd80(self,"Date").
#include "types/GASValue.h"
#include "types/GASFnCall.h"
#include <stdint.h>
#include "global_names.h"

extern "C" bool GASFnCall_CheckThisPtr(GASFnCall* self, int id);  // 140d0c840
extern "C" void GASValue_DropRefs(unsigned char* self);  // 140d0cd70
extern "C" void GASFnCall_ThisPtrError(char* a, char* b, unsigned long long, void*);  // 140d0dd80
extern "C" char DAT_141a2d528[];

extern "C" int sub_140dbb1f0(GASFnCall* fnCall) {
    char r;
    if (GASFnCall_CheckThisPtr(fnCall, 0x23)) {
        char* thisObject = (char*)fnCall->ThisPtr;
        GASValue* resultValue = fnCall->Result;
        char* timePtr = (char*)((intptr_t)thisObject + 0x50);
        if (!thisObject)
            timePtr = (char*)(0x70);
        int q = *(int*)timePtr / 3600000;
        double hours = q;
        r = (unsigned)q >> 31;
        if (resultValue->T >= 5)
            GASValue_DropRefs((unsigned char*)resultValue);
        *(double*)&resultValue->payload = hours;
        resultValue->T = 3;
        return r;
    }
    GASFnCall_ThisPtrError((char*)fnCall, str_Date, 0, 0);
    return 0;
}
