// name: GASDateProto::DateGetTimezoneOffset  // src: SCALEFORM_SDK (matching code (stage gap, score 0.810))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140dba4b0: type-0x23 check; else tail-call "Date" handler; else update double at +8 and tag byte 3
#include "types/GASValue.h"
#include "types/GASFnCall.h"

namespace {
// Struct_140dba4b0_v3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dba4b0_v3 {
    unsigned char _pad_0[0x74];
    unsigned char timezoneOffset[0x4];  // 74  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140dba4b0_v3) == 0x78, "Struct_140dba4b0_v3 layout");
}
extern "C" bool GASFnCall_CheckThisPtr(void** self, int id);  // 140d0c840
extern "C" void GASValue_DropRefs(unsigned char* self);  // 140d0cd70
extern "C" void GASFnCall_ThisPtrError(char* a, char* b);  // 140d0dd80

extern "C" int sub_140dba4b0(void* object /* src: GUESS (low) */) {
    GASFnCall* p = (GASFnCall*)object;
    char r;
    if (GASFnCall_CheckThisPtr((void**)object, 0x23)) {
        Struct_140dba4b0_v3* thisObject = (Struct_140dba4b0_v3*)p->ThisPtr;
        GASValue* resultValue = p->Result;
        int* offsetPtr = (int*)(thisObject ? (char*)&thisObject->timezoneOffset : (char*)0x94);
        int hi = ((long long)(int)0xBA184D8D * (long long)*offsetPtr) >> 32;
        r = (unsigned int)hi >> 31;
        double minutes = *offsetPtr / -60000;
        if ((unsigned char)(char)resultValue->T >= 5)
            GASValue_DropRefs((unsigned char*)resultValue);
        *(double*)&resultValue->payload = minutes;
        resultValue->T = 3;
    } else {
        return ((char (*)(char*, char*))GASFnCall_ThisPtrError)((char*)object, "Date");
    }
    return r;
}
