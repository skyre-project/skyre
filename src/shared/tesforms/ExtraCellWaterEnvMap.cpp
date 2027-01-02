// ExtraCellWaterEnvMap: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ExtraCellWaterEnvMap.h
#include "types/ExtraCellWaterEnvMap.h"
#include "types/BSExtraData.h"
#include "global_names.h"  // global names
struct TESTexture;

extern "C" void* TESTexture_dtor_f2a20(TESTexture* self);  // 1401f2a20
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char DAT_1417e5f20[];

// sub_14017c560  name: ExtraCellWaterEnvMap::~ExtraCellWaterEnvMap  // src: COMMONLIB (vtable slot 0x0: virtual ~ExtraCellWaterEnvMap())
void* ExtraCellWaterEnvMap::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14017c560);
    ExtraCellWaterEnvMap* self /* src: GUESS (high) */ = this;
    ExtraCellWaterEnvMap* obj = self;  // src: GUESS (medium) alias of self, used for field offsets
    TESTexture_dtor_f2a20((TESTexture*)&obj->waterEnvMap);
    (*(void **)obj) = BSExtraData_vftable;
    if (flags & 1)
        operator_delete_sized(self, 0x20);
    return self;
}
