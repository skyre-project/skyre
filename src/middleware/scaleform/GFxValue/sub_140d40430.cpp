// name: GFxMovieRoot::InvokeAliasInfo::~InvokeAliasInfo  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.811, 4 matched callees agree; declared GFxMovieRoot::InvokeAliasInfo::~InvokeAliasInfo(void))
// sub_140d40430: releases the owned refs at +0x0/+0x8/+0x10/+0x18 of a1 (flags at +0x20).
#include "types/GFxCharacterHandle.h"
#include "types/GASObject.h"
#include "types/GFxMovieRoot__InvokeAliasInfo.h"
#include "types/GMemoryHeap.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_140d40430_v3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d40430_v3 {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140d40430_v3) == 0x18, "Struct_140d40430_v3 layout");
}

namespace {
// Struct_140d40430_v5: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d40430_v5 {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140d40430_v5) == 0x18, "Struct_140d40430_v5 layout");
}

extern "C" void GRefCountBaseGC_323_ReleaseInternal(char* self);  // 140cf6c80
extern "C" void GFxCharacterHandle_dtor(char* p);  // 140d30920
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" char sub_140d40430(GFxMovieRoot__InvokeAliasInfo* self) {
    unsigned char unk20 = self->Function_Flags;
    if ((unk20 & 2) == 0) {
        Struct_140d40430_v3* function_Function = (Struct_140d40430_v3*)self->Function_Function;
        if (function_Function) {
            int unk10 = function_Function->refCount;
            if ((unk10 & 0x3ffffff) != 0) {
                function_Function->refCount = unk10 - 1;
                GRefCountBaseGC_323_ReleaseInternal((char*)function_Function);
                unk20 = self->Function_Flags;
            }
        }
    }
    self->Function_Function = 0;
    if ((unk20 & 1) == 0) {
        Struct_140d40430_v5* unk18 = (Struct_140d40430_v5*)self->Function_LocalFrame;
        if (unk18) {
            int unk10 = unk18->refCount;
            if ((unk10 & 0x3ffffff) != 0) {
                unk18->refCount = unk10 - 1;
                GRefCountBaseGC_323_ReleaseInternal((char*)unk18);
            }
        }
    }
    self->Function_LocalFrame = 0;
    GFxCharacterHandle* thisChar = self->ThisChar;
    if (thisChar) {
        if (--thisChar->RefCount <= 0) {
            GFxCharacterHandle_dtor((char*)thisChar);
            GMemoryHeap* obj = GMemory_pGlobalHeap;
            obj->vtbl->Free(obj, thisChar);
        }
    }
    GASObject* thisObject = self->ThisObject;
    if (thisObject) {
        int refCount = thisObject->RefCount;
        if ((refCount & 0x3ffffff) != 0) {
            thisObject->RefCount = refCount - 1;
            GRefCountBaseGC_323_ReleaseInternal((char*)thisObject);
        }
    }
    return unk20;
}
