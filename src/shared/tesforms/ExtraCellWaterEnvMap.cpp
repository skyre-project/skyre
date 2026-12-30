// ExtraCellWaterEnvMap: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ExtraCellWaterEnvMap.h
#include "types/ExtraCellWaterEnvMap.h"
#include "types/BSExtraData.h"
#include "global_names.h"  // global names
struct TESTexture;

namespace {
// Struct_14017c560_obj: a record only this function uses, as far as it is known; src: SHAPE (used as ExtraCellWaterEnvMap by the code it comes from or goes to, field names from there)
struct Struct_14017c560_obj {
    void* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    unsigned char waterEnvMap[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14017c560_obj) == 0x18, "Struct_14017c560_obj layout");
}
extern "C" void* TESTexture_dtor_f2a20(TESTexture* self);  // 1401f2a20
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char DAT_1417e5f20[];

// sub_14017c560  name: ExtraCellWaterEnvMap::~ExtraCellWaterEnvMap  // src: COMMONLIB (vtable slot 0x0: virtual ~ExtraCellWaterEnvMap())
void* ExtraCellWaterEnvMap::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14017c560);
    ExtraCellWaterEnvMap* self /* src: GUESS (high) */ = this;
    Struct_14017c560_obj* obj = (Struct_14017c560_obj*)self;  // src: GUESS (medium) alias of self, used for field offsets
    TESTexture_dtor_f2a20((TESTexture*)&obj->waterEnvMap);
    obj->vtbl = BSExtraData_vftable;
    if (flags & 1)
        operator_delete_sized(self, 0x20);
    return self;
}
