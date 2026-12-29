// bhkLiquidAction: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/bhkLiquidAction.h
// Part 3: methods whose helper headers / declarations cannot share a translation unit with bhkLiquidAction.cpp.
#include "types/bhkRefObject.h"
#include "types/bhkLiquidAction.h"
#include <windows.h>
#include "skd_ints.h"
#include "global_names.h"  // global names
extern "C" long long bhkUnaryAction_CopyCinfo(bhkRefObject* self, void* a2);  // 141090fa0
extern "C" char DAT_141865328[];
extern "C" char DAT_1418654c8[];
extern "C" char DAT_141a90c20[];
extern "C" int DAT_143337a98;
extern "C" int DAT_143337a50;
extern "C" int DAT_143338a70;
extern "C" float DAT_14331c458;
extern "C" float DAT_14331c45c;
extern "C" float DAT_14331c460;

// sub_1410bedd0  name: bhkLiquidAction::CopyFrom  // src: GUESS (confidence: medium) (calls a base-class copy helper, then copies four liquid-action fields from src to dst)
// sub_1410bedd0: calls sub_141090fa0(a1,a2), copies 4 dwords a1->a2 (0x30,0x34,0x28,0x2c -> 0x10,0x14,0x18,0x1c), returns a1[0x2c]
unsigned long long bhkLiquidAction::CopyFrom(unsigned int* dst /* src: GUESS (low) */) {
    SKD_FN(1410bedd0);
    u64 result;  // this: GUESS (medium)
    bhkUnaryAction_CopyCinfo(this, dst);
    // dst is written as raw dwords: slots 0x10..0x1c overlap referencedObject/serializable
    dst[4] = this->initialStickForce;
    dst[5] = this->stickStrength;
    dst[6] = this->neighborDistance;
    result = (unsigned int)this->neighborStrength;
    dst[7] = result;
    return result;
}

// sub_1410bf080  name: bhkLiquidAction::bhkLiquidAction  // src: GUESS (confidence: high) (ctor chain: base ctor, vtable writes, returns this)
// Constructs a bhkLiquidAction in place: base ctor, vtable chain, field init, returns this.
bhkLiquidAction* bhkLiquidAction::Construct() {
    SKD_FN(1410bf080);
    // base ctor runs first, then each class in the chain overwrites the vtable pointer
    this->bhkRefObject::Construct();
    (*(void**)this) = bhkAction_vftable;
    this->serializable = 0;
    ++bhkAction_iCount;
    (*(void**)this) = bhkUnaryAction_vftable;
    ++bhkUnaryAction_iCount;
    (*(void**)this) = bhkLiquidAction_vftable;
    // 8-byte zero stores over fields declared as 4-byte or float; kept as pointer-width writes
    *(void**)&this->stickPoint.x = 0;
    *(void**)&this->stickPoint.z = 0;
    *(void**)&this->stickNormal.y = 0;
    this->targetObject = 0;
    *(void**)&this->neighborDistance = 0;
    *(void**)&this->initialStickForce = 0;
    this->stickPoint.x = NiPoint3_ZERO;
    this->stickPoint.y = g_HighProcessData_ctor_float;
    this->stickPoint.z = g_HighProcessData_ctor_float_2;
    this->stickNormal.x = NiPoint3_ZERO;
    this->stickNormal.y = g_HighProcessData_ctor_float;
    this->stickNormal.z = g_HighProcessData_ctor_float_2;
    this->firstUpdate = 1;
    ++g_bhkLiquidAction_count;
    return this;
}
