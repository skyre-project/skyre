// StealthMeter: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/StealthMeter.h
#include "types/GFxValue.h"
#include "types/PlayerCharacter.h"
#include "types/HUDData.h"
#include "types/UIMessage.h"
#include "types/FxDelegateArgs.h"
#include "types/StealthMeter.h"
#include <math.h>
#include <stdint.h>
#include "types/HUDObject.h"
#include "global_names.h"  // global names

namespace {
// Struct_14093a700_payload: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14093a700_payload {
    unsigned char _pad_0[0x10];
    int unk10;  // 10
};
static_assert(sizeof(Struct_14093a700_payload) == 0x14, "Struct_14093a700_payload layout");
}
struct PlayerCharacter;

// Opaque_14093a700_fadeObject: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14093a700_fadeObject;

// Opaque_14093a700_fadeTarget: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14093a700_fadeTarget;
extern "C" long long* GFxValue_assign(long long* slot /* src: GUESS (low) */, long long* source /* src: GUESS (low) */);  // 1405759c0
extern "C" unsigned char GFxValue_ObjectInterface_GotoAndPlay_f5e50(void** a1, void* a2, void* a3, unsigned char a4);  // 140cf5e50
extern "C" void HUDData_GenerateHUDMessage(const char* name, bool on);  // 140936340
extern "C" char GFxValue_ObjectInterface_GotoAndPlay_f5dc0(void** a1, void* a2, int a3, unsigned char a4);  // 140cf5dc0
extern "C" char GFxValue_ObjectInterface_SetText_f8450(void** a1, void* a2, void* a3, unsigned char a4);  // 140cf8450
extern "C" PlayerCharacter* DAT_143230778;
extern "C" void GFxValue_ObjectInterface_ObjectRelease(void* unused, char* t, int* p);  // 140cf6890
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
struct HUDData;
extern "C" char str_141976e6c[];
extern "C" char str_141976e78[];
extern "C" char str_141976e88[];

// sub_14093a680  name: StealthMeter::RegisterHUDComponent  // src: COMMONLIB (vtable slot 0x3: void RegisterHUDComponent(FxDelegateArgs& a_params) override)
// sub_14093a680: if a2->+0x30 > 9, initialise five a1 sub-slots from a2->+0x28 block (tail call to sub_1405759c0)
long long* StealthMeter::RegisterHUDComponent_14093a680(FxDelegateArgs* params /* src: GUESS (medium) */) {
    SKD_FN(14093a680);
    long long* retval;  // src: GUESS (low) (uninitialised; only returned on the fallthrough path)
    if (params->_numArgs > 9u) {
        // sub-slots are the GFxValue members at 0x10, 0x28, 0x40, 0x58, 0x70
        GFxValue_assign((long long*)&this->root, (long long*)params->_args);
        GFxValue_assign((long long*)&this->stealthMeter, (long long*)&((GFxValue*)params->_args)[4]);
        GFxValue_assign((long long*)&this->sneakAnim, (long long*)&((GFxValue*)params->_args)[5]);
        GFxValue_assign((long long*)&this->sneakTextHolder, (long long*)&((GFxValue*)params->_args)[8]);
        return GFxValue_assign((long long*)&this->sneakText, (long long*)&((GFxValue*)params->_args)[9]);
    }
    return retval;  // src: GUESS (low)
}

