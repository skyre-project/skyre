// name: GASPrototype<GASTextFormatObject,GASEnvironment>::`scalar deleting destructor'  // src: SCALEFORM_SDK (slot 2 of GASPrototype<GASTextFormatObject,GASEnvironment>'s vtable 141a37288 in the GFx 3.3.94 library)
#include <windows.h>
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names
struct GASObject;

namespace {
// Struct_140dc87e0_self: a record only this function uses, as far as it is known; src: SHAPE (passed to methods of GASObject, field names from there)
struct Struct_140dc87e0_self {
    void* __vftable;  // 00
    unsigned char _pad_8[0x18];
    void* objectInterfaceVtable;  // 20
    unsigned char _pad_28[0x40];
    unsigned char textFormat[0x48];          // 68  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char paragraphFormat[0x20];          // B0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char prototypeBase[0x8];           // D0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140dc87e0_self) == 0xD8, "Struct_140dc87e0_self layout");
}

struct Rec;

extern "C" char DAT_141a37288[];
extern "C" char DAT_141a372d0[];
extern "C" char DAT_141a37378[];
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" void GASObject_dtor(GASObject* self);  // 140d116d0
extern "C" void GASPrototypeBase_dtor(void* r);  // 140d11840
extern "C" void GFxTextFormat_dtor(void* self);  // 140d403b0
extern "C" void GFxTextParagraphFormat_FreeTabStops(void* self);  // 140dfeaf0
extern "C" void crt_global_delete(void* block, int size);  // 141177a80

// Deleting-style teardown: set vtables, run dtors, optionally free or call global hook.
extern "C" char* sub_140dc87e0(Struct_140dc87e0_self* self, char flag) {
    self->__vftable = GASPrototype_GASTextFormatObject_GASEnvironment_vftable;
    self->objectInterfaceVtable = Scaleform_vftable_with_thunk_GASPrototype_GASTextFormatObject_GASEnvironment_scalar_deleting_destruct;
    char* r = (char*)&self->prototypeBase;
    *(void**)r = FunctionTable_BSScaleformMovieLoadTask_DestructFromSecondaryBase;
    GASPrototypeBase_dtor(r);
    GFxTextParagraphFormat_FreeTabStops(&self->paragraphFormat);
    GFxTextFormat_dtor(&self->textFormat);
    GASObject_dtor((GASObject*)self);
    if (flag & 1) {
        if ((flag & 4) == 0) {
            GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, self);
            return (char*)self;
        }
        crt_global_delete(self, 0x110);
    }
    return (char*)self;
}
