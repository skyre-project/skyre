// name: `anonymous namespace'::FadeThenFastTravelCallback::OnFadeComplete  // src: LE_MAP (by vtable slot, confidence: high: slot 0x1 of IFadeDoneCallback; the LE vtable of the class has the same number of slots and this function there; 1 of 1 other sourced functions in this slot have the name)
// sub_14099fac0: tail-calls sub_14116eb60 with DAT_1421a05c8 + 0x110, 3, and 1.
#include "types/Struct_140352f10.h"
#include "types/InterfaceStrings.h"
#include "global_names.h"  // global names

extern "C" InterfaceStrings* DAT_1421a05c8;  // class: InterfaceStrings (src: COMMONLIB InterfaceStrings::Singleton; layout checked against the original constructor)
extern "C" void* SendUIMessage_6eb60(void* a1, int msgType, char payloadFlag);  // 14116eb60

extern "C" Struct_140352f10* sub_14099fac0() {
    return (Struct_140352f10*)SendUIMessage_6eb60(&g_pInterfaceStrings->mapMenu, 3, 1);
}
