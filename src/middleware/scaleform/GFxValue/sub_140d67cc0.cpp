// name: GASArrayObject::GAS_ArrayPop  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.721, 3 matched callees agree; declared void GASArrayObject::GAS_ArrayPop(GASFnCall const &))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d67cc0: Array-type dispatch (type check id 7, release last element, reset flags)
#include "types/GASValue.h"
#include "types/GASFnCall.h"
#include <windows.h>
#include <stdint.h>

namespace {
// Struct_140d67cc0_v4: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d67cc0_v4 {
    unsigned char _pad_0[0x70];
    char* elements;                        // 70  src: GUESS (medium)
    int elementCount;                          // 78  src: GUESS (medium)
    unsigned char _pad_7C[0x18];
    unsigned char hasCustomLength[0x4];  // 94  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140d67cc0_v4) == 0x98, "Struct_140d67cc0_v4 layout");
}

extern "C" void GASValue_assign(unsigned char* dst, unsigned char* src);  // 140d0be80
extern "C" bool GASFnCall_CheckThisPtr(GASFnCall* self, int id);  // 140d0c840
extern "C" void GASValue_DropRefs(unsigned char* self);  // 140d0cd70
extern "C" void GASFnCall_ThisPtrError(char* a, char* b, unsigned long long, void*);  // 140d0dd80
extern "C" void GASArrayObject_Resize(char* self, unsigned int idx);  // 140d6d6a0

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" char sub_140d67cc0(GASFnCall* fnCall) {
    char r = 0;
    if (GASFnCall_CheckThisPtr(fnCall, 7)) {
        Struct_140d67cc0_v4* thisArray = (Struct_140d67cc0_v4*)fnCall->ThisPtr;
        thisArray = (Struct_140d67cc0_v4*)(thisArray ? (char*)thisArray - 0x20 : 0);
        int n = thisArray->elementCount;
        *(char*)&thisArray->hasCustomLength = 0;
        GASValue* result = fnCall->Result;
        if (n) {
            void* lastElement = *(void**)(thisArray->elements + (long long)n * 8 - 8);
            if (lastElement) {
                GASValue_assign((unsigned char*)result, (unsigned char*)lastElement);
            } else {
                GASValue_DropRefs((unsigned char*)result);
                result->T = 0;
            }
            long long arraySize = *(long long*)&thisArray->elementCount;
            if (arraySize)
                GASArrayObject_Resize((char*)thisArray, arraySize - 1);
            r = arraySize;
        } else {
            GASValue_DropRefs((unsigned char*)result);
            result->T = 0;
        }
    } else {
        GASFnCall_ThisPtrError((char*)fnCall, "Array", 0, 0);
    }
    return r;
}
