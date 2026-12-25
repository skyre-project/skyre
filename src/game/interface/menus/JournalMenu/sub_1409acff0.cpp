// name: JournalMenu::ToggleOpenJournal  // src: LE_MAP (matched by hand, confidence: medium: body, callers; JournalMenu::ToggleOpenJournal: in the exe before CloseMenu as in the .obj; opens the journal, or closes it if it is open; the handler of the journal button calls it)
// sub_1409acff0: conditional dispatch on DAT_14219e5c0 state; allocates two records and forwards to sub_14116eca0 or sub_14116eb60.
#include "types/Struct_14060e9c0.h"
#include "types/Struct_140352f10.h"
#include "types/UI.h"
#include "types/InterfaceStrings.h"
#include "global_names.h"  // global names
extern "C" bool UI_GetMenuOpen_69530(void* self, void* p2);  // 141169530
extern "C" void* KeyEventQueue_AddEntry(void* self, unsigned int a, unsigned int b, unsigned char c, unsigned int d, unsigned char e);  // 141172b70
extern "C" long long UIMessageQueue_AddScaleformEvent(void* self, void* p2);  // 14116eca0
extern "C" void* SendUIMessage_6eb60(void* self, int a, char b);  // 14116eb60
extern "C" char* DAT_14219e5c0;
extern "C" InterfaceStrings* DAT_1421a05c8;  // class: InterfaceStrings (src: COMMONLIB InterfaceStrings::Singleton; layout checked against the original constructor)
extern "C" char* DAT_143210e30;

extern "C" Struct_140352f10* sub_1409acff0(unsigned char flag /* src: GUESS (low) */) {
    Struct_14060e9c0* stateRef;  // src: GUESS (low)
    if (UI_GetMenuOpen_69530(UI_pInstance, &g_pInterfaceStrings->journalMenu)) {
        void* recordA = KeyEventQueue_AddEntry(g_BSInputDeviceManager_ctor_ptr, 5, 9, 0, 0, 0);  // src: GUESS (low)
        void* recordB = KeyEventQueue_AddEntry(g_BSInputDeviceManager_ctor_ptr, 6, 9, 0, 0, 0);  // src: GUESS (low)
        UIMessageQueue_AddScaleformEvent(&g_pInterfaceStrings->journalMenu, recordA);
        return (Struct_140352f10*)UIMessageQueue_AddScaleformEvent(&g_pInterfaceStrings->journalMenu, recordB);
    } else {
        stateRef = (Struct_14060e9c0*)UI_pInstance;
        if (!((UI*)UI_pInstance)->numApplicationMenus)
            return (Struct_140352f10*)SendUIMessage_6eb60(&g_pInterfaceStrings->journalMenu, 1, flag);
    }
    return (Struct_140352f10*)stateRef;  // src: GUESS (low)
}
