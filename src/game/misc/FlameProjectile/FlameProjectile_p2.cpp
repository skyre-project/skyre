// FlameProjectile: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/FlameProjectile.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with FlameProjectile.cpp.
#include "types/Projectile.h"
#include "types/FlameProjectile.h"
#include "global_names.h"  // global names
extern "C" char DAT_14193f360[];
extern "C" char DAT_14193f978[];
extern "C" char DAT_14193f990[];
extern "C" char DAT_14193f9a8[];

// sub_1407ea1a0  name: FlameProjectile::FlameProjectile  // src: LE_MAP (??0FlameProjectile@@QAE@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// FlameProjectile constructor: base ctor call, vtable stores, zero +0x1E0, return this.
FlameProjectile* FlameProjectile::Construct_1407ea1a0() {
    SKD_FN(1407ea1a0);
    this->Construct_1407f8850();  // src: GUESS (low)
    this->formType = 0x43;
    // vtable pointers for the base and derived interfaces, overwriting the base ctor's values
    *(void**)((char*)this + 0x00) = FlameProjectile_vftable;
    *(void**)((char*)this + 0x20) = FlameProjectile_vftable_BSHandleRefObject;
    *(void**)((char*)this + 0x30) = FlameProjectile_vftable_BSTEventSink;
    *(void**)((char*)this + 0x38) = FlameProjectile_vftable_IAnimationGraphManagerHolder;
    *(long long*)((char*)this + 0x1E0) = 0;
    return this;  // src: GUESS (low)
}
