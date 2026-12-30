// name: GASPrototype<GASMovieClipLoader, GASEnvironment>::GetMemberRaw  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.638, 1 matched callees agree; declared bool GASPrototype<GASMovieClipLoader,GASEnvironment>::GetMemberRaw(GASStringContext *,GASString const &,GASValue *))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d85a30: cloned from sub_140dd83f0 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_140d85a30: two-stage type-chain check; dispatches to sub_140d12b80 on match, else sub_140d12990.
#include "types/GASStringNode.h"
#include "types/GASValue.h"
#include "types/GASString.h"
#include "types/GASStringContext.h"

namespace {
// Struct_140d85a30_unk290: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d85a30_unk290 {
    unsigned char _pad_0[0x8];
    long long lowercaseNode;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d85a30_unk290) == 0x10, "Struct_140d85a30_unk290 layout");
}

namespace {
// Struct_140d85a30_v7: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d85a30_v7 {
    unsigned char _pad_0[0x8];
    long long unk08;  // 08
};
static_assert(sizeof(Struct_140d85a30_v7) == 0x10, "Struct_140d85a30_v7 layout");
}

namespace {
// Struct_140d85a30_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d85a30_a2 {
    long long unk00;                    // 00
    unsigned char unk08;                // 08
    unsigned char _pad_9[0x7];
};
static_assert(sizeof(Struct_140d85a30_a2) == 0x10, "Struct_140d85a30_a2 layout");
}

namespace {
// Struct_140d85a30_v5: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d85a30_v5 {
    unsigned char _pad_0[0x288];
    long long protoName;                   // 288  src: GUESS (medium)
    long long constructorName;                   // 290  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d85a30_v5) == 0x298, "Struct_140d85a30_v5 layout");
}
extern "C" void GASString_ResolveLowercase_Impl(unsigned long long* self);  // 140d0aa20
extern "C" unsigned long long GASObject_GetMemberRaw(long long objectInterface, long long* strings, long long* name, void* value);  // 140d12990
extern "C" unsigned char GASPrototypeBase_GetMemberRawConstructor(long long prototypePart, long long self, long long strings, long long* name, void* result, char isBuiltinConstructor);  // 140d12b80

extern "C" char sub_140d85a30(long long objectInterface /* src: GUESS (medium) */, GASStringContext* stringContext, GASString* name, GASValue* value) {
    Struct_140d85a30_v5* context = (Struct_140d85a30_v5*)stringContext->pContext;
    GASStringNode* node = name->pNode;
    bool matches;
    if ((unsigned char)stringContext->SWFVersion <= 6) {
        if (!node->pLower) {
            GASString_ResolveLowercase_Impl((unsigned long long*)node);
            node = name->pNode;
        }
        matches = ((Struct_140d85a30_unk290*)context->constructorName)->lowercaseNode == (long long)node->pLower;
    } else {
        matches = context->constructorName == (long long)node;
    }
    char isConstructor2 = matches ? 1 : 0;
    if (matches)
        return GASPrototypeBase_GetMemberRawConstructor(objectInterface + 0x50, objectInterface - 0x20, (long long)stringContext, (long long*)name, value, isConstructor2);
    context = (Struct_140d85a30_v5*)stringContext->pContext;
    if ((unsigned char)stringContext->SWFVersion <= 6) {
        if (!node->pLower) {
            GASString_ResolveLowercase_Impl((unsigned long long*)node);
            node = name->pNode;
        }
        matches = ((Struct_140d85a30_unk290*)context->protoName)->lowercaseNode == (long long)node->pLower;
    } else {
        matches = context->protoName == (long long)node;
    }
    if (matches)
        return GASPrototypeBase_GetMemberRawConstructor(objectInterface + 0x50, objectInterface - 0x20, (long long)stringContext, (long long*)name, value, isConstructor2);
    return GASObject_GetMemberRaw(objectInterface, (long long*)stringContext, (long long*)name, value);
}
