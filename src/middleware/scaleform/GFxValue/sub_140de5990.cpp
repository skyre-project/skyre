// name: GASPrototype<GASColorMatrixFilterObject, GASEnvironment>::GetMemberRaw  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.638, 1 matched callees agree; declared bool GASPrototype<GASColorMatrixFilterObject,GASEnvironment>::GetMemberRaw(GASStringContext *,GASString const &,GASValue *))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140de5990: cloned from sub_140de0bc0 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_140de5990: type-checked dispatch on a2 (+0x290/+0x288 owner compare), calls sub_140d12b80 or sub_140d12990
#include "types/GASStringNode.h"
#include "types/GASValue.h"
#include "types/GASString.h"
#include "types/GASStringContext.h"

namespace {
// Struct_140de5990_unk290: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140de5990_unk290 {
    unsigned char _pad_0[0x8];
    long long lowercaseNode;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140de5990_unk290) == 0x10, "Struct_140de5990_unk290 layout");
}

namespace {
// Struct_140de5990_v7: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140de5990_v7 {
    unsigned char _pad_0[0x8];
    long long unk08;  // 08
};
static_assert(sizeof(Struct_140de5990_v7) == 0x10, "Struct_140de5990_v7 layout");
}

namespace {
// Struct_140de5990_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140de5990_a2 {
    long long unk00;                    // 00
    char unk08;                         // 08
    unsigned char _pad_9[0x7];
};
static_assert(sizeof(Struct_140de5990_a2) == 0x10, "Struct_140de5990_a2 layout");
}

namespace {
// Struct_140de5990_v12: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140de5990_v12 {
    unsigned char _pad_0[0x288];
    long long protoName;                   // 288  src: GUESS (medium)
    long long constructorName;                   // 290  src: GUESS (medium)
};
static_assert(sizeof(Struct_140de5990_v12) == 0x298, "Struct_140de5990_v12 layout");
}
extern "C" {
typedef unsigned long long u64;
void GASString_ResolveLowercase_Impl(u64* self);
unsigned long long GASObject_GetMemberRaw(long long param_1, long long* param_2, long long* param_3, void* param_4);
unsigned char GASPrototypeBase_GetMemberRawConstructor(long long param_1, long long param_2, long long param_3, long long* param_4, void* param_5, char param_6);
}

extern "C" char sub_140de5990(long long objectInterface /* src: GUESS (medium) */, GASStringContext* stringContext, GASString* name, GASValue* value) {
    Struct_140de5990_v12* context = (Struct_140de5990_v12*)stringContext->pContext;
    GASStringNode* node = name->pNode;
    unsigned char matchesConstructor;
    if ((unsigned char)(char)stringContext->SWFVersion > 6) {
        matchesConstructor = context->constructorName == (long long)node;
    } else {
        if (!node->pLower) {
            GASString_ResolveLowercase_Impl((u64*)node);
            node = name->pNode;
        }
        matchesConstructor = ((Struct_140de5990_unk290*)context->constructorName)->lowercaseNode == (long long)node->pLower;
    }
    char isConstructor2 = matchesConstructor;
    if (matchesConstructor)
        goto L_call;
    Struct_140de5990_v12* reloadedContext = (Struct_140de5990_v12*)stringContext->pContext;
    unsigned char matchesProto;
    if ((unsigned char)(char)stringContext->SWFVersion > 6) {
        matchesProto = reloadedContext->protoName == (long long)node;
    } else {
        if (!node->pLower) {
            GASString_ResolveLowercase_Impl((u64*)node);
            node = name->pNode;
        }
        matchesProto = ((Struct_140de5990_unk290*)reloadedContext->protoName)->lowercaseNode == (long long)node->pLower;
    }
    if (matchesProto)
        goto L_call;
    return GASObject_GetMemberRaw(objectInterface, (long long*)stringContext, (long long*)name, value);
L_call:
    return GASPrototypeBase_GetMemberRawConstructor(objectInterface + 0xE8, objectInterface - 0x20, (long long)stringContext, (long long*)name, value, isConstructor2);
}
