// name: GASPrototype<GASBitmapFilterObject, GASEnvironment>::GetMemberRaw  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.638, 1 matched callees agree; declared bool GASPrototype<GASBitmapFilterObject,GASEnvironment>::GetMemberRaw(GASStringContext *,GASString const &,GASValue *))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140dddc60: pointer-identity dispatch over a2's type-chain; calls sub_140d12b80 on match, else sub_140d12990.
#include "types/GASStringNode.h"
#include "types/GASValue.h"
#include "types/GASString.h"
#include "types/GASStringContext.h"

namespace {
// Struct_140dddc60_unk290: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140dddc60_unk290 {
    unsigned char _pad_0[0x8];
    long long lowercaseNode;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140dddc60_unk290) == 0x10, "Struct_140dddc60_unk290 layout");
}

namespace {
// Struct_140dddc60_v7: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dddc60_v7 {
    unsigned char _pad_0[0x8];
    long long unk08;  // 08
};
static_assert(sizeof(Struct_140dddc60_v7) == 0x10, "Struct_140dddc60_v7 layout");
}

namespace {
// Struct_140dddc60_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140dddc60_a2 {
    long long unk00;                    // 00
    char unk08;                         // 08
    unsigned char _pad_9[0x7];
};
static_assert(sizeof(Struct_140dddc60_a2) == 0x10, "Struct_140dddc60_a2 layout");
}

namespace {
// Struct_140dddc60_v12: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140dddc60_v12 {
    unsigned char _pad_0[0x288];
    long long protoName;                   // 288  src: GUESS (medium)
    long long constructorName;                   // 290  src: GUESS (medium)
};
static_assert(sizeof(Struct_140dddc60_v12) == 0x298, "Struct_140dddc60_v12 layout");
}
extern "C" void GASString_ResolveLowercase_Impl(unsigned long long* self);  // 140d0aa20
extern "C" unsigned long long GASObject_GetMemberRaw(long long objectInterface, long long* strings, long long* name, void* value);  // 140d12990
extern "C" unsigned char GASPrototypeBase_GetMemberRawConstructor(long long prototypePart, long long self, long long strings, long long* name, void* result, char isBuiltinConstructor);  // 140d12b80

extern "C" char sub_140dddc60(long long objectInterface /* src: GUESS (medium) */, GASStringContext* stringContext, GASString* name, GASValue* value) {
    Struct_140dddc60_v12* context = (Struct_140dddc60_v12*)stringContext->pContext;
    GASStringNode* node = name->pNode;
    bool matches;
    if ((unsigned char)(char)stringContext->SWFVersion <= 6u) {
        if (!node->pLower) {
            GASString_ResolveLowercase_Impl((unsigned long long*)name->pNode);
            node = name->pNode;
        }
        matches = ((Struct_140dddc60_unk290*)context->constructorName)->lowercaseNode == (long long)node->pLower;
    } else {
        matches = context->constructorName == (long long)node;
    }
    char isConstructor2 = matches;
    if (matches)
        return GASPrototypeBase_GetMemberRawConstructor(objectInterface + 0xE8, objectInterface - 0x20, (long long)stringContext, (long long*)name, value, isConstructor2);
    Struct_140dddc60_v12* reloadedContext = (Struct_140dddc60_v12*)stringContext->pContext;
    if ((unsigned char)(char)stringContext->SWFVersion <= 6u) {
        if (!node->pLower) {
            GASString_ResolveLowercase_Impl((unsigned long long*)node);
            node = name->pNode;
        }
        matches = ((Struct_140dddc60_unk290*)reloadedContext->protoName)->lowercaseNode == (long long)node->pLower;
    } else {
        matches = reloadedContext->protoName == (long long)node;
    }
    if (matches)
        return GASPrototypeBase_GetMemberRawConstructor(objectInterface + 0xE8, objectInterface - 0x20, (long long)stringContext, (long long*)name, value, isConstructor2);
    return GASObject_GetMemberRaw(objectInterface, (long long*)stringContext, (long long*)name, value);
}
