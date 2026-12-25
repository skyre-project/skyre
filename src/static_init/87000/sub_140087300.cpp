// name: InitStaticVtableSlot  // src: GUESS (confidence: low) (zero-fills shared block once, stores vftable at block+0x28, registers atexit dtor)
// sub_140087300 (68 bytes): compiler-generated static-initializer thunk for a member of a shared
// 0x60-byte block of vtable-holder objects at 0x1431ecac0.  The first thunk to run zero-fills the block
// (guarded by a once-flag at 0x1431eca74); each thunk then installs its vftable into its slot
// (0x1431ecae8, block+0x28) and atexit()s its destructor stub.
#include <string.h>
#include "global_names.h"  // global names

namespace {
// Struct_140087300_DAT_1431ecac0: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140087300_DAT_1431ecac0 {
    unsigned char _pad_0[0x28];
    void* unk28;                        // 28
};
static_assert(sizeof(Struct_140087300_DAT_1431ecac0) == 0x30, "Struct_140087300_DAT_1431ecac0 layout");
}

extern "C" {
extern char DAT_1431eca74;
extern char DAT_1431ecac0[0x60];
extern char vtbl_1420b2ed0[];
void dtor_14178cf10();
int atexit(void (*)());
}

extern "C" void sub_140087300()
{
    if (!bTempEffectFactoriesInitialized) {
        memset(pTempEffectFactoriesA, 0, 0x60);
        bTempEffectFactoriesInitialized = 1;
    }
    *(const void**)&((Struct_140087300_DAT_1431ecac0*)pTempEffectFactoriesA)->unk28 = vtbl_1420b2ed0;
    atexit(dtor_14178cf10);
}
