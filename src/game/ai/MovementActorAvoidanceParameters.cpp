// MovementActorAvoidanceParameters: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/MovementActorAvoidanceParameters.h
#include "types/MovementActorAvoidanceParameters.h"
#include "field_vcall_array_lock_bit_helpers.h"
#include "types/MovementAvoidanceManager.h"
#include "types/MovementAgentActorAvoider.h"
#include "global_names.h"  // global names
#include "types/PathingStreamSaveGame.h"
#include "skd_ints.h"
#include "types/PathingStreamLoadGame.h"
#include <stdint.h>
// sub_141244d20: if record ptr (a1+8 or *(a1+8)) non-null, call sub_140ce2900(a1) and zero a1+0x10; then nullsub.
namespace {
// Struct_141244d20_request: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141244d20_request {
    int unk00;  // 00
    unsigned char _pad_4[0x4];
    void* unk08;                        // 08
    int unk10;                          // 10
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_141244d20_request) == 0x18, "Struct_141244d20_request layout");
}
extern "C" void BSTSmallArrayHeapAllocatorCore_Deallocate(void* rec /* src: GUESS (low) */);
struct MovementAgentActorAvoider;
namespace {
// Struct_141244e70_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141244e70_self {
    unsigned char _pad_0[0x18];
    unsigned int unk18;  // 18
};
static_assert(sizeof(Struct_141244e70_self) == 0x1C, "Struct_141244e70_self layout");
}
extern "C" void* DAT_14324f0a8;
extern "C" unsigned int MovementAvoidancePriority_greater(MovementAgentActorAvoider*, void*);
// sub_141244f60: BSTSmallArray<int,4>::AddUnique: linear search for `val` in the dword array at this (capacity word
// at +0, bit 31 set = inline storage at +8, else heap pointer at +8; size at +0x10); if absent, reserve a slot via
// sub_140ce0a20 with the small-array functor (vtbl 0x1418c03e8) and store it.
namespace {
// Struct_141244f60_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141244f60_self {
    int unk00;  // 00
    unsigned char _pad_4[0x4];
    void* unk08;                        // 08
    unsigned int unk10;                 // 10
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_141244f60_self) == 0x18, "Struct_141244f60_self layout");
}
struct IAllocatorFunctor;
extern "C" char DAT_1418c03e8[];
// Copies the base block via the small-array assign helper, then carries the +0x18 dword over separately.
namespace {
// Struct_141245210_dst: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141245210_dst {
    unsigned char _pad_0[0x18];
    unsigned int flags;  // 18  // src: FO4_PDB (confidence: medium) (MovementActorAvoidanceParameters::uiFlags)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_141245210_dst) == 0x20, "Struct_141245210_dst layout");
}
extern "C" void BSTSmallArray_operator_assign(void* a1, void* a2);
namespace {
// Struct_1412450e0_list: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1412450e0_list {
    int unk00;  // 00
    unsigned char _pad_4[0x4];
    void* unk08;                        // 08
    unsigned int unk10;                 // 10
    unsigned char _pad_14[0x4];
    unsigned int unk18;  // 18
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_1412450e0_list) == 0x20, "Struct_1412450e0_list layout");
}
namespace {
// Struct_141245180_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141245180_a1 {
    int unk00;  // 00
    unsigned char _pad_4[0x4];
    void* unk08;  // 08
    unsigned char _pad_10[0x8];
    unsigned char unk18[0x8];  // 18  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141245180_a1) == 0x20, "Struct_141245180_a1 layout");
}
extern "C" char BSTSmallArrayBase_SetSize(void* a1, unsigned int a2);

// sub_141244cf0  name: MovementActorAvoidanceParameters::MovementActorAvoidanceParameters  // src: FO4_PDB (MovementActorAvoidanceParameters::MovementActorAvoidanceParameters, Diaphora partial match (Local affinity, ratio 0.917), agrees with candidate rank 1)
// sub_141244cf0 -- ctor: header word = 0x80000000 (inline-capacity marker), allocator state at +0x10, count 0xc at +0x18.
unsigned* MovementActorAvoidanceParameters::Construct_141244cf0() {
    SKD_FN(141244cf0);
    unsigned* self = (unsigned*)this;
    self[0] = 0x80000000u;
    BSTArrayBase_ctor(self + 4);
    self[6] = 0xc;
    return self;
}

