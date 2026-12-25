// name: MainMenu::TryLoadBackgroundMovie  // src: GUESS (confidence: low) (state byte at +0x48 gates a one-time resource load via a global flag; return value reflects load suc)
#include "types/MainMenu.h"
#include "global_names.h"  // global names

// Opaque_140611be0_resource: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140611be0_resource;

extern "C" void* GetGlobal_74ef0();  // 141274ef0
extern "C" char UIManager_IsMenuNameRegistered(void* a, const char* b);  // 1406101c0
extern "C" char DAT_1420b5270[];
extern "C" void* DAT_143220e70;

extern "C" bool sub_140611be0(char* base /* byte view for the state byte at +0x48 (_pad_48) (src: GUESS (low)) */) {
    char state = base[0x48];  // src: GUESS (medium)
    if (state == 0) {
        if (bUpsellOwned_General[0]) {
            base[0x48] = 1;
            return false;
        }
        Opaque_140611be0_resource* resource = (Opaque_140611be0_resource*)GetGlobal_74ef0();  // src: GUESS (low)
        char ok = UIManager_IsMenuNameRegistered(g_InitGlobalManager_ptr, (const char*)resource);  // src: GUESS (medium)
        base[0x48] = ok;
        if (ok) {
            bUpsellOwned_General[0] = 1;
            return base[0x48] == 0;  // src: GUESS (low)
        }
        return true;
    }
    return state == 0;  // src: GUESS (low)
}
