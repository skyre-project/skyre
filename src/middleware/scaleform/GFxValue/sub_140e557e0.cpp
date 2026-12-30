// name: GFxCSSFileLoaderAndParserImpl::~GFxCSSFileLoaderAndParserImpl  // src: GUESS (confidence: medium) (frees the text it read and sets the base vtable; the library's destructor of this class has nearly the same code)
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names
// Opaque_140e557e0_v1: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140e557e0_v1;

namespace {
// Struct_140e557e0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e557e0_a1 {
    void* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x10];
    void* unk18;  // 18
};
static_assert(sizeof(Struct_140e557e0_a1) == 0x20, "Struct_140e557e0_a1 layout");
}
extern "C" void** GRefCountImplCore_dtor_f3100(void** a);  // 140cf3100
extern "C" char DAT_141a3f960[];
extern "C" char DAT_141a3f538[];
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" void** sub_140e557e0(Struct_140e557e0_a1* self) {
    Opaque_140e557e0_v1* unk18 = (Opaque_140e557e0_v1*)(self->unk18);
    self->vtbl = GFxCSSFileLoaderAndParserImpl_vftable;
    if (unk18) {
        GMemoryHeap* obj = GMemory_pGlobalHeap;
        obj->vtbl->Free(obj, unk18);
    }
    self->vtbl = GFxASCSSFileLoader_vftable;
    return GRefCountImplCore_dtor_f3100((void**)self);
}
