// name: GASTextFormatObject::`scalar deleting destructor'  // src: SCALEFORM_SDK (slot 2 of GASTextFormatObject's vtable 141a37198 in the GFx 3.3.94 library)
// sub_140dc88e0: dispatch helper on this (+0xB0/+0x68 subobjects), flag bit0 gates work, bit2 selects vtbl+0x60 call or sub_141177a80.
#include <windows.h>
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names
struct GASObject;

namespace {
// Struct_140dc88e0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dc88e0_self {
    unsigned char _pad_0[0x68];
    unsigned char textFormat[0x48];          // 68  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char paragraphFormat[0x8];           // B0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140dc88e0_self) == 0xB8, "Struct_140dc88e0_self layout");
}

extern "C" void GASObject_dtor(GASObject* self);  // 140d116d0
extern "C" void GFxTextFormat_dtor(void* self);  // 140d403b0
extern "C" void GFxTextParagraphFormat_FreeTabStops(void* self);  // 140dfeaf0
extern "C" void crt_global_delete(void* block, int size);  // 141177a80
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" char* sub_140dc88e0(Struct_140dc88e0_self* self, char flags /* src: GUESS (medium) */) {
    GFxTextParagraphFormat_FreeTabStops(&self->paragraphFormat);
    GFxTextFormat_dtor(&self->textFormat);
    GASObject_dtor((GASObject*)self);
    // bit0 gates the work; bit2 chooses between the vtable dispatch and the helper.
    if ((flags & 1) != 0) {
        if ((flags & 4) == 0) {
            GMemoryHeap* obj = GMemory_pGlobalHeap;  // src: GUESS (medium)
            obj->vtbl->Free(obj, self);
            return (char*)self;
        }
        crt_global_delete(self, 0xD0);
    }
    return (char*)self;
}
