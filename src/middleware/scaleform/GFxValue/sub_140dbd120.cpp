// name: GASPrototype<GASDate,GASEnvironment>::GetMemberRaw  // src: SCALEFORM_SDK (in GASPrototype<GASDate,GASEnvironment>'s vtable in the GFx 3.3.94 library)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140dbd120: two-stage type/pointer check dispatching to sub_140d12b80 or sub_140d12990.
#include "types/GASStringNode.h"
#include "types/GASValue.h"
#include "types/GASString.h"
#include "types/GASStringContext.h"

namespace {
// Struct_140dbd120_unk290: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140dbd120_unk290 {
    unsigned char _pad_0[0x8];
    long long unk08;  // 08
};
static_assert(sizeof(Struct_140dbd120_unk290) == 0x10, "Struct_140dbd120_unk290 layout");
}

namespace {
// Struct_140dbd120_v7: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dbd120_v7 {
    unsigned char _pad_0[0x8];
    long long unk08;  // 08
};
static_assert(sizeof(Struct_140dbd120_v7) == 0x10, "Struct_140dbd120_v7 layout");
}

namespace {
// Struct_140dbd120_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140dbd120_a2 {
    long long unk00;                    // 00
    unsigned char unk08;                // 08
    unsigned char _pad_9[0x7];
};
static_assert(sizeof(Struct_140dbd120_a2) == 0x10, "Struct_140dbd120_a2 layout");
}

namespace {
// Struct_140dbd120_v12: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140dbd120_v12 {
    unsigned char _pad_0[0x288];
    long long unk288;                   // 288
    long long unk290;                   // 290
};
static_assert(sizeof(Struct_140dbd120_v12) == 0x298, "Struct_140dbd120_v12 layout");
}
extern "C" void GASString_ResolveLowercase_Impl(unsigned long long* self);  // 140d0aa20
extern "C" unsigned long long GASObject_GetMemberRaw(long long param_1, long long* param_2, long long* param_3, void* param_4);  // 140d12990
extern "C" unsigned char GASPrototypeBase_GetMemberRawConstructor(long long param_1, long long param_2, long long param_3, long long* param_4, void* param_5, char param_6);  // 140d12b80

extern "C" char sub_140dbd120(long long a1, GASStringContext* stringContext, GASString* name, GASValue* value) {
    Struct_140dbd120_v12* context = (Struct_140dbd120_v12*)stringContext->pContext;
    GASStringNode* node = name->pNode;
    Struct_140dbd120_v12* reloadedContext;
    bool matchesConstructor;
    bool matchesProto;
    char isConstructor2;
    if (stringContext->SWFVersion > 6u) {
        matchesConstructor = context->unk290 == (long long)node;
    } else {
        if (!node->pLower) {
            GASString_ResolveLowercase_Impl((unsigned long long*)name->pNode);
            node = name->pNode;
        }
        matchesConstructor = ((Struct_140dbd120_unk290*)context->unk290)->unk08 == (long long)node->pLower;
    }
    isConstructor2 = matchesConstructor;
    if (matchesConstructor)
        goto call_b;
    reloadedContext = (Struct_140dbd120_v12*)stringContext->pContext;
    if (stringContext->SWFVersion > 6u) {
        matchesProto = reloadedContext->unk288 == (long long)node;
    } else {
        if (!node->pLower) {
            GASString_ResolveLowercase_Impl((unsigned long long*)node);
            node = name->pNode;
        }
        matchesProto = ((Struct_140dbd120_unk290*)reloadedContext->unk288)->unk08 == (long long)node->pLower;
    }
    if (matchesProto)
        goto call_b;
    return GASObject_GetMemberRaw(a1, (long long*)stringContext, (long long*)name, value);
call_b:
    return GASPrototypeBase_GetMemberRawConstructor(a1 + 0x78, a1 - 0x20, (long long)stringContext, (long long*)name, value, isConstructor2);
}
