// 70 short functions of the original that only call another function, written out mechanically.

extern "C" char DAT_14209c8c0[];
extern "C" char DAT_14209c960[];
extern "C" char DAT_14209c990[];
extern "C" char DAT_14209cc30[];
extern "C" char DAT_14209ccb0[];
extern "C" char DAT_14209dee0[];
extern "C" char DAT_14209df10[];
extern "C" char DAT_14209df40[];
extern "C" char DAT_14209dfe8[];
extern "C" char DAT_14209e438[];
extern "C" char DAT_14209e5b8[];
extern "C" char DAT_1420b1c90[];
extern "C" char DAT_1420b1f00[];
extern "C" char DAT_1420b2f28[];
extern "C" char DAT_1420b31d8[];
extern "C" char DAT_1420b36f8[];
extern "C" char DAT_1420b47f8[];
extern "C" char DAT_1420b4828[];
extern "C" char DAT_1420b48a8[];
extern "C" char DAT_1420b4940[];
extern "C" char DAT_1420b4978[];
extern "C" char DAT_1420b49b0[];
extern "C" char DAT_1420b4a00[];
extern "C" char DAT_1420b57d0[];
extern "C" char DAT_1420b6820[];
extern "C" char DAT_1420b6e30[];
extern "C" char DAT_1420b6e98[];
extern "C" char DAT_1420b7188[];
extern "C" char DAT_1420b7780[];
extern "C" char DAT_1420b7f58[];
extern "C" char DAT_1420b8298[];
extern "C" char DAT_1420b8af8[];
extern "C" char DAT_1420b9828[];
extern "C" char DAT_1420b98a8[];
extern "C" char DAT_1420b9ec0[];
extern "C" char DAT_1420bcb98[];
extern "C" char DAT_1420bce00[];
extern "C" char DAT_1420bce08[];
extern "C" char DAT_1420bce10[];
extern "C" char DAT_1420cce88[];
extern "C" char DAT_1420cf730[];
extern "C" char DAT_1420d0218[];
extern "C" char DAT_1420d1e78[];
extern "C" char DAT_1420d1f50[];
extern "C" char DAT_1420d2518[];
extern "C" char DAT_1420d6880[];
extern "C" char DAT_1420d68b0[];
extern "C" char DAT_1420d7608[];
extern "C" char DAT_1431e0538[];
extern "C" char DAT_1431e7650[];
extern "C" char DAT_1431e76a8[];
extern "C" char DAT_1431e7740[];
extern "C" char DAT_1431e91e0[];
extern "C" char DAT_143211b48[];
extern "C" char DAT_143244310[];
extern "C" char DAT_143244cc0[];
extern "C" char DAT_14325a758[];
extern "C" char DAT_14325a760[];
extern "C" char DAT_143273940[];
extern "C" void sub_14010ba70(void*);
extern "C" void sub_14017b860();
extern "C" void sub_1401f7890();
extern "C" long long sub_140293b10(void*);
extern "C" void sub_14029c8f0();
extern "C" void* sub_1403cb240(void*);
extern "C" void sub_1403cb3a0();
extern "C" void sub_1403cb460();
extern "C" void sub_1403cb520();
extern "C" long long sub_1403eb4e0(void*);
extern "C" void sub_1403f4130();
extern "C" void sub_1403f41f0();
extern "C" void sub_1403f42b0();
extern "C" void sub_1403f4370();
extern "C" void sub_140442c60();
extern "C" void sub_1404b55a0();
extern "C" void sub_1405243d0();
extern "C" void sub_1405eac00();
extern "C" void sub_140aaa700();
extern "C" void sub_140cd4c50();
extern "C" void sub_140d0be30();
extern "C" void sub_140eb1100();
extern "C" void sub_1410148b0();
extern "C" void sub_14107a820();
extern "C" void sub_14107a900();
extern "C" void sub_1410bf160();
extern "C" void sub_1414e5930(void*, void*);
extern "C" void sub_1414e5940(void*, void*);
extern "C" void sub_1414e5970(void*, void*);
extern "C" bool sub_1414e5980(void*, void*);
extern "C" void sub_1414e7430(void*, void*);
extern "C" bool sub_1414e7440(void*, void*);
extern "C" void sub_1414eb570();
extern "C" void sub_1414ed1c0();
extern "C" void sub_141554ed0();

