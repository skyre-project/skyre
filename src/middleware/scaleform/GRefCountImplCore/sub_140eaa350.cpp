// name: GFILEFile::GFILEFile  // src: GUESS (confidence: high) (constructor: sets GFILEFile's vtable 141a41320 and stores the argument at +0x28)
// sub_140eaa350: constructs GRefCountImpl-derived object (vptr, refcount=1, member init, stores arg at +0x28), returns this
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140eaa350_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of GFILEFile at the same offsets
struct Struct_140eaa350_self {
    void* __vftable;                        // 00
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned long long filePath;  // 10  src: GUESS (medium)
    unsigned char _pad_18[0x10];
    int fileMode;  // 28  src: GUESS (low)
    unsigned char _pad_2C[0x4];
};
static_assert(sizeof(Struct_140eaa350_self) == 0x30, "Struct_140eaa350_self layout");
}

extern "C" char DAT_1418ef390[];
extern "C" char DAT_141a41320[];
extern "C" unsigned long long* GString_ctor_fc640(unsigned long long* self, unsigned long long* src);  // 140cfc640
extern "C" void GFILEFile_init(void* self);  // 140eaacf0

extern "C" void* sub_140eaa350(Struct_140eaa350_self* object /* src: GUESS (low) */, void* path /* src: GUESS (medium) */, int fileMode /* src: GUESS (medium) */) {
    Struct_140eaa350_self* self = object;
    *(void* volatile*)&self->__vftable = GRefCountImplCore_vftable;
    self->refCount = 1;
    self->__vftable = GFILEFile_vftable;
    GString_ctor_fc640(&self->filePath, (unsigned long long*)path);
    self->fileMode = fileMode;
    GFILEFile_init(object);
    return object;
}
