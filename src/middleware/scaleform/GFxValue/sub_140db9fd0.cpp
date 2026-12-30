// name: GASDateProto::DateGetFullYear  // src: GUESS (confidence: medium) (ActionScript getFullYear: the year in local time)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140db9fd0: conditional int->double record update, else tail-call to sub_140d0dd80(self, "Date").
#include "types/GASValue.h"
#include "types/GASFnCall.h"
#include <stdint.h>
#include "global_names.h"

namespace {
// Struct_140db9fd0_v2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140db9fd0_v2 {
    unsigned char _pad_0[0x6C];
    int year;  // 6C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140db9fd0_v2) == 0x70, "Struct_140db9fd0_v2 layout");
}

extern "C" bool GASFnCall_CheckThisPtr(GASFnCall* self, int id);  // 140d0c840
extern "C" void GASValue_DropRefs(unsigned char* self);  // 140d0cd70
extern "C" void GASFnCall_ThisPtrError(char* a, char* b, unsigned long long, void*);  // 140d0dd80
extern "C" char DAT_141a2d528[];

extern "C" char sub_140db9fd0(GASFnCall* self) {
    if (GASFnCall_CheckThisPtr(self, 0x23)) {
        Struct_140db9fd0_v2* thisPtr = (Struct_140db9fd0_v2*)self->ThisPtr;
        GASValue* resultValue = self->Result;
        int* p = thisPtr ? (int*)&thisPtr->year : (int*)0x8c;
        double fullYear = *p;
        if (resultValue->T >= 5)
            GASValue_DropRefs((unsigned char*)resultValue);
        *(double*)&resultValue->payload = fullYear;
        resultValue->T = 3;
        return (char)(intptr_t)thisPtr;
    }
    GASFnCall_ThisPtrError((char*)self, str_Date, 0, 0);
    return 0;
}
