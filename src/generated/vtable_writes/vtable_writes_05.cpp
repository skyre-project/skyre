// 11 short functions of the original that set an object's virtual table (short constructors and destructors), written out mechanically.

extern "C" void sub_140cebd80();
extern "C" void sub_140ebff20();
extern "C" void sub_140f0af40();
extern "C" void sub_141245590();
extern "C" void sub_1414e5e90();
extern "C" char vtbl_14191e460[];
extern "C" char vtbl_141930f18[];
extern "C" char vtbl_141990f18[];
extern "C" char vtbl_141a226f0[];
extern "C" char vtbl_141a452a8[];
extern "C" char vtbl_141a50608[];
extern "C" char vtbl_141acb290[];
extern "C" char vtbl_141acb3b0[];
extern "C" char vtbl_141acb3d8[];
extern "C" char vtbl_141acb400[];
extern "C" char vtbl_141b2f5d0[];

extern "C" void sub_140cebe10(void** a) { *a = vtbl_141a226f0; ((void(*)(void**))sub_140cebd80)(a); }
extern "C" void sub_140ed5500(void** a) { *a = vtbl_141a452a8; ((void(*)(void**))sub_140ebff20)(a); }
extern "C" void sub_140f1f3c0(void** a) { *a = vtbl_141a50608; ((void(*)(void**))sub_140f0af40)(a); }
extern "C" void sub_141215fa0(void** a) { *a = vtbl_14191e460; }
extern "C" void sub_141236d50(void** a) { *a = vtbl_141930f18; }
extern "C" void sub_141245680(void** a) { *a = vtbl_141acb290; }
extern "C" void sub_141245e30(void** a) { *a = vtbl_141acb3b0; ((void(*)(void**))sub_141245590)(a); }
extern "C" void sub_1412468e0(void** a) { *a = vtbl_141acb3d8; ((void(*)(void**))sub_141245590)(a); }
extern "C" void sub_141246b50(void** a) { *a = vtbl_141acb400; ((void(*)(void**))sub_141245590)(a); }
extern "C" void sub_141496df0(void** a) { *a = vtbl_141990f18; }
extern "C" void sub_1414e89b0(void** a) { *a = vtbl_141b2f5d0; ((void(*)(void**))sub_1414e5e90)(a); }
