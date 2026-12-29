// name: GASStageCtorFunction::SetMemberRaw  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.864, 1 matched callees agree; declared bool GASStageCtorFunction::SetMemberRaw(GASStringContext *,GASString const &,GASValue const &,GASPropFlags const &))
// locals: src: GUESS (confidence: medium) (named from their use)
#include "types/GASValue.h"
#include "types/GASStageCtorFunction.h"
#include "types/GASPropFlags.h"
#include "types/GASStringContext.h"

namespace {
// Struct_140db17e0_v8: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140db17e0_v8 {
    unsigned char _pad_0[0x8];
    long long unk08;  // 08
};
static_assert(sizeof(Struct_140db17e0_v8) == 0x10, "Struct_140db17e0_v8 layout");
}

namespace {
// Struct_140db17e0_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140db17e0_a2 {
    void* unk00;                        // 00
    unsigned char unk08;                // 08
    unsigned char _pad_9[0x7];
};
static_assert(sizeof(Struct_140db17e0_a2) == 0x10, "Struct_140db17e0_a2 layout");
}

namespace {
// Struct_140db17e0_v12_unk400: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_140db17e0_v12::unk400; class not known)
struct Struct_140db17e0_v12_unk400 {
    unsigned char _pad_0[0x8];
    long long unk08;  // 08
};
static_assert(sizeof(Struct_140db17e0_v12_unk400) == 0x10, "Struct_140db17e0_v12_unk400 layout");
}

namespace {
// Struct_140db17e0_v12_unk408: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_140db17e0_v12::unk408; class not known)
struct Struct_140db17e0_v12_unk408 {
    unsigned char _pad_0[0x8];
    long long unk08;  // 08
};
static_assert(sizeof(Struct_140db17e0_v12_unk408) == 0x10, "Struct_140db17e0_v12_unk408 layout");
}

namespace {
// Struct_140db17e0_v12: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140db17e0_v12 {
    unsigned char _pad_0[0x400];
    Struct_140db17e0_v12_unk400* unk400;  // 400
    Struct_140db17e0_v12_unk408* unk408;  // 408
};
static_assert(sizeof(Struct_140db17e0_v12) == 0x410, "Struct_140db17e0_v12 layout");
}
extern "C" void GASString_ResolveLowercase_Impl(unsigned long long* self);  // 140d0aa20
extern "C" unsigned char GASObject_SetMemberRaw(long long* objectInterface, long long* strings, long long* name, char* value, unsigned char* propertyFlags);  // 140d14300

extern "C" unsigned char sub_140db17e0(GASStageCtorFunction* self, GASStringContext* stringContext, void** name, GASValue* value, GASPropFlags* flags) {
    Struct_140db17e0_v12* context = (Struct_140db17e0_v12*)stringContext->pContext;
    Struct_140db17e0_v8* nameNode = (Struct_140db17e0_v8*)*name;
    bool isScaleMode;
    if (stringContext->SWFVersion <= 6) {
        if (!nameNode->unk08) {
            GASString_ResolveLowercase_Impl((unsigned long long*)nameNode);
            nameNode = (Struct_140db17e0_v8*)*name;
        }
        isScaleMode = context->unk400->unk08 == nameNode->unk08;
    } else {
        isScaleMode = (char*)context->unk400 == (char*)nameNode;
    }
    if (isScaleMode)
        return 1;
    Struct_140db17e0_v12* reloadedContext = (Struct_140db17e0_v12*)stringContext->pContext;
    bool isAlign;
    if (stringContext->SWFVersion <= 6) {
        if (!nameNode->unk08) {
            GASString_ResolveLowercase_Impl((unsigned long long*)nameNode);
            nameNode = (Struct_140db17e0_v8*)*name;
        }
        isAlign = reloadedContext->unk408->unk08 == nameNode->unk08;
    } else {
        isAlign = (char*)reloadedContext->unk408 == (char*)nameNode;
    }
    if (isAlign)
        return 1;
    return GASObject_SetMemberRaw((long long*)self, (long long*)stringContext, (long long*)name, (char*)value, (unsigned char*)flags);
}
