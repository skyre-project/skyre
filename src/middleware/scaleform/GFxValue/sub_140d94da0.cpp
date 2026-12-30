// name: GFxEditTextCharacter::IsTabable  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.733, 1 matched callees agree; declared bool GFxEditTextCharacter::IsTabable(void)const)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d94da0: tab-enabled gate; checks flags, queries "tabEnabled" via a refcounted node, returns bool.
#include "types/GASEnvironment.h"
#include "types/Struct_140d8f7e0.h"
#include "types/Struct_140d8f0a0.h"
#include "types/GFxValueStorage.h"
#include "types/GFxEditTextCharacter.h"
#include <stddef.h>
#include "global_names.h"

namespace {
// Struct_140d94da0_unk110: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d94da0_unk110 {
    unsigned char _pad_0[0x70];
    unsigned short flags;  // 70  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d94da0_unk110) == 0x72, "Struct_140d94da0_unk110 layout");
}

namespace {
// Struct_140d94da0_unkF0: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d94da0_unkF0 {
    unsigned char _pad_0[0x4F8];
    char* stringManager;  // 4F8  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d94da0_unkF0) == 0x500, "Struct_140d94da0_unkF0 layout");
}

namespace {
// Struct_140d94da0_objectPtr: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d94da0_objectPtr {
    unsigned char _pad_0[0x58];
    unsigned char unk58[0x8];  // 58  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140d94da0_objectPtr) == 0x60, "Struct_140d94da0_objectPtr layout");
}

namespace {
// Struct_140d94da0_v16: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d94da0_v16 {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d94da0_v16) == 0x14, "Struct_140d94da0_v16 layout");
}

struct Obj;
extern "C" char DAT_141a297b8[];
extern "C" unsigned long long* GASStringManager_CreateConstStringNode(char* pool, const char* str, size_t len, unsigned flags);  // 140d09b20
extern "C" void GASStringNode_ReleaseNode(Obj* o);  // 140d0a7e0
extern "C" void GASValue_dtor(char* a);  // 140d0be30
extern "C" bool GASValue_ToBool(char* operand, GASEnvironment* environment);  // 140d0dde0

extern "C" bool sub_140d94da0(GFxEditTextCharacter* self) {
    if (!((unsigned char (*)(char*))((const GFxEditTextCharacter_vtbl*)self->__vftable)->GetVisible)((char*)self))
        return false;
    Struct_140d8f0a0* r = (Struct_140d8f0a0*)self->textDocView;
    Struct_140d8f7e0* c = r->editorKit;
    unsigned int t;
    if (c)
        t = c->editorFlags;
    else
        t = (((Struct_140d94da0_unk110*)self->textDefinition)->flags) >> 3;
    if (t & 1)
        return false;
    unsigned int characterFlags = *(unsigned int*)&self->stateFlags;
    if ((characterFlags & 0x60) == 0) {
        GFxValueStorage* unkA8 = (GFxValueStorage*)self->prototype;
        if (unkA8) {
            char buffer[40];
            buffer[0] = 0;
            GASEnvironment* environment = (GASEnvironment*)((char* (*)(char*))((const GFxEditTextCharacter_vtbl*)self->__vftable)->GetASEnvironment)((char*)self);
            Struct_140d94da0_v16* constStringNode = (Struct_140d94da0_v16*)GASStringManager_CreateConstStringNode(
                ((Struct_140d94da0_unkF0*)(*(int64_t*)&environment->StringContext_pContext))->stringManager, str_tabEnabled, 10, 0);
            ++constStringNode->refCount;
            unsigned char memberFound = (*(unsigned char (**)(char*, char*, unsigned long long**, char*))((Struct_140d94da0_objectPtr*)unkA8->objectPtr)->unk58)((char*)&unkA8->objectPtr, (char*)&environment->StringContext_pContext, (unsigned long long**)&constStringNode, buffer);
            if (--constStringNode->refCount == 0)
                GASStringNode_ReleaseNode((Obj*)constStringNode);
            if (memberFound && buffer[0] && (unsigned char)buffer[0] != 0xa) {
                bool result = GASValue_ToBool(buffer, environment);
                GASValue_dtor(buffer);
                return result;
            }
            GASValue_dtor(buffer);
            characterFlags = *(unsigned int*)&self->stateFlags;
        }
    }
    unsigned int tabFlags = characterFlags & 0x60;
    return !tabFlags || tabFlags == 0x60;
}
