// name: GASDateProto::DateGetUTCMinutes  // src: SCALEFORM_SDK (matching code (stage gap, score 0.811))
// sub_140dbb320: Scaleform Date.prototype.getUTCMinutes
#include "types/GASValue.h"
#include "types/GASFnCall.h"
#include <stdint.h>

namespace {
// Struct_140dbb320_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dbb320_p {
    unsigned char _pad_0[0x50];
    int localTimeOfDay;  // 50  src: GUESS (low)
};
static_assert(sizeof(Struct_140dbb320_p) == 0x54, "Struct_140dbb320_p layout");
}

extern "C" bool GASFnCall_CheckThisPtr(GASFnCall* self, int id);  // 140d0c840
extern "C" void GASFnCall_ThisPtrError(char* a, char* b, __int64 aw3, __int64 aw4);  // 140d0dd80
extern "C" void GASValue_DropRefs(unsigned char* self);  // 140d0cd70

extern "C" void sub_140dbb320(GASFnCall* fnCall /* src: GUESS (high) */) {
    if (!GASFnCall_CheckThisPtr(fnCall, 0x23)) {
        GASFnCall_ThisPtrError((char*)fnCall, "Date", 0, 0);
        return;
    }

    Struct_140dbb320_p* p = (Struct_140dbb320_p*)fnCall->ThisPtr;
    GASValue* res = fnCall->Result;
    int* pTime = p ? (int*)&p->localTimeOfDay : (int*)0x70;
    int minutes = (*pTime % 3600000) / 60000;
    double val = minutes;
    if (res->T >= 5)
        GASValue_DropRefs((unsigned char*)res);
    *(double*)&res->payload = val;
    res->T = 3;
}
