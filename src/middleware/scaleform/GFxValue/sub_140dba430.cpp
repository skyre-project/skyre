// name: GASDateProto::DateGetTime  // src: GUESS (confidence: medium) (ActionScript getTime: the milliseconds since 1970)
// locals: src: GUESS (confidence: medium) (named from their use)
// Conditionally converts the int64 field at (self->+0x10)->+0x48 (or 0x68 if null) to double into self->+8 and sets tag 3; otherwise forwards to sub_140d0dd80(self, "Date").
#include "types/GASValue.h"
#include "types/GASFnCall.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"

extern "C" bool GASFnCall_CheckThisPtr(GASFnCall* self, int id);  // 140d0c840
extern "C" void GASValue_DropRefs(unsigned char* self);  // 140d0cd70
extern "C" void GASFnCall_ThisPtrError(char* a, char* b, unsigned long long, void*);  // 140d0dd80
extern "C" char DAT_141a2d528[];

extern "C" void sub_140dba430(GASFnCall* fnCall) {
    if (GASFnCall_CheckThisPtr(fnCall, 0x23)) {
        long long thisObject = (long long)fnCall->ThisPtr;
        GASValue* resultValue = fnCall->Result;
        long long timePtr = thisObject ? thisObject + 0x48 : 0x68;
        double milliseconds = *(long long*)timePtr;
        if ((unsigned char)(char)resultValue->T >= 5)
            GASValue_DropRefs((unsigned char*)resultValue);
        *(double*)&resultValue->payload = milliseconds;
        resultValue->T = 3;
    } else {
        return GASFnCall_ThisPtrError((char*)fnCall, str_Date, 0, 0);
    }
}
