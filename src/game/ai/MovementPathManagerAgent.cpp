// MovementPathManagerAgent: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/MovementPathManagerAgent.h
#include "types/MovementAgent.h"
#include "types/MovementPathManagerAgent.h"
#include <stdint.h>
#include "global_names.h"  // global names
struct MovementAgent;

namespace {
// Struct_1411d3190_this: the part of an object this function uses; src: SHAPE (a view, used as MovementPathManagerAgent by the code it comes from or goes to, field names from there)
struct Struct_1411d3190_this {
    unsigned char _pad_0[0x18];
    unsigned char __vftable_IMovementPathManagerAgent_[0x8];  // 18  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1411d3190_this) == 0x20, "Struct_1411d3190_this layout");
}
extern "C" char DAT_141abeb88[];
extern "C" char DAT_141abebf8[];
extern "C" void IPipelineStageInterface_dtor(void* a);  // 141215fc0
extern "C" void MovementAgent_dtor_200c0(MovementAgent* a);  // 1412200c0
extern "C" void* DAT_143350990;
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_1411d30f0  name: MovementPathManagerAgent::MovementPathManagerAgent  // src: FO4_PDB (??0MovementPathManagerAgent@@QEAA@XZ, matched within its source file (tools: small pool), confidence: medium: score 14.9, gap 13.7)
// sub_1411d30f0: MovementPathManagerAgent ctor; base init, set two vtable pointers, return this.
MovementPathManagerAgent* MovementPathManagerAgent::Construct() {
    SKD_FN(1411d30f0);
    ((MovementAgent*)this)->Construct();
    // first vtable pointer at offset 0, second at offset 0x18 (secondary base)
    (*(void**)this) = MovementPathManagerAgent_vftable;
    this->__vftable_IMovementPathManagerAgent_ = MovementPathManagerAgent_vftable_IMovementPathManagerAgent;
    return this;
}

// sub_1411d3130  name: MovementPathManagerAgent::~MovementPathManagerAgent  // src: FO4_PDB (order: between 1411d30f0 and 1411d3190; bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 52, here 51)
// Constructs MovementPathManagerAgent: sets primary and embedded-subobject vtables, runs embedded init, tail-calls base init.
void MovementPathManagerAgent::Destruct() {
    SKD_FN(1411d3130);
    (*(void**)this) = MovementPathManagerAgent_vftable;
    // embedded subobject lives at offset 0x18 (__vftable_IMovementPathManagerAgent_)
    void** embedded = &this->__vftable_IMovementPathManagerAgent_;  // src: GUESS (medium) embedded subobject at slot 3
    *embedded = MovementPathManagerAgent_vftable_IMovementPathManagerAgent;
    IPipelineStageInterface_dtor(embedded);
    return MovementAgent_dtor_200c0((MovementAgent*)this);
}

// sub_1411d3190  name: MovementPathManagerAgent::GetPipelineStageInterface  // src: FO4_PDB (MovementPathManagerAgent::GetPipelineStageInterface, grow rv6 G2)
// sub_1411d3190: returns (char*)self + 0x18 if *type == DAT_143350990, else nullptr
void* MovementPathManagerAgent::GetPipelineStageInterface(void** type) {
    SKD_FN(1411d3190);
    return (*type == IMovementPathManagerAgent_StageString) ? (this ? ((char*)((Struct_1411d3190_this*)this)->__vftable_IMovementPathManagerAgent_) : nullptr) : nullptr;
}

// sub_1411d5ac0  name: MovementPathManagerAgent::~MovementPathManagerAgent  // src: GUESS (confidence: high) (scalar deleting dtor, vtables at +0 and +0x18)
// MovementPathManagerAgent scalar deleting dtor (vtables at +0 and +0x18, optional sized delete 0x20).
MovementPathManagerAgent* MovementPathManagerAgent::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1411d5ac0);
    (*(void**)this) = MovementPathManagerAgent_vftable;
    this->__vftable_IMovementPathManagerAgent_ = MovementPathManagerAgent_vftable_IMovementPathManagerAgent;
    IPipelineStageInterface_dtor(&this->__vftable_IMovementPathManagerAgent_);
    MovementAgent_dtor_200c0((MovementAgent*)this);
    if (flags & 1)  // bit 0: free the object after the dtor (sized delete)
        operator_delete_sized(this, 0x20);
    return this;
}
