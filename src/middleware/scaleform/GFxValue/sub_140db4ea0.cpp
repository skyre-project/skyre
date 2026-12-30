// name: GASPrototype<GASNumberObject, GASEnvironment>::GetMemberRaw  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.638, 1 matched callees agree; declared bool GASPrototype<GASNumberObject,GASEnvironment>::GetMemberRaw(GASStringContext *,GASString const &,GASValue *))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140db4ea0: type-compare dispatch. a2 = {class table ptr @0, kind byte @8}; compares the string
// node *a3 against the table's interned names at +0x290 then +0x288 (by node when kind > 6, else by
// the node's +8 field after resolving it with sub_140d0aa20), calling sub_140d12b80 on a match
// (flag = result of the first compare) or sub_140d12990 otherwise.
#include "types/GASStringNode.h"
#include "types/GASValue.h"
#include "types/GASString.h"
#include "types/GASStringContext.h"

namespace {
// Struct_140db4ea0_unk290: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140db4ea0_unk290 {
    unsigned char _pad_0[0x8];
    long long lowercaseNode;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140db4ea0_unk290) == 0x10, "Struct_140db4ea0_unk290 layout");
}

namespace {
// Struct_140db4ea0_v7: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140db4ea0_v7 {
    unsigned char _pad_0[0x8];
    long long unk08;  // 08
};
static_assert(sizeof(Struct_140db4ea0_v7) == 0x10, "Struct_140db4ea0_v7 layout");
}

namespace {
// Struct_140db4ea0_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140db4ea0_a2 {
    long long unk00;                    // 00
    char unk08;                         // 08
    unsigned char _pad_9[0x7];
};
static_assert(sizeof(Struct_140db4ea0_a2) == 0x10, "Struct_140db4ea0_a2 layout");
}

namespace {
// Struct_140db4ea0_v12: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140db4ea0_v12 {
    unsigned char _pad_0[0x288];
    long long protoName;                   // 288  src: GUESS (medium)
    long long constructorName;                   // 290  src: GUESS (medium)
};
static_assert(sizeof(Struct_140db4ea0_v12) == 0x298, "Struct_140db4ea0_v12 layout");
}
extern "C" void GASString_ResolveLowercase_Impl(unsigned long long* self);  // 140d0aa20
extern "C" char GASObject_GetMemberRaw(long long objectInterface, long long* strings, long long* name, unsigned char* value);  // 140d12990
extern "C" unsigned char GASPrototypeBase_GetMemberRawConstructor(long long a1, long long a2, long long a3, long long* a4, unsigned char* a5,
                                                                  char a6);

extern "C" char sub_140db4ea0(long long objectInterface /* src: GUESS (medium) */, GASStringContext* stringContext, GASString* name, GASValue* value) {
    Struct_140db4ea0_v12* context = (Struct_140db4ea0_v12*)stringContext->pContext;
    GASStringNode* node = name->pNode;
    bool matchesConstructor;
    char isConstructor2;
    if ((unsigned char)(char)stringContext->SWFVersion > 6) {
        matchesConstructor = context->constructorName == (long long)node;
    } else {
        if (!node->pLower) {
            GASString_ResolveLowercase_Impl((unsigned long long*)node);
            node = name->pNode;
        }
        matchesConstructor = ((Struct_140db4ea0_unk290*)context->constructorName)->lowercaseNode == (long long)node->pLower;
    }
    isConstructor2 = matchesConstructor;
    if (matchesConstructor)
        return GASPrototypeBase_GetMemberRawConstructor(objectInterface + 0x58, objectInterface - 0x20, (long long)stringContext, (long long*)name, (unsigned char*)value, isConstructor2);
    Struct_140db4ea0_v12* reloadedContext = (Struct_140db4ea0_v12*)stringContext->pContext;
    bool matchesProto;
    if ((unsigned char)(char)stringContext->SWFVersion > 6) {
        matchesProto = reloadedContext->protoName == (long long)node;
    } else {
        if (!node->pLower) {
            GASString_ResolveLowercase_Impl((unsigned long long*)node);
            node = name->pNode;
        }
        matchesProto = ((Struct_140db4ea0_unk290*)reloadedContext->protoName)->lowercaseNode == (long long)node->pLower;
    }
    if (matchesProto)
        return GASPrototypeBase_GetMemberRawConstructor(objectInterface + 0x58, objectInterface - 0x20, (long long)stringContext, (long long*)name, (unsigned char*)value, isConstructor2);
    return GASObject_GetMemberRaw(objectInterface, (long long*)stringContext, (long long*)name, (unsigned char*)value);
}
