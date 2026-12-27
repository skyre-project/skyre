// AttackAnimationArrayMap: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/AttackAnimationArrayMap.h
#include "types/AttackAnimationArrayMap.h"
#include <intrin.h>
#include "global_names.h"  // global names
extern "C" char DAT_1417fffb8[];
extern "C" long DAT_14331c620;
extern "C" void AttackAnimationArrayMap_Clear(void*);  // 1403eb360
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_1403eb770  name: AttackAnimationArrayMap::~AttackAnimationArrayMap  // src: COMMONLIB (vtable slot 0x0: virtual ~AttackAnimationArrayMap())
AttackAnimationArrayMap* AttackAnimationArrayMap::DeletingDtor(unsigned int flags /* src: GUESS (low) */) {
    SKD_FN(1403eb770);
    *(void**)this = NiRefObject_vftable;
    _InterlockedDecrement(&NiRefObject_ms_uiObjects);
    // sub_1403eb360 is AttackAnimationArrayMap::Clear, run on the member at +0x18 before freeing.
    AttackAnimationArrayMap_Clear(&this->animationArrays[0]);  // src: GUESS (low)
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x40);
    return this;  // src: GUESS (low)
}
