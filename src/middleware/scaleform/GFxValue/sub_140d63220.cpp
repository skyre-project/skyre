// name: GFxSprite::IsTabable  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.855, 2 matched callees agree; declared bool GFxSprite::IsTabable(void)const)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d63220: tab-enabled state query (vcall guard, flag 0x60 test, "tabEnabled" lookup, fallback check)
#include "types/GVClass_141a2c118.h"
#include "types/GFxSprite.h"
#include <stddef.h>

namespace {
// Struct_140d63220_unk258: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d63220_unk258 {
    unsigned char _pad_0[0x4F8];
    char* stringManager;  // 4F8  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d63220_unk258) == 0x500, "Struct_140d63220_unk258 layout");
}

namespace {
// Struct_140d63220_unk20: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d63220_unk20 {
    unsigned char _pad_0[0x58];
    unsigned char unk58[0x8];  // 58  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140d63220_unk20) == 0x60, "Struct_140d63220_unk20 layout");
}

namespace {
// Struct_140d63220_v11: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d63220_v11 {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d63220_v11) == 0x14, "Struct_140d63220_v11 layout");
}
struct Obj;
extern "C" unsigned long long* GASStringManager_CreateConstStringNode(char* pool, const char* str, size_t len, unsigned flags);  // 140d09b20
extern "C" void GASStringNode_ReleaseNode(Obj* o);  // 140d0a7e0
extern "C" void GASValue_dtor(char* a);  // 140d0be30
extern "C" bool GASValue_ToBool(char* operand, long long environment);  // 140d0dde0
extern "C" char GFxSprite_ActsAsButton(GFxSprite* a);  // 140d5b700

extern "C" char sub_140d63220(GFxSprite* self) {
    char result = ((char (*)(char*))self->vtbl->vf4)((char*)self);
    if (!result)
        return result;
    int tabFlags = (int)self->stateFlags & 0x60;
    if (tabFlags)
        return tabFlags == 0x60;
    GVClass_141a2c118* proto = (GVClass_141a2c118*)self->pProto;
    if (proto) {
        char buffer[40];
        buffer[0] = tabFlags;
        Struct_140d63220_v11* constStringNode = (Struct_140d63220_v11*)GASStringManager_CreateConstStringNode(((Struct_140d63220_unk258*)self->ASEnvironment_StringContext_pContext)->stringManager, "tabEnabled", 10, 0);
        ++constStringNode->refCount;
        char memberFound = (*(char (**)(char*, char*, unsigned long long**, char*))((Struct_140d63220_unk20*)proto->objectInterface)->unk58)((char*)&proto->objectInterface, (char*)&self->ASEnvironment_StringContext_pContext, (unsigned long long**)&constStringNode, buffer);
        if (--constStringNode->refCount == 0)
            GASStringNode_ReleaseNode((Obj*)constStringNode);
        if (memberFound && buffer[0] && buffer[0] != 0xA) {
            bool isEnabled = GASValue_ToBool(buffer, (long long)&self->ASEnvironment);
            GASValue_dtor(buffer);
            return isEnabled;
        }
        GASValue_dtor(buffer);
    }
    result = GFxSprite_ActsAsButton(self);
    if (result || (short)self->TabIndex > 0)
        return 1;
    return result;
}
