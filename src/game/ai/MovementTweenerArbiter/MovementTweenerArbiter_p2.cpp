// MovementTweenerArbiter: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/MovementTweenerArbiter.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with MovementTweenerArbiter.cpp.
#include "types/IMovementTweenerAgent.h"
#include "types/Struct_141232870.h"
#include "types/MovementControllerNPC.h"
#include "types/MovementTweenerArbiter.h"
#include <intrin.h>
#include "global_names.h"  // global names
struct MovementArbiter;

namespace {
// Struct_141232870_elem: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141232870_elem {
    unsigned char _pad_0[0x38];
    void* agent;  // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_141232870_elem) == 0x40, "Struct_141232870_elem layout");
}
extern "C" char DAT_141ac97f0[];
extern "C" char DAT_141ac9888[];
extern "C" char DAT_141ac98b0[];
extern "C" char DAT_141ac97a0[];
extern "C" char DAT_141ac97c8[];
extern "C" char DAT_143350a38[];
extern "C" char DAT_143351160[];
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30
extern "C" void IMovementInterface_dtor_15fa0(void* a);  // 141215fa0
extern "C" void EmptyDtor(void* self);  // 141218890
extern "C" void MovementArbiter_dtor(MovementArbiter* a);  // 141220890
namespace {
// Struct_141232870_src: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141232870_src {
    unsigned char _pad_0[0x10];
    unsigned char rotationRows[0x10];          // 10  src: GUESS (low)
    unsigned int rotationLast;                 // 20  src: GUESS (low)
    unsigned int translationX;                 // 24  src: GUESS (low)
    unsigned int translationY;                 // 28  src: GUESS (medium)
    unsigned int translationZ;                 // 2C  src: GUESS (low)
    unsigned int scale;                 // 30  src: GUESS (medium)
    unsigned char _pad_34[0x4];
};
static_assert(sizeof(Struct_141232870_src) == 0x38, "Struct_141232870_src layout");
}

// sub_141230b00  name: MovementTweenerArbiter::~MovementTweenerArbiter  // src: FO4_PDB (order: between 141230990 and 141230d00; bytes partly alike, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 246, here 271)
// MovementTweenerArbiter dtor body: reset vtables, release members, tail-call base dtor.
void MovementTweenerArbiter::Destruct() {
    SKD_FN(141230b00);
    (*(void**)this) = MovementTweenerArbiter_vftable;
    (*(void**)((char*)(this) + 0x18)) = MovementTweenerArbiter_vftable_IMovementSetTweener;
    (*(void**)((char*)(this) + 0x20)) = MovementTweenerArbiter_vftable_IMovementQueryTweener;
    MovementControllerNPC* controller = this->registerInterface;  // src: GUESS (low)
    if (controller) {
        ((void (*)(void*, void*))(*(MovementControllerNPC_vtbl**)(controller))->UnregisterInterface)(controller, IMovementSetTweener_TypeString);
        MovementControllerNPC* reloaded = this->registerInterface;  // src: GUESS (low)
        ((void (*)(void*, void*))(*(MovementControllerNPC_vtbl**)(reloaded))->UnregisterInterface)(reloaded, IMovementQueryTweener_TypeString);
        this->registerInterface = 0;
    }
    if (*(void**)&this->agentsA) {
        BSTArrayHeapAllocator_Deallocate(&this->agentsA);
        this->agentsA.size = 0;
    }
    BSTArrayBase_dtor_e0ca0(&this->agentsA.size);
    BSTArrayHeapAllocator_dtor(&this->agentsA);
    EmptyDtor(&this->movementCorrection[0]);
    (*(void**)((char*)(this) + 0x20)) = IMovementQueryTweener_vftable;
    IMovementInterface_dtor_15fa0(&(*(void**)((char*)(this) + 0x20)));
    (*(void**)((char*)(this) + 0x18)) = IMovementSetTweener_vftable;
    IMovementInterface_dtor_15fa0(&(*(void**)((char*)(this) + 0x18)));
    MovementArbiter_dtor((MovementArbiter*)this);
}

// sub_141232870  name: MovementTweenerArbiter::SetInitialAgentXForms  // src: LE_MAP (?SetInitialAgentXForms@MovementTweenerArbiter@@AAEXABVNiTransform@@@Z, best candidate within its source file (tools: small pool), confidence: medium: score 9.5, 3.2 above the next one)
long long MovementTweenerArbiter::SetInitialAgentXForms(Struct_141232870* record__p) {
    SKD_FN(141232870);
    Struct_141232870_src* record /* src: GUESS (medium) */ = (Struct_141232870_src*)record__p;
    Struct_141232870_src* src = record;  // src: GUESS (medium)
    _mm_storeu_si128((__m128i*)&this->initialTransform[0], _mm_loadu_si128((const __m128i*)src));
    _mm_storeu_si128((__m128i*)&this->initialTransform[16], _mm_loadu_si128((const __m128i*)&src->rotationRows));  // src: GUESS (confidence: low) (read off the code: member none)
    this->unkB0 = src->rotationLast;
    this->initialTranslationX = src->translationX;
    this->initialTranslationY = src->translationY;
    this->unkBC = src->translationZ;
    unsigned int tail = src->scale;  // src: GUESS (medium) trailing field of the record
    this->initialScale = tail;
    long long ret = tail;  // src: GUESS (medium) return accumulator
    unsigned int i = 0;  // src: GUESS (high) loop index
    for (; i < this->agentsA.size; ++i) {
        Struct_141232870_elem* elem = &((Struct_141232870_elem*)(*(void**)&this->agentsA))[(unsigned long long)i];  // src: GUESS (high) 0x40-byte entry
        char* obj = (char*)elem->agent;  // src: GUESS (medium) entry's object
        ret = ((long long (*)(void*, void*, void*))(*(const IMovementTweenerAgent_vtbl**)obj)->GetInitialXForm)(obj, src, elem);
    }
    return ret;  // src: GUESS (low)
}
