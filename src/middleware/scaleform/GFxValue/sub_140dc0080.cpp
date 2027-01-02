// name: GASMouseCtorFunction::`scalar deleting destructor'  // src: SCALEFORM_SDK (slot 2 of GASMouseCtorFunction's vtable 141a35eb0 in the GFx 3.3.94 library)
// Teardown of object at this: releases refcounted members, resets vtable, optional free/dispatch by flags.
#include "gfx_delete.h"
#include "types/Struct_140dc0080.h"
#include "types/GRefCountBaseGC_323.h"
#include "types/GMemoryHeap.h"
#include "types/GASMouseCtorFunction.h"
#include "global_names.h"  // global names

extern "C" void GRefCountBaseGC_323_ReleaseInternal(char* self);  // 140cf6c80
extern "C" void GASFunctionObject_dtor(char* a);  // 140d163b0
extern "C" char DAT_141a35b90[];
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" GASMouseCtorFunction* sub_140dc0080(GASMouseCtorFunction* self, unsigned flags) {
    unsigned char unkA0 = self->SetCursorTypeFunc_Flags;
    if (!(unkA0 & 2)) {
        GRefCountBaseGC_323* setCursorTypeFunc_Function = (GRefCountBaseGC_323*)self->SetCursorTypeFunc_Function;
        if (setCursorTypeFunc_Function) {
            int unk10 = setCursorTypeFunc_Function->RefCount;
            if (unk10 & 0x3ffffff) {
                setCursorTypeFunc_Function->RefCount = unk10 - 1;
                GRefCountBaseGC_323_ReleaseInternal((char*)setCursorTypeFunc_Function);
                unkA0 = self->SetCursorTypeFunc_Flags;
            }
        }
    }
    self->SetCursorTypeFunc_Function = 0;
    if (!(unkA0 & 1)) {
        GRefCountBaseGC_323* unk98 = (GRefCountBaseGC_323*)self->SetCursorTypeFunc_LocalFrame;
        if (unk98) {
            int unk10 = unk98->RefCount;
            if (unk10 & 0x3ffffff) {
                unk98->RefCount = unk10 - 1;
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
    gfx::FinishDelete((char*)self, flags, 0xb0);
    return self;
}
