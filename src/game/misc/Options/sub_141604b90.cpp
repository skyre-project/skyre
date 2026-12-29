// name: Options::UpdateToggleButtonText  // src: GUESS (confidence: low) (picks one of two strings from a global flag, interns it, sets button text at self+0xa0)
// sub_141604b90: sets creation-check flag 0x25 and forwards a selected string to sub_1415f2210 via self+0xa0.
#include "types/Options.h"
#include "global_names.h"  // global names
struct UI_Button3;

// Opaque_141604b90_arg3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141604b90_arg3;

// Opaque_141604b90_arg4: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141604b90_arg4;

// Opaque_141604b90_interned: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141604b90_interned;

extern "C" unsigned long long* StringInternMap_GetOrInsert(const char* s);  // 1415c0f90
extern "C" void SendMarketplaceEvent_c1cc0(unsigned int code, const void* a2, void* a3, void* a4);  // 1415c1cc0
extern "C" void UI_Button3_SetText(UI_Button3* self, const char* text);  // 1415f2210
extern "C" char DAT_1420da572;
extern "C" char DAT_141b5a8b0[];
extern "C" char DAT_141b5a968[];

extern "C" void sub_141604b90(Options* self /* src: GUESS (high) */) {
    unsigned long long flag;  // src: GUESS (low)
    *(unsigned char*)&flag = g_MemoryManager_InitFunctorNodes_flag_2 == 0;
    Opaque_141604b90_arg3* arg3;  // src: GUESS (low)
    Opaque_141604b90_arg4* arg4;  // src: GUESS (low)
    SendMarketplaceEvent_c1cc0(0x25, (void*)flag, arg3, arg4);
    const char* s = g_MemoryManager_InitFunctorNodes_flag_2 == 0 ? str_CreationsEnableMissingCreationCheck : str_CreationsDisableMissingCreationCheck;  // src: GUESS (medium)
    Opaque_141604b90_interned* interned = (Opaque_141604b90_interned*)StringInternMap_GetOrInsert(s);  // src: GUESS (medium)
    // self+0xa0 is not a declared member of Options (it falls in the padding before unkA8); accessed by byte offset
    UI_Button3_SetText((UI_Button3*)self->unkA0, (const char*)interned);
}
