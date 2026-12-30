// name: GASDateProto::DateGetUTCFullYear  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.769, 2 matched callees agree; declared static void GASDateProto::DateGetUTCFullYear(GASFnCall const &))
// sub_140dbb170: if self matches id 0x23, convert the int field to double into +8 and set tag=3; else call sub_140d0dd80(self,"Date").
#include "types/GASValue.h"
#include "types/GASFnCall.h"
#include "types/GASFnCall.h"
#include <stdint.h>

namespace {
// Struct_140dbb170_rax: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dbb170_rax {
    unsigned char _pad_0[0x54];
    int localYear;  // 54  src: GUESS (low)
};
static_assert(sizeof(Struct_140dbb170_rax) == 0x58, "Struct_140dbb170_rax layout");
}
extern "C" bool GASFnCall_CheckThisPtr(void** self, int id);  // 140d0c840
extern "C" void GASValue_DropRefs(unsigned char* self);  // 140d0cd70
extern "C" void GASFnCall_ThisPtrError(char* a, char* b, unsigned long long, void*);  // 140d0dd80

extern "C" char sub_140dbb170(GASFnCall* self) {
    GASFnCall* p = self;
    char r;
    if (GASFnCall_CheckThisPtr((void**)self, 0x23)) {
        Struct_140dbb170_rax* rax = (Struct_140dbb170_rax*)p->ThisPtr;
        GASValue* rbx = p->Result;
        int* src = rax ? (int*)&rax->localYear : (int*)0x74;
        double v = *src;
        r = (char)(uintptr_t)rax;
        if (rbx->T >= 5) {
            GASValue_DropRefs((unsigned char*)rbx);
        }
        *(double*)&rbx->payload = v;
        rbx->T = 3;
    } else {
        GASFnCall_ThisPtrError((char*)p, "Date", 0, 0);
        r = 0;
    }
    return r;
}
