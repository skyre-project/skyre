// name: ITempEffectFactory_FactoryTable_Init  // src: GUESS (confidence: medium) (installs ITempEffectFactory vtable into shared block slot; callee comment and InitFactoryTable users)
// sub_140087490 (68 bytes): compiler-generated static-initializer thunk for a member of a shared
// 0x60-byte block of vtable-holder objects at 0x1431ecac0.  The first thunk to run zero-fills the block
// (guarded by a once-flag at 0x1431eca74); each thunk then installs its vftable into its slot
// (0x1431ecac8, block+0x8) and atexit()s its destructor stub.
#include <string.h>
#include "global_names.h"  // global names

namespace {
// Struct_140087490_DAT_1431ecac0: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140087490_DAT_1431ecac0 {
    unsigned char _pad_0[0x8];
    void* unk08;                        // 08
};
static_assert(sizeof(Struct_140087490_DAT_1431ecac0) == 0x10, "Struct_140087490_DAT_1431ecac0 layout");
}

extern "C" {
extern char DAT_1431eca74;
extern char DAT_1431ecac0[0x60];
extern char vtbl_1420b2eb0[];
void dtor_14178d0a0();
int atexit(void (*)());
}

extern "C" void sub_140087490()
{
    if (!bTempEffectFactoriesInitialized) {
        memset(pTempEffectFactoriesA, 0, 0x60);
        bTempEffectFactoriesInitialized = 1;
    }
    *(const void**)&((Struct_140087490_DAT_1431ecac0*)pTempEffectFactoriesA)->unk08 = vtbl_1420b2eb0;
    atexit(dtor_14178d0a0);
}
