// name: Papyrus_Game_SetBeastForm  // src: EXE (Papyrus native registration "Game"."SetBeastForm")
// sub_140a25610: forwards flag to sub_14095f730 on a global; if flag is false, calls sub_1408fb5a0 (PlayerCamera::UpdateThirdPerson) on another global with 0.
#include "types/PlayerCamera.h"
#include "types/BSScript__Internal__VirtualMachine.h"
#include "global_names.h"  // global names
struct MenuControls;

// Opaque_140a25610_a2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a25610_a2;

// Opaque_140a25610_a3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a25610_a3;
extern "C" MenuControls* DAT_1431dfd78;
extern "C" PlayerCamera* DAT_1431a5478;
extern "C" void MenuControls_SetBeastForm(void* a, unsigned char b);  // 14095f730

extern "C" void sub_140a25610(BSScript__Internal__VirtualMachine* self, Opaque_140a25610_a2* a2, Opaque_140a25610_a3* a3, unsigned char flag /* src: GUESS (low) */) {
    MenuControls_SetBeastForm(g_pMenuControls, flag);
    // Likely PlayerCamera::UpdateThirdPerson, called only when flag is clear.
    if (!flag)
        PlayerCamera_pInstance->UpdateThirdPerson(0);
}
