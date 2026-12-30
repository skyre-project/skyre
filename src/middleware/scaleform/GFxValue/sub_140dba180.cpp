// name: GASDateProto::DateGetMinutes  // src: SCALEFORM_SDK (matching code (stage gap, score 0.811))
// locals: src: GUESS (confidence: medium) (named from their use)
#include "types/GASValue.h"
#include "types/GASFnCall.h"
#include <stdint.h>
#include "global_names.h"

namespace {
// Struct_140dba180_v3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dba180_v3 {
    unsigned char _pad_0[0x68];
    int timeOfDay;  // 68  src: GUESS (medium)
};
static_assert(sizeof(Struct_140dba180_v3) == 0x6C, "Struct_140dba180_v3 layout");
}
extern "C" bool GASFnCall_CheckThisPtr(GASFnCall* self, int id);  // 140d0c840
extern "C" void GASValue_DropRefs(unsigned char* self);  // 140d0cd70
extern "C" void GASFnCall_ThisPtrError(char* a, char* b, unsigned long long, void*);  // 140d0dd80
extern "C" char DAT_141a2d528[];

extern "C" int sub_140dba180(GASFnCall* fnCall) {
    unsigned result;
    if (GASFnCall_CheckThisPtr(fnCall, 0x23)) {
        Struct_140dba180_v3* thisObject = (Struct_140dba180_v3*)fnCall->ThisPtr;
        GASValue* resultValue = fnCall->Result;
        int* timePtr = thisObject ? (int*)&thisObject->timeOfDay : (int*)0x88;
        int rem = *timePtr % 0x36EE80;
        int q = rem / 0xEA60;
        result = (unsigned)q >> 31;
        double minutes = q;
        if (resultValue->T >= 5u) {
            GASValue_DropRefs((unsigned char*)resultValue);
        }
        *(double*)&resultValue->payload = minutes;
        resultValue->T = 3;
    } else {
        GASFnCall_ThisPtrError((char*)fnCall, str_Date, 0, 0);
        result = 0;
    }
    return (char)result;
}
