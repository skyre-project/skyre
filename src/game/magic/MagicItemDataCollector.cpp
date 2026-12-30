// MagicItemDataCollector: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/MagicItemDataCollector.h
#include "types/TESNPC.h"
#include "types/Effect.h"
#include "types/TESForm.h"
#include "types/EffectSetting.h"
#include "types/MagicItemDataCollector.h"
#include "global_names.h"  // global names
struct Effect;
struct MagicItemDataCollector;

namespace {
// Struct_1405d5c80_effectData: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1405d5c80_effectData {
    unsigned char _pad_0[0x128];
    unsigned int bodySize;  // 128  src: GUESS (medium)
};
static_assert(sizeof(Struct_1405d5c80_effectData) == 0x12C, "Struct_1405d5c80_effectData layout");
}

namespace {
// Struct_1405d5c80_form: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1405d5c80_form {
    unsigned char _pad_0[0x70];
    void* unk70;  // 70
    unsigned char _pad_78[0x48];
    unsigned int unkC0;  // C0
    unsigned char _pad_C4[0x4];
    void* unkC8;  // C8
    unsigned char _pad_D0[0xC];
    unsigned int unkDC;  // DC
};
static_assert(sizeof(Struct_1405d5c80_form) == 0xE0, "Struct_1405d5c80_form layout");
}
extern "C" void* MagicItemDataCollector_dtor_c2790(MagicItemDataCollector*);  // 1405c2790
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" long long MagicItem_CheckItemCost(Effect* a, int b, char c, void* d, void* e);  // 140151d70
extern "C" int EffectItem_GetArea(void* a);  // 140148900
extern "C" char DAT_1417e16e8[];
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);
extern "C" void BSTArrayHeapAllocator_dtor(void* self);
extern "C" char DAT_1418f6308[];
extern "C" char DAT_1417e32a0[];

// sub_1405c2a80  name: MagicItemDataCollector::~MagicItemDataCollector  // src: COMMONLIB (vtable slot 0x0: virtual ~MagicItemTraversalFunctor() = default)
// sub_1405c2a80: deleting-dtor style wrapper; runs sub_1405c2790, then sized free (0x50) if flag bit0 set; returns this.
MagicItemDataCollector* MagicItemDataCollector::DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */) {
    SKD_FN(1405c2a80);
    MagicItemDataCollector_dtor_c2790(this);
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 0x50);
    return this;
}

// sub_1405d5c80  name: MagicItemDataCollector::operator()  // src: FO4_PDB (order: between 1405d5420 and 1405d6660; bytes alike, no other candidate close, callees or strings agree; FO4 size 305, here 303)
// sub_1405d5c80: visit/record node into self's array, track best-score candidate; returns !(self->flags44 & 8)
unsigned int MagicItemDataCollector::operator()(char* apItem /* name src: FO4_PDB */) {
    Effect* node = (Effect*)apItem;
    SKD_FN(1405d5c80);
    if (node) {
        if (!(*(char*)&this->flags & 1))
            MagicItem_CheckItemCost(node, 5, 0, &this->costliestEffect, &this->maxCost);
        if (!(this->flags & 2)) {
            EffectSetting* nodeForm = node->baseEffect;  // src: GUESS (medium)
            if ((nodeForm->data).delivery == 4) {
                if ((nodeForm->data).projectileBase) {
                    void* allocatorFunctor[2];  // src: GUESS (medium)
                    allocatorFunctor[0] = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
                    allocatorFunctor[1] = &this->projectileEffectList;
                    unsigned slot = BSTArrayBase_AddUninitialized(&this->projectileEffectList.size, allocatorFunctor,  // src: GUESS (low)
                                                                  this->projectileEffectList.capacity, 8);  // src: GUESS (medium)
                    if (slot != 0xFFFFFFFFu)
                        ((void**)this->projectileEffectList.data)[(size_t)slot] = node;
                }
            }
        }
        EffectSetting* form = node->baseEffect;  // src: GUESS (medium)
        if ((form->data).archetype == 0x12) {
            TESForm* effect = (form->data).associatedForm;  // src: GUESS (medium)
            if (effect) {
                if (effect->formType == 0x2b) {
                    Struct_1405d5c80_effectData* effectData = (Struct_1405d5c80_effectData*)(*(char**)&((TESNPC*)effect)->race);  // src: GUESS (low)
                    if (effectData) {
                        if (effectData->bodySize == 3)
                            this->summonsExtraLargeCreature = 1;
                    }
                }
            }
        }
        if (!(this->flags & 4) &&
            !((node->baseEffect->data).flags & 0x2000000u)) {
            float area = EffectItem_GetArea(node);  // src: GUESS (medium)
            if (area > this->highestArea) {
                this->highestArea = area;
                this->largestAreaEffect = node;
            }
        }
    }
    return (unsigned int)(bool)((this->flags & 8) == 0);
}

// sub_1405c2790  name: MagicItemDataCollector::~MagicItemDataCollector  // src: LE_MAP (??1MagicItemDataCollector@@UAE@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1405c2790: MagicItemDataCollector dtor body (derived vtbl, holder +0x10, dword +0x20, base vtbl)
void** MagicItemDataCollector::Destruct_1405c2790() {
    SKD_FN(1405c2790);
    try {
        char* subobj;  // src: GUESS (medium) pointer to the +0x20 member
        *(void**)this = MagicItemDataCollector_vftable;
        if (this->projectileEffectList.data) {
            BSTArrayHeapAllocator_Deallocate(&this->projectileEffectList);
            subobj = (char*)&this->projectileEffectList.size;
            this->projectileEffectList.size = 0;
        } else {
            subobj = (char*)&this->projectileEffectList.size;
        }
        BSTArrayBase_dtor_e0ca0(subobj);
        BSTArrayHeapAllocator_dtor(&this->projectileEffectList);
        *(void**)this = MagicItemTraversalFunctor_vftable;
        return (void**)MagicItemTraversalFunctor_vftable;
    } catch (...) {
        throw;
    }
}
