// name: Upsell::IsAvailable  // src: GUESS (confidence: medium) (true while bUpsellOwned is unset and the content is missing; callers use callbacks taking Upsell::UpsellResult)
#include "types/MainMenu.h"
#include "global_names.h"  // global names

// Opaque_140611be0_resource: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140611be0_resource;

extern "C" void* GetGlobal_74ef0();  // 141274ef0
extern "C" char OwnedContent_IsOwned(void* a, const char* b);  // 1406101c0
extern "C" char DAT_1420b5270[];
extern "C" void* DAT_143220e70;

// body: MUDCRAB (unmapped/support/FreeFunction_611be0.cpp)
extern "C" bool sub_140611be0(char* base /* byte view for the state byte at +0x48 (_pad_48) (src: GUESS (low)) */) {
    if (!base[0x48]) {
        if (bUpsellOwned_General[0]) {
            base[0x48] = 1;
        } else {
            const char* name = (const char*)GetGlobal_74ef0();  // src: GUESS (low)
            base[0x48] = OwnedContent_IsOwned(g_InitGlobalManager_ptr, name);
            if (base[0x48])
                bUpsellOwned_General[0] = 1;
        }
    }
    return !base[0x48];
}