extern "C" void sub_1414e8820(void* a, void* b) { sub_1414e5930(a, b); }
extern "C" void sub_1414e8830(void* a, void* b) { sub_1414e5940(a, b); }
extern "C" void sub_1414e8860(void* a, void* b) { sub_1414e5970(a, b); }
extern "C" bool sub_1414e8870(void* a, void* b) { return sub_1414e5980(a, b); }
extern "C" void sub_14151d6a0(void* a, void* b) { sub_1414e7430(a, b); }
extern "C" bool sub_14151d6b0(void* a, void* b) { return sub_1414e7440(a, b); }
extern "C" bool sub_141529780(void* a, void* b) { return sub_1414e7440(a, b); }
extern "C" bool sub_14152c400(void* a, void* b) { return sub_1414e7440(a, b); }
extern "C" void sub_1415531c0(void* a, void* b) { sub_1414e7430(a, b); }
extern "C" bool sub_1415531d0(void* a, void* b) { return sub_1414e7440(a, b); }
extern "C" void sub_1415a743c(void* a) { sub_14010ba70(a); }
extern "C" void sub_14174b9e0() { ((void(*)(void*))sub_1403cb3a0)(DAT_14209c8c0); }
extern "C" void* sub_14174b9f0() { return sub_1403cb240((void*)(DAT_1431e0538)); }
extern "C" void sub_14174ba60() { ((void(*)(void*))sub_1403cb520)(DAT_14209c960); }
extern "C" void sub_14174bb00() { ((void(*)(void*))sub_1403cb460)(DAT_14209c990); }
extern "C" long long sub_14174c4a0() { return sub_140293b10((void*)(DAT_14209cc30)); }
extern "C" long long sub_14174cae0() { return sub_1403eb4e0((void*)(DAT_14209ccb0)); }
extern "C" void sub_14174cf70() { ((void(*)(void*))sub_1403f4130)(DAT_14209df40); }
extern "C" void sub_14174cfb0() { ((void(*)(void*))sub_1403f42b0)(DAT_14209dee0); }
extern "C" void sub_14174cfc0() { ((void(*)(void*))sub_1403f4370)(DAT_14209df10); }
extern "C" void sub_14174cfe0() { ((void(*)(void*))sub_1403f41f0)(DAT_14209dfe8); }
extern "C" void sub_14174dc70() { ((void(*)(void*))sub_1401f7890)(DAT_14209e438); }
extern "C" void sub_14174e460() { ((void(*)(void*))sub_1401f7890)(DAT_14209e5b8); }
extern "C" void sub_14178a0f0() { ((void(*)(void*))sub_140eb1100)(DAT_1431e7650); }
extern "C" void sub_14178a120() { ((void(*)(void*))sub_140eb1100)(DAT_1431e76a8); }
extern "C" void sub_14178ad60() { ((void(*)(void*))sub_140442c60)(DAT_1431e7740); }
extern "C" void sub_14178b100() { ((void(*)(void*))sub_140eb1100)(DAT_1431e91e0); }
extern "C" void sub_14178b9d0() { ((void(*)(void*))sub_1401f7890)(DAT_1420b1c90); }
extern "C" void sub_14178bb50() { ((void(*)(void*))sub_1401f7890)(DAT_1420b1f00); }
extern "C" void sub_14178d230() { ((void(*)(void*))sub_1404b55a0)(DAT_1420b2f28); }
extern "C" void sub_14178da10() { ((void(*)(void*))sub_14029c8f0)(DAT_1420b31d8); }
extern "C" void sub_14178ec10() { ((void(*)(void*))sub_1405243d0)(DAT_1420b36f8); }
extern "C" void sub_141791ce0() { ((void(*)(void*))sub_1401f7890)(DAT_1420b47f8); }
extern "C" void sub_141791d00() { ((void(*)(void*))sub_1401f7890)(DAT_1420b4828); }
extern "C" void sub_141791d80() { ((void(*)(void*))sub_1401f7890)(DAT_1420b48a8); }
extern "C" void sub_141791f00() { ((void(*)(void*))sub_1401f7890)(DAT_1420b4940); }
extern "C" void sub_141791f50() { ((void(*)(void*))sub_1401f7890)(DAT_1420b4978); }
extern "C" void sub_141791fb0() { ((void(*)(void*))sub_1401f7890)(DAT_1420b49b0); }
extern "C" void sub_1417920a0() { ((void(*)(void*))sub_1405eac00)(DAT_1420b4a00); }
extern "C" void sub_1417928b0() { ((void(*)(void*))sub_140eb1100)(DAT_143211b48); }
extern "C" void sub_141794a00() { ((void(*)(void*))sub_1401f7890)(DAT_1420b57d0); }
extern "C" void sub_141798210() { ((void(*)(void*))sub_1401f7890)(DAT_1420b6820); }
extern "C" void sub_1417997b0() { ((void(*)(void*))sub_1401f7890)(DAT_1420b6e30); }
extern "C" void sub_141799b90() { ((void(*)(void*))sub_1401f7890)(DAT_1420b6e98); }
extern "C" void sub_14179aa80() { ((void(*)(void*))sub_14017b860)(DAT_143244310); }
extern "C" void sub_14179ac90() { ((void(*)(void*))sub_1401f7890)(DAT_1420b7188); }
extern "C" void sub_14179aca0() { ((void(*)(void*))sub_14017b860)(DAT_143244cc0); }
extern "C" void sub_14179cdf0() { ((void(*)(void*))sub_1401f7890)(DAT_1420b7780); }
extern "C" void sub_14179d4f0() { ((void(*)(void*))sub_1401f7890)(DAT_1420b7f58); }
extern "C" void sub_14179e240() { ((void(*)(void*))sub_1401f7890)(DAT_1420b8298); }
extern "C" void sub_14179fdc0() { ((void(*)(void*))sub_1401f7890)(DAT_1420b8af8); }
extern "C" void sub_1417a1530() { ((void(*)(void*))sub_1401f7890)(DAT_1420b9828); }
extern "C" void sub_1417a1590() { ((void(*)(void*))sub_1401f7890)(DAT_1420b98a8); }
extern "C" void sub_1417a2640() { ((void(*)(void*))sub_1401f7890)(DAT_1420b9ec0); }
extern "C" void sub_1417aeb00() { ((void(*)(void*))sub_1401f7890)(DAT_1420bcb98); }
extern "C" void sub_1417b0480() { ((void(*)(void*))sub_140eb1100)(DAT_14325a758); }
extern "C" void sub_1417b0490() { ((void(*)(void*))sub_140eb1100)(DAT_14325a760); }
extern "C" void sub_1417b0590() { ((void(*)(void*))sub_140aaa700)(DAT_1420bce10); }
extern "C" void sub_1417b05a0() { ((void(*)(void*))sub_140aaa700)(DAT_1420bce08); }
extern "C" void sub_1417b05b0() { ((void(*)(void*))sub_140aaa700)(DAT_1420bce00); }
extern "C" void sub_1417b0d80() { ((void(*)(void*))sub_140cd4c50)(DAT_143273940); }
extern "C" void sub_1417b1540() { ((void(*)(void*))sub_140d0be30)(DAT_1420cce88); }
extern "C" void sub_1417b2410() { ((void(*)(void*))sub_1401f7890)(DAT_1420cf730); }
extern "C" void sub_1417b2d10() { ((void(*)(void*))sub_1410148b0)(DAT_1420d0218); }
extern "C" void sub_1417b3f50() { ((void(*)(void*))sub_14107a820)(DAT_1420d1e78); }
extern "C" void sub_1417b3f60() { ((void(*)(void*))sub_14107a900)(DAT_1420d1f50); }
extern "C" void sub_1417b50e0() { ((void(*)(void*))sub_1410bf160)(DAT_1420d2518); }
extern "C" void sub_1417c10d0() { ((void(*)(void*))sub_1414ed1c0)(DAT_1420d6880); }
extern "C" void sub_1417c10e0() { ((void(*)(void*))sub_1414eb570)(DAT_1420d68b0); }
extern "C" void sub_1417c37a0() { ((void(*)(void*))sub_141554ed0)(DAT_1420d7608); }
