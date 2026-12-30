// name: GASMouseCtorFunction::`scalar deleting destructor'  // src: SCALEFORM_SDK (slot 2 of GASMouseCtorFunction's vtable 141a35eb0 in the GFx 3.3.94 library)
// Teardown of object at this: releases refcounted members, resets vtable, optional free/dispatch by flags.
#include "types/Struct_140dc0080.h"
#include "types/GMemoryHeap.h"
#include "types/GASMouseCtorFunction.h"
#include "global_names.h"  // global names

namespace {
// Struct_140dc0080_v5: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dc0080_v5 {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140dc0080_v5) == 0x18, "Struct_140dc0080_v5 layout");
}

namespace {
// Struct_140dc0080_v7: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dc0080_v7 {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140dc0080_v7) == 0x18, "Struct_140dc0080_v7 layout");
}
extern "C" void GRefCountBaseGC_323_ReleaseInternal(char* self);  // 140cf6c80
extern "C" void GASFunctionObject_dtor(char* a);  // 140d163b0
extern "C" void crt_global_delete();  // 141177a80
extern "C" char DAT_141a35b90[];
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" GASMouseCtorFunction* sub_140dc0080(GASMouseCtorFunction* self, char flags) {
    unsigned char unkA0 = self->SetCursorTypeFunc_Flags;
    if (!(unkA0 & 2)) {
        Struct_140dc0080_v5* setCursorTypeFunc_Function = (Struct_140dc0080_v5*)self->SetCursorTypeFunc_Function;
        if (setCursorTypeFunc_Function) {
            int unk10 = setCursorTypeFunc_Function->refCount;
            if (unk10 & 0x3ffffff) {
                setCursorTypeFunc_Function->refCount = unk10 - 1;
                GRefCountBaseGC_323_ReleaseInternal((char*)setCursorTypeFunc_Function);
                unkA0 = self->SetCursorTypeFunc_Flags;
            }
        }
    }
    self->SetCursorTypeFunc_Function = 0;
    if (!(unkA0 & 1)) {
        Struct_140dc0080_v7* unk98 = (Struct_140dc0080_v7*)self->SetCursorTypeFunc_LocalFrame;
        if (unk98) {
            int unk10 = unk98->refCount;
            if (unk10 & 0x3ffffff) {
                unk98->refCount = unk10 - 1;
                GRefCountBaseGC_323_ReleaseInternal((char*)unk98);
            }
        }
    }
    self->SetCursorTypeFunc_LocalFrame = 0;
    Struct_140dc0080* listenersArray = (Struct_140dc0080*)self->pListenersArray;
    if (listenersArray) {
        int unk10 = listenersArray->refCount;
        if (unk10 & 0x3ffffff) {
            listenersArray->refCount = unk10 - 1;
            GRefCountBaseGC_323_ReleaseInternal((char*)listenersArray);
        }
    }
    self->unk70 = DAT_141a35b90;
    GASFunctionObject_dtor((char*)self);
    if (flags & 1) {
        if (!(flags & 4)) {
            GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, self);
            return self;
        }
        ((void (*)(char*, int))crt_global_delete)((char*)self, 0xb0);
    }
    return self;
}
