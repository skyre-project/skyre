// name: GFILEFile::GFILEFile_Open  // src: GUESS (confidence: high) (constructor: sets GFILEFile's vtable 141a41320, stores name and flags and opens the file)
// sub_140eaa3a0: ctor-like init (vptr pair, refcount=1, sub-object at +0x10 from str, int at +0x28, finish call); returns this.
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_140eaa3a0_p: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of GFILEFile at the same offsets
struct Struct_140eaa3a0_p {
    void* __vftable;                        // 00
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char filePath[0x18];          // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    int openFlags;                          // 28  src: GUESS (low)
    unsigned char _pad_2C[0x4];
};
static_assert(sizeof(Struct_140eaa3a0_p) == 0x30, "Struct_140eaa3a0_p layout");
}

extern "C" char DAT_1418ef390[];
extern "C" char DAT_141a41320[];
extern "C" void** GString_ctor_fc860(void** out, const char* str);  // 140cfc860
extern "C" void GFILEFile_init(void* self);  // 140eaacf0

extern "C" void* sub_140eaa3a0(Struct_140eaa3a0_p* self, const char* s, int v) {
    Struct_140eaa3a0_p* p = self;
    p->__vftable = GRefCountImplCore_vftable;
    p->refCount = 1;
    p->__vftable = GFILEFile_vftable;
    GString_ctor_fc860((void**)&p->filePath, s);
    p->openFlags = v;
    GFILEFile_init(self);
    return self;
}
