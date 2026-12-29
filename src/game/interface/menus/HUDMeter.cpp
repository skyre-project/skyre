// HUDMeter: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/HUDMeter.h
#include "types/GFxMovieView.h"
#include "types/HUDMeter.h"
#include "types/HUDObject.h"
#include <string.h>
#include "global_names.h"  // global names

namespace {
// Struct_140937ba0_root: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140937ba0_root {
    unsigned char _pad_0[0x8];
    unsigned int unk08;  // 08
};
}
extern "C" char DAT_1419767e8[];
struct BSStringPool__Entry;
extern "C" long RefCountImpl_AddRef(void*);  // 140cf31e0
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
struct GFxValue;
extern "C" float sub_140cf6160_unused_placeholder_never_used(void);
extern "C" unsigned char GFxValue_ObjectInterface_Invoke(void* self, void* slot2, long long extra, const char* name, void* recs, unsigned int count, char resolve);  // 140cf6160
extern "C" void GFxValue_ObjectInterface_ObjectRelease(void* unused, void* t, void* p);  // 140cf6890
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*));  // 1415a7e5c
extern "C" void __cdecl EHVectorConstructorIterator(void* ptr, unsigned long long size, unsigned long long count, void(__cdecl* ctor)(void*), void(__cdecl* dtor)(void*));  // 1415a7fc4
extern "C" long long GFxValue_SetNumber(GFxValue* p, double v);  // 140909030
extern "C" void GFxValue_ctor_75550(void* p);  // 140575550
extern "C" void GFxValue_Release(void* p);  // 140575960
// 140575960
namespace {
struct Arr2 {
    char v5[24];
    void* v6;
    int v7;
    long long v8;
};
struct Guard {
    Arr2 a;
    Guard() { EHVectorConstructorIterator(a.v5, 0x18, 2, GFxValue_ctor_75550, GFxValue_Release); }
    ~Guard() { CRT_EHVectorDestructorIterator(a.v5, 0x18, 2, GFxValue_Release); }
};
}

// sub_140937ba0  name: HUDMeter::HUDMeter  // src: LE_MAP (??0HUDMeter@@QAE@ABV?$GPtr@VGFxMovieView@@@@@Z, matched by the vtables it references: HUDMeter)
// HUDMeter ctor from a source pointer slot (sub_140937ba0), 124 bytes
HUDMeter* HUDMeter::Construct(void** sourceSlot /* src: GUESS (medium) */) {
    SKD_FN(140937ba0);
    this->view = 0;
    *(void**)&this->root = 0;
    ((Struct_140937ba0_root*)(&this->root))->unk08 = 0;
    (*(void**)this) = HUDMeter_vftable;
    *(void**)&this->setPctName = 0;
    *(void**)&this->setBlinkingName = 0;
    *(void**)&this->fadeOutName = 0;
    *(unsigned*)&this->fillPct = 0x42c80000u;
    if (*sourceSlot)
        RefCountImpl_AddRef(*sourceSlot);
    // release the previously held view before replacing it
    GFxMovieView* oldView = (GFxMovieView*)this->view;  // src: GUESS (medium)
    if (oldView)
        oldView->vtbl->Release(oldView);
    this->view = *sourceSlot;
    return this;
}

// sub_14093c020  name: HUDMeter::~HUDMeter  // src: COMMONLIB (vtable slot 0x0: ~HUDMeter() override = default)
// sub_14093c020: member cleanup on +0x38/+0x30/+0x28, then sub_14093ba60; optional sub_1415a743c(this,0x48) when deleteFlags&1; returns this.
HUDMeter* HUDMeter::DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */) {
    SKD_FN(14093c020);
    BSFixedString_Release(&this->fadeOutName);
    BSFixedString_Release(&this->setBlinkingName);
    BSFixedString_Release(&this->setPctName);
    this->Teardown();
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 0x48u);
    return this;
}

// sub_140937c30  name: HUDMeter::SetPercent  // src: LE_MAP (?SetPercent@HUDMeter@@QAEX_N@Z, matched within its source file (tools: small pool), confidence: medium: score 18.8, gap 14.2)
// Float-threshold update on a0x40: rebuilds a 2-element record array guard, calls sub_140909030, and dispatches via sub_140cf6160 when (flags&0x8F)==8.
void HUDMeter::SetPercent(char forceRefresh /* src: GUESS (medium) */) {
    SKD_FN(140937c30);
    float pct = this->GetFillPct();  // src: GUESS (medium)
    if (pct != this->fillPct || forceRefresh || pct < 100.0f) {
        this->fillPct = pct;
        if (this->setPctName.data) {
            Guard guard;  // src: GUESS (medium)
            GFxValue_SetNumber((GFxValue*)guard.a.v5, this->fillPct);
            if ((guard.a.v7 & 0x40) != 0) {
                GFxValue_ObjectInterface_ObjectRelease(guard.a.v6, &guard.a.v6, (int*)guard.a.v8);
                guard.a.v6 = 0;
            }
            guard.a.v7 = 2;
            *(char*)&guard.a.v8 = forceRefresh;
            if ((this->root.type & 0x8f) == 8)
                GFxValue_ObjectInterface_Invoke(this->root.objectInterface, (char*)this->root.value, 0,  // src: GUESS (low)
                                                this->setPctName.data, guard.a.v5, 2,
                                                (this->root.type & 0x8f) == 8);
        }
    }
}
