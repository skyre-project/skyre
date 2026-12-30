// name: CombatPathingRequestGeneric<CombatPathingGoalPolicySearchWander,CombatPathingSearchPolicyStandard>::CreateBuilder  // src: LE_MAP (?CreateBuilder@?$CombatPathingRequestGeneric@VCombatPathingGoalPolicySearchWander@@VCombatPathingSearchPolicyStandard@@@@UAEPAVCombatPathBuilder@@ABV?$BSTSmartPointer@VBSPathingSolution@@UBSTSmartPointerIntrusiveRefCount@@@@@Z, matched by vtable slot 0xa of ?$CombatPathingRequestGeneric@VCombatPathingGoalPolicySearchWander@@VCombatPathingSearchPolicyStandard@@)
#include "types/CombatPathBuilderStandard.h"
#include "polymorphic_object.h"
#include "types/CombatPathingRequestGeneric.h"
#include "types/CombatPathBuilderT.h"
#include "types/MemoryManager.h"
#include <intrin.h>

namespace {
// Struct_1408cda60_ref_c: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408cda60_ref_c {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1408cda60_ref_c) == 0x10, "Struct_1408cda60_ref_c layout");
}

// Opaque_1408cda60_ctx: an object the code only passes on; src: SHAPE (class not known)
struct CombatPathBuilderStandard;
struct Opaque_1408cda60_ctx;
// Allocates and initialises a CombatPathBuilder (0x1A0 or 0xD8 bytes) around a1, returns it.
#include <stdint.h>
#include "global_names.h"  // global names
struct CombatPathBuilderOpen;
struct MemoryManager;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" CombatPathBuilderOpen* CombatPathBuilderOpen_ctor(void* self, void* a, void* b);  // 1408e1620
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" char DAT_14195b1b0[];
extern "C" char DAT_1419645e8[];

extern "C" CombatPathBuilderT* sub_1408cda60(CombatPathingRequestGeneric* self /* src: GUESS (medium) */, Opaque_1408cda60_ctx* arspSolution /* name src: FO4_PDB */) {
    unsigned flags = 0;  // src: GUESS (medium) (bit 1/2: ref_a/ref_b pending, bit 4/8: ref_c/ref_d pending)
    // splitlocal_fix: retail stack record rsp+0x20..0x30 {ref_c +0x0, ref_d +0x8} as ONE object (were separate locals)
    alignas(16) unsigned char slot_rec[0x0 + 0x20];  // src: GUESS (low) (stack record holding the ref copies)
    using slot_rec_t0 = void*;  // src: GUESS (low)
    slot_rec_t0& ref_c = *reinterpret_cast<slot_rec_t0*>(slot_rec + 0x0 + 0x0);  // src: GUESS (medium) (ref-counted owner copy, second branch)
    static_assert(sizeof(slot_rec_t0) <= 0x8, "splitlocal_fix: ref_c overruns its retail slot");
    using slot_rec_t1 = void*;  // src: GUESS (low)
    slot_rec_t1& ref_d = *reinterpret_cast<slot_rec_t1*>(slot_rec + 0x0 + 0x8);  // src: GUESS (medium) (ref-counted owner copy, second branch)
    static_assert(sizeof(slot_rec_t1) <= 0x8, "splitlocal_fix: ref_d overruns its retail slot");
    ref_c = 0;
    ref_d = 0;
    CombatPathingRequestGeneric* ref_a = 0;  // src: GUESS (medium) (ref-counted owner copy, first branch)
    CombatPathingRequestGeneric* ref_b = 0;  // src: GUESS (medium) (ref-counted owner copy, second branch)
    void** result = 0;  // src: GUESS (high) (returned builder pointer)
    // slf_extend: builder_copy [rsp+0x38] = record slot_rec + 0x18 (retail); was a stand-alone local outside the record
    using slot_rec_t2 = void*;  // src: GUESS (low)
    slot_rec_t2& builder_copy = *reinterpret_cast<slot_rec_t2*>(slot_rec + 0x0 + 0x18);  // src: GUESS (medium) (copy of builder pointer for the call)
    static_assert(sizeof(slot_rec_t2) <= 0x8, "slf_extend: builder_copy overruns its retail slot");
    if ((*(unsigned char*)&self->flags & 1) != 0) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        CombatPathBuilderStandard* builder = (CombatPathBuilderStandard*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x1A0, 0, 0);  // src: GUESS (high) (0x1A0 allocation) [retyped builder -> CombatPathBuilderStandard: GUESS (confidence: medium), read off the code]
        result = (void**)builder;
        builder_copy = builder;
        if (builder) {
            ref_b = self;
            _InterlockedIncrement((volatile long*)&self->_refCount);
            ref_a = self;
            _InterlockedIncrement((volatile long*)&self->_refCount);
            flags = 3;
            builder->Construct(&ref_a, (volatile long**)arspSolution);
            *result = CombatPathBuilderT_CombatPathBuilderStandard_CombatPathingGoalPolicyStandard_CombatPa_vftable;
        } else {
            result = 0;
        }
        if ((flags & 2) != 0) {
            flags &= ~2u;
            if (ref_a) {
                if (_InterlockedExchangeAdd((volatile long*)&ref_a->_refCount, -1) == 1)
                    ((void (*)(void*, int))(*(CombatPathingRequestGeneric_vtbl**)ref_a)->__vecDelDtor)(ref_a, 1);
            }
        }
        if ((flags & 1) != 0 && ref_b && _InterlockedExchangeAdd((volatile long*)&ref_b->_refCount, -1) == 1)
            ((void (*)(void*, int))(*(CombatPathingRequestGeneric_vtbl**)ref_b)->__vecDelDtor)(ref_b, 1);
    } else {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        void* builder = MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0xD8, 0, 0);  // src: GUESS (high) (0xD8 allocation)
        result = (void**)builder;
        builder_copy = builder;
        if (builder) {
            ref_d = self;
            _InterlockedIncrement((volatile long*)&self->_refCount);
            ref_c = self;
            _InterlockedIncrement((volatile long*)&self->_refCount);
            flags = 0xC;
            CombatPathBuilderOpen_ctor(builder, &ref_c, arspSolution);
            *result = CombatPathBuilderT_CombatPathBuilderOpen_CombatPathingGoalPolicySearchWander_CombatPa_vftable;
        } else {
            result = 0;
        }
        if ((flags & 8) != 0) {
            flags &= ~8u;
            if (ref_c) {
                if (_InterlockedExchangeAdd((volatile long*)((Struct_1408cda60_ref_c*)ref_c)->refCount, -1) == 1)
                    ((PolymorphicObject*)ref_c)->DeletingDtor(1);
            }
        }
        if ((flags & 4) != 0 && ref_d && _InterlockedExchangeAdd((volatile long*)((Struct_1408cda60_ref_c*)ref_d)->refCount, -1) == 1)
            ((PolymorphicObject*)ref_d)->DeletingDtor(1);
    }
    return (CombatPathBuilderT*)result;
}
