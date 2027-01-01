// name: BSGraphics_SingletonCtor  // src: GUESS (confidence: low) (stores `this` in a global singleton slot, then sets up two empty list sentinels and zeroes the count)
// sub_141562410: constructor of a small singleton (sub_1414ea2d0 builds it on DAT_1433d4070 and keeps it in
// DAT_1432309e0): records `this` in the global, clears the count at +4, points the two list heads at +8 / +0x18
// to their own empty sentinels (+0x10 / +0x20) and clears +0x28; returns this.
#include "types/BSShaderPackageManager.h"
#include "global_names.h"  // global names
extern "C" char DAT_1432309e0[];

extern "C" BSShaderPackageManager* sub_141562410(BSShaderPackageManager* self) {
    *(char**)g_BSShaderManager_Free_ptr = (char*)self;
    self->lock = 0;
    self->loadedShaderTail = &self->loadedShaderHead;
    self->loadedShaderHead = 0;
    self->requestTail = &self->requestHead;
    self->requestHead = 0;
    self->unk28 = 0;
    return self;
}
