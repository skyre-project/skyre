// name: StaticInit_VtblHolderBlock  // src: GUESS (confidence: low) (zero-fills shared 0x60 block once, installs vftable at +0x18, registers atexit dtor)
// sub_1400873f0 (68 bytes): compiler-generated static-initializer thunk for a member of a shared
// 0x60-byte block of vtable-holder objects at 0x1431ecac0.  The first thunk to run zero-fills the block
// (guarded by a once-flag at 0x1431eca74); each thunk then installs its vftable into its slot
// (0x1431ecad8, block+0x18) and atexit()s its destructor stub.
#include <string.h>
#include "global_names.h"  // global names

namespace {
// Struct_1400873f0_DAT_1431ecac0: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1400873f0_DAT_1431ecac0 {
    unsigned char _pad_0[0x18];
    void* unk18;                        // 18
};
static_assert(sizeof(Struct_1400873f0_DAT_1431ecac0) == 0x20, "Struct_1400873f0_DAT_1431ecac0 layout");
}

extern "C" {
extern char DAT_1431eca74;
extern char DAT_1431ecac0[0x60];
extern char vtbl_1420b2ec0[];
void dtor_14178d000();
int atexit(void (*)());
}

extern "C" void sub_1400873f0()
{
    if (!bTempEffectFactoriesInitialized) {
        memset(pTempEffectFactoriesA, 0, 0x60);
        bTempEffectFactoriesInitialized = 1;
    }
    *(const void**)&((Struct_1400873f0_DAT_1431ecac0*)pTempEffectFactoriesA)->unk18 = vtbl_1420b2ec0;
    atexit(dtor_14178d000);
}
