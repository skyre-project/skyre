// 44 short functions of the original that only call a virtual function, written out mechanically.

#include "polymorphic_object.h"

extern "C" void sub_1408b4840(char* a) { void*** o = *(void****)(a + 0x8); ((void(*)(void*))(*o)[85])(o); }
extern "C" void sub_140b709b0(void*** a) { ((void(*)(void*))(*a)[15])(a); }
extern "C" void sub_140d0d450(char* a) { void*** o = *(void****)(a + 0x30); ((void(*)(void*))(*o)[1])(o); }
extern "C" void sub_140d24090(void*** a) { ((void(*)(void*))(*a)[1])(a); }
extern "C" void sub_140d333c0(void*** a) { ((void(*)(void*))(*a)[28])(a); }
extern "C" void sub_140d333f0(char* a) { void*** o = *(void****)(a + 0x30); ((void(*)(void*))(*o)[26])(o); }
extern "C" void sub_140d33a80(char* a) { void*** o = *(void****)(a + 0x30); ((void(*)(void*))(*o)[24])(o); }
extern "C" void sub_140d33d20(char* a) { void*** o = *(void****)(a + 0x30); ((void(*)(void*))(*o)[25])(o); }
extern "C" void sub_140d346c0(char* a) { void*** o = *(void****)(a + 0x30); ((void(*)(void*))(*o)[23])(o); }
extern "C" void sub_140d362d0(void*** a) { ((void(*)(void*))(*a)[32])(a); }
extern "C" void sub_140d36810(void*** a) { ((void(*)(void*))(*a)[32])(a); }
extern "C" void sub_140d36930(void*** a) { ((void(*)(void*))(*a)[37])(a); }
extern "C" void sub_140d36940(void*** a) { ((void(*)(void*))(*a)[32])(a); }
extern "C" void sub_140d38380(void*** a) { ((void(*)(void*))(*a)[10])(a); }
extern "C" void sub_140d61280(char* a) { void*** o = *(void****)(a + 0x110); ((void(*)(void*))(*o)[13])(o); }
extern "C" void sub_140d62070(char* a) { void*** o = *(void****)(a + 0x20); ((void(*)(void*))(*o)[15])(o); }
extern "C" void sub_140d62950(char* a) { void*** o = *(void****)(a + 0x20); ((void(*)(void*))(*o)[8])(o); }
extern "C" void sub_140dcdae0(void*** a) { ((void(*)(void*))(*a)[5])(a); }
extern "C" void sub_1410deb60(void*** a) { ((void(*)(void*))(*a)[39])(a); }
extern "C" void sub_1410df570(void*** a) { ((void(*)(void*))(*a)[39])(a); }
#pragma optimize("t", on)
extern "C" void sub_1412f75c0(void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(0); }
#pragma optimize("", on)
extern "C" void sub_141328b70(void*** a) { ((void(*)(void*))(*a)[9])(a); }
extern "C" void sub_141328b90(void*** a) { ((void(*)(void*))(*a)[10])(a); }
#pragma optimize("t", on)
extern "C" void sub_1413abe80(void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(0); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1413af5c0(void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(0); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1413b0010(void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(0); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1413b0c60(void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(0); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1413b16e0(void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(0); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1413b2110(void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(0); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1413b2af0(void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(0); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1413b46a0(void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(0); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1413b6db0(void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(0); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1413b7860(void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(0); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1413c6760(void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(0); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1413c7360(void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(0); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1413c7f60(void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(0); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1413c8a10(void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(0); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1413c94a0(void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(0); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1413ca060(void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(0); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1413caa40(void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(0); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1413cb310(void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(0); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_14141b8a0(void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(0); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1414348f0(void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(0); }
#pragma optimize("", on)
extern "C" void sub_141476080(void*** a) { ((void(*)(void*))(*a)[10])(a); }
