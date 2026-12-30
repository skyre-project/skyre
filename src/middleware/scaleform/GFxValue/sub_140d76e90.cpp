// name: GASIntervalTimer::`scalar deleting destructor'  // src: GUESS (confidence: medium) (drops function, object, movie clip and level and destroys the arguments, then by the flags frees the timer)
// locals: src: GUESS (confidence: medium) (named from their use)
// Releases owned members of a refcounted object; optionally frees it via MM vtable (flag&1) or sub_141177a80 (flag&4).
#include "types/Struct_140d77680.h"
#include "types/Struct_140d76e90.h"
#include "types/Struct_140cf31f0.h"
#include "types/GMemoryHeap.h"
#include "types/Struct_140d41ae0.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_140d76e90_v11: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d76e90_v11 {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140d76e90_v11) == 0x18, "Struct_140d76e90_v11 layout");
}

namespace {
// Struct_140d76e90_v14: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d76e90_v14 {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140d76e90_v14) == 0x18, "Struct_140d76e90_v14 layout");
}

struct Obj;

extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" void GRefCountBaseGC_323_ReleaseInternal(char* self);  // 140cf6c80
extern "C" void GASStringNode_ReleaseNode(Obj* o);  // 140d0a7e0
extern "C" void GFxCharacterHandle_dtor(char* p);  // 140d30920
extern "C" void GArray_GASValue_2_GArrayDefaultPolicy_dtor(char* p);  // 140d3f180
extern "C" void crt_global_delete(char*);  // 141177a80

extern "C" Struct_140d41ae0* sub_140d76e90(Struct_140d41ae0* self, char flags) {
    int* unk60 = (int*)self->ownerHandle;
    if (unk60) {
        if (--*unk60 <= 0) {
            GFxCharacterHandle_dtor((char*)unk60);
            void* mm = GMemory_pGlobalHeap;
            ((GMemoryHeap*)mm)->vtbl->Free((GMemoryHeap*)mm, unk60);
        }
    }
    GArray_GASValue_2_GArrayDefaultPolicy_dtor((char*)&self->arguments);
    Struct_140d76e90* unk28 = (Struct_140d76e90*)self->methodName;
    if (--unk28->unk10 == 0)
        GASStringNode_ReleaseNode((Obj*)unk28);
    Struct_140cf31f0* unk20 = (Struct_140cf31f0*)self->targetCharacterProxy;
    if (unk20) {
        if ((unk20->unk00)-- == 1) {
            void* mm = GMemory_pGlobalHeap;
            ((GMemoryHeap*)mm)->vtbl->Free((GMemoryHeap*)mm, unk20);
        }
    }
    Struct_140d77680* unk18 = (Struct_140d77680*)self->targetObject;
    if (unk18) {
        int unk10 = unk18->unk10;
        if (unk10 & 0x3ffffff) {
            unk18->unk10 = unk10 - 1;
            GRefCountBaseGC_323_ReleaseInternal((char*)unk18);
        }
    }
    char refFlags = self->ownershipFlags;
    if (!(refFlags & 2)) {
        Struct_140d76e90_v11* unk00 = (Struct_140d76e90_v11*)self->function;
        if (unk00) {
            int unk10 = unk00->refCount;
            if (unk10 & 0x3ffffff) {
                unk00->refCount = unk10 - 1;
                GRefCountBaseGC_323_ReleaseInternal((char*)unk00);
            }
        }
    }
    refFlags = self->ownershipFlags;
    self->function = 0;
    if (!(refFlags & 1)) {
        Struct_140d76e90_v14* unk08 = (Struct_140d76e90_v14*)self->localFrame;
        if (unk08) {
            int unk10 = unk08->refCount;
            if (unk10 & 0x3ffffff) {
                unk08->refCount = unk10 - 1;
                GRefCountBaseGC_323_ReleaseInternal((char*)unk08);
            }
        }
    }
    self->localFrame = 0;
    if (flags & 1) {
        if (!(flags & 4)) {
            void* mm = GMemory_pGlobalHeap;
            ((GMemoryHeap*)mm)->vtbl->Free((GMemoryHeap*)mm, self);
            return self;
        }
        crt_global_delete((char*)self);
    }
    return self;
}
