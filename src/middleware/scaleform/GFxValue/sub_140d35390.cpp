// name: GFxASCharacter::GetStandardMemberConstant  // src: SCALEFORM_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.429, 3 matched callees agree; declared GFxASCharacter::StandardMember GFxASCharacter::GetStandardMemberConstant(GASString const &)const)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d35390: refcounted flag-gated dispatch via sub_140d33780 (returns sign-extended byte state).
#include "types/GASStringNode.h"
#include "types/GFxASCharacter.h"
#include "types/GASString.h"

namespace {
// Struct_140d35390_o: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d35390_o {
    unsigned char _pad_0[0x10];
    char* originalName;  // 10  src: GUESS (low)
    unsigned char _pad_18[0x548];
    unsigned char stringHash[0x8];  // 560  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140d35390_o) == 0x568, "Struct_140d35390_o layout");
}

namespace {
// Struct_140d35390_v14: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d35390_v14 {
    unsigned char _pad_0[0x10];
    int refCount;                          // 10  src: GUESS (medium)
    unsigned int hashFlags;                 // 14  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d35390_v14) == 0x18, "Struct_140d35390_v14 layout");
}

namespace {
// Struct_140d35390_v6: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d35390_v6 {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
    int length;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_140d35390_v6) == 0x20, "Struct_140d35390_v6 layout");
}
struct Obj;
extern "C" unsigned long long GASString_GetLength(long long* p);  // 140d0a470
extern "C" void GASStringNode_ReleaseNode(Obj* o);  // 140d0a7e0
extern "C" unsigned int GASString_GetCharAt(long long* p, int k);  // 140d0a410
extern "C" void GASString_ToLower(long long* p, long long* out);  // 140d0ac40
extern "C" void GASStringHash_GetCaseCheck_33780(void* self, long long* a, unsigned char* out, bool flag);  // 140d33780

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" int sub_140d35390(GFxASCharacter* self, GASString* newname) {
    unsigned char result;
    unsigned char caseFlag;
    Struct_140d35390_v14* object;
    Struct_140d35390_v6* unk10;
    Struct_140d35390_v6* lowercaseNode;
    Struct_140d35390_o* o;
    Struct_140d35390_v14* nameNode;

    result = 0xFF;
    caseFlag = 0xFF;
    o = (Struct_140d35390_o*)((char* (*)(GFxASCharacter*))(*(const GFxASCharacter_vtbl**)self)->vf34)(self);
    unk10 = (Struct_140d35390_v6*)o->originalName;
    lowercaseNode = unk10;
    ++unk10->refCount;
    if ((unsigned char)(newname->pNode->HashFlags >> 29) & 1)
        goto L9;
    if ((unsigned)GASString_GetLength((long long*)newname) == 0)
        goto L10;
    if (GASString_GetCharAt((long long*)newname, 0) != 0x5f)
        goto L10;
    GASString_ToLower((long long*)newname, (long long*)&object);
    if (!((unsigned char)(object->hashFlags >> 28) & 1))
        goto R14;
    ++object->refCount;
    unk10 = (Struct_140d35390_v6*)object;
    if (--lowercaseNode->refCount == 0)
        GASStringNode_ReleaseNode((Obj*)lowercaseNode);
    nameNode = object;
    if (--nameNode->refCount == 0)
        GASStringNode_ReleaseNode((Obj*)nameNode);
    goto L9;
R14:
    if (--object->refCount == 0)
        GASStringNode_ReleaseNode((Obj*)object);
    goto L10;
L9:
    o = (Struct_140d35390_o*)((char* (*)(GFxASCharacter*))(*(const GFxASCharacter_vtbl**)self)->vf34)(self);
    GASStringHash_GetCaseCheck_33780(&o->stringHash, (long long*)newname, &caseFlag, unk10->length == 0);
    result = caseFlag;
L10:
    if (--unk10->refCount == 0)
        GASStringNode_ReleaseNode((Obj*)unk10);
    return (int)(signed char)result;
}
