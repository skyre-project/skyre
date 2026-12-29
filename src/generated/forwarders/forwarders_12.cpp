// 389 short functions of the original that only call another function, written out mechanically.

#include "types/PlayerCamera.h"
#include "types/hkpWorld.h"

extern "C" char DAT_14196b918[];
extern "C" void sub_14010d6a0(void*);
extern "C" void sub_14014fa20();
extern "C" bool sub_14018ff80(void*, void*);
extern "C" void sub_1401c6630();
extern "C" void* sub_1401e8460(void*);
extern "C" unsigned int sub_140228e80(void*);
extern "C" void* sub_140229670(void*);
extern "C" long long sub_140293b10(void*);
extern "C" void sub_1402a3dd0();
extern "C" long long sub_140446b20(void*);
extern "C" void sub_1404f3660();
extern "C" void sub_140585610();
extern "C" char sub_1405d5c00(void*);
extern "C" void sub_14086d920();
extern "C" char sub_1408e3ed0(void*, void*, void*);
extern "C" void* sub_1408e6c60(void*, void*);
extern "C" void* sub_1408e7090(void*, void*);
extern "C" unsigned int sub_1408e7ac0();
extern "C" int sub_1408e7bd0();
extern "C" int sub_1408e7c60();
extern "C" int sub_1408e7cf0();
extern "C" void* sub_1408ef8e0(void*);
extern "C" void* sub_1408efa10(void*);
extern "C" void* sub_1408efae0(void*);
extern "C" unsigned int sub_1408efce0();
extern "C" unsigned int sub_1408efd70();
extern "C" unsigned int sub_1408efe00();
extern "C" unsigned int sub_1408efef0();
extern "C" unsigned int sub_1408effe0();
extern "C" unsigned int sub_1408f00d0();
extern "C" unsigned int sub_1408f0160();
extern "C" unsigned int sub_1408f01f0();
extern "C" unsigned int sub_1408f02e0();
extern "C" unsigned int sub_1408f03d0();
extern "C" unsigned int sub_1408f0460();
extern "C" unsigned int sub_1408f04f0();
extern "C" unsigned int sub_1408f05e0();
extern "C" int sub_1408f0670();
extern "C" unsigned int sub_1408f07b0();
extern "C" void* sub_1408f1690(void*);
extern "C" void* sub_1408f17a0(void*);
extern "C" void sub_1408f1840();
extern "C" void sub_1408fc2d0(void*);
extern "C" void sub_1408ff750(void*, int);
extern "C" void sub_1408ff880();
extern "C" void sub_140900280(void*, float, float, float);
extern "C" unsigned int sub_1409002a0(void*, void*);
extern "C" void sub_14090cd20(void*);
extern "C" long long sub_1409149e0(void*);
extern "C" void* sub_14091bc20(void*);
extern "C" void sub_14091be00();
extern "C" void sub_140924540(void*);
extern "C" void sub_1409350a0();
extern "C" void sub_140936340();
extern "C" void sub_140937c30();
extern "C" void sub_1409558d0();
extern "C" void sub_140955990();
extern "C" void sub_14098c440();
extern "C" long long sub_140990d10(long long, void*);
extern "C" void sub_140993380();
extern "C" void sub_140995be0(void*);
extern "C" void sub_1409a11b0(void*);
extern "C" long long sub_1409a8af0(void*, void*);
extern "C" void sub_1409b0ea0();
extern "C" long long sub_1409b8f50(void*);
extern "C" void sub_1409b9000();
extern "C" void sub_1409b90e0();
extern "C" void sub_1409bb380();
extern "C" void sub_1409bc0c0();
extern "C" void sub_1409bfe00();
extern "C" void sub_1409bfe80(void*);
extern "C" void sub_1409bff00();
extern "C" void sub_1409bffc0();
extern "C" void sub_1409c5200(void*);
extern "C" void sub_1409c5280();
extern "C" void sub_1409c5340();
extern "C" void sub_1409c5400();
extern "C" void sub_1409ec1f0(void*);
extern "C" void sub_1409ec340(void*);
extern "C" void sub_1409eca40();
extern "C" void sub_1409ecbc0();
extern "C" long long sub_140a18520(void*);
extern "C" void sub_140a4f4a0();
extern "C" bool sub_140a4f5c0(void*);
extern "C" void sub_140a4f7f0();
extern "C" void* sub_140a6a810(void*);
extern "C" unsigned int sub_140a6d190(void*, void*, void*);
extern "C" void sub_140a6eb30();
extern "C" void sub_140a7c090(void*);
extern "C" void sub_140a9c580(void*);
extern "C" void sub_140aa2c40(void*, void*, void*);
extern "C" int sub_140aa58f0(void*, void*);
extern "C" void sub_140aa6680();
extern "C" void* sub_140aa77f0(void*, unsigned long long, int);
extern "C" void sub_140aa79a0(void*, unsigned long long, int, char);
extern "C" void sub_140aa82f0(void*, void*);
extern "C" void sub_140aaacf0(void*);
extern "C" float sub_140aabb90(float, float);
extern "C" void sub_140aaf910();
extern "C" unsigned long long sub_140ab16c0(void*);
extern "C" void* sub_140ab19d0(void*, int);
extern "C" int sub_140ab1ad0(void*, void*);
extern "C" unsigned int sub_140ab1b50(void*);
extern "C" int sub_140ab1c20(void*, void*);
extern "C" unsigned int sub_140ab1ca0(void*);
extern "C" unsigned int sub_140ab2140(void*);
extern "C" void sub_140ab27e0();
extern "C" void sub_140ab3720();
extern "C" void sub_140ab5b10(void*, void*, void*);
extern "C" unsigned int sub_140ab60b0(void*);
extern "C" void* sub_140abd7b0(void*, unsigned long long);
extern "C" void sub_140abe760();
extern "C" void sub_140abedb0(void*, unsigned long long);
extern "C" void sub_140ad41c0();
extern "C" void* sub_140adcc50();
extern "C" void* sub_140adcdf0();
extern "C" void* sub_140add5c0();
extern "C" void* sub_140add660();
extern "C" void* sub_140add7d0();
extern "C" void* sub_140add930();
extern "C" void* sub_140add9f0();
extern "C" void* sub_140adda60();
extern "C" void* sub_140addad0();
extern "C" void* sub_140ade270();
extern "C" void* sub_140ade3f0();
extern "C" void* sub_140adeb60();
extern "C" void* sub_140adf870();
extern "C" void* sub_140adf8b0();
extern "C" void* sub_140adfb20();
extern "C" void sub_140aeb760();
extern "C" long long sub_140b27060(void*);
extern "C" void sub_140b274d0();
extern "C" void sub_140b6d160(void*, float);
extern "C" unsigned char sub_140b6d180(void*);
extern "C" unsigned char sub_140b6d1a0(void*);
extern "C" void sub_140b6ff90(void*);
extern "C" void sub_140b71080();
extern "C" void sub_140b7e1e0();
extern "C" void sub_140b7f4e0(void*, void*);
extern "C" void sub_140b83340();
extern "C" void sub_140ba4350();
extern "C" void sub_140ba8b80(void*);
extern "C" void sub_140ba8d80(void*);
extern "C" void* sub_140bafc30();
extern "C" void* sub_140bafc90();
extern "C" void* sub_140bafcc0();
extern "C" void* sub_140bafcf0();
extern "C" void* sub_140bafd20();
extern "C" void* sub_140bafd50();
extern "C" void* sub_140bafe40();
extern "C" void* sub_140bafea0();
extern "C" void* sub_140baff00();
extern "C" void* sub_140baff60();
extern "C" void* sub_140baffa0();
extern "C" void* sub_140bb0020();
extern "C" void* sub_140bb0050();
extern "C" void* sub_140bb00b0();
extern "C" void* sub_140bb00e0();
extern "C" void* sub_140bb0110();
extern "C" long long sub_140bb4540(void*);
extern "C" unsigned int sub_140bb5530(void*, void*);
extern "C" void sub_140bbc550(void*);
extern "C" void* sub_140bc37c0(void*);
extern "C" void* sub_140bc3850(void*);
extern "C" void sub_140bc38d0(void*);
extern "C" void sub_140bc61e0();
extern "C" char sub_140bc7e30(void*);
extern "C" char sub_140bd5520(void*, void*, void*);
extern "C" void sub_140bd7950(void*);
extern "C" void* sub_140bd79d0(void*);
extern "C" void* sub_140bd7ae0(void*);
extern "C" void sub_140bd7b70(void*);
extern "C" void sub_140bd7bf0(void*);
extern "C" void sub_140bd7c70(void*);
extern "C" void sub_140bd7d50(void*);
extern "C" void sub_140bd7e80(void*);
extern "C" void sub_140bd8150();
extern "C" void sub_140bd8210();
extern "C" void sub_140bd82b0();
extern "C" void sub_140bd8370();
extern "C" void sub_140bd8410();
extern "C" void sub_140bd84b0();
extern "C" void sub_140bdc810(void*);
extern "C" void sub_140bddd30();
extern "C" void sub_140be2ff0(void*);
extern "C" void sub_140be32a0();
extern "C" void sub_140be3340();
extern "C" void sub_140beae10(void*);
extern "C" void sub_140bee5a0();
extern "C" void sub_140bfaae0(void*, void*);
extern "C" void* sub_140bfab20(void*);
extern "C" void sub_140c00660();
extern "C" void sub_140c02200(void*, float, void*);
extern "C" void sub_140c03c10();
extern "C" void sub_140c03c30(void*, void*);
extern "C" void sub_140c263b0(void*, void*, void*, void*);
extern "C" void sub_140c43610();
extern "C" int sub_140c599f0(void*, void*);
extern "C" void* sub_140c60610(void*, void*);
extern "C" unsigned long long sub_140c744a0(void*, void*, int);
extern "C" void* sub_140c74540(void*, void*);
extern "C" unsigned int sub_140c74560(void*, void*);
extern "C" void sub_140c9cdc0(void*, void*);
extern "C" void sub_140c9cf10(void*, float, float, void*);
extern "C" void sub_140ca2e00();
extern "C" void sub_140ca3af0();
extern "C" void sub_140ca51b0();
extern "C" void sub_140cb1a70();
extern "C" void sub_140cb95c0();
extern "C" void sub_140cd2420();
extern "C" void sub_140cd24e0();
extern "C" void sub_140cd25a0();
extern "C" void sub_140cd53d0();
extern "C" void* sub_140cd8360();
extern "C" void sub_140cd84a0();
extern "C" void sub_140cdfc60(void*, unsigned long long);
extern "C" void sub_140ce2900();
extern "C" void sub_140cea730();
extern "C" void sub_140cebf80(void*, void*, bool);
extern "C" void sub_140cf31e0();
extern "C" void sub_140cf3250();
extern "C" void sub_140cfa270(void*);
extern "C" void sub_140cff340();
extern "C" void sub_140d048a0();
extern "C" void sub_140d27ac0();
extern "C" void sub_140d78540();
extern "C" void* sub_140dabe60(void*, void*);
extern "C" void sub_140e00300(void*, void*);
extern "C" void sub_140e14f00();
extern "C" long long sub_140e206d0(void*, void*);
extern "C" long long sub_140e2b960(void*, void*, char);
extern "C" unsigned char sub_140e34120(void*, int, long long);
extern "C" long long sub_140e967f0(void*);
extern "C" void sub_140ea5860(void*);
extern "C" bool sub_140eaedf0(void*, int);
extern "C" unsigned int sub_140eaeed0(void*);
extern "C" unsigned int sub_140eaef10(void*);
extern "C" void sub_140eb1100(void*);
extern "C" void* sub_140eb11e0(void*, void*);
extern "C" unsigned int sub_140eba0b0(void*, void*, unsigned int);
extern "C" void sub_140ebbc60(void*, int);
extern "C" void sub_140ebff20(void*);
extern "C" void sub_140ec1680(void*);
extern "C" void* sub_140ec3870();
extern "C" void sub_140eca220(void*);
extern "C" void sub_140eca2c0(void*);
extern "C" unsigned int sub_140ed6540(void*, void*);
extern "C" int sub_140ed72e0(void*, void*, char);
extern "C" long long sub_140edc750(void*, void*, void*);
extern "C" void sub_140edc790();
extern "C" void sub_140edc7a0();
extern "C" long long sub_140edc7b0(void*, void*);
extern "C" void sub_140edc7d0();
extern "C" void sub_140ee0680(void*, void*);
extern "C" bool sub_140ee0700(void*, void*);
extern "C" void sub_140ee15a0(void*, void*);
extern "C" bool sub_140ee1650(void*, void*);
extern "C" void sub_140ee3be0(void*);
extern "C" void sub_140ee8c40(void*);
extern "C" void sub_140eea3e0(void*, void*, void*);
extern "C" void sub_140eea6c0(void*, void*);
extern "C" void sub_140eea710(void*, void*);
extern "C" bool sub_140eea7b0(void*, void*);
extern "C" void sub_140eea880(void*, void*);
extern "C" bool sub_140eea9a0(void*, void*);
extern "C" void sub_140eebf40(void*, void*);
extern "C" void sub_140eecf00(void*, void*);
extern "C" void sub_140eecfb0(void*, void*);
extern "C" bool sub_140eed040(void*, void*);
extern "C" void sub_140ef98c0();
extern "C" bool sub_140ef98d0(void*, void*);
extern "C" void sub_140efc290(void*, void*);
extern "C" bool sub_140efc380(void*, void*);
extern "C" bool sub_140efc4a0();
extern "C" void sub_140f00830();
extern "C" void sub_140f008f0();
extern "C" void sub_140f08460();
extern "C" void* sub_140f096e0(void*, void*);
extern "C" bool sub_140f0a920(void*, void*);
extern "C" void sub_140f0c9f0();
extern "C" void sub_140f1e640();
extern "C" void sub_140f1e650();
extern "C" long long sub_140f1e660(void*, void*);
extern "C" void sub_140f1e670();
extern "C" void sub_14116eef0(void*);
extern "C" void sub_14125ad10();
extern "C" void sub_14148fc10(void*);
extern "C" void sub_141496cd0(void*);
extern "C" void sub_1414aa340(void*);
extern "C" void sub_1415a743c();
extern "C" int sub_1415a9876(void*, void*);
extern "C" void sub_1415a9a02();

