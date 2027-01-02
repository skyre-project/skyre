// name: GASArrayObject::GAS_ArrayUnshift  // src: SCALEFORM_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.857, 4 matched callees agree; declared static void GASArrayObject::GAS_ArrayUnshift(GASFnCall const &))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d69550 -- ActionScript Array constructor native (a1 = FnCall: +8 return Value*, +0x10 this, +0x38 nargs).
// If `this` is not an Array (sub_140d0c840(a1, 7) fails) it reports the null/invalid-this error for class "Array"
// (tail call sub_140d0dd80).  Otherwise the Array object (this - 0x20, or NULL -> faulting store, retail quirk) gets its
// "constructed" byte at +0x94 cleared, is sized to nargs (sub_140d6c840) and filled with the arguments (sub_140d6d860);
// the result Value is the array length (type 4, dword at +8 = array's +0x78).
#include "types/GASValue.h"
#include "types/GASFnCall.h"

namespace {
// Struct_140d69550_v4: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d69550_v4 {
    unsigned char _pad_0[0x78];
    unsigned long long elementCount;  // 78  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d69550_v4) == 0x80, "Struct_140d69550_v4 layout");
}

extern "C" bool GASFnCall_CheckThisPtr(GASFnCall* self, int id);  // 140d0c840
extern "C" void GASValue_DropRefs(unsigned char* self);  // 140d0cd70
extern "C" void GASFnCall_ThisPtrError(char* a, const char* b, unsigned long long, void*);  // 140d0dd80
extern "C" unsigned long long GASArrayObject_InsertEmpty(char* self, int start, int count);  // 140d6c840
extern "C" void GASArrayObject_SetElement(char* self, int a2, unsigned char* src);  // 140d6d860
extern "C" char* GASFnCall_Arg(char* self, int idx);  // 140d0c7f0

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" void sub_140d69550(GASFnCall* fnCall) {
    if (!GASFnCall_CheckThisPtr(fnCall, 7)) {
        GASFnCall_ThisPtrError((char*)fnCall, "Array", 0, 0);
        return;
    }
    char* thisPtr = (char*)fnCall->ThisPtr;
    int index = 0;
    Struct_140d69550_v4* thisArray = (Struct_140d69550_v4*)(thisPtr ? thisPtr - 0x20 : (char*)0);
    ((char*)thisArray)[0x94] = 0;
    int n = fnCall->NArgs;
    if (n > 0) {
        GASArrayObject_InsertEmpty((char*)thisArray, 0, n);
        if (fnCall->NArgs > 0) {
            do {
                char* elementArgument = GASFnCall_Arg((char*)fnCall, index);
                GASArrayObject_SetElement((char*)thisArray, index, (unsigned char*)elementArgument);
                ++index;
            } while (index < fnCall->NArgs);
        }
    }
    unsigned long long unk78 = thisArray->elementCount;
    GASValue* result = fnCall->Result;
    if (result->T >= 5) GASValue_DropRefs((unsigned char*)result);
    *(unsigned int*)&result->payload = unk78;
    result->T = 4;
}
