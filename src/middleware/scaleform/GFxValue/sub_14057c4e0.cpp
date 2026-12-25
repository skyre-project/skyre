// name: BNetAccountMenu_LinkToSteam  // src: GUESS (confidence: medium) (sets sub_14057d680 as the system's callback and starts the Steam login)
// sub_14057c4e0: store &sub_14057d680 at obj+0x100 of sub_141598ef0() result, then tail-call sub_141599430(sub_141598ef0()).
#include "types/BSWin32SystemUtility.h"
extern "C" void* BSWin32SystemUtility_func(void);  // 141598ef0
extern "C" void BSSystemUtility_CallVirtualSlot17(void*** a);  // 141599430
extern "C" void BNetAccountMenu_BeginLogin(void);  // 14057d680

extern "C" void sub_14057c4e0(void) {
    BSWin32SystemUtility* p = (BSWin32SystemUtility*)BSWin32SystemUtility_func();
    *(void**)&p->unk060[20] = (void*)BNetAccountMenu_BeginLogin;
    BSSystemUtility_CallVirtualSlot17((void***)BSWin32SystemUtility_func());
}
