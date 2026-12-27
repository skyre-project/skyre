// ShoutMeter: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ShoutMeter.h
#include "types/HUDData.h"
#include "types/UIMessage.h"
#include "types/ShoutMeter.h"
#include "types/HUDObject.h"
#include "global_names.h"  // global names
extern "C" float Actor_GetVoiceRecoveryTime(char* a);  // 1406d92b0
extern "C" char* DAT_143230778;
extern "C" float DAT_1420bad00;
extern "C" float DAT_141b5bee8;
extern "C" float DAT_141b5be8c;
extern "C" float DAT_141b5bf14;
extern "C" unsigned char GFxValue_ObjectInterface_Invoke(void** self, char* slot2, long long extra, const char* name, char* recs, unsigned count, char resolve);  // 140cf6160
extern "C" void BSFixedString_Release(clib::BSFixedString* str);  // 140eb1100
extern "C" void operator_delete_sized();  // 1415a743c

// sub_140938020  name: ShoutMeter::GetFillPct  // src: COMMONLIB (vtable slot 0x5: float GetFillPct() override)
// Clamped-accumulator readout: updates this+0x48 from sub_1406d92b0 and returns a 100..0 scaled value.
float ShoutMeter::GetFillPct() {
    SKD_FN(140938020);
    float v = Actor_GetVoiceRecoveryTime(g_pPlayer);
    float newCooldown;  // src: GUESS (confidence: medium)
    if (v > 0.0f) {
        float cur = this->cooldown;
        newCooldown = cur > v ? cur : v;
    } else {
        newCooldown = 0.0f;
    }
    this->cooldown = newCooldown;
    if (newCooldown <= 0.0f)
        return kFloat_100;
    if (v <= fShoutMeterFinishTime_Interface)
        return kFloat_80 - ((v - fShoutMeterFinishTime_Interface) / fShoutMeterFinishTime_Interface) * kFloat_20;
    return ((v - newCooldown) / (fShoutMeterFinishTime_Interface - newCooldown)) * kFloat_80;
}

// sub_1409380c0  name: ShoutMeter::ProcessMessage  // src: COMMONLIB (vtable slot 0x2: bool ProcessMessage(UIMessage* a_message) override)
bool ShoutMeter::ProcessMessage(UIMessage* message__p /* src: GUESS (medium) */) {
    SKD_FN(1409380c0);
    UIMessage* message = message__p;
    if (!message)
        return 0;
    if (message->type)
        return 0;
    HUDData* payload = (HUDData*)message->data;  // src: GUESS (low)
    if (!payload)
        return 0;
    if (!this->view)
        return 0;
    if ((this->root.type & 0x8F) != 8)
        return 0;
    if ((int)payload->type != 0xB)
        return 0;
    char* blinkName = this->setBlinkingName.data;  // src: GUESS (low)
    if (!blinkName)
        return 0;
    GFxValue_ObjectInterface_Invoke((void**)this->root.objectInterface, (char*)this->root.value, 0, blinkName, 0, 0,  // src: GUESS (low)
                                    (this->root.type & 0x8F) == 8);
    return 1;
}

// sub_14093c1c0  name: ShoutMeter::~ShoutMeter  // src: COMMONLIB (vtable slot 0x0: ~ShoutMeter() override)
// sub_14093c1c0: destroy subobjects at +0x38/+0x30/+0x28 and this; if (flags&1) free with size 0x50; return this.
ShoutMeter* ShoutMeter::DeletingDtor(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(14093c1c0);
    typedef void (*fn_obj)(void*);
    typedef void (*fn_free)(void*, unsigned int);
    BSFixedString_Release(&this->fadeOutName);
    BSFixedString_Release(&this->setBlinkingName);
    BSFixedString_Release(&this->setPctName);
    this->Teardown();
    // bit 0 set: the object was heap-allocated, so free it (size 0x50)
    if ((flags & 1) != 0)
        ((fn_free)operator_delete_sized)(this, 0x50);
    return this;
}
