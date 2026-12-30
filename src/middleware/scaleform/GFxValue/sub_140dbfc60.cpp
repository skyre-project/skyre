// name: GASMouseCtorFunction::GASMouseCtorFunction  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.690, 5 matched callees agree; declared GASMouseCtorFunction::GASMouseCtorFunction(GASStringContext *,GFxMovieRoot *))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140dbfc60: init object (vtables, zeroed fields), run helper chain, release two temp refs.
#include "types/GASMouseCtorFunction.h"
#include <string.h>
#include "types/GASCFunctionObject.h"

namespace {
// Struct_140dbfc60_a3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dbfc60_a3 {
    unsigned char _pad_0[0xA78];
    void* mouseListener;  // A78  src: GUESS (medium)
};
static_assert(sizeof(Struct_140dbfc60_a3) == 0xA80, "Struct_140dbfc60_a3 layout");
}

namespace {
// Struct_140dbfc60_v11: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dbfc60_v11 {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140dbfc60_v11) == 0x18, "Struct_140dbfc60_v11 layout");
}

namespace {
// Struct_140dbfc60_v9: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dbfc60_v9 {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140dbfc60_v9) == 0x18, "Struct_140dbfc60_v9 layout");
}
extern "C" char DAT_141a35eb0[];
extern "C" char DAT_141a35f38[];
extern "C" char DAT_141a35fe0[];
extern "C" char DAT_141a35b00[];
extern "C" char GASMouseCtorFunction_GlobalCtor(char* fnCall);  // 140dc0a40
extern "C" void GASMouseCtorFunction_SetCursorType_c1a10(char* fnCall);  // 140dc1a10
extern "C" void GASAsBroadcaster_InitializeInstance_b95c0(void* a, void* b);  // 140db95c0
extern "C" void GASMouseCtorFunction_UpdateListenersArray(GASMouseCtorFunction* self, long long* stringContext, long long* environment);  // 140dc1d10
extern "C" void GASNameFunction_AddConstMembers(void** reg, long long* ctx, long long* list, unsigned char flag);  // 140d1d920
extern "C" char* GASValue_ctor_0bc20(char* a, long long* b, void (*c)());  // 140d0bc20
extern "C" long long* GASValue_ToFunction(char* src, long long* dst, void* environment);  // 140d0df40: a3: retail r8, passed through to sub_140d0d4c0
extern "C" GASCFunctionObject* GASCFunctionObject_ctor_16080(void** self, void** str, void* owner);  // 140d16080
extern "C" void GASFunctionRefBase_Assign(long long* dest, long long* other);  // 140d16820
extern "C" void GRefCountBaseGC_323_ReleaseInternal(char* self);  // 140cf6c80
extern "C" void GASValue_dtor(char* a);  // 140d0be30

namespace {
struct Locals {
    long long v14;
    long long v15;
    unsigned char v16;
    unsigned char pad[7];
    char v17[40];
};
}

extern "C" GASMouseCtorFunction* sub_140dbfc60(GASMouseCtorFunction* self, long long* stringContext, Struct_140dbfc60_a3* proot) {
    Locals L;
    GASCFunctionObject_ctor_16080((void**)self, (void**)stringContext, (void*)GASMouseCtorFunction_GlobalCtor);
    *(void**)self = DAT_141a35eb0;
    self->unk20 = DAT_141a35f38;
    self->unk70 = DAT_141a35fe0;
    self->pListenersArray = 0;
    self->SetCursorTypeFunc_Flags = 0;
    self->SetCursorTypeFunc_Function = 0;
    self->SetCursorTypeFunc_LocalFrame = 0;
    proot->mouseListener = &self->unk70;
    GASAsBroadcaster_InitializeInstance_b95c0(stringContext, &self->unk20);
    GASMouseCtorFunction_UpdateListenersArray(self, stringContext, 0);
    GASNameFunction_AddConstMembers(&self->unk20, stringContext, (long long*)DAT_141a35b00, 7);
    char* value = GASValue_ctor_0bc20(L.v17, stringContext, (void (*)())GASMouseCtorFunction_SetCursorType_c1a10);
    long long* orig = GASValue_ToFunction(value, &L.v14, 0);
    GASFunctionRefBase_Assign((long long*)&self->SetCursorTypeFunc_Function, orig);
    unsigned char f = L.v16;
    if ((f & 2) == 0) {
        Struct_140dbfc60_v9* firstHeld = (Struct_140dbfc60_v9*)L.v14;
        if (firstHeld) {
            int c = firstHeld->refCount;
            if (c & 0x3ffffff) {
                firstHeld->refCount = c - 1;
                GRefCountBaseGC_323_ReleaseInternal((char*)firstHeld);
                f = L.v16;
            }
        }
    }
    L.v14 = 0;
    if ((f & 1) == 0) {
        Struct_140dbfc60_v11* secondHeld = (Struct_140dbfc60_v11*)L.v15;
        if (secondHeld) {
            int c = secondHeld->refCount;
            if (c & 0x3ffffff) {
                secondHeld->refCount = c - 1;
                GRefCountBaseGC_323_ReleaseInternal((char*)secondHeld);
            }
        }
    }
    L.v15 = 0;
    GASValue_dtor(L.v17);
    self->LastClickTime = 0;
    return self;
}
