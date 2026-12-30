// name: GASStringProto::StringToString  // src: GUESS (confidence: medium) (ActionScript toString of a String object)
// sub_140db2820: if tag check (id 8) fails, tail-call error("String"); else set tag byte to 5, store refcounted ptr (rdi+0x48 or 0x68) into self+8, bump its refcount, return it.
#include "types/GASValue.h"
#include "types/GASFnCall.h"

namespace {
// Struct_140db2820_rdi: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140db2820_rdi {
    unsigned char _pad_0[0x48];
    unsigned char stringValue[0x8];  // 48  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140db2820_rdi) == 0x50, "Struct_140db2820_rdi layout");
}

namespace {
// Struct_140db2820_v5: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140db2820_v5 {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140db2820_v5) == 0x14, "Struct_140db2820_v5 layout");
}
extern "C" bool GASFnCall_CheckThisPtr(GASFnCall* self, int id);  // 140d0c840
extern "C" void GASValue_DropRefs(GASValue* self);
extern "C" void GASFnCall_ThisPtrError(char* a, char* b);  // 140d0dd80

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_140db2820(GASFnCall* self) {
    if (!GASFnCall_CheckThisPtr(self, 8))
        return ((long long (*)(char*, char*))GASFnCall_ThisPtrError)((char*)self, "String");
    Struct_140db2820_rdi* rdi = (Struct_140db2820_rdi*)self->ThisPtr;
    GASValue* rbx = self->Result;
    if (rbx->T >= 5)
        GASValue_DropRefs(rbx);
    rbx->T = 5;
    char* p = rdi ? (char*)&rdi->stringValue : (char*)0x68;
    Struct_140db2820_v5* stringNode = (Struct_140db2820_v5*)*(long long*)p;
    rbx->payload = stringNode;
    ++stringNode->refCount;
    return (long long)p;
}
