// name: GFxLineStyle::operator=  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.678, 1 matched callees agree; declared GFxLineStyle & GFxLineStyle::operator=(GFxLineStyle const &))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140e03c90: copy header fields a2->a1, release old a1+0x10 object, clone a2+0x10 into a new 0x38-byte object.
#include "types/GFxFillStyle.h"
#include "types/GFxLineStyle.h"
#include "types/GMemoryHeap.h"
#include "types/Struct_140e03710.h"
#include "global_names.h"  // global names

extern "C" void RefCountImpl_Release(void* p);  // 140cf3250
extern "C" Struct_140e03710* GFxFillStyle_ctor_03710(void* obj, void* src);
extern "C" void GFxResource_Release_07fb0(void** self);  // 140d07fb0
extern "C" GMemoryHeap* DAT_143275ae0;

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_140e03c90(GFxLineStyle* self /* src: GUESS (medium) */, GFxLineStyle* object /* src: GUESS (low) */) {
    Struct_140e03710* unk10 = 0;
    self->Width = object->Width;
    *(unsigned int*)&self->Color = (unsigned int)object->Color;
    GFxFillStyle* complexFill = (GFxFillStyle*)(void*)self->pComplexFill;
    self->StyleFlags = object->StyleFlags;
    self->MiterSize = object->MiterSize;
    if (complexFill) {
        if (((unsigned char)complexFill->Type & 0x10) != 0) {
            char* unk08 = (char*)complexFill->RawColor;
            if (unk08)
                RefCountImpl_Release(unk08);
        }
        if ((unsigned int)complexFill->pImage == 0) {
            char* unk18 = (char*)complexFill->imageResource;
            if (unk18)
                GFxResource_Release_07fb0((void**)unk18);
        }
        GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, complexFill);
        *(void**)&self->pComplexFill = 0;
    }
    if ((void*)object->pComplexFill) {
        char* memory = (char*)GMemory_pGlobalHeap->vtbl->Alloc_A(GMemory_pGlobalHeap, 0x38, 0);
        if (memory)
            unk10 = GFxFillStyle_ctor_03710(memory, (void*)object->pComplexFill);
        *(void**)&self->pComplexFill = unk10;
    }
    return self;
}
