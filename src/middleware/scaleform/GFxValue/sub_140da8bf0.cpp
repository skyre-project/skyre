// name: GASPrototype<GASRectangleObject, GASEnvironment>::GetMemberRaw  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.638, 1 matched callees agree; declared bool GASPrototype<GASRectangleObject,GASEnvironment>::GetMemberRaw(GASStringContext *,GASString const &,GASValue *))
// sub_140da8bf0: dual parent-link check, dispatches to sub_140d12b80 or sub_140d12990.
#include "types/GASStringNode.h"
#include "types/GASValue.h"
#include "types/GASString.h"
#include "types/GASStringContext.h"

namespace {
// Struct_140da8bf0_unk290: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140da8bf0_unk290 {
    unsigned char _pad_0[0x8];
    unsigned long long lowercaseNode;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140da8bf0_unk290) == 0x10, "Struct_140da8bf0_unk290 layout");
}

namespace {
// Struct_140da8bf0_v7: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140da8bf0_v7 {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;  // 08
};
static_assert(sizeof(Struct_140da8bf0_v7) == 0x10, "Struct_140da8bf0_v7 layout");
}

namespace {
// Struct_140da8bf0_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140da8bf0_a2 {
    unsigned long long unk00;           // 00
    char unk08;                         // 08
    unsigned char _pad_9[0x7];
};
static_assert(sizeof(Struct_140da8bf0_a2) == 0x10, "Struct_140da8bf0_a2 layout");
}

namespace {
// Struct_140da8bf0_v5: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140da8bf0_v5 {
    unsigned char _pad_0[0x288];
    unsigned long long protoName;          // 288  src: GUESS (medium)
    unsigned long long constructorName;          // 290  src: GUESS (medium)
};
static_assert(sizeof(Struct_140da8bf0_v5) == 0x298, "Struct_140da8bf0_v5 layout");
}
extern "C" void GASString_ResolveLowercase_Impl(unsigned long long* self);  // 140d0aa20
extern "C" unsigned long long GASObject_GetMemberRaw(long long objectInterface, long long* strings, long long* name, void* value);  // 140d12990
extern "C" unsigned char GASPrototypeBase_GetMemberRawConstructor(long long prototypePart, long long self, long long strings, long long* name, void* result, char isBuiltinConstructor);  // 140d12b80

extern "C" unsigned long long sub_140da8bf0(long long objectInterface /* src: GUESS (medium) */, GASStringContext* stringContext, GASString* name, GASValue* value) {
    Struct_140da8bf0_v5* context = (Struct_140da8bf0_v5*)stringContext->pContext;
    GASStringNode* node = name->pNode;
    bool zf;
    char bp;
    if ((unsigned char)(char)stringContext->SWFVersion <= 6) {
        if (!node->pLower) {
            GASString_ResolveLowercase_Impl((unsigned long long*)name->pNode);
            node = name->pNode;
        }
        zf = ((Struct_140da8bf0_unk290*)context->constructorName)->lowercaseNode == (unsigned long long)node->pLower;
    } else {
        zf = context->constructorName == (unsigned long long)node;
    }
    bp = zf;
    if (zf)
        return GASPrototypeBase_GetMemberRawConstructor(objectInterface + 0x48, objectInterface - 0x20, (long long)stringContext, (long long*)name, value, bp);
    context = (Struct_140da8bf0_v5*)stringContext->pContext;
    if ((unsigned char)(char)stringContext->SWFVersion <= 6) {
        if (!node->pLower) {
            GASString_ResolveLowercase_Impl((unsigned long long*)node);
            node = name->pNode;
        }
        zf = ((Struct_140da8bf0_unk290*)context->protoName)->lowercaseNode == (unsigned long long)node->pLower;
    } else {
        zf = context->protoName == (unsigned long long)node;
    }
    if (zf)
        return GASPrototypeBase_GetMemberRawConstructor(objectInterface + 0x48, objectInterface - 0x20, (long long)stringContext, (long long*)name, value, bp);
    return GASObject_GetMemberRaw(objectInterface, (long long*)stringContext, (long long*)name, value);
}
