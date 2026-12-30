// name: GFxStaticTextCharacter::`scalar deleting destructor'  // src: SCALEFORM_SDK (slot 0 of GFxStaticTextCharacter's vtable 141a3c9a0 in the GFx 3.3.94 library)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140e081c0: vtable reset + sub-object teardown; conditional sub_141177a80(this,0x1f0) free path; returns this.
#include "types/GMemoryHeap.h"
#include "types/Struct_140e07ff0.h"
#include "types/GFxStaticTextCharacter.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140e081c0_v2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e081c0_v2 {
    unsigned char _pad_0[0x98];
    unsigned char fillStyle[0x38];          // 98  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char lineStyle[0x8];           // D0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140e081c0_v2) == 0xD8, "Struct_140e081c0_v2 layout");
}

namespace {
// Struct_140e081c0_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e081c0_self {
    unsigned char _pad_0[0xA0];
    unsigned char textLineBuffer[0x110];         // A0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char unk1B0[0x8];          // 1B0  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140e081c0_self) == 0x1B8, "Struct_140e081c0_self layout");
}

extern "C" char DAT_141a3c9a0[];
extern "C" char DAT_141a3cb30[];
extern "C" char DAT_141a3c948[];
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" void GFxLineStyle_dtor(void* a);  // 140e03ad0
extern "C" void GFxFillStyle_dtor(void* a);  // 140e03a50
extern "C" void GFxResource_Release_2b2b0(void* a);  // 140e2b2b0
extern "C" void GRefCountImplCore_dtor_f3100(void** a);  // 140cf3100
extern "C" void GFxTextLineBuffer_dtor(void* a);  // 140e2f6f0
extern "C" void GFxCharacter_dtor(void* a);  // 140d30880
extern "C" void crt_global_delete();  // 141177a80

extern "C" GFxStaticTextCharacter* sub_140e081c0(GFxStaticTextCharacter* self, char flags) {
    Struct_140e07ff0* object = (Struct_140e07ff0*)(*(void**)&self->pHighlight);
    *(void**)self = GFxStaticTextCharacter_vftable;
    self->logInterface = GFxStaticTextCharacter_vftable_GFxLogBase;
    if (object) {
        object->unk38 = GFxDrawingContext_vftable;
        GFxLineStyle_dtor(((Struct_140e081c0_v2*)object)->lineStyle);
        GFxFillStyle_dtor(((Struct_140e081c0_v2*)object)->fillStyle);
        GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, object->unk70);
        void* c = object->geometry;
        if (c)
            GFxResource_Release_2b2b0(c);
        GRefCountImplCore_dtor_f3100(&object->unk38);
        GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, object->unk00);
        GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, object);
    }
    GRefCountImplCore_dtor_f3100((void**)&self->Filter);
    GFxTextLineBuffer_dtor(((Struct_140e081c0_self*)self)->textLineBuffer);
    GFxCharacter_dtor(self);
    if ((flags & 1) != 0) {
        if ((flags & 4) == 0) {
            GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, self);
            return self;
        }
        ((void (*)(void*, unsigned int))crt_global_delete)(self, 0x1f0);
    }
    return self;
}
