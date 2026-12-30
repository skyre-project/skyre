// name: GASDateProto::DateGetHours  // src: GUESS (confidence: medium) (ActionScript getHours: the local time of the day divided by 3600000)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140dba050: if sub_140d0c840(a1,0x23) fails tail-call sub_140d0dd80(a1,"Date"); else update record state byte and double seconds
#include "types/GASValue.h"
#include "types/GASFnCall.h"
#include "global_names.h"

namespace {
// Struct_140dba050_v3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dba050_v3 {
    unsigned char _pad_0[0x68];
    unsigned char timeOfDay[0x8];  // 68  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140dba050_v3) == 0x70, "Struct_140dba050_v3 layout");
}
extern "C" bool GASFnCall_CheckThisPtr(GASFnCall* self, int id);  // 140d0c840
extern "C" void GASValue_DropRefs(unsigned char* self);  // 140d0cd70
extern "C" void GASFnCall_ThisPtrError(char* a, char* b);  // 140d0dd80
extern "C" char DAT_141a2d528[];

extern "C" int sub_140dba050(GASFnCall* fnCall) {
    if (!GASFnCall_CheckThisPtr(fnCall, 0x23))
        return ((char (*)(char*, char*))GASFnCall_ThisPtrError)((char*)fnCall, str_Date);
    Struct_140dba050_v3* thisObject = (Struct_140dba050_v3*)fnCall->ThisPtr;
    GASValue* resultValue = fnCall->Result;
    int* timePtr = (int*)(thisObject ? (char*)&thisObject->timeOfDay : (char*)0x88);
    unsigned result = (unsigned)(((long long)0x4A90BE59 * *timePtr) >> 32) >> 31;
    double hours = *timePtr / 0x36EE80;
    if ((unsigned char)(char)resultValue->T >= 5)
        GASValue_DropRefs((unsigned char*)resultValue);
    *(double*)&resultValue->payload = hours;
    resultValue->T = 3;
    return (char)result;
}
