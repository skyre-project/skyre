// bhkGroupConstraint: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/bhkGroupConstraint.h
#include "types/bhkGroupConstraint.h"
#include "task_msg_ref28_spin_guard.h"
#include "global_names.h"  // global names
extern "C" char vtbl_141864f78[];
extern "C" char vtbl_141a8e990[];
extern "C" int DAT_143337a68;
extern "C" int DAT_143338980;

// sub_1410b70e0  name: bhkGroupConstraint::bhkGroupConstraint  // src: EXE (stores the vtables bhkConstraint -> bhkGroupConstraint into its object in this order (RTTI))
bhkGroupConstraint* bhkGroupConstraint::Construct(char* src /* src: GUESS (low) */) {
    SKD_FN(1410b70e0);
    this->bhkRefObject::Construct();  // bhkRefObject base ctor
    ((void**)this)[3] = 0;
    ((void**)this)[0] = vtbl_141864f78;  // first vtable: base-class stage
    ++bhkConstraint_iCount;
    ((void**)this)[0] = vtbl_141a8e990;  // final vtable for bhkSerializable
    F_(int, (void**)this, 0x20) = 0;
    this->CloneFrom(src + 8);  // copies constraint data from src+8 (bhkConstraint::CloneFrom)
    ++g_bhkGroupConstraint_count;
    return this;  // src: GUESS (low)
}
