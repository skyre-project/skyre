// name: GASDateProto::DateGetSeconds  // src: SCALEFORM_SDK (matching code (stage gap, score 0.811))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140dba380: if tag 0x23 is present, store (value % 60000)/1000 as double at +8 and set state 3; else forward "Date" to sub_140d0dd80.
#include "types/GASValue.h"
#include "types/GASFnCall.h"
#include <stdint.h>

namespace {
// Struct_140dba380_v3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dba380_v3 {
    unsigned char _pad_0[0x68];
    int timeOfDay;  // 68  src: GUESS (medium)
};
static_assert(sizeof(Struct_140dba380_v3) == 0x6C, "Struct_140dba380_v3 layout");
}

extern "C" bool GASFnCall_CheckThisPtr(GASFnCall* self, int id);  // 140d0c840
extern "C" void GASValue_DropRefs(unsigned char* self);  // 140d0cd70
extern "C" void GASFnCall_ThisPtrError(char* a, char* b, unsigned long long, void*);  // 140d0dd80

extern "C" int sub_140dba380(GASFnCall* fnCall) {
    char result = 0;
    if (GASFnCall_CheckThisPtr(fnCall, 0x23)) {
        Struct_140dba380_v3* thisObject = (Struct_140dba380_v3*)fnCall->ThisPtr;
        GASValue* resultValue = fnCall->Result;
        int* timePtr = thisObject ? (int*)&thisObject->timeOfDay : (int*)0x88;
        int r = *timePtr % 0xEA60;
        long long p = 0x10624DD3LL * r;
        int q = (int)(p >> 32) >> 6;
        result = (unsigned)q >> 31;
        double seconds = r / 0x3E8;
        if (resultValue->T >= 5) {
            GASValue_DropRefs((unsigned char*)resultValue);
        }
        *(double*)&resultValue->payload = seconds;
        resultValue->T = 3;
    } else {
        GASFnCall_ThisPtrError((char*)fnCall, "Date", 0, 0);
    }
    return result;
}
