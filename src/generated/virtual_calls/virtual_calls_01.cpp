// 373 short functions of the original that only call a virtual function, written out mechanically.

#include "placeholder_slots.h"
#include "types/ActiveEffect.h"
#include "types/MagicCaster.h"
#include "types/TESFullName.h"
#include "types/TESObjectREFR.h"
#include "polymorphic_object.h"

#pragma optimize("t", on)
extern "C" void sub_14012adb0(void*** a) { if (a) ((void(*)(void*, unsigned int))(*a)[2])(a, 1); }
#pragma optimize("", on)
extern "C" void sub_1401469a0(void*** a) { ((void(*)(void*))(*a)[6])(a); }
// class: GUESS (confidence: medium) (read, not recorded)
extern "C" void* sub_140190a90(void*** a) { return ((void*(*)(void*))((const TESFullName_vtbl*)*a)->GetFullName)(a); }
extern "C" void sub_14019d340(void*** a) { ((void(*)(void*))(*a)[10])(a); }
extern "C" void sub_140226cd0(void*** a) { ((void(*)(void*))(*a)[1])(a); }
// class: GUESS (confidence: medium) (read, not recorded)
extern "C" void sub_1402ef670(void*** a) { ((void(*)(void*))((const TESObjectREFR_vtbl*)*a)->GetBiped2)(a); }
extern "C" void sub_1402f9f30(void*** a) { ((void(*)(void*))(*a)[41])(a); }
// class: GUESS (confidence: medium) (read, not recorded)
extern "C" void sub_1402f9f40(void*** a) { ((void(*)(void*))((const TESObjectREFR_vtbl*)*a)->Get3D2)(a); }
// class: GUESS (confidence: medium) (read, not recorded)
extern "C" void sub_1402f9f50(void*** a) { ((void(*)(void*))((const TESObjectREFR_vtbl*)*a)->GetBiped2)(a); }
// class: GUESS (confidence: medium) (read, not recorded)
extern "C" void sub_1402f9f60(void*** a) { ((void(*)(void*))((const TESObjectREFR_vtbl*)*a)->Get3D2)(a); }
extern "C" void sub_1402f9fb0(void*** a) { ((void(*)(void*))(*a)[97])(a); }
#pragma optimize("t", on)
extern "C" void sub_140324840(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_140325c90(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_140325e60(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
extern "C" void sub_140327670(char* a) { void*** o = *(void****)(a + 0x10); ((void(*)(void*))(*o)[3])(o); }
extern "C" void sub_1403276b0(char* a) { void*** o = *(void****)(a + 0x10); ((void(*)(void*))(*o)[5])(o); }
extern "C" void sub_1403276d0(char* a) { void*** o = *(void****)(a + 0x10); ((void(*)(void*))(*o)[6])(o); }
#pragma optimize("t", on)
extern "C" void sub_14032bc10(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
extern "C" void sub_14038cae0(void*** a) { ((void(*)(void*))(*a)[4])(a); }
extern "C" void sub_1403cc640(void*** a) { ((void(*)(void*))(*a)[1])(a); }
extern "C" void sub_1403cc700(void*** a) { ((void(*)(void*))(*a)[1])(a); }
extern "C" void sub_1403cd860(void*** a) { ((void(*)(void*))(*a)[4])(a); }
#pragma optimize("t", on)
extern "C" void sub_140422910(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_14044f9c0(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_14044fb50(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_14044fc90(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_14044fdb0(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_14044fed0(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_14044ffe0(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_140450120(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_140452760(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1404542b0(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_140454a10(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_14045a650(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_14045a670(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_14045a690(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_14045a6b0(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_14045a6d0(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_14045a6f0(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_14045a710(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_14045a730(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_14045a750(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_14045a770(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_14045a790(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_14045a7b0(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_14045a7d0(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_14045a7f0(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_14045a810(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_14045a830(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_14045a850(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_14045a870(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_14045a890(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_14045a8b0(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_14045a8d0(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_14045a8f0(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_14045a910(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_14045a930(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_14045a950(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_14045a970(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_14045a990(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_14045a9b0(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_14045a9d0(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_14045a9f0(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_14045aa10(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_14045aa30(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_14045aa50(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_14045aa70(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_14045aa90(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_14045aab0(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_14045aad0(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_14045aaf0(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_14045ab10(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_14045ab30(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_14045d010(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_14045edd0(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_140461a50(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_140462670(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_140464520(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1404652e0(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_140467f90(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_140469610(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_14046d3b0(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_14046e870(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_140472890(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1404728b0(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_140473220(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_140473fe0(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_140474750(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_140475cb0(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_140476930(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_140477b30(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_140477b50(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1404791f0(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_14047cbb0(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_14047d3f0(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_140482df0(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_140483730(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_140485590(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_140487e30(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_140487e50(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_14048a130(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_14048ed20(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_140491210(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_140494430(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1404949d0(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_140496320(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1404dfec0(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1404e0ca0(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1404e2380(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1404e3180(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1404f2160(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1404f26b0(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1404f40e0(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1404f4da0(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1404f5150(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1404f57d0(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1404f5fe0(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1404f6c20(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1404f72f0(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1404f77a0(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1404f7aa0(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1404f7f40(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1404f8a90(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1404f8ee0(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1404f91c0(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1404f9540(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_140577f20(void*** a) { if (a) ((void(*)(void*, unsigned int))(*a)[2])(a, 1); }
#pragma optimize("", on)
// class: GUESS (confidence: medium) (read, not recorded)
extern "C" void sub_1405cd2d0(void*** a) { ((void(*)(void*))((const MagicCaster_vtbl*)*a)->SelectSpellImpl)(a); }
// class: GUESS (confidence: medium) (read, not recorded)
extern "C" int sub_1405d3e00(void*** a, void* b) { return ((int(*)(void*, void*))((const ActiveEffect_vtbl*)*a)->Compare)(a, b); }
#pragma optimize("t", on)
extern "C" void sub_1405fd770(void*** a) { if (a) ((void(*)(void*, unsigned int))(*a)[2])(a, 1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1405fd790(void*** a) { if (a) ((void(*)(void*, unsigned int))(*a)[2])(a, 1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1405fd7b0(void*** a) { if (a) ((void(*)(void*, unsigned int))(*a)[2])(a, 1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1405fd7d0(void*** a) { if (a) ((void(*)(void*, unsigned int))(*a)[2])(a, 1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1405fd7f0(void*** a) { if (a) ((void(*)(void*, unsigned int))(*a)[2])(a, 1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1405fd810(void*** a) { if (a) ((void(*)(void*, unsigned int))(*a)[2])(a, 1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1405fd830(void*** a) { if (a) ((void(*)(void*, unsigned int))(*a)[2])(a, 1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1405fd850(void*** a) { if (a) ((void(*)(void*, unsigned int))(*a)[2])(a, 1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1405fd870(void*** a) { if (a) ((void(*)(void*, unsigned int))(*a)[2])(a, 1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1405fd890(void*** a) { if (a) ((void(*)(void*, unsigned int))(*a)[2])(a, 1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1405fd8b0(void*** a) { if (a) ((void(*)(void*, unsigned int))(*a)[2])(a, 1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1405fd8d0(void*** a) { if (a) ((void(*)(void*, unsigned int))(*a)[2])(a, 1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1405fd8f0(void*** a) { if (a) ((void(*)(void*, unsigned int))(*a)[2])(a, 1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1405fd910(void*** a) { if (a) ((void(*)(void*, unsigned int))(*a)[2])(a, 1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1405fd930(void*** a) { if (a) ((void(*)(void*, unsigned int))(*a)[2])(a, 1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1405fd950(void*** a) { if (a) ((void(*)(void*, unsigned int))(*a)[2])(a, 1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1405fd970(void*** a) { if (a) ((void(*)(void*, unsigned int))(*a)[2])(a, 1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1405ff7d0(void*** a) { if (a) ((void(*)(void*, unsigned int))(*a)[2])(a, 1); }
#pragma optimize("", on)
extern "C" bool sub_140675bd0(char* a) { void*** o = *(void****)(a + 0x40); return ((bool(*)(void*))(*o)[62])(o); }
#pragma optimize("t", on)
extern "C" void sub_14073c8c0(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
extern "C" void sub_140773190(void*** a) { ((void(*)(void*))(*a)[113])(a); }
extern "C" void sub_14078ba10(char* a) { void*** o = *(void****)(a + 0x8); ((void(*)(void*))(*o)[1])(o); }
#pragma optimize("t", on)
extern "C" void sub_14078fa10(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_14078fb80(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1407a2820(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1407a3a90(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1407a55a0(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1407a5990(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1407a6530(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1407a69d0(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1407a71d0(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1407a76d0(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1407a7e10(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1407a8380(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1407a8ee0(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1407aaa30(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1407ab330(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1407d6b80(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1407d6ba0(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1407d6bc0(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1407d6be0(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1407d6c00(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1407d6c20(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1407d6c40(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1407d6c60(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1407d6c80(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1407d6ca0(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1407d6cc0(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1407d6ce0(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1407d6d00(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1407d6d20(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1407d6d40(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1407d6d60(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1407d6d80(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1407d6da0(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1407d6dc0(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1407d6de0(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1407d6e00(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1407d6e20(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1407d6e40(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1407d6e60(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1407d6e80(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1407d6ea0(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1407d6ec0(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1407d6ee0(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1407d6f00(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1407d6f20(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1407d6f40(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1407d6f60(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1407d6f80(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1407d6fa0(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1407d6fc0(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1407d6fe0(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1407d7000(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1407d7020(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1407d7040(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1407d7060(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1407d7080(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1407d70a0(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1407d70c0(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1407d70e0(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1407d7100(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1407d7120(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1407d7140(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1407d7160(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1407d7180(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1407d71a0(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1407d71c0(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1407d71e0(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1407d7200(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1407d7220(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1407d7240(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1407d7260(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1407d7280(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1407d72a0(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1407d72c0(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1407d72e0(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1407d7300(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1407d7320(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1407d7340(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1407d7360(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1407d7380(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1407d73a0(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1407d73c0(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1407d73e0(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1407d7400(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1407d7420(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1407d7440(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1407d7460(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1407d7480(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1407d74a0(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1407d74c0(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1407d74e0(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1407d7500(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1407d7520(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1407d7540(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1407d7560(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1407d7580(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1407d75a0(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1407d75c0(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1407d75e0(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1407d7600(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1407d7620(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1407d7640(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1407d7660(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1407d7680(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1407d76a0(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1407d76c0(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1407d76e0(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1407d7700(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1407db4c0(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_140809800(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_140809960(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_140809ac0(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_140809c80(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_140809de0(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
// class: GUESS (confidence: low) (placeholder: class not known)
extern "C" unsigned char sub_14080e1c0(void*** a) { return ((unsigned char(*)(void*))((const CombatAnimationStep_vtbl*)*a)->Slot_05)(a); }
#pragma optimize("t", on)
extern "C" void sub_14080fa50(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_14080fbe0(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_14080fd70(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_14080ff00(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_140816490(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1408165f0(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_140816780(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_140816920(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_14082f3e0(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_14082f540(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_14082f6a0(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_14082f800(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_14082f960(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_14082fe70(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_14082ffd0(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_140830130(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_140830310(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1408304b0(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_140830610(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1408307b0(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_140830910(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_140830a70(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_140830c50(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_140830df0(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_140830f50(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1408310f0(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_140831250(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1408313b0(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_140831590(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_140831690(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1408317f0(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_140831980(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_140831ae0(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_140831c40(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_140831da0(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_140831f30(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1408320a0(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_140832200(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_140832360(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1408324c0(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_140832740(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1408328a0(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_140832a40(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_140838910(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_140838fb0(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_14083b190(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_14083b370(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_14083b4d0(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_14083b630(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_14083b790(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_14083b8f0(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_14083baf0(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_14083bd10(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_14083bef0(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_14083c050(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_14083c1b0(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_14083c310(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_14083c470(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_14083cbd0(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_14083cfb0(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_14083d4f0(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_14083da70(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_14083e060(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_14083e480(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_14083efb0(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_14083f5f0(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_14083fbf0(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1408400a0(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1408406c0(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_140840c40(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_140841530(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_140841ab0(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_140841ff0(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_140842550(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_140842990(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_140842e90(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1408437f0(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_140843c10(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_140844120(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1408446a0(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_140844bc0(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1408450f0(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1408458e0(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_140845e20(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_140846310(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1408466f0(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_140846c70(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1408471e0(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_140847c80(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_140848030(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1408485b0(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_140848af0(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_140848fb0(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_140849390(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1408498f0(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_140849a50(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_140849bb0(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_140849d10(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_140849e70(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_140849fd0(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_14084a170(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_14084a310(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
