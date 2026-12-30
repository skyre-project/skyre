// name: GASArraySortOnFunctor::Compare  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.646; declared int GASArraySortOnFunctor::Compare(GASValue const *,GASValue const *)const)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d6b8e0: loop over a1[5] slots resolving pairs via vtable +0x58 and sub_140d6b410; returns status.
#include "types/GASValue.h"
#include "types/Struct_140d6adf0.h"
#include "types/GASArraySortFunctor.h"
extern "C" void GASValue_dtor(char* a);  // 140d0be30
extern "C" long long GASValue_ToObjectInterface(char* v, long long ctx);  // 140d0e5f0
extern "C" unsigned int GASArraySortFunctor_Compare(char* a, char* b, char* c);  // 140d6b410

typedef unsigned char (*FnA)(void*, long long, long long, char*, unsigned char);
typedef unsigned char (*FnB)(void*, long long, long long, char*);

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" unsigned int sub_140d6b8e0(Struct_140d6adf0* self, GASValue* value, GASValue* right /* src: GUESS (medium) */) {
    unsigned int memberBuffer[8];
    char leftMember[32];
    char undefinedValue[32];
    unsigned int order;
    unsigned int fieldIndex;
    char* leftValue = undefinedValue;
    char* rightValue = undefinedValue;
    char* curRightValue;
    long long unk10 = self->unk10;
    undefinedValue[0] = 0;
    if (value) leftValue = (char*)value;
    if (right) rightValue = (char*)right;
    fieldIndex = 0;
    curRightValue = rightValue;
    if (!self->unk28) {
        order = 0;
        goto L16;
    }
    for (;;) {
        char* leftObject = (char*)GASValue_ToObjectInterface(leftValue, self->unk10);
        char* rightObject = (char*)GASValue_ToObjectInterface(rightValue, self->unk10);
        if (leftObject && rightObject) {
            long long fieldName = *(long long*)self->unk08 + 8 * (unsigned long long)fieldIndex;
            leftMember[0] = 0;
            *(unsigned char*)memberBuffer = 0;
            if (!(*(FnA*)(*(char**)leftObject + 0x58))(leftObject, unk10 + 0xf0, fieldName, leftMember, *(unsigned char*)memberBuffer)  // the function in slot 0x58
                || !(*(FnB*)(*(char**)rightObject + 0x58))(rightObject, unk10 + 0xf0, fieldName, (char*)memberBuffer) || (order = GASArraySortFunctor_Compare((char*)&((GASArraySortFunctor*)self->unk20)[fieldIndex], leftMember, (char*)memberBuffer)) == 0) {
                GASValue_dtor((char*)memberBuffer);
                GASValue_dtor(leftMember);
                goto L12;
            }
            GASValue_dtor((char*)memberBuffer);
            GASValue_dtor(leftMember);
            goto L16;
        }
    L12:
        fieldIndex = fieldIndex + 1;
        if ((unsigned long long)fieldIndex >= self->unk28) break;
        rightValue = curRightValue;
    }
    order = 0;
L16:
    GASValue_dtor(undefinedValue);
    return order;
}
