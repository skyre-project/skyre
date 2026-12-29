// name: MainMenu_OnCreationClubClosed  // src: GUESS (confidence: low) (checks for an unseen message of the day and the platform's state, then goes on by whether there is a connection)
// sub_14095ce80: calls two init helpers, then tail-dispatches on a flag byte at +0x11f of sub_141598ef0().
extern "C" void sub_1406004d0(void);
extern "C" long long GetBethesdaPlatformState();  // 1406003c0
extern "C" void* BSWin32SystemUtility_func(void);  // 141598ef0
extern "C" long long MainMenu_OpenCreationClubMenu(void);  // 140959b90
extern "C" long long MainMenu_ShowLoadingNetworkMessage(void);  // 14095da80

extern "C" long long sub_14095ce80() {
    sub_1406004d0();
    int v = GetBethesdaPlatformState();
    char* p = (char*)BSWin32SystemUtility_func();
    if (!p[0x11f] || v == 1)
        return MainMenu_ShowLoadingNetworkMessage();
    return MainMenu_OpenCreationClubMenu();
}
