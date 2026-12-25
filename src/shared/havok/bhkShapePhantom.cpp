// bhkShapePhantom: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/bhkShapePhantom.h
#include "types/bhkShapePhantom.h"
#include "types/bhkWorldObject.h"
#include "types/bhkSerializable.h"
#include "types/bhkSimpleShapePhantom.h"
#include <windows.h>
#include "global_names.h"  // global names
extern "C" void bhkShapePhantom_dtor_873b0(void*, char);  // 1410873b0
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char DAT_1418286a8[];
extern "C" int DAT_143337918;
extern "C" void* bhkPhantom_dtor_83220(bhkWorldObject* self, unsigned long long a2);  // 141083220

// sub_1402f95a0  name: bhkShapePhantom::~bhkShapePhantom  // src: COMMONLIB (vtable slot 0x0: ~bhkShapePhantom() override)
// sub_1402f95a0: dtor-style wrapper; calls sub_1410873b0(this,flag), conditionally sub_1415a743c(this,0x30), returns this.
bhkShapePhantom* bhkShapePhantom::DeletingDtor(char flag /* src: GUESS (medium) */) {
    SKD_FN(1402f95a0);
    bhkShapePhantom_dtor_873b0(this, flag);  // src: GUESS (low)
    // bit 0 of flag requests the delete path, which passes size 0x30
    if (flag & 1)
        operator_delete_sized(this, 0x30);
    return this;  // src: GUESS (low)
}

// sub_1410873b0  name: bhkShapePhantom::~bhkShapePhantom  // src: LE_MAP (??1bhkShapePhantom@@UAE@XZ, matched by the vtables it references: bhkShapePhantom)
// bhkShapePhantom destructor-style thunk: set vtable, base dtor, decrement counter, tail-call.
void* bhkShapePhantom::Destruct(unsigned long long flags /* src: GUESS (low) */) {
    SKD_FN(1410873b0);
    bhkSimpleShapePhantom* self = (bhkSimpleShapePhantom*)this;
    ((void**)self)[0] = bhkShapePhantom_vftable;
    try {
        self->bhkSerializable::Kill();
    } catch (...) {
        throw;
    }
    --bhkShapePhantom_iCount;
    // tail-call into bhkPhantom::~bhkPhantom (sub_141083220)
    return bhkPhantom_dtor_83220(self, flags);
}
