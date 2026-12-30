// name: GASDateProto::DateGetUTCYear  // src: GUESS (confidence: medium) (ActionScript getUTCYear: the UTC year less 1900)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140dbb5d0: if id 0x23 check passes, store (double)(*(int*)(obj->f10+0x54 or 0x74) - 0x76C) at +8 and tag byte 3; else forward to sub_140d0dd80(a1,"Date").
#include "types/GASValue.h"
#include "types/GASFnCall.h"
#include "global_names.h"

namespace {
// Struct_140dbb5d0_v3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dbb5d0_v3 {
    unsigned char _pad_0[0x54];
    int localYear;  // 54  src: GUESS (low)
};
static_assert(sizeof(Struct_140dbb5d0_v3) == 0x58, "Struct_140dbb5d0_v3 layout");
}
extern "C" bool GASFnCall_CheckThisPtr(GASFnCall* self, int id);  // 140d0c840
extern "C" void GASValue_DropRefs(unsigned char* self);  // 140d0cd70
extern "C" void GASFnCall_ThisPtrError(char* a, char* b, unsigned long long, void*);  // 140d0dd80
extern "C" char DAT_141a2d528[];

extern "C" void sub_140dbb5d0(GASFnCall* fnCall) {
    if (GASFnCall_CheckThisPtr(fnCall, 0x23)) {
        Struct_140dbb5d0_v3* thisObject = (Struct_140dbb5d0_v3*)fnCall->ThisPtr;
        GASValue* resultValue = fnCall->Result;
        int* p = thisObject ? (int*)&thisObject->localYear : (int*)0x74;
        int shortYear = *p - 0x76C;
        double year = shortYear;
        if ((unsigned char)(char)resultValue->T >= 5u)
            GASValue_DropRefs((unsigned char*)resultValue);
        *(double*)&resultValue->payload = year;
        resultValue->T = 3;
    } else {
        GASFnCall_ThisPtrError((char*)fnCall, str_Date, 0, 0);
    }
}
