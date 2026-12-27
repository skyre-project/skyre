// BSMaterialManager: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSMaterialManager.h
#include "types/BSMaterialManager.h"
#include "skd_ints.h"
#include "global_names.h"  // global names
// sub_141563ca0 -- BSMaterialManager ctor body: publishes `this` as the singleton (DAT_1432309d8), sets the
// vptr-like table pointer at +0x20, zeroes the hash-map header (+0x14 qword, +0x1c dword, +0x30 entries
// pointer), sets the unique-sequence counter (+0x38) to 1 and enables the cache (DAT_143698a68).
namespace {
}
extern "C" void* DAT_1432309d8;
extern "C" char DAT_143698a68;
extern "C" char DAT_1420d9108[];

// sub_141563ca0  name: BSMaterialManager::BSMaterialManager  // src: GUESS (confidence: medium) (ctor body that publishes the singleton and inits the hash map)
// body: MUDCRAB (unmapped/support/Obj1563ca0.cpp)
void* BSMaterialManager::Construct_141563ca0() {
    SKD_FN(141563ca0);
    BSMaterialManager_pInstance = this;
    unk14[0] = 0;
    unk14[1] = 0;
    unk14[2] = 0;
    unk20 = g_BSMaterialManager_ctor_data;
    unk30 = 0;
    unk38 = 1;
    g_BSMaterialManager_ctor_flag = 1;
    return this;
}
