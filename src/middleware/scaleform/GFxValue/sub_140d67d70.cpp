// name: GASArrayObject::GAS_ArrayPush  // src: SCALEFORM_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.833, 3 matched callees agree; declared static void GASArrayObject::GAS_ArrayPush(GASFnCall const &))
// sub_140d67d70 -- finish an "Array" literal: validate a1 is type 7 (else tail-call the error helper
// sub_140d0dd80(a1, "Array", 0, 0) -- retail passes r8=r9=0 through the tail call), append each of the
// a1+0x38 items to the array object (a1+0x10 minus 0x20) via sub_140d6cd40, clear its flag byte at +0x94,
// then store the array length (+0x78) into the destination value (*(a1+8)) as type 4.
#include "types/GASValue.h"
#include "types/GASFnCall.h"

namespace {
// Struct_140d67d70_rsi: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d67d70_rsi {
    unsigned char _pad_0[0x78];
    unsigned long long arrayLength;  // 78  src: GUESS (low)
    unsigned char _pad_80[0x14];
    unsigned char unk94;  // 94
    unsigned char _pad_95[0x3];
};
static_assert(sizeof(Struct_140d67d70_rsi) == 0x98, "Struct_140d67d70_rsi layout");
}

extern "C" bool GASFnCall_CheckThisPtr(GASFnCall* self, int id);  // 140d0c840
extern "C" void GASValue_DropRefs(unsigned char* self);  // 140d0cd70
extern "C" char GASFnCall_ThisPtrError(char* a, const char* b, long long c, long long d);  // 140d0dd80
extern "C" void* GASFnCall_Arg(char* self, int i);  // 140d0c7f0
extern "C" long long GASArrayObject_PushBack_6cd40(char* self, char* value);  // 140d6cd40

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" char sub_140d67d70(GASFnCall* fnCall /* src: GUESS (medium) */) {
    if (!GASFnCall_CheckThisPtr(fnCall, 7))
        return GASFnCall_ThisPtrError((char*)fnCall, "Array", 0, 0);
    long long rax = (long long)fnCall->ThisPtr;
    char r = rax;
    int ebx = 0;
    Struct_140d67d70_rsi* rsi = (Struct_140d67d70_rsi*)(rax ? (char*)(rax - 0x20) : (char*)0);
    if (fnCall->NArgs > 0) {
        do {
            void* pushedItem = GASFnCall_Arg((char*)fnCall, ebx);
            r = GASArrayObject_PushBack_6cd40((char*)rsi, (char*)pushedItem);
            ++ebx;
        } while (ebx < fnCall->NArgs);
    }
    rsi->unk94 = 0;
    GASValue* rbx = fnCall->Result;
    unsigned long long arrayLength = rsi->arrayLength;
    if (rbx->T >= 5u)
        GASValue_DropRefs((unsigned char*)rbx);
    *(unsigned int*)&rbx->payload = arrayLength;
    rbx->T = 4;
    return r;
}
