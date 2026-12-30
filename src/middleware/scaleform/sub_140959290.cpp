// name: MainMenu::EndPressStartState  // src: EXE (FxDelegate callback "EndPressStartState" registered by sub_140958690, vtable slot of that class)
// sub_140959290: resolve object via sub_14159de50, conditionally notify, then tail-call sub_14095c490.
#include "types/FxDelegateArgs.h"
#include "global_names.h"  // global names
extern "C" void* BSStreamSystemUtility_QInstance(__int64 a1, __int64 a2);  // 14159de50
extern "C" void Main_MoviePlayer_Initialize(void* p, unsigned int flag);  // 14065b480
extern "C" __int64 MainMenu_ProcessStartButtonPress(void* p);  // 14095c490
extern "C" void* DAT_143230530;
extern "C" void* DAT_143258220;

extern "C" __int64 sub_140959290(FxDelegateArgs* self, __int64 startArgs /* src: GUESS (medium) */) {
    void* v = BSStreamSystemUtility_QInstance((__int64)self, startArgs);
    if ((*(unsigned char (**)(void*))(*(char**)v + 0x38))(v))
        Main_MoviePlayer_Initialize(appMain, 0);
    return MainMenu_ProcessStartButtonPress(pMainMenu_G);
}