// sub_14093a700  name: StealthMeter::ProcessMessage  // src: COMMONLIB (vtable slot 0x2: bool ProcessMessage(UIMessage* a_message) override)
// Stealth-mode fade check: when the stealth flag on the object changes, fires FadeIn/FadeOut and StealthMode, then syncs the cached flag bytes.
bool StealthMeter::ProcessMessage(UIMessage* message__p /* src: GUESS (high) */) {
    SKD_FN(14093a700);
    UIMessage* message = message__p;
    if (!message)
        return 0;
    Struct_14093a700_payload* payload = (Struct_14093a700_payload*)message->data;  // src: GUESS (low)
    if (!payload || payload->unk10 != 0x18)
        return 0;
    int fadeState = ((HUDData*)payload)->typeData;  // src: GUESS (low)
    char stealthOn = *(char*)&((HUDData*)payload)->show;  // src: GUESS (medium)
    if ((this->stealthMeter.type & 0x8F) == 8 && (this->sneakAnim.type & 0x8F) == 8) {
        // Only fire the fade/StealthMode event when the flag actually changed.
        if (stealthOn != (char)this->isStealthModeOn) {
            Opaque_14093a700_fadeTarget* fadeTarget = (Opaque_14093a700_fadeTarget*)*(void**)&this->stealthMeter.value;  // src: GUESS (low)
            Opaque_14093a700_fadeObject* fadeObject = (Opaque_14093a700_fadeObject*)this->stealthMeter.objectInterface;  // src: GUESS (low)
            if (stealthOn) {
                GFxValue_ObjectInterface_GotoAndPlay_f5e50((void**)fadeObject, fadeTarget, "FadeIn", 0);
                HUDData_GenerateHUDMessage("StealthMode", true);
                this->currentPercent = fadeState;
            } else {
                GFxValue_ObjectInterface_GotoAndPlay_f5e50((void**)fadeObject, fadeTarget, "FadeOut", 0);
                HUDData_GenerateHUDMessage("StealthMode", false);
            }
        }
        this->targetPercent = fadeState;
        this->isStealthModeOn = stealthOn;
        this->forceUpdate = stealthOn;
    }
    return 1;
}

// sub_14093a7e0  name: StealthMeter::Update  // src: COMMONLIB (vtable slot 0x1: void Update() override)
// sub_14093a7e0: updates stealth meter value and Scaleform state labels.
char StealthMeter::Update_14093a7e0() {
    SKD_FN(14093a7e0);
    int cur = this->currentPercent;  // src: GUESS (medium) current displayed value
    int target = this->targetPercent;  // src: GUESS (medium) target value
    if (cur != target || this->forceUpdate != 0) {
        float delta = ((float)cur - (float)target) * 0.30000001f;  // src: GUESS (medium) step toward target
        int next;  // src: GUESS (medium) value after this tick
        if (fabsf(delta) >= 1.0f)
            next = cur - (int)(long long)delta;
        else
            next = target;

        // Low flag bits of the sneak text holder; 0x8F masks the state field.
        uint8_t stateBits = *(uint8_t*)&this->sneakTextHolder.type & 0x8F;  // src: GUESS (low) state flags
        this->currentPercent = next;
        if (stateBits == 8 && (*(uint8_t*)&this->sneakText.type & 0x8F) == 8 && cur != target && next == target) {
            // Target reached: show the matching label and play the sneak anim.
            if (target == 0) {
                GFxValue_ObjectInterface_SetText_f8450((void**)this->sneakText.objectInterface, (void*)this->sneakText.value, "$HIDDEN", 0);
                GFxValue_ObjectInterface_GotoAndPlay_f5e50((void**)this->sneakTextHolder.objectInterface, (void*)this->sneakTextHolder.value, "Start", 0);
                g_pPlayer->StealthMeterChanged(1);
            } else if (target == 100) {
                GFxValue_ObjectInterface_SetText_f8450((void**)this->sneakText.objectInterface, (void*)this->sneakText.value, "$DETECTED", 0);
                GFxValue_ObjectInterface_GotoAndPlay_f5e50((void**)this->sneakTextHolder.objectInterface, (void*)this->sneakTextHolder.value, "Start", 0);
                g_pPlayer->StealthMeterChanged(0);
            }
        }
        int frame = (int)(long long)((float)(int)this->currentPercent * 1.01f);  // src: GUESS (medium) anim frame from value
        return GFxValue_ObjectInterface_GotoAndPlay_f5dc0((void**)this->sneakAnim.objectInterface, (void*)this->sneakAnim.value, frame, 1);
    }
    return 0;
}

