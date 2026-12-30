// BSProceduralLightningController: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSProceduralLightningController.h
// Part 3: methods whose helper headers / declarations cannot share a translation unit with BSProceduralLightningController.cpp.
#include "types/NiInterpolator.h"
#include "polymorphic_object.h"
#include "types/BSProceduralLightningController.h"
#include "types/NiTimeController.h"
#include "global_names.h"  // global names

namespace {
// Struct_140ffe000_inner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ffe000_inner {
    unsigned char _pad_0[0x10];
    unsigned char count[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140ffe000_inner) == 0x18, "Struct_140ffe000_inner layout");
}

namespace {
// Struct_140ffdc30_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ffdc30_this {
    unsigned char _pad_0[0x15C];
    unsigned char unk15C[0x4];  // 15C  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140ffdc30_this) == 0x160, "Struct_140ffdc30_this layout");
}

namespace {
// Struct_140ffe000_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ffe000_this {
    unsigned long long unk00;  // 00
};
static_assert(sizeof(Struct_140ffe000_this) == 0x8, "Struct_140ffe000_this layout");
}

namespace {
// Struct_140ffdc30_sub0: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ffdc30_sub0 {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_140ffdc30_sub0) == 0x8, "Struct_140ffdc30_sub0 layout");
}

extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" char BSTArrayBase_InitialReserve(void* /*unused*/, void*** obj, unsigned int n, unsigned int a);  // 140ce09f0
extern "C" char* BSTArrayHeapAllocator_ctor(char* a);  // 140ce0cb0
extern "C" char DAT_1417e16e8[];
extern "C" char DAT_14331c458[];
extern "C" char DAT_14331c45c[];
extern "C" char DAT_14331c460[];
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30
extern "C" void BSProceduralGeometry_Geometry_Clear(NiTimeController* self);  // 1410054a0

// sub_140ffdc30  name: BSProceduralLightningController::UpdateSubObjects  // src: GUESS (confidence: medium) (Four null-checked sub-object virtual calls at +0x148 with the same time argument, called from Update)
// Calls four sub-object virtual methods (slot +0x148) at this+0x130/0x138/0x140/0x148 with a float, each with an output slot pointer.
void BSProceduralLightningController::UpdateSubObjects(float time /* src: GUESS (medium) */) {
    SKD_FN(140ffdc30);
    // Output slots at +0x158..+0x168 fall inside the unkA0 storage, which the header does not name.
    typedef void (*Fn)(void*, float, int, void*);
    Struct_140ffdc30_sub0* sub0 = (Struct_140ffdc30_sub0*)*(void**)&this->unkA0[18];  // src: GUESS (low) sub-object at +0x130
    if (sub0)
        ((NiInterpolator*)sub0)->Update5(time, nullptr, (void*)&this->unkA0[23]);
    Struct_140ffdc30_sub0* sub1 = (Struct_140ffdc30_sub0*)*(void**)&this->unkA0[19];  // src: GUESS (low) sub-object at +0x138
    if (sub1)
        ((NiInterpolator*)sub1)->Update5(time, nullptr, (void*)((Struct_140ffdc30_this*)this)->unk15C);
    Struct_140ffdc30_sub0* sub2 = (Struct_140ffdc30_sub0*)*(void**)&this->unkA0[20];  // src: GUESS (low) sub-object at +0x140
    if (sub2)
        ((NiInterpolator*)sub2)->Update5(time, nullptr, (void*)&this->unkA0[24]);
    Struct_140ffdc30_sub0* sub3 = (Struct_140ffdc30_sub0*)*(void**)&this->unkA0[21];  // src: GUESS (low) sub-object at +0x148
    if (sub3)
        ((NiInterpolator*)sub3)->Update5(time, nullptr, (void*)&this->unkA0[25]);
}

// sub_140ffdf10  name: BSProceduralLightningController::SetOwnedObject  // src: GUESS (confidence: low) (member of BSProceduralLightningController; releases old object via vtbl[0] then stores new)
// Swap object pointer at self+0x180: call old->vtbl[0](old,1) if non-null, then store new value.
void BSProceduralLightningController::SetOwnedObject(void* newval /* src: GUESS (high) */) {
    SKD_FN(140ffdf10);
    // 0x180 is inside the unkA0[] array; the slot holds a raw object pointer.
    char* oldObj = (char*)this->unkA0[28];  // src: GUESS (medium)
    if (oldObj) {
        // vtbl[0] is __vecDelDtor; flag 1 frees the old object.
        ((PolymorphicObject*)oldObj)->DeletingDtor(1);
    }
    *(void**)&this->unkA0[28] = newval;
}

// sub_140ffe000  name: BSProceduralLightningController::Init  // src: GUESS (confidence: medium) (zeroes controller fields, sets float defaults, constructs sub-objects and a BSTArray; likely called )
// sub_140ffe000: zero-init a 0x40-byte object, set float defaults, construct two sub-members and a BSTArray (cap 0x20, grow 0xC).
BSProceduralLightningController* BSProceduralLightningController::Init() {
    SKD_FN(140ffe000);
    ((Struct_140ffe000_this*)this)->unk00 = 0;
    *(unsigned long long*)&this->_refCount = 0;
    *(unsigned long long*)&this->flags = 0;
    *(unsigned long long*)&this->phase = 0;
    *(unsigned long long*)&this->hiKeyTime = 0;
    *(unsigned int*)&this->lastTime = 0;
    this->weightedLastTime = *(float*)NiPoint3_ZERO;  // float default
    this->scaledTime = *(float*)g_HighProcessData_ctor_float;  // float default
    this->unk34 = *(float*)g_HighProcessData_ctor_float_2;  // header pad34 is uint32; kept as float store
    *(unsigned int*)&this->target = 0;
    Struct_140ffe000_inner* inner = (Struct_140ffe000_inner*)&this->next;  // src: GUESS (medium) -- sub-object at +0x40
    BSTArrayHeapAllocator_ctor((char*)inner);
    BSTArrayBase_ctor((char*)&inner->count);
    void** args[2];  // src: GUESS (low) -- (vtable-like ptr, owner) pair for the array ctor
    args[0] = (void**)BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
    args[1] = (void**)inner;
    BSTArrayBase_InitialReserve(&inner->count, args, 0x20, 0xc);
    return this;  // src: GUESS (low)
}

// sub_140ffe280  name: BSProceduralLightningController::~BSProceduralLightningController  // src: GUESS (confidence: medium) (releases members at +0x40/+0x50 then calls base cleanup on this; matches destructor pattern beside t)
// sub_140ffe280: conditional holder release at +0x40, cleanup of +0x50 and +0x40 members, then sub_1410054a0(this).
void BSProceduralLightningController::Destruct_140ffe280() {
    SKD_FN(140ffe280);
    BSProceduralLightningController* const self_ = this;
    try {
        if (self_->next) {
            BSTArrayHeapAllocator_Deallocate((void**)&this->next);
            self_->sinks.capacity = 0;
        }
        BSTArrayBase_dtor_e0ca0(&this->sinks.capacity);
        BSTArrayHeapAllocator_dtor(&this->next);
        BSProceduralGeometry_Geometry_Clear(self_);
    } catch (...) {
        throw;
    }
}
