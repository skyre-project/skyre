// name: Papyrus_Debug_Notification  // src: EXE (Papyrus native registration "Debug"."Notification")
// sub_140a1f570: if sub_140eb1380(a4) != 0, tail-call sub_140991a30(*a4, NULL, true)
#include "types/_nested.h"
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/Struct_1401bb0c0.h"
#include "skd_ints.h"
extern "C" void SendHUDMessage_ShowHUDMessage(const char* text, void* ctx, bool dedupe);  // 140991a30
extern "C" long long BSFixedString_length(void* self);  // 140eb1380

extern "C" void sub_140a1f570(BSScript__Internal__VirtualMachine* self, s64 a2, s64 a3, clib::BSFixedString* textSlot /* src: GUESS (medium) */) {
    // Show the HUD message only when the check on the slot passes.
    if ((unsigned int)BSFixedString_length(textSlot))
        SendHUDMessage_ShowHUDMessage(textSlot->data, 0, true);
}
