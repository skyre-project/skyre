// name: GASTextFormatProto::`scalar deleting destructor'  // src: SCALEFORM_SDK (slot 2 of GASTextFormatProto's vtable 141a37380 in the GFx 3.3.94 library)
// sub_140dc8960: class teardown, sets vtables, runs member/base dtors, conditional free (flags&1)
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names
struct GASObject;

namespace {
// Struct_140dc8960_self: a record only this function uses, as far as it is known; src: SHAPE (passed to methods of GASObject, field names from there)
struct Struct_140dc8960_self {
    char* __vftable;  // 00
    unsigned char _pad_8[0x18];
    char* objectInterfaceVtable;  // 20
    unsigned char _pad_28[0x40];
    unsigned char textFormat[0x48];          // 68  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char paragraphFormat[0x20];          // B0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    char* prototypeBase;                        // D0  src: GUESS (medium)
};
static_assert(sizeof(Struct_140dc8960_self) == 0xD8, "Struct_140dc8960_self layout");
}
struct Rec;
extern "C" char DAT_141a37288[];
extern "C" char DAT_141a372d0[];
extern "C" char DAT_141a37378[];
extern "C" char* DAT_143275ae0;
extern "C" void GASObject_dtor(GASObject* self);  // 140d116d0
extern "C" void GASPrototypeBase_dtor(void* r);  // 140d11840
extern "C" void GFxTextFormat_dtor(void* self);  // 140d403b0
extern "C" void GFxTextParagraphFormat_FreeTabStops(void* self);  // 140dfeaf0
extern "C" void crt_global_delete(char*);  // 141177a80

extern "C" char* sub_140dc8960(Struct_140dc8960_self* self, char flags) {
    self->__vftable = GASPrototype_GASTextFormatObject_GASEnvironment_vftable;
    self->objectInterfaceVtable = Scaleform_vftable_with_thunk_GASPrototype_GASTextFormatObject_GASEnvironment_scalar_deleting_destruct;
    self->prototypeBase = FunctionTable_BSScaleformMovieLoadTask_DestructFromSecondaryBase;
    GASPrototypeBase_dtor(&self->prototypeBase);
    GFxTextParagraphFormat_FreeTabStops(&self->paragraphFormat);
    GFxTextFormat_dtor(&self->textFormat);
    GASObject_dtor((GASObject*)self);
    if (flags & 1) {
        if (!(flags & 4)) {
            char* g = GMemory_pGlobalHeap;
            ((GMemoryHeap*)g)->vtbl->Free((GMemoryHeap*)g, self);
            return (char*)self;
        }
        crt_global_delete((char*)self);
    }
    return (char*)self;
}