// sub_141244d20  name: MovementActorAvoidanceParameters::~MovementActorAvoidanceParameters  // src: FO4_PDB (??1MovementActorAvoidanceParameters@@QEAA@XZ, matched within its source file (tools: small pool), confidence: medium: score 13.2, gap 13.2)
// sub_141244d20: if record ptr (a1+8 or *(a1+8)) non-null, call sub_140ce2900(a1) and zero a1+0x10; then nullsub.
void MovementActorAvoidanceParameters::Destruct_141244d20() {
    SKD_FN(141244d20);
    Struct_141244d20_request* request /* src: GUESS (medium) */ = (Struct_141244d20_request*)this;
    char* record = (char*)&request->unk08;  // src: GUESS (medium)
    if (request->unk00 >= 0)  // sign of first dword selects inline vs. pointed-to record
        record = (char*)request->unk08;
    try {
        if (record) {
            BSTSmallArrayHeapAllocatorCore_Deallocate(request);
            request->unk10 = 0;
        }
        ((void (*)())BSTArrayBase_dtor_e0ca0)();
    } catch (...) {
        throw;
    }
}

// sub_141244e70  name: MovementActorAvoidanceParameters::ShouldAvoidActor  // src: LE_MAP (?ShouldAvoidActor@MovementActorAvoidanceParameters@@QBE_NIABVMovementAvoidancePriority@@I0@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_141244e70: virtual gate, then (this+0x18)&3 switch with sub_1412453e0 and a final unsigned pair compare.
char MovementActorAvoidanceParameters::ShouldAvoidActor(long long id /* src: GUESS (low) */, unsigned int* lo /* src: GUESS (low) */, unsigned int index /* src: GUESS (low) */, unsigned int* hi /* src: GUESS (low) */) {
    SKD_FN(141244e70);
    MovementAgentActorAvoider* self /* src: GUESS (high) */ = (MovementAgentActorAvoider*)this;
    MovementAvoidanceManager* obj = (MovementAvoidanceManager*)IMovementAvoidanceManager_pInstance;  // src: GUESS (medium) global object fetched before the virtual gate
    char gate = ((char (*)(void*, long long, unsigned int))(*(MovementAvoidanceManager_vtbl**)(obj))->CanActorDetectActorForAvoidance)(obj, id, index);  // src: GUESS (medium)
    if (!gate)
        return gate;  // src: GUESS (low)
    unsigned int mode = ((Struct_141244e70_self*)self)->unk18 & 3;  // src: GUESS (medium) low two bits select the case
    if (mode) {
        switch (mode) {
        case 1:
            return 0;
        case 2:
            // sub_1412453e0 is BSTSmallArray<unsigned int,1>::Find; != -1 means the index is present
            if (MovementAvoidancePriority_greater(self, &index) != -1)
                return 1;
            break;
        case 3:
            if (MovementAvoidancePriority_greater(self, &index) != -1)
                return 0;
            break;
        default:
            return gate;  // src: GUESS (low)
        }
    }
    // compare the two 64-bit values stored as lo/hi dword pairs
    return *hi > *lo || (*hi == *lo && hi[1] > lo[1]);
}

// sub_141244f10  name: MovementActorAvoidanceParameters::SetActorAvoidanceType  // src: LE_MAP (?SetActorAvoidanceType@MovementActorAvoidanceParameters@@QAEXW4AVOIDANCE_TYPE@1@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_141244f10 -- set low 2 mode bits at +0x18; when mode < 2, free the (inline/heap) buffer and clear +0x10.
void MovementActorAvoidanceParameters::SetActorAvoidanceType(unsigned int mode /* src: GUESS (low) */) {
    SKD_FN(141244f10);
    int* self /* src: GUESS (medium) */ = (int*)this;
    if (mode < 2) {
        int* dataPtr = self + 2;  // src: GUESS (medium) inline buffer slot; heap pointer when *self < 0
        if (*self >= 0) dataPtr = *(int**)dataPtr;
        if (dataPtr != 0) {
            ((void (*)(void*))BSTSmallArrayHeapAllocatorCore_Deallocate)(self);
            self[4] = 0;
        }
    }
    // replace only the low 2 mode bits, keep the rest of the flags word
    self[6] = self[6] & 0xfffffffc;
    self[6] = self[6] | mode;
}

