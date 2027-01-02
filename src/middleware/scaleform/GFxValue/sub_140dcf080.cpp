// name: GASTextSnapshotProto::GetCount  // src: SCALEFORM_SDK (matching code (stage gap, score 0.873))
// sub_140dcf080: TextSnapshot method (getCount)
#include "types/GASValue.h"
#include "types/GASFnCall.h"
#include <stdint.h>

namespace {
// Struct_140dcf080_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dcf080_obj {
    unsigned char _pad_0[0x68];
    unsigned char snapshotData[0x8];  // 68  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140dcf080_obj) == 0x70, "Struct_140dcf080_obj layout");
}

extern "C" bool GASFnCall_CheckThisPtr(GASFnCall* self, int id);  // 140d0c840
extern "C" void GASFnCall_ThisPtrError(char* a, char* b, __int64 aw3, __int64 aw4);  // 140d0dd80
extern "C" unsigned long long sub_140e09260(void* self);
extern "C" void GASValue_DropRefs(unsigned char* self);  // 140d0cd70

extern "C" void sub_140dcf080(GASFnCall* fnCall /* src: GUESS (high) */) {
    if (!GASFnCall_CheckThisPtr(fnCall, 0x2B)) {
        GASFnCall_ThisPtrError((char*)fnCall, "TextSnapshot", 0, 0);
        return;
    }
    char* p = (char*)fnCall->ThisPtr;
    Struct_140dcf080_obj* obj = (Struct_140dcf080_obj*)(p ? (p - 0x20) : nullptr);
    if (obj) {
        unsigned int count = sub_140e09260(&obj->snapshotData);
        GASValue* retVal = fnCall->Result;
        if (retVal->T >= 5) {
            GASValue_DropRefs((unsigned char*)retVal);
        }
        *(unsigned int*)&retVal->payload = count;
        retVal->T = 4;
    }
}
