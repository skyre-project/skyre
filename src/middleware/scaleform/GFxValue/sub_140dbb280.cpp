// name: GASDateProto::DateGetUTCMilliseconds  // src: GUESS (confidence: medium) (ActionScript getUTCMilliseconds: the rest of the UTC time by 1000)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140dbb280: if sub_140d0c840(self,0x23) then split ms field of (self->0x10->+0x50 or 0x70) into whole seconds/remainder, store to self->8 and tag 3; else forward to sub_140d0dd80(self,"Date").
#include "types/GASValue.h"
#include "types/GASFnCall.h"
#include <windows.h>
#include "global_names.h"

namespace {
// Struct_140dbb280_v3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dbb280_v3 {
    unsigned char _pad_0[0x50];
    unsigned char localTimeOfDay[0x8];  // 50  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140dbb280_v3) == 0x58, "Struct_140dbb280_v3 layout");
}

namespace {
// Struct_140dbb280_v5: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dbb280_v5 {
    int localTimeOfDay;  // 00  src: GUESS (low)
    unsigned char _pad_4[0x4];
};
static_assert(sizeof(Struct_140dbb280_v5) == 0x8, "Struct_140dbb280_v5 layout");
}

extern "C" bool GASFnCall_CheckThisPtr(GASFnCall* self, int id);  // 140d0c840
extern "C" void GASValue_DropRefs(unsigned char* self);  // 140d0cd70
extern "C" void GASFnCall_ThisPtrError(char* a, char* b, unsigned long long, void*);  // 140d0dd80
extern "C" char DAT_141a2d528[];

extern "C" int sub_140dbb280(GASFnCall* fnCall) {
    int result;
    if (GASFnCall_CheckThisPtr(fnCall, 0x23)) {
        Struct_140dbb280_v3* thisObject = (Struct_140dbb280_v3*)fnCall->ThisPtr;
        GASValue* resultValue = fnCall->Result;
        Struct_140dbb280_v5* unk50 = (Struct_140dbb280_v5*)&thisObject->localTimeOfDay;
        if (!thisObject)
            unk50 = (Struct_140dbb280_v5*)0x70;
        int x = unk50->localTimeOfDay;
        result = 1000 * (x / 1000);
        double milliseconds = x % 1000;
        if (resultValue->T >= 5u)
            GASValue_DropRefs((unsigned char*)resultValue);
        *(double*)&resultValue->payload = milliseconds;
        resultValue->T = 3;
        return (char)result;
    }
    GASFnCall_ThisPtrError((char*)fnCall, str_Date, 0, 0);
    return 0;
}
