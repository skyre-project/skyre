// HUDChargeMeter: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/HUDChargeMeter.h
#include "types/IUIMessageData.h"
#include "types/UIMessage.h"
#include "types/HUDChargeMeter.h"
#include <windows.h>
#include <stdint.h>
#include "types/HUDObject.h"
#include "global_names.h"  // global names

namespace {
// Struct_140938520_payload: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140938520_payload {
    unsigned char _pad_0[0x10];
    unsigned int messageType;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140938520_payload) == 0x14, "Struct_140938520_payload layout");
}
extern "C" char DAT_141976890[];
extern "C" void RefCountImpl_AddRef(void* p);  // 140cf31e0
namespace {
struct RefObj;
}
extern "C" void* GFxValue_ctor_75550(char* self);  // 140575550
extern "C" unsigned GFxValue_Release(char* self);  // 140575960
extern "C" void GFxValue_SetNull(char* self, char a2);  // 1405b8130
extern "C" long long GFxValue_SetNumber(char* self, double value);  // 140909030
namespace {
struct RefObj_140938200;
}
extern "C" void RefCountImpl_Release(RefObj_140938200* p);  // 140cf3250
extern "C" unsigned char GFxValue_ObjectInterface_Invoke(void** self, char* slot2, long long extra, const char* name, char* recs, unsigned count, char resolve);  // 140cf6160
extern "C" void GFxValue_ObjectInterface_ObjectRelease(void* unused, char* t, int* p);  // 140cf6890
extern "C" unsigned long UI_GetTopMenu(char* self, __int64* a2, int a3);  // 141169b40
extern "C" float DAT_1417ed6a8;
extern "C" float DAT_1420bac28;
extern "C" float DAT_1420bac2c;
extern "C" char* DAT_14219e5c0;
extern "C" bool DAT_1432566a0;
extern "C" bool DAT_1432566a1;
namespace {

struct RefObj_140938200 {
    char pad[0x18];
    unsigned char state;
};

struct RefPtr {
    RefObj_140938200* p;
    __forceinline RefPtr() : p(nullptr) {}
    __forceinline ~RefPtr() {
        if (p)
            RefCountImpl_Release(p);
    }
};

struct GFxVal {
    void* pInterface;
    unsigned int type;
    unsigned int pad;
    union {
        double dval;
        bool bval;
        int* pval;
        long long qval;
    };

    GFxVal() {
        GFxValue_ctor_75550(reinterpret_cast<char*>(this));
    }
    ~GFxVal() {
        GFxValue_Release(reinterpret_cast<char*>(this));
    }

    __forceinline void CleanManaged() {
        if ((type & 0x40) != 0) {
            GFxValue_ObjectInterface_ObjectRelease(pInterface, reinterpret_cast<char*>(this), pval);
            pInterface = nullptr;
        }
    }

    __forceinline void SetBoolInline(bool v) {
        CleanManaged();
        type = 2;
        bval = v;
    }

    __forceinline void SetNumberInline(double v) {
        CleanManaged();
        type = 3;
        dval = v;
    }
};

}
extern "C" char str_141976bf0[];
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c

// sub_140938140  name: HUDChargeMeter::HUDChargeMeter  // src: LE_MAP (??0HUDChargeMeter@@QAE@ABV?$GPtr@VGFxMovieView@@@@@Z, matched by the vtables it references: HUDChargeMeter)
// sub_140938140: HUDChargeMeter ctor; resets fields, takes ref on *a2, sets two 100.0f fields.
HUDChargeMeter* HUDChargeMeter::Construct(void** refHandle /* src: GUESS (low) */) {
    SKD_FN(140938140);
    // reset fields: +0x8 ref, +0x10 null, +0x18 zero, vtable at +0x0
    this->view = 0;
    this->root.objectInterface = 0;
    this->root.type = 0;
    (*(void**)this) = HUDChargeMeter_vftable;
    if (*refHandle)
        RefCountImpl_AddRef(*refHandle);
    void* prevRef = this->view;  // src: GUESS (medium)
    if (prevRef)
        (*(void (**)(void*))(*(char**)prevRef + 0x228))(prevRef);
    this->view = *refHandle;
    // 0x42C80000 is 100.0f
    this->leftChargePercent = 100.0f;
    this->rightChargePercent = 100.0f;
    return this;  // src: GUESS (low)
}

