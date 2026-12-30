// name: GASStringProto::StringValueOf  // src: GUESS (confidence: medium) (ActionScript valueOf of a String object)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140db2930: tagged-string guard; on failure report "String", else retag v4 to 5, link refcounted slot, bump refcount.
#include "types/GASValue.h"
#include "types/GASFnCall.h"
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"

namespace {
// Struct_140db2930_v3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140db2930_v3 {
    unsigned char _pad_0[0x48];
    unsigned char stringValue[0x8];  // 48  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140db2930_v3) == 0x50, "Struct_140db2930_v3 layout");
}

namespace {
// Struct_140db2930_v5: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140db2930_v5 {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140db2930_v5) == 0x18, "Struct_140db2930_v5 layout");
}

extern "C" bool GASFnCall_CheckThisPtr(GASFnCall* self, int id);  // 140d0c840
extern "C" void GASValue_DropRefs(GASValue* self);
extern "C" void GASFnCall_ThisPtrError(char* a, char* b, unsigned long long, void*);  // 140d0dd80
extern "C" char DAT_14183dd78[];

extern "C" void sub_140db2930(GASFnCall* fnCall) {
    if (!GASFnCall_CheckThisPtr(fnCall, 8)) {
        GASFnCall_ThisPtrError((char*)fnCall, str_String, 0, 0);
        return;
    }
    Struct_140db2930_v3* thisObject = (Struct_140db2930_v3*)fnCall->ThisPtr;
    GASValue* resultValue = fnCall->Result;
    if (resultValue->T >= 5)
        GASValue_DropRefs(resultValue);
    resultValue->T = 5;
    char* result = (char*)&thisObject->stringValue;
    if (!thisObject)
        result = (char*)0x68;
    Struct_140db2930_v5* unk08 = (Struct_140db2930_v5*)*(void**)result;
    resultValue->payload = unk08;
    ++unk08->refCount;
}
