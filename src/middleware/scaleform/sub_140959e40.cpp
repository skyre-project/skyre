// name: MainMenu::CreationClub  // src: EXE (FxDelegate callback "CreationClub" registered by sub_140958690, vtable slot of that class)
// sub_140959e40: calls two setup routines, then tail-dispatches to sub_14095da80 or sub_140959b90 based on flag at +0x11f and result==1

namespace {
// Struct_140573d00_ret: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140573d00_ret {
    unsigned char _pad_0[0x11F];
    unsigned char unk11F;  // 11F
};
}
extern "C" void sub_1406004d0(void);
extern "C" long long GetBethesdaPlatformState();  // 1406003c0
extern "C" void* BSWin32SystemUtility_func(void);  // 141598ef0
extern "C" __int64 MainMenu_OpenCreationClubMenu(void);  // 140959b90
extern "C" __int64 MainMenu_ShowLoadingNetworkMessage(void);  // 14095da80

extern "C" __int64 sub_140959e40(void) {
    sub_1406004d0();
    int v = GetBethesdaPlatformState();
    unsigned char b = ((Struct_140573d00_ret*)(BSWin32SystemUtility_func()))->unk11F;
    if (!b || v == 1)
        return MainMenu_ShowLoadingNetworkMessage();
    return MainMenu_OpenCreationClubMenu();
}
