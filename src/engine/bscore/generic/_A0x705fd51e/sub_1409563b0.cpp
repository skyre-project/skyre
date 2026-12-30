// name: `anonymous namespace'::SpendSoulCallback::Run  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IMessageBoxCallback; the name our header has for it from CommonLib; LE: operator())
// sub_1409563b0: UI shout learn-all/learn-single notification and DragonSoulSpent response
#include "types/ActorValueOwner.h"
#include "types/TESShout.h"
#include "types/MagicMenu.h"
#include "types/SpendSoulCallback.h"
#include "types/TESForm.h"
#include "skd_ints.h"
#include "types/InterfaceStrings.h"
#include "global_names.h"  // global names
struct TESObjectREFR;
struct TESShout;

namespace {
// Struct_1409563b0_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1409563b0_unk00 {
    unsigned char _pad_0[0xB8];
    unsigned char unkB8[0x8];  // B8  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1409563b0_unk00) == 0xC0, "Struct_1409563b0_unk00 layout");
}

namespace {
// Struct_1409563b0_rec: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409563b0_rec {
    unsigned char _pad_0[0x18];
    void* shout;  // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_1409563b0_rec) == 0x20, "Struct_1409563b0_rec layout");
}

namespace {
// Struct_1409563b0_power: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1409563b0_power {
    Struct_1409563b0_unk00* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0xA];
    unsigned char unlockFlags;  // 12  src: GUESS (medium)
    unsigned char _pad_13[0x5];
};
static_assert(sizeof(Struct_1409563b0_power) == 0x18, "Struct_1409563b0_power layout");
}
struct Provider;

extern "C" void UIUtils_PlayMenuSound_920a0(const void* arg);  // 1409920a0
extern "C" bool UI_GetMenuOpen_69530(void* self, void* p2);  // 141169530
extern "C" void FxValue_AssignAndInvokeCall(void* ctx, void* val, Provider* prov, void* unused);  // 14117a9d0
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*));  // 1415a7e5c
extern "C" void __cdecl EHVectorConstructorIterator(void* ptr, unsigned long long size, unsigned long long count, void(__cdecl* ctor)(void*), void(__cdecl* dtor)(void*));  // 1415a7fc4
extern "C" long long MagicItemList_GetSelectedItem(void* menuList);  // 140956c10
extern "C" int TESShout_GetHighestKnownVariation(TESShout* self);  // 140387da0
extern "C" int TESShout_GetHighestVariation(TESShout* self);  // 140387e20
extern "C" long long ShoutMastered_NotifyOfShoutMastered();  // 14073e720
extern "C" long long WordUnlocked_NotifyOfWordUnlocked(char a1);  // 14073e690
extern "C" void TESForm_SetUnlockedFlag(void* p, bool b);  // 1401e6190
extern "C" long long MagicItemList_Update_Impl(void* a, TESObjectREFR* b);  // 140956ef0
extern "C" void GFxValue_ctor_75550(void* p);  // 140575550
extern "C" void GFxValue_Release(void* p);  // 140575960
extern "C" char* DAT_14219e5c0;
extern "C" InterfaceStrings* DAT_1421a05c8;  // class: InterfaceStrings (src: COMMONLIB InterfaceStrings::Singleton; layout checked against the original constructor)
extern "C" char* DAT_143230778;
extern "C" float DAT_1417e2820;
extern "C" char DAT_14196f560[];
extern "C" char str_14197a878[];
extern "C" char str_14197a888[];
extern "C" char str_14197a8a0[];

namespace {
struct FxArgs {
    void** vt;
    char buf[0x18];
    int count;
};
struct ArrGuard {
    char* p;
    ArrGuard(char* q) : p(q) { EHVectorConstructorIterator(p, 0x18, 1, GFxValue_ctor_75550, GFxValue_Release); }
    ~ArrGuard() { CRT_EHVectorDestructorIterator(p, 0x18, 1, GFxValue_Release); }
};
}

extern "C" long long sub_1409563b0(SpendSoulCallback* self /* src: GUESS (medium) */, bool flag /* src: GUESS (low) */) {
    bool ok = UI_GetMenuOpen_69530(UI_pInstance, &g_pInterfaceStrings->magicMenu);
    long long result = ok;
    if (ok) {
        if (!flag) {
            MagicMenu* owner = self->magicMenu;  // src: GUESS (medium)
            result = MagicItemList_GetSelectedItem(owner->itemList);
            Struct_1409563b0_rec* rec = (Struct_1409563b0_rec*)result;  // src: GUESS (medium)
            if (rec) {
                TESForm* shout = (TESForm*)rec->shout;  // src: GUESS (medium)
                if (shout) {
                    if (shout->formType == 0x77) {
                        int total = TESShout_GetHighestKnownVariation((TESShout*)shout);  // src: GUESS (medium)
                        result = total;
                        int unlocked = 0;  // src: GUESS (medium)
                        s64 count = total;  // src: GUESS (medium)
                        if (total >= 0) {
                            s64 idx = 0;  // src: GUESS (low)
                            char* entry = (char*)&static_cast<TESShout*>(shout)->variations[0];  // src: GUESS (low)
                            Struct_1409563b0_power* power;  // src: GUESS (low)
                            for (;; entry += 0x18) {
                                power = (Struct_1409563b0_power*)*(char**)entry;
                                bool t = (*(bool (**)(void*))(power->vtbl)->unkB8)(power);
                                result = t;
                                if (t) {
                                    if ((power->unlockFlags & 1) == 0)
                                        break;
                                }
                                ++unlocked;
                                if (++idx > count)
                                    return result;
                            }
                            if (unlocked == (unsigned int)TESShout_GetHighestVariation((TESShout*)shout)) {
                                UIUtils_PlayMenuSound_920a0(str_UIShoutLearnAll);
                                ShoutMastered_NotifyOfShoutMastered();
                            } else {
                                UIUtils_PlayMenuSound_920a0(str_UIShoutLearnSingle);
                            }
                            TESForm_SetUnlockedFlag(power, true);
                            ActorValueOwner* ui = (ActorValueOwner*)(g_pPlayer + 0xb8);  // src: GUESS (low)
                            ui->ModActorValue(0u, 0x85u, kFloat_Neg1);
                            FxArgs args;  // src: GUESS (medium)
                            args.vt = (void**)FxResponseArgs_0_vftable;
                            ArrGuard guard(args.buf);  // src: GUESS (medium)
                            args.count = 1;
                            FxValue_AssignAndInvokeCall(owner->uiMovie, str_DragonSoulSpent, (Provider*)&args, (void*)GFxValue_ctor_75550);
                            WordUnlocked_NotifyOfWordUnlocked(unlocked == 0);
                            MagicItemList_Update_Impl(owner->itemList, (TESObjectREFR*)g_pPlayer);
                            return result;
                        }
                    }
                }
            }
        }
    }
    return result;
}
