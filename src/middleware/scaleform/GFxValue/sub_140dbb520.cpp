// name: GASDateProto::DateGetUTCSeconds  // src: SCALEFORM_SDK (matching code (stage gap, score 0.811))
// locals: src: GUESS (confidence: medium) (named from their use)
// Conditional date/time field update: validates the record via sub_140d0c840(0x23), else tail-calls the "Date" error path.
#include "types/GASValue.h"
#include "types/GASFnCall.h"
#include <windows.h>

namespace {
// Struct_140dbb520_v3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dbb520_v3 {
    unsigned char _pad_0[0x50];
    int localTimeOfDay;  // 50  src: GUESS (low)
};
static_assert(sizeof(Struct_140dbb520_v3) == 0x54, "Struct_140dbb520_v3 layout");
}

extern "C" bool GASFnCall_CheckThisPtr(GASFnCall* self, int id);  // 140d0c840
extern "C" void GASValue_DropRefs(unsigned char* self);  // 140d0cd70
extern "C" void GASFnCall_ThisPtrError(char* a, char* b);  // 140d0dd80

extern "C" int sub_140dbb520(GASFnCall* fnCall) {
    if (GASFnCall_CheckThisPtr(fnCall, 0x23)) {
        Struct_140dbb520_v3* thisObject = (Struct_140dbb520_v3*)fnCall->ThisPtr;
        GASValue* resultValue = fnCall->Result;
        int* p = thisObject ? (int*)&thisObject->localTimeOfDay : (int*)0x70;
        int x = *p;
        int m = x % 60000;
        char al = (unsigned)(((long long)0x10624dd3 * m) >> 32) >> 31;
        double seconds = x % 60000 / 1000;
        if (resultValue->T >= 5)
            al = ((char (*)(unsigned char*))GASValue_DropRefs)((unsigned char*)resultValue);
        *(double*)&resultValue->payload = seconds;
        resultValue->T = 3;
        return al;
    }
    return ((char (*)(char*, char*))GASFnCall_ThisPtrError)((char*)fnCall, "Date");
}
