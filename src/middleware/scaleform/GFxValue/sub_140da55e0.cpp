// name: GASPrototype<GASColorTransformObject, GASEnvironment>::GetMemberRaw  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.638, 1 matched callees agree; declared bool GASPrototype<GASColorTransformObject,GASEnvironment>::GetMemberRaw(GASStringContext *,GASString const &,GASValue *))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140da55e0: dual-slot identity check; dispatches to sub_140d12b80 on match, else sub_140d12990.
#include "types/GASStringNode.h"
#include "types/GASValue.h"
#include "types/GASString.h"
#include "types/GASStringContext.h"

namespace {
// Struct_140da55e0_v7: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140da55e0_v7 {
    unsigned char _pad_0[0x8];
    long long unk08;  // 08
};
static_assert(sizeof(Struct_140da55e0_v7) == 0x10, "Struct_140da55e0_v7 layout");
}

namespace {
// Struct_140da55e0_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140da55e0_a2 {
    void* unk00;                        // 00
    unsigned char unk08;                // 08
    unsigned char _pad_9[0x7];
};
static_assert(sizeof(Struct_140da55e0_a2) == 0x10, "Struct_140da55e0_a2 layout");
}

namespace {
// Struct_140da55e0_v12_unk290: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_140da55e0_v12::unk290; class not known)
struct Struct_140da55e0_v12_unk290 {
    unsigned char _pad_0[0x8];
    long long unk08;  // 08
};
static_assert(sizeof(Struct_140da55e0_v12_unk290) == 0x10, "Struct_140da55e0_v12_unk290 layout");
}

namespace {
// Struct_140da55e0_v12_unk288: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_140da55e0_v12::unk288; class not known)
struct Struct_140da55e0_v12_unk288 {
    unsigned char _pad_0[0x8];
    long long unk08;  // 08
};
static_assert(sizeof(Struct_140da55e0_v12_unk288) == 0x10, "Struct_140da55e0_v12_unk288 layout");
}

namespace {
// Struct_140da55e0_v12: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140da55e0_v12 {
    unsigned char _pad_0[0x288];
    Struct_140da55e0_v12_unk288* protoName;  // 288  src: GUESS (medium)
    Struct_140da55e0_v12_unk290* constructorName;  // 290  src: GUESS (medium)
};
static_assert(sizeof(Struct_140da55e0_v12) == 0x298, "Struct_140da55e0_v12 layout");
}
extern "C" void GASString_ResolveLowercase_Impl(unsigned long long* self);  // 140d0aa20
extern "C" unsigned long long GASObject_GetMemberRaw(long long objectInterface, long long* strings, long long* name, void* value);  // 140d12990
extern "C" unsigned char GASPrototypeBase_GetMemberRawConstructor(long long prototypePart, long long self, long long strings, long long* name, void* result, char isBuiltinConstructor);  // 140d12b80

extern "C" char sub_140da55e0(long long objectInterface /* src: GUESS (medium) */, GASStringContext* stringContext, GASString* name, GASValue* value) {
    Struct_140da55e0_v12* context = (Struct_140da55e0_v12*)stringContext->pContext;
    GASStringNode* node = name->pNode;
    bool matchesConstructor;
    if (stringContext->SWFVersion > 6) {
        matchesConstructor = (long long)context->constructorName == (long long)node;
    } else {
        if (!node->pLower) {
            GASString_ResolveLowercase_Impl((unsigned long long*)node);
            node = name->pNode;
        }
        matchesConstructor = context->constructorName->unk08 == (long long)node->pLower;
    }
    char isConstructor2 = matchesConstructor;
    if (matchesConstructor)
        goto L_match;
    {
        Struct_140da55e0_v12* reloadedContext = (Struct_140da55e0_v12*)stringContext->pContext;
        bool matchesProto;
        if (stringContext->SWFVersion > 6) {
            matchesProto = (long long)reloadedContext->protoName == (long long)node;
        } else {
            if (!node->pLower) {
                GASString_ResolveLowercase_Impl((unsigned long long*)node);
                node = name->pNode;
            }
            matchesProto = reloadedContext->protoName->unk08 == (long long)node->pLower;
        }
        if (matchesProto)
            goto L_match;
    }
    return GASObject_GetMemberRaw(objectInterface, (long long*)stringContext, (long long*)name, value);
L_match:
    return GASPrototypeBase_GetMemberRawConstructor(objectInterface + 0x68, objectInterface - 0x20, (long long)stringContext, (long long*)name, value, isConstructor2);
}
