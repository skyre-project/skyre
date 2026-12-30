// name: FavoritesMenu::UseSelectedItem  // src: GUESS (confidence: medium) (asks the movie for GetSelectedIndex and uses that entry)
// locals: src: GUESS (confidence: medium) (named from their use)
// Queries _root.GetSelectedIndex via GFx and dispatches the action for the selected favorite entry.
#include "types/TESForm.h"
#include "types/TESBoundObject.h"
#include "types/FavoritesMenu.h"
#include <string.h>
#include "global_names.h"  // global names

namespace {
// Struct_14092df60_DAT_143230778: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14092df60_DAT_143230778 {
    unsigned char _pad_0[0xF8];
    long long currentProcess;  // F8  src: GUESS (medium)
};
static_assert(sizeof(Struct_14092df60_DAT_143230778) == 0x100, "Struct_14092df60_DAT_143230778 layout");
}

extern "C" void* DAT_143230778;
extern "C" void* DAT_1431a42f8;
extern "C" double DAT_141839ea8;
extern "C" char DAT_141971bc8[];

extern "C" unsigned int TESObjectREFR_GetRaceShieldBipedObject(char* a);  // 1402e5ba0
extern "C" unsigned int Actor_GetCurrentVoiceState(char* a);  // 1406d9250
extern "C" long long ActorEquipManager_ToggleEquipSpell(char* self, char* actor, TESBoundObject* a3, char* a4);  // 1406dd410
extern "C" unsigned long long ActorEquipManager_ToggleEquipShout(char* self, char* a2, TESBoundObject* a3);  // 1406dd510
extern "C" void ActorEquipManager_ToggleEquipItem(void* a, void* b, char* c, long long d, bool e);  // 1406dd100
extern "C" void AIProcess_Update3DModel_Impl(long long self, long long* actor);  // 1406f6720
extern "C" unsigned char BGSBipedObjectForm_FillsBipedSlot(char* a, unsigned int b);  // 1401d2170
extern "C" void sub_1407416b0(void* a);
extern "C" void SendUIMessage_SendInventoryUpdateMessage(char* a, void* b);  // 14098dea0
extern "C" void UIUtils_PlayMenuSound_920a0(void* arg);  // 1409920a0
extern "C" void GFxValue_ObjectInterface_ObjectRelease(void* unused, char* t, int* p);  // 140cf6890

namespace {
struct GfxVal {
    long long p;
    int flags;
    int pad;
    double num;
};
struct Frame {
    long long state;
    GfxVal v;
    ~Frame() {
        if (v.flags & 0x40)
            GFxValue_ObjectInterface_ObjectRelease((void*)v.p, (char*)&v, (int*)(*(long long*)&v.num));
    }
};
}

extern "C" long long sub_14092df60(FavoritesMenu* self, long long equipContext /* src: GUESS (medium) */) {
    Frame f;
    f.v.p = 0;
    f.v.flags = 0;
    char* obj = (char*)self->uiMovie;
    (*(void (**)(void*, const char*, GfxVal*, int, int))(*(char**)obj + 0xb8))(obj, "_root.GetSelectedIndex", &f.v, 0, 0);
    long long result = f.v.flags & 0x8f;
    if ((unsigned char)result == 3 && f.v.num != kDouble_Neg1) {
        if (self->favorites.size) {
            result = f.v.num;
            unsigned long long k = (unsigned)(int)result;
            k += k;
            char* data = (char*)self->favorites.data;
            TESBoundObject* boundObject = (TESBoundObject*)((char**)data)[k];
            if (boundObject) {
                unsigned char t = boundObject->formType;
                if (t == 0x16) {
                    ActorEquipManager_ToggleEquipSpell((char*)ActorEquipManager_pInstance, (char*)g_pPlayer, boundObject, (char*)equipContext);
                } else if (t == 0x77) {
                    if (!Actor_GetCurrentVoiceState((char*)g_pPlayer))
                        ActorEquipManager_ToggleEquipShout((char*)ActorEquipManager_pInstance, (char*)g_pPlayer, boundObject);
                } else {
                    ActorEquipManager_ToggleEquipItem(ActorEquipManager_pInstance, g_pPlayer, ((char**)data)[k + 1], equipContext, true);
                    long long unkF8 = ((Struct_14092df60_DAT_143230778*)g_pPlayer)->currentProcess;
                    if (unkF8) {
                        AIProcess_Update3DModel_Impl(unkF8, (long long*)g_pPlayer);
                        if (boundObject->formType == 0x1a) {
                            unsigned int r = TESObjectREFR_GetRaceShieldBipedObject((char*)g_pPlayer);
                            char* bipedModel = (char*)boundObject->GetBipedModel();
                            if (BGSBipedObjectForm_FillsBipedSlot(bipedModel, r))
                                sub_1407416b0(g_pPlayer);
                        }
                    }
                }
                UIUtils_PlayMenuSound_920a0(str_UIFavorite);
                self->isRefreshPending = 1;
                SendUIMessage_SendInventoryUpdateMessage((char*)g_pPlayer, 0);
            }
        }
    }
    return result;
}
