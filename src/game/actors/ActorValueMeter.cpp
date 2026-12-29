// ActorValueMeter: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ActorValueMeter.h
#include "types/HUDData.h"
#include "types/ActorValueOwner.h"
#include "types/UIMessage.h"
#include "types/HUDMeter.h"
#include "types/ActorValueMeter.h"
#include "types/HUDObject.h"
#include "global_names.h"  // global names

namespace {
// Struct_VATS_target: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_VATS_target {
    unsigned char _pad_0[0xB8];
    unsigned char unkB8[0x8];  // B8
};
}
struct Actor;
struct GFxValue;
struct HUDMeter;
extern "C" char DAT_141976820[];
extern "C" float Actor_GetActorValueModifier(Actor* self, int idx, int kind);  // 1406c5440
extern "C" char* DAT_143230778;
extern "C" void* GFxValue_ctor_75550;
extern "C" void* GFxValue_Release;
extern "C" void __cdecl EHVectorConstructorIterator(void* ptr, unsigned long long size, unsigned long long count, void(__cdecl* ctor)(void*), void(__cdecl* dtor)(void*));  // 1415a7fc4
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*));  // 1415a7e5c
extern "C" unsigned char GFxValue_ObjectInterface_Invoke(void* self, void* slot2, long long extra, const char* name, void* recs, unsigned int count, char resolve);  // 140cf6160
extern "C" long long GFxValue_SetNumber(GFxValue* self, double v);  // 140909030
extern "C" void HUDMeter_SetPercent(HUDMeter* self, char b);  // 140937c30
struct BSStringPool__Entry;
namespace {
struct ArrGuard {
    char d[24];
    __forceinline ArrGuard() { EHVectorConstructorIterator(d, 0x18, 1, (void(__cdecl*)(void*)) & GFxValue_ctor_75550, (void(__cdecl*)(void*)) & GFxValue_Release); }
    __forceinline ~ArrGuard() { CRT_EHVectorDestructorIterator(d, 0x18, 1, (void (*)(void*))&GFxValue_Release); }
};
}
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_140937d80  name: ActorValueMeter::ActorValueMeter  // src: LE_MAP (??0ActorValueMeter@@QAE@ABV?$GPtr@VGFxMovieView@@@@W4Index@ActorValue@@@Z, matched by the vtables it references: ActorValueMeter)
// ActorValueMeter ctor: base init, store int at +0x48, set vftable, return this.
ActorValueMeter* ActorValueMeter::Construct(void* baseArg /* src: GUESS (low) */, int storedValue /* src: GUESS (medium) */) {
    SKD_FN(140937d80);
    this->HUDMeter::Construct((void**)baseArg);
    this->actorValue = storedValue;
    (*(void**)this) = ActorValueMeter_vftable;  // vftable store (ctor sets derived vtable)
    return this;
}

// sub_140937dc0  name: ActorValueMeter::GetFillPct  // src: COMMONLIB (vtable slot 0x5: float GetFillPct() override)
// sub_140937dc0: clamped ratio of two virtual readings from the global subobject at +0xB8, scaled by 100; 0 if the divisor is zero.
float ActorValueMeter::GetFillPct() {
    SKD_FN(140937dc0);
    float reading = ((ActorValueOwner*)&((Struct_VATS_target*)g_pPlayer)->unkB8[0])->GetActorValue(this->actorValue);  // src: GUESS (medium)
    float clampedReading = reading > 0.0f ? reading : 0.0f;  // src: GUESS (medium)
    float reading2 = ((ActorValueOwner*)&((Struct_VATS_target*)g_pPlayer)->unkB8[0])->GetActorValue(this->actorValue);  // src: GUESS (medium)
    float divisor = reading2 - Actor_GetActorValueModifier((Actor*)g_pPlayer, 2, this->actorValue);  // src: GUESS (medium)
    if (divisor == 0.0f)
        return 0.0f;
    return (clampedReading / divisor) * 100.0f;
}

// sub_140937e70  name: ActorValueMeter::ProcessMessage  // src: COMMONLIB (vtable slot 0x2: bool ProcessMessage(UIMessage* a_message) override)
// sub_140937e70: validates a->b record, dispatches on type tag (0xC/0xB/0xD) to sub_140cf6160 / sub_140937c30.
unsigned int ActorValueMeter::ProcessMessage_140937e70(UIMessage* message /* src: GUESS (low) */) {
    SKD_FN(140937e70);
    if (message && message->type == 0) {
        HUDData* record = (HUDData*)*(char**)&message->data;  // src: GUESS (low)
        if (record) {
            unsigned recValue = record->typeData;  // src: GUESS (low)
            if ((recValue == this->actorValue || (unsigned)((int)record->type - 0xc) <= 1) && this->view && (this->root.type & 0x8f) == 8) {
                int tag = record->type;  // src: GUESS (medium)
                switch (tag) {
                case 0xC:
                    if (this->fadeOutName.data) {
                        this->fillPct = recValue;
                        ArrGuard guard;  // src: GUESS (low)
                        GFxValue_SetNumber((GFxValue*)guard.d, this->fillPct);
                        GFxValue_ObjectInterface_Invoke(this->root.objectInterface, (char*)this->root.value, 0,
                                                        this->fadeOutName.data, guard.d, 1,
                                                        (this->root.type & 0x8f) == 8);
                        return 0;
                    }
                    break;
                case 0xB: {
                    char* blinkName = this->setBlinkingName.data;  // src: GUESS (medium)
                    if (blinkName) {
                        GFxValue_ObjectInterface_Invoke(this->root.objectInterface, (char*)this->root.value, 0,
                                                        blinkName, 0, 0,
                                                        (this->root.type & 0x8f) == 8);
                        return 1;
                    }
                    break;
                }
                case 0xD:
                    HUDMeter_SetPercent(this, true);
                    break;
                }
            }
        }
    }
    return 0;
}

// sub_14093bc00  name: ActorValueMeter::~ActorValueMeter  // src: COMMONLIB (vtable slot 0x0: ~ActorValueMeter() override)
// sub_14093bc00: tears down sub-objects at +0x38/+0x30/+0x28, calls sub_14093ba60, optional free if flag bit0 set; returns this.
ActorValueMeter* ActorValueMeter::DeletingDtor(unsigned int freeFlags /* src: GUESS (medium) */) {
    SKD_FN(14093bc00);
    BSFixedString_Release(&this->fadeOutName);
    BSFixedString_Release(&this->setBlinkingName);
    BSFixedString_Release(&this->setPctName);
    this->Teardown();
    if ((freeFlags & 1) != 0)
        operator_delete_sized(this, 0x50);
    return this;
}
