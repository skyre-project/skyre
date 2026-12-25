// PlacePlayerMarkerCallbackFunctor: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/PlacePlayerMarkerCallbackFunctor.h
#include "types/MapMenu.h"
#include "types/PlacePlayerMarkerCallbackFunctor.h"
#include "types/InterfaceStrings.h"
#include "global_names.h"  // global names
struct PlayerCharacter;
extern "C" bool UI_GetMenuOpen_69530(void* self, void* p2);  // 141169530
extern "C" void PlayerCharacter_RemovePlayerMapMarker(PlayerCharacter* p);  // 14074cd90
extern "C" void* DAT_14219e5c0;
extern "C" InterfaceStrings* DAT_1421a05c8;  // class: InterfaceStrings (src: COMMONLIB InterfaceStrings::Singleton; layout checked against the original constructor)
extern "C" PlayerCharacter* DAT_143230778;
extern "C" float DAT_14331c458;
extern "C" float DAT_14331c45c;
extern "C" float DAT_14331c460;
extern "C" float DAT_143258c20;
extern "C" float DAT_143258c24;
extern "C" float DAT_143258c28;

// sub_14099f790  name: `anonymous namespace'::PlacePlayerMarkerCallbackFunctor::Run  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IMessageBoxCallback; the name our header has for it from CommonLib; LE: operator())
// sub_14099f790: gated update of obj+0x10 state (flag copy, float-constant store) then sub_14099bbf0(obj,1,mode).
long long PlacePlayerMarkerCallbackFunctor::Run(char kind /* src: GUESS (low) */) {
    SKD_FN(14099f790);
    bool gateOpen = UI_GetMenuOpen_69530(UI_pInstance, &g_pInterfaceStrings->mapMenu);  // src: GUESS (medium)
    if (gateOpen) {
        MapMenu* menu = this->mapMenu;  // src: GUESS (high)
        if (menu) {
            if (kind) {
                if (kind == 2) {
                    PlayerCharacter_RemovePlayerMapMarker(g_pPlayer);  // clears the player's marker ref handle
                    g_MapMenu_float = NiPoint3_ZERO;
                    float midValue = g_HighProcessData_ctor_float;  // src: GUESS (low)
                    g_MapMenu_float_3 = g_HighProcessData_ctor_float_2;
                    g_MapMenu_float_2 = midValue;
                }
            } else {
                menu->PlacePlayerSetMarker(*(float*)&this->cursorPosX, *(float*)&this->cursorPosY);  // begin placement at cursor
            }
            MapMenu* menuRaw = this->mapMenu;  // src: GUESS (low)
            unsigned char flag = menuRaw->localMapMenu.unk303FC;  // src: GUESS (medium)
            menuRaw->localMapMenu.unk303FE = flag;
            this->mapMenu->controlsReady = (unsigned char)(flag == 0);
            int mode = 7;  // src: GUESS (medium)
            if (flag) mode = 4;
            return (long long)this->mapMenu->RegisterHandlers(true, mode);  // SetInputHandlersEnabled(menu, true, mode)
        }
    }
    return gateOpen;  // src: GUESS (low)
}
