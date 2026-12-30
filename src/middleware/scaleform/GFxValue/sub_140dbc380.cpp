// name: GASDateProto::DateValueOf  // src: GUESS (confidence: medium) (ActionScript valueOf: the milliseconds since 1970)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140dbc380: if sub_140d0c840(self,0x23), convert *(int64*)(self->+0x10 +0x48 or 0x68) to double into obj+8 and set obj tag=3; else call sub_140d0dd80(self,"Date").
#include "types/GASValue.h"
#include "types/GASFnCall.h"
#include "global_names.h"
extern "C" bool GASFnCall_CheckThisPtr(GASFnCall* self, int id);  // 140d0c840
extern "C" void GASValue_DropRefs(unsigned char* self);  // 140d0cd70
extern "C" void GASFnCall_ThisPtrError(char* a, char* b, unsigned long long, void*);  // 140d0dd80
extern "C" char DAT_141a2d528[];

extern "C" char sub_140dbc380(GASFnCall* fnCall) {
    char* thisPtr = nullptr;
    if (GASFnCall_CheckThisPtr(fnCall, 0x23)) {
        thisPtr = (char*)fnCall->ThisPtr;
        GASValue* resultValue = fnCall->Result;
        long long* timePtr = (long long*)(thisPtr ? (char*)(thisPtr + 0x48) : (char*)0x68);
        double milliseconds = *timePtr;
        if (resultValue->T >= 5)
            GASValue_DropRefs((unsigned char*)resultValue);
        *(double*)&resultValue->payload = milliseconds;
        resultValue->T = 3;
    } else {
        GASFnCall_ThisPtrError((char*)fnCall, str_Date, 0, 0);
        return 0;
    }
    return (char)thisPtr;
}
