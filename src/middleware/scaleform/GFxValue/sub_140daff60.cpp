// name: GASStageCtorFunction::GASStageCtorFunction  // src: SCALEFORM_SDK (same string literals 0.679, 1 matched callees agree; declared GASStageCtorFunction::GASStageCtorFunction(GASStringContext *,GFxMovieRoot *))
// locals: src: GUESS (confidence: medium) (named from their use)
// Constructs a menu-object wrapper: sets vtables/fields, applies scaleMode/align/showMenu properties, returns this.
#include "types/GASStringContext.h"
#include "types/GVClass_141a32f80.h"
#include <windows.h>
#include <stdint.h>
#include <stddef.h>
#include "types/GASCFunctionObject.h"
#include "types/GASGlobalContext.h"
#include "global_names.h"

namespace {
// Struct_140daff60_unk20: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140daff60_unk20 {
    unsigned char _pad_0[0x50];
    unsigned char unk50[0x8];  // 50  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140daff60_unk20) == 0x58, "Struct_140daff60_unk20 layout");
}

namespace {
// Struct_140daff60_v18: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140daff60_v18 {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140daff60_v18) == 0x14, "Struct_140daff60_v18 layout");
}

struct Obj;

extern "C" char DAT_141a32f80[];
extern "C" char DAT_141a33008[];
extern "C" char DAT_141a330b0[];
extern "C" char DAT_141a330bc[];
extern "C" char DAT_141a330c8[];
extern "C" char DAT_141a32bf0[];
extern "C" char GASStageCtorFunction_GlobalCtor(long long fnCall);  // 140db0de0
extern "C" void GASAsBroadcaster_InitializeInstance_b95c0(void* a, void* b);  // 140db95c0
extern "C" unsigned long long* GASStringManager_CreateConstStringNode(char* pool, const char* str, size_t len, unsigned flags);  // 140d09b20
extern "C" void GASStringNode_ReleaseNode(Obj* o);  // 140d0a7e0
extern "C" void GASValue_dtor(char* a);  // 140d0be30
extern "C" unsigned char GASObject_SetMemberRaw(long long* objectInterface, long long* strings, long long* name, char* value, unsigned char* propertyFlags);  // 140d14300
extern "C" GASCFunctionObject* GASCFunctionObject_ctor_16080(void** self, void** str, void* owner);  // 140d16080
extern "C" void GASNameFunction_AddConstMembers(void** reg, long long* ctx, long long* list, unsigned char flag);  // 140d1d920

extern "C" long long* sub_140daff60(GVClass_141a32f80* self, GASStringContext* stringContext /* src: LE_MAP */, long long movieRoot) {
    char buffer[32];
    unsigned char flags;
    Struct_140daff60_v18* constStringNode;

    GASCFunctionObject_ctor_16080((void**)self, (void**)stringContext, (void*)GASStageCtorFunction_GlobalCtor);
    self->unk70 = movieRoot;
    *(void**)self = DAT_141a32f80;
    self->unk20 = DAT_141a33008;
    GASAsBroadcaster_InitializeInstance_b95c0(stringContext, &self->unk20);

    flags = 0;
    buffer[0] = 0xA;
    GASObject_SetMemberRaw((long long*)&self->unk20, (long long*)stringContext, (long long*)((long long)stringContext->pContext + 0x400), buffer, &flags);
    GASValue_dtor(buffer);

    flags = 0;
    buffer[0] = 0xA;
    GASObject_SetMemberRaw((long long*)&self->unk20, (long long*)stringContext, (long long*)((long long)stringContext->pContext + 0x408), buffer, &flags);
    GASValue_dtor(buffer);

    buffer[0] = 0xA;
    flags = 0;
    constStringNode = (Struct_140daff60_v18*)GASStringManager_CreateConstStringNode(*(char**)&stringContext->pContext->StringManager, str_scaleMode, 9, 0);
    ++constStringNode->refCount;
    (*(void (**)(void*, void*, void*, void*, void*))((Struct_140daff60_unk20*)self->unk20)->unk50)(&self->unk20, stringContext, &constStringNode, buffer, &flags);
    if (--constStringNode->refCount == 0)
        GASStringNode_ReleaseNode((Obj*)constStringNode);
    GASValue_dtor(buffer);

    buffer[0] = 0xA;
    flags = 0;
    constStringNode = (Struct_140daff60_v18*)GASStringManager_CreateConstStringNode(*(char**)&stringContext->pContext->StringManager, str_align, 5, 0);
    ++constStringNode->refCount;
    (*(void (**)(void*, void*, void*, void*, void*))((Struct_140daff60_unk20*)self->unk20)->unk50)(&self->unk20, stringContext, &constStringNode, buffer, &flags);
    if (--constStringNode->refCount == 0)
        GASStringNode_ReleaseNode((Obj*)constStringNode);
    GASValue_dtor(buffer);

    buffer[0] = 2;
    buffer[8] = 1;
    flags = 0;
    constStringNode = (Struct_140daff60_v18*)GASStringManager_CreateConstStringNode(*(char**)&stringContext->pContext->StringManager, str_showMenu, 8, 0);
    ++constStringNode->refCount;
    (*(void (**)(void*, void*, void*, void*, void*))((Struct_140daff60_unk20*)self->unk20)->unk50)(&self->unk20, stringContext, &constStringNode, buffer, &flags);
    if (--constStringNode->refCount == 0)
        GASStringNode_ReleaseNode((Obj*)constStringNode);
    GASValue_dtor(buffer);

    GASNameFunction_AddConstMembers(&self->unk20, (long long*)stringContext, (long long*)DAT_141a32bf0, 7);
    return (long long*)self;
}
