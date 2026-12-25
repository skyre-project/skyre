// BoundItemEffect: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BoundItemEffect.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with BoundItemEffect.cpp.
#include "types/ActiveEffect.h"
#include "types/BoundItemEffect.h"
#include "global_names.h"  // global names
extern "C" char DAT_1418f6488[];
extern "C" char DAT_1418f6558[];
extern "C" char DAT_1418f6470[];
extern "C" long long sub_1406dd900(void* self);

// sub_1405c3450  name: BoundItemEffect::~BoundItemEffect  // src: LE_MAP (??1BoundItemEffect@@UAE@XZ, matched within its source file (tools: small pool), confidence: medium: score 10.8, gap 9.0)
// sub_1405c3450: class dtor thunk (vptr set, member dtor at +0x98, tail-call base dtor)
void BoundItemEffect::Destruct() {
    SKD_FN(1405c3450);
    try {
        // Set the primary vtable, then the BSTEventSink vtable at +0x90.
        (*(void**)this) = BoundItemEffect_vftable;
        (*(void**)((char*)(this) + 0x90)) = BoundItemEffect_vftable_BSTEventSink;
        this->ClearTarget();
        // Member dtor for the spells array at +0x98.
        sub_1406dd900(&this->spells);
        (*(void**)((char*)(this) + 0x90)) = BSTEventSink_ActorInventoryEvent_vftable;
    } catch (...) {
        throw;
    }
    this->Destruct_1405bccd0();
}
