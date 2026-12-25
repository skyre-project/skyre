// name: StaticInit_TempEffectFactory_Type4  // src: GUESS (confidence: medium) (clears the temporary effect factory table once, then enters the factory at 1420b2ec8 in slot 4)
// sub_140087440 (68 bytes): compiler-generated static-initializer thunk for a member of a shared
// 0x60-byte block of vtable-holder objects at 0x1431ecac0.  The first thunk to run zero-fills the block
// (guarded by a once-flag at 0x1431eca74); each thunk then installs its vftable into its slot
// (0x1431ecae0, block+0x20) and atexit()s its destructor stub.
#include <string.h>
#include "global_names.h"  // global names

namespace {
// Struct_140087440_DAT_1431ecac0: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140087440_DAT_1431ecac0 {
    unsigned char _pad_0[0x20];
    void* unk20;                        // 20
};
static_assert(sizeof(Struct_140087440_DAT_1431ecac0) == 0x28, "Struct_140087440_DAT_1431ecac0 layout");
}

extern "C" {
extern char DAT_1431eca74;
extern char DAT_1431ecac0[0x60];
extern char vtbl_1420b2ec8[];
void dtor_14178d050();
int atexit(void (*)());
}

extern "C" void sub_140087440()
{
    if (!bTempEffectFactoriesInitialized) {
        memset(pTempEffectFactoriesA, 0, 0x60);
        bTempEffectFactoriesInitialized = 1;
    }
    *(const void**)&((Struct_140087440_DAT_1431ecac0*)pTempEffectFactoriesA)->unk20 = vtbl_1420b2ec8;
    atexit(dtor_14178d050);
}