// sub_141244f60  name: MovementActorAvoidanceParameters::AddActor  // src: FO4_PDB (?AddActor@MovementActorAvoidanceParameters@@QEAAXI@Z, matched within its source file (tools: small pool), confidence: medium: score 15.7, gap 6.5)
// sub_141244f60: BSTSmallArray<int,4>::AddUnique: linear search for `val` in the dword array at this (capacity word
// at +0, bit 31 set = inline storage at +8, else heap pointer at +8; size at +0x10); if absent, reserve a slot via
// sub_140ce0a20 with the small-array functor (vtbl 0x1418c03e8) and store it.
void MovementActorAvoidanceParameters::AddActor(int value /* src: GUESS (high) */) {
    SKD_FN(141244f60);
    Struct_141244f60_self* self = (Struct_141244f60_self*)this;
    unsigned count = self->unk10;  // src: GUESS (high) element count at +0x10
    for (unsigned i = 0; i < count; ++i) {  // src: GUESS (high) loop index over elements
        // bit 31 of the capacity word selects inline storage (+8) over the heap pointer stored at +8
        char* data = (self->unk00 >= 0) ? (char*)self->unk08 : (char*)&self->unk08;  // src: GUESS (medium) element base
        if (((int*)data)[i] == value)
            return;  // already present, nothing to add
    }
    void* allocFunctor[4];  // src: GUESS (medium) small-array allocator functor
    allocFunctor[0] = BSTArrayAllocatorFunctor_BSTSmallArrayHeapAllocator_4_vftable;
    allocFunctor[1] = self;
    unsigned newIndex = ((unsigned int (*)(void* size, void* alloc, unsigned int cap, unsigned int arg))BSTArrayBase_AddUninitialized)(&self->unk10, allocFunctor, (unsigned int)self->unk00 & 0x7FFFFFFFu, 4u);  // src: GUESS (medium) reserved slot index
    if (newIndex != 0xFFFFFFFFu) {  // src: GUESS (medium) 0xFFFFFFFF signals failure
        char* data = (self->unk00 >= 0) ? (char*)self->unk08 : (char*)&self->unk08;  // src: GUESS (medium) element base
        ((int*)data)[newIndex] = value;
    }
}

// sub_141245210  name: MovementActorAvoidanceParameters::CopyTo  // src: LE_MAP (?CopyTo@MovementActorAvoidanceParameters@@QBEXAAV1@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// Copies the base block via the small-array assign helper, then carries the +0x18 dword over separately.
unsigned int MovementActorAvoidanceParameters::CopyTo(void* dst__p) {
    SKD_FN(141245210);
    Struct_141245210_dst* src /* src: GUESS (low) */ = (Struct_141245210_dst*)this;
    Struct_141245210_dst* dst /* src: GUESS (low) */ = (Struct_141245210_dst*)dst__p;
    BSTSmallArray_operator_assign(src, dst);
    unsigned int value = src->flags;  // src: GUESS (medium) dword copied from src+0x18
    dst->flags = value;
    return value;  // src: GUESS (low)
}

// sub_1412450e0  name: MovementActorAvoidanceParameters::WriteUInt32Array  // src: GUESS (confidence: low) (writes count then each uint32 via vtable slots on target; called from BSPathingRequest::Write)
// Calls vtable slots on a2 for each element of a1's array, then tail-calls slot +0x20 with a1[+0x18].
__int64 MovementActorAvoidanceParameters::WriteUInt32Array(PathingStreamSaveGame* target /* src: GUESS (low) */) {
    SKD_FN(1412450e0);
    Struct_1412450e0_list* list /* src: GUESS (low) */ = (Struct_1412450e0_list*)this;
    unsigned int count = list->unk10;  // src: GUESS (medium)
    ((void (*)(void*, unsigned int))(*(PathingStreamSaveGame_vtbl**)(target))->DoWrite_4)(target, count);
    if (count) {
        u64 remaining = count;  // src: GUESS (medium)
        unsigned long long offset = 0;  // src: GUESS (medium)
        do {
            char* data = (char*)&list->unk08;  // src: GUESS (medium)
            if (list->unk00 >= 0)
                data = (char*)list->unk08;
            ((void (*)(void*, unsigned int))(*(PathingStreamSaveGame_vtbl**)(target))->DoWriteNumericID)(target, *(unsigned int*)(data + offset));
            offset += 4;
            remaining--;
        } while (remaining);
    }
    return ((__int64 (*)(void*, unsigned int))(*(PathingStreamSaveGame_vtbl**)(target))->DoWrite_4)(target, list->unk18);
}

// sub_141245180  name: MovementActorAvoidanceParameters::BSTSmallArray_uint32_Read  // src: GUESS (confidence: low) (reads count, resizes small-buffer array, reads each uint32 element, then a trailing field; called fr)
// sub_141245180: deserializes a small-buffer array and trailing field from a stream
int64_t MovementActorAvoidanceParameters::BSTSmallArray_uint32_Read(PathingStreamLoadGame* a2) {
    SKD_FN(141245180);
    Struct_141245180_a1* a1 = (Struct_141245180_a1*)this;
    unsigned int count;
    ((void (*)(void*, unsigned int*))(*(PathingStreamLoadGame_vtbl**)(a2))->DoRead_4)(a2, &count);
    BSTSmallArrayBase_SetSize(a1, count);
    for (unsigned int i = 0; i < count; ++i) {
        char* data = a1->unk00 < 0 ? (char*)&a1->unk08 : (char*)a1->unk08;
        ((void (*)(void*, char*))(*(PathingStreamLoadGame_vtbl**)(a2))->DoReadNumericID_C)(a2, data + (uint64_t)i * 4);
    }
    return ((int64_t (*)(void*, char*))(*(PathingStreamLoadGame_vtbl**)(a2))->DoRead_4)(a2, (char*)&a1->unk18);
}