extern "C" void sub_1408d8b90(char* a, char* b) { ((void(*)(char*))sub_14086d920)(b); }
extern "C" void sub_1408e3410(char* a) { ((void(*)(char*))sub_1404f3660)(a + 0x8); }
extern "C" char sub_1408e3a00(char* a, void* b, void* c) { return sub_1408e3ed0(a + 0x8, b, c); }
extern "C" int sub_1408e5320() { return sub_1408e7cf0(); }
extern "C" int sub_1408e5420() { return sub_1408e7bd0(); }
extern "C" void* sub_1408e5a00(void* a, void* b) { return sub_1408e6c60(a, b); }
extern "C" int sub_1408e5ac0() { return sub_1408e7c60(); }
extern "C" unsigned int sub_1408e66a0() { return sub_1408e7ac0(); }
extern "C" void* sub_1408e66b0(void* a, void* b) { return sub_1408e7090(a, b); }
extern "C" unsigned int sub_1408ea4d0() { return sub_1408efce0(); }
extern "C" void* sub_1408ea5d0(char* a) { return sub_1408efae0(a + 0x38); }
extern "C" void* sub_1408ea5e0(char* a) { return sub_1408f1690(a + 0x38); }
extern "C" unsigned int sub_1408ea670() { return sub_1408f03d0(); }
extern "C" void* sub_1408ea7c0(char* a) { return sub_1408efa10(a + 0x38); }
extern "C" void sub_1408ea7d0(char* a) { ((void(*)(char*))sub_1408f1840)(a + 0x38); }
extern "C" unsigned int sub_1408ea860() { return sub_1408efd70(); }
extern "C" void* sub_1408ea9a0(char* a) { return sub_1408efae0(a + 0x38); }
extern "C" void* sub_1408ea9b0(char* a) { return sub_1408f1690(a + 0x38); }
extern "C" unsigned int sub_1408eaa40() { return sub_1408f0460(); }
extern "C" void* sub_1408eabd0(char* a) { return sub_1408efa10(a + 0x38); }
extern "C" void sub_1408eabe0(char* a) { ((void(*)(char*))sub_1408f1840)(a + 0x38); }
extern "C" unsigned int sub_1408eac70() { return sub_1408f00d0(); }
extern "C" void* sub_1408eadc0(char* a) { return sub_1408ef8e0(a + 0x38); }
extern "C" void* sub_1408eadd0(char* a) { return sub_1408f17a0(a + 0x38); }
extern "C" unsigned int sub_1408eaea0() { return sub_1408f0160(); }
extern "C" void* sub_1408eb030(char* a) { return sub_1408ef8e0(a + 0x38); }
extern "C" void* sub_1408eb040(char* a) { return sub_1408f17a0(a + 0x38); }
extern "C" unsigned int sub_1408eb110() { return sub_1408f05e0(); }
extern "C" void* sub_1408eb260(char* a) { return sub_1408ef8e0(a + 0x38); }
extern "C" void* sub_1408eb270(char* a) { return sub_1408f17a0(a + 0x38); }
extern "C" int sub_1408eb320() { return sub_1408f0670(); }
extern "C" void* sub_1408eb4b0(char* a) { return sub_1408ef8e0(a + 0x38); }
extern "C" void* sub_1408eb4c0(char* a) { return sub_1408f17a0(a + 0x38); }
extern "C" unsigned int sub_1408eb580() { return sub_1408f04f0(); }
extern "C" void* sub_1408eb680(char* a) { return sub_1408efa10(a + 0x38); }
extern "C" void sub_1408eb690(char* a) { ((void(*)(char*))sub_1408f1840)(a + 0x38); }
extern "C" unsigned int sub_1408eb720() { return sub_1408f02e0(); }
extern "C" void* sub_1408eb820(char* a) { return sub_1408efa10(a + 0x38); }
extern "C" void sub_1408eb830(char* a) { ((void(*)(char*))sub_1408f1840)(a + 0x38); }
extern "C" unsigned int sub_1408eb8c0() { return sub_1408f01f0(); }
extern "C" void* sub_1408ebb70(char* a) { return sub_1408f1690(a + 0x38); }
extern "C" unsigned int sub_1408ebc00() { return sub_1408effe0(); }
extern "C" void* sub_1408ebeb0(char* a) { return sub_1408f1690(a + 0x38); }
extern "C" unsigned int sub_1408ebf40() { return sub_1408efef0(); }
extern "C" void* sub_1408ec1d0(char* a) { return sub_1408f1690(a + 0x38); }
extern "C" unsigned int sub_1408ec270() { return sub_1408efe00(); }
extern "C" void* sub_1408ec500(char* a) { return sub_1408f1690(a + 0x38); }
extern "C" unsigned int sub_1408ee620() { return sub_1408f07b0(); }
extern "C" void sub_1408f3980() { ((void(*)(void*))sub_1409350a0)(DAT_14196b918); }
// class: GUESS (confidence: medium) (recorded in the running game)
extern "C" unsigned int sub_1408f92f0(char* a, void* b) { return sub_1409002a0(*(void**)&((PlayerCamera*)a)->cameraStates[2], b); }
// class: GUESS (confidence: medium) (recorded in the running game)
extern "C" void sub_1408f9310(char* a, float b, float c, float d) { sub_140900280(*(void**)&((PlayerCamera*)a)->cameraStates[2], b, c, d); }
// class: GUESS (confidence: medium) (recorded in the running game)
extern "C" void sub_1408f99c0(char* a, int b) { sub_1408ff750(*(void**)&((PlayerCamera*)a)->cameraStates[7], b); }
// class: GUESS (confidence: medium) (recorded in the running game)
extern "C" void sub_1408f99e0(char* a) { ((void(*)(void*))sub_1408ff880)(*(void**)&((PlayerCamera*)a)->cameraStates[7]); }
extern "C" bool sub_1408fb240(char* a, void* b) { return sub_14018ff80(a + 0x3c, b); }
extern "C" void sub_1408fc3c0(void* a) { sub_1408fc2d0(a); }
extern "C" void sub_140907280(void* a) { sub_14116eef0(a); }
extern "C" void sub_14090cd10(void* a) { sub_14090cd20(a); }
extern "C" long long sub_1409149d0(void* a) { return sub_1409149e0(a); }
extern "C" void* sub_14091b850(void* a) { return sub_14091bc20(a); }
extern "C" long long sub_14091bde0(void* a) { return sub_140293b10(a); }
extern "C" void sub_14091bdf0(char* a) { ((void(*)(char*))sub_14091be00)(a + 0x8); }
extern "C" long long sub_14091c600(char* a) { return sub_140293b10(a + 0x8); }
extern "C" void sub_140924510(void* a) { sub_140924540(a); }
extern "C" void sub_140935090(char* a) { ((void(*)(char*, unsigned char))sub_140936340)(a, 0x1u); }
extern "C" void sub_14093d1b0(char* a) { ((void(*)(char*, unsigned int))sub_140937c30)(a, 0); }
extern "C" void sub_14094a410(void* a) { sub_14010d6a0(a); }
extern "C" void sub_14094d630(void* a) { sub_14116eef0(a); }
extern "C" void sub_1409557f0(char* a) { ((void(*)(char*))sub_1409558d0)(a + 0x8); }
extern "C" void sub_140955800(char* a) { ((void(*)(char*))sub_140955990)(a + 0x8); }
#pragma optimize("t", on)
extern "C" void sub_14095ec10(char* a, bool b) { if (b) ((void(*)(char*, unsigned int))sub_1415a743c)(a, 16); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_14095ec20(char* a, bool b) { if (b) ((void(*)(char*, unsigned int))sub_1415a743c)(a, 16); }
#pragma optimize("", on)
extern "C" long long sub_140981df0(char* a) { return sub_140446b20(a + 0x8); }
extern "C" long long sub_140981e00(char* a) { return sub_140446b20(a + 0x8); }
extern "C" long long sub_140981e70(char* a) { return sub_140446b20(a + 0x8); }
extern "C" void sub_140984c80(char* a) { ((void(*)(char*))sub_14010d6a0)(a + 0x8); }
extern "C" void sub_14098c330() { sub_14098c440(); }
extern "C" void sub_14098cad0(char* a) { ((void(*)(void*))sub_1402a3dd0)(*(void**)(a + 0x10)); }
extern "C" void* sub_14098f470(char* a, void* b) { return sub_140eb11e0(a + 0x48, b); }
extern "C" long long sub_140990c10(long long a, void* b) { return sub_140990d10(a, b); }
extern "C" void sub_140995a40(void* a) { sub_140995be0(a); }
extern "C" void sub_14099cd60(char* a) { ((void(*)(char*))sub_140993380)(a + 0x60); }
extern "C" void sub_1409a11a0(void* a) { sub_1409a11b0(a); }
extern "C" long long sub_1409a8140(void* a, void* b) { return sub_1409a8af0(a, b); }
extern "C" void sub_1409b0e90(char* a) { ((void(*)(char*))sub_1409b0ea0)(a + 0x8); }
extern "C" long long sub_1409b7300(char* a) { return sub_1409b8f50(*(void**)a); }
extern "C" void sub_1409b7380(char* a) { ((void(*)(void*))sub_1409b9000)(*(void**)a); }
extern "C" void sub_1409b7450(char* a) { ((void(*)(void*))sub_1409b90e0)(*(void**)a); }
extern "C" void sub_1409bb370(char* a) { ((void(*)(char*))sub_1409bb380)(a + 0x8); }
extern "C" void sub_1409bfde0() { sub_1409bfe00(); }
extern "C" void sub_1409bfdf0(void* a) { sub_1409bfe80(a); }
extern "C" void sub_1409c0080(char* a) { ((void(*)(char*))sub_1409bff00)(a + 0x8); }
extern "C" void sub_1409c0090(char* a) { ((void(*)(char*))sub_1409bffc0)(a + 0x8); }
extern "C" void sub_1409c51f0(void* a) { sub_1409c5200(a); }
extern "C" void sub_1409cae50(char* a) { ((void(*)(char*))sub_1401c6630)(a + 0x8); }
extern "C" void sub_1409d2920(void* a) { sub_141496cd0(a); }
extern "C" void sub_1409d2930(void* a) { sub_141496cd0(a); }
extern "C" void sub_1409d2940(void* a) { sub_141496cd0(a); }
extern "C" void sub_1409d2950(void* a) { sub_141496cd0(a); }
extern "C" void sub_1409d2960(void* a) { sub_141496cd0(a); }
extern "C" void sub_1409d2970(void* a) { sub_141496cd0(a); }
extern "C" void sub_1409d2980(void* a) { sub_141496cd0(a); }
extern "C" void sub_1409d2990(void* a) { sub_141496cd0(a); }
extern "C" void sub_1409d29a0(void* a) { sub_141496cd0(a); }
extern "C" void sub_1409d29b0(void* a) { sub_141496cd0(a); }
extern "C" void sub_1409d29c0(void* a) { sub_141496cd0(a); }
extern "C" void sub_1409d29d0(void* a) { sub_141496cd0(a); }
extern "C" void sub_1409d29e0(void* a) { sub_141496cd0(a); }
extern "C" void sub_1409d29f0(void* a) { sub_141496cd0(a); }
extern "C" void sub_1409d2a00(void* a) { sub_141496cd0(a); }
extern "C" void sub_1409d2a10(void* a) { sub_141496cd0(a); }
extern "C" void sub_1409d2a20(void* a) { sub_141496cd0(a); }
extern "C" void sub_1409d2a30(void* a) { sub_141496cd0(a); }
extern "C" void sub_1409d2a40(void* a) { sub_141496cd0(a); }
extern "C" void sub_1409d2a50(void* a) { sub_141496cd0(a); }
extern "C" void sub_1409d2a60(void* a) { sub_141496cd0(a); }
extern "C" void sub_1409d2a70(void* a) { sub_141496cd0(a); }
extern "C" void sub_1409d2a80(void* a) { sub_141496cd0(a); }
extern "C" void sub_1409d7430(char* a) { ((void(*)(char*))sub_1409bc0c0)(a + 0x3a8); }
extern "C" void sub_1409ec890(char* a) { ((void(*)(char*))sub_1409c5280)(a + 0x8); }
extern "C" void sub_1409ec9a0(char* a) { ((void(*)(char*))sub_1409c5340)(a + 0x8); }
extern "C" void sub_1409ec9b0(char* a) { ((void(*)(char*))sub_1409eca40)(a + 0x8); }
extern "C" void sub_1409ec9c0(char* a) { ((void(*)(char*))sub_1409c5400)(a + 0x8); }
extern "C" void sub_1409ec9d0(char* a) { ((void(*)(char*))sub_1409ecbc0)(a + 0x8); }
extern "C" void sub_1409eca20(void* a) { sub_1409ec1f0(a); }
extern "C" void sub_1409eca30(void* a) { sub_1409ec340(a); }
extern "C" void sub_1409eccb0(char* a) { ((void(*)(char*))sub_14014fa20)(a + 0x8); }
extern "C" void sub_1409ece10(void* a) { sub_141496cd0(a); }
extern "C" void sub_1409ece20(void* a) { sub_141496cd0(a); }
extern "C" void sub_1409ece30(void* a) { sub_141496cd0(a); }
extern "C" void sub_1409ece40(void* a) { sub_141496cd0(a); }
extern "C" void sub_1409ece50(void* a) { sub_141496cd0(a); }
extern "C" void sub_1409ece60(void* a) { sub_141496cd0(a); }
extern "C" void sub_1409ecea0(void* a) { sub_140ec1680(a); }
extern "C" void sub_1409ecf00(void* a) { sub_141496cd0(a); }
extern "C" void sub_1409ecf10(void* a) { sub_141496cd0(a); }
extern "C" void sub_1409ecf20(void* a) { sub_141496cd0(a); }
extern "C" void sub_1409ed260(void* a) { sub_141496cd0(a); }
extern "C" void sub_1409ed290(void* a) { sub_141496cd0(a); }
extern "C" void sub_1409ed2a0(void* a) { sub_141496cd0(a); }
extern "C" void sub_1409ed2b0(void* a) { sub_141496cd0(a); }
extern "C" void sub_1409ed340(void* a) { sub_141496cd0(a); }
extern "C" void sub_1409ed3d0(void* a) { sub_141496cd0(a); }
extern "C" void sub_1409ed5c0(void* a) { sub_14148fc10(a); }
extern "C" void sub_1409ed8c0(void* a) { sub_141496cd0(a); }
extern "C" void sub_1409ed8d0(void* a) { sub_141496cd0(a); }
extern "C" void sub_1409ed8e0(void* a) { sub_141496cd0(a); }
extern "C" void sub_1409ed8f0(void* a) { sub_141496cd0(a); }
extern "C" void sub_1409ed900(void* a) { sub_141496cd0(a); }
extern "C" void sub_1409ed930(void* a) { sub_141496cd0(a); }
extern "C" void sub_1409fdcc0(char* a) { ((void(*)(char*))sub_140eb1100)(a + 0x8); }
extern "C" void sub_140a0c310(void* a) { sub_140eb1100(a); }
extern "C" long long sub_140a18510(char* a) { return sub_140a18520(a + 0x8); }
extern "C" void sub_140a329a0() { sub_140a4f4a0(); }
extern "C" bool sub_140a329b0(void* a) { return sub_140a4f5c0(a); }
extern "C" void sub_140a329c0() { sub_140a4f7f0(); }
extern "C" void sub_140a54dc0(void* a) { sub_1414aa340(a); }
extern "C" void* sub_140a68060(void* a) { return sub_140a6a810(a); }
extern "C" unsigned int sub_140a6a800(char* a, void* b, void* c) { return sub_140a6d190(*(void**)(a + 0x8), b, c); }
extern "C" void sub_140a6bd70(char* a) { ((void(*)(char*))sub_140585610)(a + 0x8); }
extern "C" void sub_140a6bd80(char* a) { ((void(*)(char*))sub_14125ad10)(a + 0x8); }
#pragma optimize("t", on)
extern "C" void sub_140a6c720(char* a, bool b) { if (b) ((void(*)(char*, unsigned int))sub_1415a743c)(a, 16); }
#pragma optimize("", on)
extern "C" void sub_140a6d480() { sub_140a6eb30(); }
extern "C" void sub_140a7c1d0(void* a) { sub_140a7c090(a); }
extern "C" void sub_140a9b490(char* a, char* b) { ((void(*)(char*))sub_1415a9a02)(b); }
extern "C" void sub_140a9bf90(void* a) { sub_140a9c580(a); }
extern "C" void sub_140aa7990(void* a, unsigned long long b, int c, char d) { sub_140aa79a0(a, b, c, d); }
extern "C" void sub_140aa82e0(void* a, void* b) { sub_140aa82f0(a, b); }
extern "C" void sub_140aabb80(void* a) { sub_140aaacf0(a); }
extern "C" int sub_140aad980(char* a, void* b) { return sub_140aa58f0(*(void**)a, b); }
extern "C" void sub_140aaf8a0() { sub_140aaf910(); }
extern "C" void* sub_140ab1a40(void* a, int b) { return sub_140ab19d0(a, b); }
extern "C" void sub_140ab27d0() { sub_140ab27e0(); }
extern "C" void sub_140ab3670() { sub_140ab3720(); }
extern "C" unsigned int sub_140ab6550(char* a) { return sub_140ab60b0(*(void**)(a + 0x10)); }
extern "C" void sub_140ab8020(char* a) { ((void(*)(char*))sub_140aa6680)(a + 0x10); }
extern "C" void* sub_140ab8be0(char* a, unsigned long long b) { return sub_140abd7b0(a + 0x30, b); }
extern "C" void sub_140abc930() { sub_140abe760(); }
extern "C" void sub_140abc940() { sub_140abe760(); }
extern "C" void* sub_140abce20(char* a, unsigned long long b) { return sub_140abd7b0(a + 0x10, b); }
extern "C" void sub_140abe150(char* a, void* b, void* c) { sub_140ab5b10(a + 0x158, b, c); }
extern "C" void sub_140abe920(void* a, unsigned long long b) { sub_140abedb0(a, b); }
extern "C" void sub_140abe950(void* a, unsigned long long b) { sub_140abedb0(a, b); }
extern "C" void* sub_140acbb40() { return sub_140adcdf0(); }
extern "C" void sub_140ad42a0() { sub_140ad41c0(); }
extern "C" void* sub_140ae7100() { return sub_140add5c0(); }
extern "C" void* sub_140ae7b10() { return sub_140add7d0(); }
extern "C" void sub_140aeca70() { sub_140aeb760(); }
extern "C" void* sub_140af22b0() { return sub_140adf8b0(); }
extern "C" void* sub_140affc30() { return sub_140adcc50(); }
extern "C" void* sub_140b01830() { return sub_140add660(); }
extern "C" void* sub_140b034d0() { return sub_140add930(); }
extern "C" void* sub_140b03ba0() { return sub_140add9f0(); }
extern "C" void* sub_140b04320() { return sub_140adda60(); }
extern "C" void* sub_140b052d0() { return sub_140addad0(); }
extern "C" long long sub_140b068b0(void* a) { return sub_140b27060(a); }
extern "C" void sub_140b06f50() { sub_140b274d0(); }
extern "C" void* sub_140b08120() { return sub_140ade270(); }
extern "C" void* sub_140b09ab0() { return sub_140ade3f0(); }
extern "C" void* sub_140b13620() { return sub_140adeb60(); }
extern "C" void sub_140b15c60(void* a, void* b, void* c) { sub_140aa2c40(a, b, c); }
extern "C" void* sub_140b1b740() { return sub_140adfb20(); }
extern "C" void* sub_140b32cb0(char* a, unsigned long long b, int c) { return sub_140aa77f0(a + 0x18, b, c); }
extern "C" void* sub_140b32cd0(char* a) { return sub_140bfab20(a + 0x10); }
extern "C" void sub_140b32ce0(char* a, void* b) { sub_140bfaae0(a + 0x10, b); }
extern "C" void sub_140b4f5a0(char* a, float b, void* c) { sub_140c02200(a + 0x60, b, c); }
// class: GUESS (confidence: medium) (every caller passes it)
extern "C" void sub_140b5b220(char* a, float b) { sub_140b6d160(*(void**)&((hkpWorld*)a)->simulation, b); }
// class: GUESS (confidence: medium) (every caller passes it)
extern "C" unsigned char sub_140b5b230(char* a) { return sub_140b6d180(*(void**)&((hkpWorld*)a)->simulation); }
// class: GUESS (confidence: medium) (recorded in the running game)
extern "C" unsigned char sub_140b5b240(char* a) { return sub_140b6d1a0(*(void**)&((hkpWorld*)a)->simulation); }
// class: GUESS (confidence: medium) (recorded in the running game)
extern "C" void sub_140b5c280(char* a, void* b) { sub_140b7f4e0(*(void**)&((hkpWorld*)a)->pendingOperations, b); }
extern "C" void sub_140b66070(void* a) { sub_140b6ff90(a); }
extern "C" void sub_140b70f10(char* a) { ((void(*)(char*))sub_140b71080)(a + 0x48); }
extern "C" void sub_140b7dd30(char* a) { ((void(*)(char*))sub_140b7e1e0)(a + 0x40); }
extern "C" void sub_140b83330(char* a, char* b, char* c) { ((void(*)(char*, char*, char*, unsigned int))sub_140b83340)(a, b, c, 0x1u); }
extern "C" void sub_140ba4300(char* a) { ((void(*)(char*))sub_140ba4350)(a - 0x20); }
extern "C" void sub_140ba8b70(void* a) { sub_140ba8b80(a); }
extern "C" void sub_140ba8d40(void* a) { sub_140ba8d80(a); }
extern "C" void* sub_140baf4e0() { return sub_140bafd20(); }
extern "C" void* sub_140bb0900() { return sub_140bafd50(); }
extern "C" void* sub_140bb1f00() { return sub_140bb0050(); }
extern "C" void* sub_140bb2a80() { return sub_140bb0110(); }
extern "C" void* sub_140bb31e0() { return sub_140bafc30(); }
extern "C" void* sub_140bb3b50() { return sub_140bafc90(); }
extern "C" long long sub_140bb40e0(void* a) { return sub_140bb4540(a); }
extern "C" void* sub_140bb4890() { return sub_140bafcc0(); }
extern "C" unsigned int sub_140bb4a20(void* a, void* b) { return sub_140bb5530(a, b); }
extern "C" void* sub_140bb5630() { return sub_140bafcf0(); }
extern "C" void* sub_140bb7080() { return sub_140bafe40(); }
extern "C" void* sub_140bb7960() { return sub_140bafea0(); }
extern "C" void* sub_140bb82a0() { return sub_140baff00(); }
extern "C" void* sub_140bb8850() { return sub_140baff60(); }
extern "C" void* sub_140bb9d80() { return sub_140baffa0(); }
extern "C" void* sub_140bbb370() { return sub_140bb0020(); }
extern "C" void* sub_140bbbcc0() { return sub_140bb00b0(); }
extern "C" void* sub_140bbc0a0() { return sub_140bb00e0(); }
extern "C" void* sub_140bc37a0(void* a) { return sub_140bc37c0(a); }
extern "C" void* sub_140bc37b0(void* a) { return sub_140bc3850(a); }
extern "C" void sub_140bc3b00(void* a) { sub_140bc38d0(a); }
extern "C" void sub_140bc6000(char* a) { ((void(*)(char*))sub_140bc61e0)(a + 0x8); }
extern "C" char sub_140bc8090(char* a) { return sub_140bc7e30(a + 0xd0); }
extern "C" char sub_140bd3650(void* a, void* b, void* c) { return sub_140bd5520(a, b, c); }
extern "C" void sub_140bd7780(void* a) { sub_140bd7950(a); }
extern "C" void* sub_140bd7790(void* a) { return sub_140bd79d0(a); }
extern "C" void* sub_140bd77a0(void* a) { return sub_140bd7ae0(a); }
extern "C" void sub_140bd77b0(void* a) { sub_140bd7b70(a); }
extern "C" void sub_140bd77c0(void* a) { sub_140bd7bf0(a); }
extern "C" void sub_140bd77d0(void* a) { sub_140bd7c70(a); }
extern "C" void sub_140bd7820(void* a) { sub_140bd7d50(a); }
extern "C" void sub_140bd8550(char* a) { ((void(*)(char*))sub_140bd8150)(a + 0x8); }
extern "C" void sub_140bd8560(char* a) { ((void(*)(char*))sub_140bd8210)(a + 0x8); }
extern "C" void sub_140bd8570(char* a) { ((void(*)(char*))sub_140bd82b0)(a + 0x8); }
extern "C" void sub_140bd8580(char* a) { ((void(*)(char*))sub_140bd8370)(a + 0x8); }
extern "C" void sub_140bd8590(char* a) { ((void(*)(char*))sub_140bd8410)(a + 0x8); }
extern "C" void sub_140bd85a0(char* a) { ((void(*)(char*))sub_140bd84b0)(a + 0x8); }
extern "C" void sub_140bd85b0(void* a) { sub_140bd7e80(a); }
extern "C" void sub_140bd9070(void* a) { sub_140bbc550(a); }
extern "C" void sub_140bd9240(void* a) { sub_140eb1100(a); }
extern "C" void sub_140bd9250(void* a) { sub_140bdc810(a); }
extern "C" void sub_140bddd20(char* a) { ((void(*)(char*))sub_140bddd30)(a + 0x8); }
extern "C" void sub_140be3400(char* a) { ((void(*)(char*))sub_140be32a0)(a + 0x8); }
extern "C" void sub_140be3410(char* a) { ((void(*)(char*))sub_140be3340)(a + 0x8); }
extern "C" void sub_140be3420(void* a) { sub_140eb1100(a); }
extern "C" void sub_140be3650(void* a) { sub_140be2ff0(a); }
extern "C" void sub_140be3670(void* a) { sub_140bbc550(a); }
extern "C" void sub_140be36d0(void* a) { sub_140eb1100(a); }
extern "C" void sub_140beb0b0(void* a) { return sub_140beae10(a); }
extern "C" void sub_140bee3b0() { sub_140bee5a0(); }
extern "C" float sub_140bfe480(float a, float b) { return sub_140aabb90(a, b); }
extern "C" void sub_140c00700(char* a, char* b) { ((void(*)(char*, char*, unsigned int))sub_140c00660)(a, b, 0x2u); }
extern "C" void sub_140c00760(char* a, char* b) { ((void(*)(char*, char*, unsigned int))sub_140c00660)(a, b, 0x4u); }
extern "C" void sub_140c03c50() { sub_140c03c10(); }
extern "C" void sub_140c03c60(void* a, void* b) { sub_140c03c30(a, b); }
extern "C" void sub_140c263a0(void* a, void* b, void* c, void* d) { sub_140c263b0(a, b, c, d); }
extern "C" void sub_140c3f430(void* a) { sub_140eb1100(a); }
extern "C" void sub_140c3f460(void* a) { sub_140eb1100(a); }
extern "C" void sub_140c3f490(void* a) { sub_140eb1100(a); }
extern "C" void sub_140c3f4a0(void* a) { sub_140eb1100(a); }
extern "C" void sub_140c3f4b0(void* a) { sub_140eb1100(a); }
extern "C" void sub_140c436a0(char* a) { ((void(*)(char*))sub_140c43610)(a + 0x8); }
extern "C" void* sub_140c44cd0() { return sub_140adf870(); }
extern "C" void sub_140c4c460() { sub_140ca51b0(); }
extern "C" int sub_140c59160(void* a, void* b) { return sub_140c599f0(a, b); }
extern "C" void* sub_140c5bd20(char* a, void* b) { return sub_140c60610(*(void**)(a + 0x10), b); }
extern "C" int sub_140c65570(char* a, void* b) { return sub_140ab1c20(*(void**)(a + 0x10), b); }
extern "C" int sub_140c65610(char* a, void* b) { return sub_140ab1ad0(*(void**)(a + 0x10), b); }
extern "C" unsigned long long sub_140c656d0(char* a) { return sub_140ab16c0(*(void**)(a + 0x10)); }
extern "C" unsigned int sub_140c656f0(char* a) { return sub_140ab1ca0(*(void**)(a + 0x10)); }
extern "C" unsigned int sub_140c65700(char* a) { return sub_140ab1b50(*(void**)(a + 0x10)); }
extern "C" unsigned int sub_140c65920(char* a) { return sub_140ab2140(*(void**)(a + 0x10)); }
extern "C" unsigned long long sub_140c73700(char* a, void* b, int c) { return sub_140c744a0(*(void**)(a + 0x10), b, c); }
extern "C" void* sub_140c73710(char* a, void* b) { return sub_140c74540(*(void**)(a + 0x10), b); }
extern "C" unsigned int sub_140c73720(char* a, void* b) { return sub_140c74560(*(void**)(a + 0x10), b); }
extern "C" void sub_140c7f5c0(char* a, void* b) { sub_140c9cdc0(a + 0x40, b); }
extern "C" void sub_140c7f5d0(char* a, float b, float c, void* d) { sub_140c9cf10(a + 0x40, b, c, d); }
extern "C" void sub_140c8b380(char* a, void* b) { sub_140c9cdc0(a + 0x20, b); }
extern "C" void sub_140c8b390(char* a, float b, float c, void* d) { sub_140c9cf10(a + 0x20, b, c, d); }
extern "C" void sub_140ca3ae0() { sub_140ca3af0(); }
extern "C" void sub_140ca4cf0(char* a) { ((void(*)(void*))sub_140ca2e00)(*(void**)(a + 0x28)); }
extern "C" void sub_140cb1a60() { sub_140cb1a70(); }
extern "C" void sub_140cb9c70() { sub_140cb95c0(); }
extern "C" unsigned long long sub_140cc0360(char* a) { return sub_140ab16c0(*(void**)(a + 0x18)); }
extern "C" void sub_140cd22c0(char* a) { ((void(*)(char*))sub_140cd2420)(a + 0x8); }
extern "C" void sub_140cd22d0(char* a) { ((void(*)(char*))sub_140cd24e0)(a + 0x8); }
extern "C" void sub_140cd2310(char* a) { ((void(*)(char*))sub_140cd25a0)(a + 0x8); }
extern "C" void* sub_140cd6830() { return sub_140cd8360(); }
extern "C" void sub_140cd6840() { sub_140cd84a0(); }
extern "C" void sub_140cd6a80(char* a) { ((void(*)(char*, unsigned char))sub_140cd53d0)(a, 0x1u); }
extern "C" void sub_140cd6a90(char* a) { ((void(*)(char*, unsigned char))sub_140cd53d0)(a, 0x1u); }
extern "C" void sub_140cd6ac0(char* a) { ((void(*)(char*, unsigned char))sub_140cd53d0)(a, 0x1u); }
extern "C" void sub_140ce3f90(char* a, unsigned long long b) { sub_140cdfc60(*(void**)a, b); }
extern "C" void sub_140ce7b10(char* a) { ((void(*)(char*))sub_14010d6a0)(a + 0x8); }
extern "C" void sub_140ce8590(void* a, void* b, bool c) { sub_140cebf80(a, b, c); }
extern "C" void sub_140cea590(char* a, char* b, char* c) { ((void(*)(char*, char*, char*, unsigned char))sub_140cea730)(a, b, c, 0x1u); }
extern "C" void sub_140cea5a0(char* a, char* b, char* c) { ((void(*)(char*, char*, char*, unsigned int))sub_140cea730)(a, b, c, 0); }
extern "C" void sub_140cf27a0(void* a) { sub_140eb1100(a); }
extern "C" void sub_140cfa380(void* a) { sub_140cfa270(a); }
extern "C" int sub_140cfc310(void* a, void* b) { return sub_1415a9876(a, b); }
extern "C" void sub_140cfe2e0(char* a) { ((void(*)(char*, unsigned int))sub_140cff340)(a, 0); }
extern "C" int sub_140cfebe0(char* a, char* b) { return ((int(*)(char*))sub_140d048a0)(b); }
// Struct_140d0cfd0_a: the fields this function uses; src: SHAPE (class not known)
namespace {
struct Struct_140d0cfd0_a {
    unsigned char _pad_0[0x30];
    void* unk30;                        // 30
};
}
extern "C" void* sub_140d0cfd0(char* a) { return ((void*(*)(void*))sub_140d27ac0)(((Struct_140d0cfd0_a*)a)->unk30); }
extern "C" void sub_140d78530(char* a) { ((void(*)(char*, unsigned int))sub_140d78540)(a, 0x1u); }
extern "C" void* sub_140dacb70(void* a, void* b) { return sub_140dabe60(a, b); }
extern "C" void sub_140df6de0(char* a, char* b) { ((void(*)(char*))sub_140cf31e0)(b); }
extern "C" void sub_140df6df0(char* a, char* b) { ((void(*)(char*))sub_140cf3250)(b); }
extern "C" void sub_140e005e0(void* a, void* b) { sub_140e00300(a, b); }
extern "C" void sub_140e14ef0(char* a) { ((void(*)(void*))sub_140e14f00)(*(void**)a); }
extern "C" long long sub_140e27090(void* a, void* b) { return sub_140e206d0(a, b); }
extern "C" long long sub_140e2b950(char* a, void* b, char c) { return sub_140e2b960(a + 0x20, b, c); }
extern "C" unsigned char sub_140e36e00(void* a, int b, long long c) { return sub_140e34120(a, b, c); }
extern "C" long long sub_140e96860(void* a) { return sub_140e967f0(a); }
extern "C" void sub_140ea5930(void* a) { sub_140ea5860(a); }
extern "C" bool sub_140eaffa0(void* a, int b) { return sub_140eaedf0(a, b); }
extern "C" unsigned int sub_140eaffb0(void* a) { return sub_140eaeed0(a); }
extern "C" unsigned int sub_140eaffc0(void* a) { return sub_140eaef10(a); }
extern "C" unsigned int sub_140eba0a0(void* a, void* b, unsigned int c) { return sub_140eba0b0(a, b, c); }
extern "C" void sub_140ebb120(char* a, int b) { sub_140ebbc60(*(void**)a, b); }
extern "C" void sub_140ebda40(void* a) { sub_140eb1100(a); }
extern "C" void* sub_140ec5330() { return sub_140ec3870(); }
extern "C" void sub_140ec7ee0(void* a) { sub_140eca2c0(a); }
extern "C" void sub_140ec7f60(void* a) { sub_140eca220(a); }
extern "C" void sub_140eca200(char* a) { ((void(*)(char*))sub_140eb1100)(a + 0x18); }
extern "C" int sub_140ed5440(char* a, void* b, char c) { return sub_140ed72e0(a + 0x20, b, c); }
extern "C" void sub_140ed54e0(void* a) { sub_140ebff20(a); }
extern "C" unsigned int sub_140ed5d50(char* a, void* b) { return sub_140ed6540(a - 0x30, b); }
extern "C" unsigned int sub_140ed5d60(char* a, void* b) { return sub_140ed6540(a - 0x30, b); }
extern "C" int sub_140ed6480(char* a, void* b, char c) { return sub_140ed72e0(a + 0x20, b, c); }
extern "C" void sub_140edcf80(void* a) { sub_140ee3be0(a); }
extern "C" void sub_140ee8c30(void* a) { sub_140ee8c40(a); }
extern "C" void* sub_140eeac80(char* a, void* b) { return sub_140eb11e0(a + 0x10, b); }
extern "C" void sub_140eecf90(void* a, void* b) { sub_140ee0680(a, b); }
extern "C" bool sub_140eecfa0(void* a, void* b) { return sub_140ee0700(a, b); }
extern "C" void sub_140eed470(void* a, void* b) { sub_140ee15a0(a, b); }
extern "C" bool sub_140eed480(void* a, void* b) { return sub_140ee1650(a, b); }
extern "C" void sub_140eee850() { sub_140ef98c0(); }
extern "C" bool sub_140eee860(void* a, void* b) { return sub_140ef98d0(a, b); }
extern "C" bool sub_140eef4e0(void* a, void* b) { return sub_140ee0700(a, b); }
extern "C" void sub_140ef1e30(void* a, void* b) { sub_140efc290(a, b); }
extern "C" bool sub_140ef1e40(void* a, void* b) { return sub_140efc380(a, b); }
extern "C" void sub_140ef2660(void* a, void* b) { sub_140eea6c0(a, b); }
extern "C" void sub_140ef2670(void* a, void* b) { sub_140eea710(a, b); }
extern "C" bool sub_140ef2680(void* a, void* b) { return sub_140eea7b0(a, b); }
extern "C" void sub_140ef2690(void* a, void* b) { sub_140eea880(a, b); }
extern "C" bool sub_140ef26a0(void* a, void* b) { return sub_140eea9a0(a, b); }
extern "C" void* sub_140ef6170(void* a, void* b) { return sub_140f096e0(a, b); }
extern "C" void sub_140ef7120() { sub_140ef98c0(); }
extern "C" void* sub_140ef9b50(char* a, void* b) { return sub_140eb11e0(a + 0x10, b); }
extern "C" void sub_140efe520(void* a, void* b) { sub_140eebf40(a, b); }
extern "C" bool sub_140effce0(void* a, void* b) { return sub_140f0a920(a, b); }
extern "C" void sub_140f00810(char* a) { ((void(*)(char*))sub_140f00830)(a + 0x8); }
extern "C" void sub_140f00820(char* a) { ((void(*)(char*))sub_140f008f0)(a + 0x8); }
extern "C" void sub_140f02d40(void* a, void* b) { sub_140ee15a0(a, b); }
extern "C" bool sub_140f02d50(void* a, void* b) { return sub_140ee1650(a, b); }
extern "C" void sub_140f04450(void* a, void* b) { sub_140eecf00(a, b); }
extern "C" void sub_140f04480(void* a, void* b) { sub_140eecfb0(a, b); }
extern "C" bool sub_140f04490(void* a, void* b) { return sub_140eed040(a, b); }
extern "C" bool sub_140f05370() { return sub_140efc4a0(); }
extern "C" void sub_140f07020() { sub_140edc7a0(); }
extern "C" long long sub_140f07030(void* a, void* b) { return sub_140edc7b0(a, b); }
extern "C" void sub_140f09290() { sub_140ef98c0(); }
extern "C" bool sub_140f092a0(void* a, void* b) { return sub_140ef98d0(a, b); }
extern "C" long long sub_140f0a8f0(void* a, void* b, void* c) { return sub_140edc750(a, b, c); }
extern "C" void sub_140f0a900() { sub_140edc790(); }
extern "C" void sub_140f0a910() { sub_140edc7a0(); }
extern "C" void sub_140f0a940() { sub_140edc7d0(); }
extern "C" void sub_140f0c9e0(char* a) { ((void(*)(char*))sub_140f0c9f0)(a + 0x8); }
extern "C" void sub_140f0db50() { sub_140edc7a0(); }
extern "C" void sub_140f0f250() { sub_140f1e640(); }
extern "C" void sub_140f0f260() { sub_140f1e650(); }
extern "C" long long sub_140f0f270(void* a, void* b) { return sub_140f1e660(a, b); }
extern "C" void sub_140f0f280() { sub_140f1e670(); }