// sub_140938200  name: HUDChargeMeter::Update  // src: COMMONLIB (vtable slot 0x1: void Update() override)
// sub_140938200: HUD charge meter update ("SetChargeMeterPercent")
void HUDChargeMeter::Update() {
    SKD_FN(140938200);
    unsigned int i = 0;  // src: GUESS (high) loop index over the two meter slots
    float* meterVal = &this->leftChargePercent;  // src: GUESS (high) current meter value, slot 0 at 0x28
    float maxFloat = kFloat_Max;  // src: GUESS (medium) max meter value

    do {
        float val;  // src: GUESS (medium) target percent for this slot
        bool valid;  // src: GUESS (medium) slot 0 also requires DAT_1432566a1
        if (i != 0) {
            val = HUDChargeMeter_fPlayerRightEnchantedItemCharge;
            valid = true;
        } else {
            val = HUDChargeMeter_fPlayerLeftEnchantedItemCharge;
            valid = HUDChargeMeter_bHandItemsDifferent != 0;
        }

        bool notMax = (val != maxFloat);  // src: GUESS (medium)
        if (valid) {
            if (!notMax)
                goto check_force;
            if (val != *meterVal) {
                RefPtr stateObj;  // src: GUESS (medium) holds a ref whose state gates the update
                UI_GetTopMenu(UI_pInstance, reinterpret_cast<__int64*>(&stateObj.p), 6);
                if (stateObj.p->state == 2) {
                    GFxVal args[4];  // src: GUESS (high) ActionScript call arguments
                    GFxValue_SetNumber(reinterpret_cast<char*>(&args[0]), val);
                    GFxValue_SetNull(reinterpret_cast<char*>(&args[1]), HUDChargeMeter_bHandItemsChanged);
                    GFxValue_SetNull(reinterpret_cast<char*>(&args[2]), i == 0);
                    args[3].SetBoolInline(true);
                    *meterVal = val;
                    GFxValue_ObjectInterface_Invoke(
                        *reinterpret_cast<void***>((char*)&this->root),
                        (char*)this->root.value,
                        0,
                        "SetChargeMeterPercent",
                        reinterpret_cast<char*>(args),
                        4,
                        (this->root.type & 0x8F) == 8);
                }
                goto next_iter;
            }
        }

        if (notMax)
            goto next_iter;

    check_force:
        if (HUDChargeMeter_bHandItemsChanged) {
            GFxVal args[4];  // src: GUESS (high) ActionScript call arguments
            args[0].SetNumberInline(val);
            bool forceFlag = HUDChargeMeter_bHandItemsChanged;  // src: GUESS (medium) force flag passed as argument 1
            args[1].SetBoolInline(forceFlag);
            args[2].SetBoolInline(i == 0);
            args[3].SetBoolInline(false);
            GFxValue_ObjectInterface_Invoke(
                *reinterpret_cast<void***>((char*)&this->root),
                (char*)this->root.value,
                0,
                "SetChargeMeterPercent",
                reinterpret_cast<char*>(args),
                4,
                (this->root.type & 0x8F) == 8);
            *meterVal = val;
        }

    next_iter:
        ++i;
        ++meterVal;
    } while (i < 2);

    HUDChargeMeter_bHandItemsChanged = false;
}

// sub_140938520  name: HUDChargeMeter::ProcessMessage  // src: COMMONLIB (vtable slot 0x2: bool ProcessMessage(UIMessage* a_message) override)
// Conditionally calls sub_140cf6160("FadeOutChargeMeters") and resets charge-meter globals.
bool HUDChargeMeter::ProcessMessage(UIMessage* message__p /* src: GUESS (medium) */) {
    SKD_FN(140938520);
    UIMessage* message = message__p;
    // Only handle the fade message when the movie view exists and the message type matches.
    if (this->view && message && message->type == 0) {
        IUIMessageData* payload = message->data;  // src: GUESS (low)
        if (payload && ((Struct_140938520_payload*)payload)->messageType == 0x19 && (this->root.type & 0x8f) == 8) {
            GFxValue_ObjectInterface_Invoke((void**)this->root.objectInterface, (char*)this->root.value, 0, str_FadeOutChargeMeters, 0, 0,
                                            (this->root.type & 0x8f) == 8);
            (*(unsigned int*)&HUDChargeMeter_fPlayerLeftEnchantedItemCharge) = 0x7F7FFFFF;
            (*(unsigned int*)&HUDChargeMeter_fPlayerRightEnchantedItemCharge) = 0x7F7FFFFF;
            (*(unsigned char*)&HUDChargeMeter_bHandItemsChanged) = 0;
            (*(unsigned char*)&HUDChargeMeter_bHandItemsDifferent) = 0;
        }
    }
    return 0;
}

// sub_14093be30  name: HUDChargeMeter::~HUDChargeMeter  // src: COMMONLIB (vtable slot 0x0: virtual ~HUDChargeMeter())
// sub_14093be30: calls sub_14093ba60(self); if (flags & 1) sub_1415a743c(self, 0x30); returns self.
HUDChargeMeter* HUDChargeMeter::DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */) {
    SKD_FN(14093be30);
    this->Teardown();
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 0x30);
    return this;
}
