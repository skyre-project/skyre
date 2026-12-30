// name: GFxEditTextCharacter::UpdateTextFromVariable  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.769, 1 matched callees agree; declared bool GFxEditTextCharacter::UpdateTextFromVariable(void))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d9e210: conditional vtable-driven resolve into a 0x28 scratch record, with refcount release and cleanup
#include "types/GFxEditTextCharacter.h"
#include "global_names.h"  // global names

namespace {
// Struct_140d9e210_unk138: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d9e210_unk138 {
    unsigned char _pad_0[0x18];
    int length;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d9e210_unk138) == 0x1C, "Struct_140d9e210_unk138 layout");
}

namespace {
// Struct_140d9e210_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d9e210_p {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140d9e210_p) == 0x18, "Struct_140d9e210_p layout");
}
struct Obj;
extern "C" void GASStringNode_ReleaseNode(Obj* o);  // 140d0a7e0
extern "C" void GASValue_dtor(char* a);  // 140d0be30
extern "C" void GASValue_assign(unsigned char* dst, unsigned char* src);  // 140d0be80
extern "C" long long* GASValue_ToStringImpl(char* v, long long* out, long long ctx, int base, char noMeta);  // 140d0ead0
extern "C" char GASEnvironment_GetVariable(char* a, char* b, char* c, void* d, void* e, void* f, int g);  // 140d27e80
extern "C" char GASValue_IsEqual(char* a, char* b, char* c);  // 140d0d0d0
extern "C" char DAT_141b58020[];

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" char sub_140d9e210(GFxEditTextCharacter* self) {
    char presult[0x28];
    long long stringNode;
    char* textValue;
    if (((Struct_140d9e210_unk138*)self->variableName)->length == 0)
        return 1;
    textValue = ((char* (*)(void*))((const GFxEditTextCharacter_vtbl*)self->__vftable)->GetASEnvironment_1C)(self);
    if (!textValue)
        return 0;
    presult[0] = 0;
    if (!GASEnvironment_GetVariable(textValue, (char*)&self->variableName, presult, 0, 0, 0, 0)) {
        ((void (*)(void*, void*, void*, void*))((const GFxEditTextCharacter_vtbl*)self->__vftable)->SetTextValue)(self, str_Empty_19, 0, 0);
        goto cleanup;
    }
    if (GASValue_IsEqual(presult, textValue, &self->variableValue))
        goto cleanup;
    GASValue_assign((unsigned char*)&self->variableValue, (unsigned char*)presult);
    GASValue_ToStringImpl(presult, &stringNode, (long long)textValue, -1, 0);
    ((void (*)(void*, void*, void*, void*))((const GFxEditTextCharacter_vtbl*)self->__vftable)->SetTextValue)(self, (void*)*(long long*)stringNode, 0, 0);
    {
        Struct_140d9e210_p* p = (Struct_140d9e210_p*)stringNode;
        if (--p->refCount == 0)
            GASStringNode_ReleaseNode((Obj*)p);
    }
    GASValue_dtor(presult);
    return 1;
cleanup:
    GASValue_dtor(presult);
    return 0;
}
