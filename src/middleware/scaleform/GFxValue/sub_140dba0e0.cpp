// name: GASDateProto::DateGetMilliseconds  // src: GUESS (confidence: medium) (ActionScript getMilliseconds: the rest of the local time by 1000)
// locals: src: GUESS (confidence: medium) (named from their use)
// Reconstructed: type-tag check; on match, split int field into thousands/remainder and store remainder as double.
#include "types/GASValue.h"
#include "types/GASFnCall.h"

namespace {
// Struct_140dba0e0_v3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dba0e0_v3 {
    unsigned char _pad_0[0x68];
    int timeOfDay;  // 68  src: GUESS (medium)
};
static_assert(sizeof(Struct_140dba0e0_v3) == 0x6C, "Struct_140dba0e0_v3 layout");
}
extern "C" bool GASFnCall_CheckThisPtr(GASFnCall* self, int id);  // 140d0c840
extern "C" void GASValue_DropRefs(unsigned char* self);  // 140d0cd70
extern "C" void GASFnCall_ThisPtrError(char* a, char* b, unsigned long long, void*);  // 140d0dd80

extern "C" int sub_140dba0e0(GASFnCall* fnCall) {
    int result = 0;
    if (GASFnCall_CheckThisPtr(fnCall, 0x23)) {
        Struct_140dba0e0_v3* thisObject = (Struct_140dba0e0_v3*)fnCall->ThisPtr;
        GASValue* resultValue = fnCall->Result;
        int* timePtr = thisObject ? (int*)&thisObject->timeOfDay : (int*)0x88;
        int x = *timePtr;
        result = 1000 * (x / 1000);
        double milliseconds = x % 1000;
        if (resultValue->T >= 5) {
            GASValue_DropRefs((unsigned char*)resultValue);
        }
        *(double*)&resultValue->payload = milliseconds;
        resultValue->T = 3;
        return (char)result;
    } else {
        GASFnCall_ThisPtrError((char*)fnCall, "Date", 0, 0);
        return (char)result;
    }
}
