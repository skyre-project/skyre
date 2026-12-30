// name: GASArrayObject::GAS_ArrayLength  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.810, 2 matched callees agree; declared static void GASArrayObject::GAS_ArrayLength(GASFnCall const &))
#include "types/GASValue.h"
#include "types/GASFnCall.h"
#include <stdint.h>
#include "global_names.h"

namespace {
// Struct_140d6c0e0_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d6c0e0_p {
    unsigned char _pad_0[0x58];
    unsigned char elementCount[0x8];  // 58  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140d6c0e0_p) == 0x60, "Struct_140d6c0e0_p layout");
}

extern "C" bool GASFnCall_CheckThisPtr(GASFnCall* self, int id);  // 140d0c840
extern "C" void GASValue_DropRefs(unsigned char* self);  // 140d0cd70
extern "C" void GASFnCall_ThisPtrError(char* a, char* b, __int64 aw3, __int64 aw4);  // 140d0dd80
extern "C" char DAT_141a2caa4[];

extern "C" void sub_140d6c0e0(GASFnCall* fnCall /* src: GUESS (high) */) {
    if (!GASFnCall_CheckThisPtr(fnCall, 7)) {
        GASFnCall_ThisPtrError((char*)fnCall, str_Array, 0, 0);
        return;
    }
    Struct_140d6c0e0_p* p = (Struct_140d6c0e0_p*)fnCall->ThisPtr;
    GASValue* dst = fnCall->Result;
    unsigned long long* lenPtr = (unsigned long long*)(p ? (char*)&p->elementCount : (char*)0x78);
    unsigned long long len = *lenPtr;
    if (dst->T >= 5)
        GASValue_DropRefs((unsigned char*)dst);
    *(unsigned int*)&dst->payload = len;
    dst->T = 4;
}