// sub_14093c220  name: StealthMeter::~StealthMeter  // src: COMMONLIB (vtable slot 0x0: ~StealthMeter() override)
// Conditionally releases four owned slots (flag bit 0x40), then runs sub_14093ba60 and an optional sub_1415a743c(this,0x98).
StealthMeter* StealthMeter::DeletingDtor(unsigned int freeFlag /* src: GUESS (medium) */) {
    SKD_FN(14093c220);
    try {
        // Byte-offset access: the GFxValue slots are declared as raw byte arrays in the header.
        // Each slot: if its GFxValue flag bit 0x40 is set, release the object and clear the slot.
        if (((unsigned char)(this->sneakText.type >> 6) & 1) != 0) {
            GFxValue_ObjectInterface_ObjectRelease(this->sneakText.objectInterface, (char*)&this->sneakText, (int*)this->sneakText.value);
            this->sneakText.objectInterface = 0;
        }
        if (((unsigned char)(this->sneakTextHolder.type >> 6) & 1) != 0) {
            GFxValue_ObjectInterface_ObjectRelease(this->sneakTextHolder.objectInterface, (char*)&this->sneakTextHolder, (int*)this->sneakTextHolder.value);
            this->sneakTextHolder.objectInterface = 0;
        }
        if (((unsigned char)(this->sneakAnim.type >> 6) & 1) != 0) {
            GFxValue_ObjectInterface_ObjectRelease(this->sneakAnim.objectInterface, (char*)&this->sneakAnim, (int*)this->sneakAnim.value);
            this->sneakAnim.objectInterface = 0;
        }
        if (((unsigned char)(this->stealthMeter.type >> 6) & 1) != 0) {
            GFxValue_ObjectInterface_ObjectRelease(this->stealthMeter.objectInterface, (char*)&this->stealthMeter, (int*)this->stealthMeter.value);
            this->stealthMeter.objectInterface = 0;
        }
        this->Teardown();
        // Caller requested the storage be freed (size 0x98).
        if ((freeFlag & 1) != 0)
            operator_delete_sized(this, 0x98u);
        return this;
    } catch (...) {
        throw;
    }
}

// sub_14093a930  name: StealthMeter::ShowStealthMeter  // src: LE_MAP (?ShowStealthMeter@StealthMeter@@QAEXI_N@Z, matched within its source file (tools: small pool), confidence: medium: score 11.3, gap 7.1)
// sub_14093a930: updates stealth-mode fade state at a1+0x8C/0x90/0x91 and calls fade and StealthMode routines on flag change.
char StealthMeter::ShowStealthMeter(int frameStamp /* src: GUESS (low) */, bool stealthOn /* src: GUESS (medium) */) {
    SKD_FN(14093a930);
    StealthMeter* base = this;  // src: GUESS (medium)
    char ret = base->stealthMeter.type & 0x8F;  // src: GUESS (medium)
    if (ret == 8) {
        ret = base->sneakAnim.type & 0x8F;
        if (ret == 8) {
            // Only act when the stealth flag actually changes.
            if (stealthOn != *(bool*)&base->isStealthModeOn) {
                Opaque_14093a700_fadeTarget* hudMenu = (Opaque_14093a700_fadeTarget*)*(void**)&base->stealthMeter.value;  // src: GUESS (low)
                Opaque_14093a700_fadeObject* hudMovie = (Opaque_14093a700_fadeObject*)base->stealthMeter.objectInterface;  // src: GUESS (low)
                if (stealthOn) {
                    ((unsigned char (*)(void*, void*, const void*, unsigned char))GFxValue_ObjectInterface_GotoAndPlay_f5e50)(hudMovie, hudMenu, str_FadeIn, 0);
                    ret = ((long long (*)(HUDData* message /* src: GUESS (low) */, char show /* src: GUESS (low) */))HUDData_GenerateHUDMessage)((HUDData*)str_StealthMode, true);  // src: GUESS (low)
                    base->currentPercent = frameStamp;
                } else {
                    ((unsigned char (*)(void*, void*, const void*, unsigned char))GFxValue_ObjectInterface_GotoAndPlay_f5e50)(hudMovie, hudMenu, str_141976e88, 0);
                    ret = ((long long (*)(HUDData* message /* src: GUESS (low) */, char show /* src: GUESS (low) */))HUDData_GenerateHUDMessage)((HUDData*)str_StealthMode, false);  // src: GUESS (low)
                }
            }
            base->targetPercent = frameStamp;
            *(bool*)&base->isStealthModeOn = stealthOn;
            *(bool*)&base->forceUpdate = stealthOn;
        }
    }
    return ret;  // src: GUESS (low)
}
