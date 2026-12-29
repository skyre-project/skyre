// 368 short functions of the original that only call a virtual function, written out mechanically.

#include "types/hkOArchive.h"
#include "types/hkpShape.h"
#include "types/hkMemoryAllocator.h"
#include "types/IMovementState.h"
#include "types/hkpConvexTransformShapeBase.h"
#include "types/hkpMoppBvTreeShape.h"
#include "types/hkpTransformAgent.h"
#include "types/hkpTriSampledHeightFieldBvTreeShape.h"
#include "placeholder_slots.h"
#include "types/BSGameSound.h"
#include "types/NiParticleSystem.h"
#include "types/hkStreamWriter.h"
#include "types/hkpCollisionAgent.h"
#include "polymorphic_object.h"

#pragma optimize("t", on)
extern "C" void sub_14084a470(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1408583a0(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_140858570(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1408586d0(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_14085e1f0(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_14085e4f0(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_140862d10(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_140862e70(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_140863480(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
extern "C" void* sub_1408755c0(char* a) { void*** o = *(void****)(a + 0x28); return ((void*(*)(void*))(*o)[1])(o); }
extern "C" void sub_140875660(char* a, void* b, void* c) { void*** o = *(void****)(a + 0x28); ((void(*)(void*, void*, void*))(*o)[6])(o, b, c); }
extern "C" void sub_140875680(char* a, void* b, void* c) { void*** o = *(void****)(a + 0x28); ((void(*)(void*, void*, void*))(*o)[7])(o, b, c); }
extern "C" bool sub_1408756a0(char* a, void* b) { void*** o = *(void****)(a + 0x28); return ((bool(*)(void*, void*))(*o)[8])(o, b); }
#pragma optimize("t", on)
extern "C" void sub_14088f4c0(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_14088f780(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_140893550(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_140893890(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_140893a60(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_140893d50(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_14089b810(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1408a2280(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1408a2510(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1408a3ea0(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1408a4170(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1408aeb20(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1408bd710(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1408bda10(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1408bdc10(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1408be9e0(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1408bf9d0(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1408cbb40(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1408cbe20(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1408cc020(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1408cc180(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1408cc420(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1408d5010(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1408d53c0(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1408e4720(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1408e48a0(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1408e4a70(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1408e68f0(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1408e8cb0(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1408e8e60(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1408e9010(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1408e91a0(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1408e9350(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1408e94e0(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1408e9690(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1408e9840(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1408e9a10(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1408e9bf0(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1408e9dc0(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1408e9f90(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1408ea110(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1408ea290(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1408ea3f0(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1408ec660(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1408ec920(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_14098cc40(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_14098cd70(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_14098cef0(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_14098d020(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_14098d140(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_14098d260(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_14098d370(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_14098d4d0(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_14098d670(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_14098d790(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
extern "C" void sub_140aaa730(void*** a) { ((void(*)(void*))((const hkMemoryAllocator_vtbl*)(*a))->blockFree)(a); }  // class: GUESS (confidence: medium) (read, not recorded)
extern "C" void sub_140aaf340(char* a, void* b, int c) { void*** o = *(void****)(a + 0x10); ((void(*)(void*, void*, int))(*o)[4])(o, b, c); }
// class: GUESS (confidence: medium) (recorded in the running game)
// class: GUESS (confidence: medium) (read, not recorded)
extern "C" unsigned int sub_140ab7e30(char* a, void* b, int c) { void*** o = *(void****)&((hkOArchive*)a)->writer; return ((unsigned int(*)(void*, void*, int))((const hkStreamWriter_vtbl*)*o)->write)(o, b, c); }
extern "C" void sub_140b1c3c0(void*** a) { ((void(*)(void*))(*a)[34])(a); }
// class: GUESS (confidence: medium) (recorded in the running game)
extern "C" void* sub_140b3e510(char* a) { void*** o = *(void****)&((hkpMoppBvTreeShape*)a)->child.childShape; return ((void*(*)(void*))((const hkpShape_vtbl*)(*o))->getContainer)(o); }  // class: GUESS (confidence: medium) (read, not recorded)
// class: GUESS (confidence: medium) (recorded in the running game)
extern "C" void* sub_140b3f7a0(char* a) { void*** o = *(void****)&((hkpTriSampledHeightFieldBvTreeShape*)a)->childContainer.childShape; return ((void*(*)(void*))((const hkpShape_vtbl*)(*o))->getContainer)(o); }  // class: GUESS (confidence: medium) (read, not recorded)
// class: GUESS (confidence: medium) (recorded in the running game)
extern "C" void sub_140b413d0(char* a, void* b, float c, void* d) { void*** o = *(void****)&((hkpMoppBvTreeShape*)a)->child.childShape; ((void(*)(void*, void*, float, void*))((const hkpShape_vtbl*)(*o))->getAabbImpl)(o, b, c, d); }  // class: GUESS (confidence: medium) (read, not recorded)
// class: GUESS (confidence: medium) (recorded in the running game)
extern "C" int sub_140b41b10(char* a) { void*** o = *(void****)&((hkpConvexTransformShapeBase*)a)->childShape.childShape; return ((int(*)(void*))((const SphereRepShapeSlots_vtbl*)(*o))->Slot_0B)(o); }  // class: GUESS (confidence: low) (placeholder: class not known)
extern "C" int sub_140b42260(char* a) { void*** o = *(void****)(a + 0x30); return ((int(*)(void*))(*o)[11])(o); }
// class: GUESS (confidence: medium) (recorded in the running game)
extern "C" void sub_140b4a120(char* a, void* b, float c, void* d) { void*** o = *(void****)&((hkpTriSampledHeightFieldBvTreeShape*)a)->childContainer.childShape; ((void(*)(void*, void*, float, void*))((const hkpShape_vtbl*)(*o))->getAabbImpl)(o, b, c, d); }  // class: GUESS (confidence: medium) (read, not recorded)
extern "C" void sub_140b5c330(char* a, void* b, void* c) { void*** o = *(void****)(a + 0x90); ((void(*)(void*, void*, void*))(*o)[3])(o, b, c); }
extern "C" void sub_140b78650(char* a, void* b) { void*** o = *(void****)(a + 0x30); ((void(*)(void*, void*))(*o)[4])(o, b); }
#pragma optimize("t", on)
extern "C" void sub_140b7e190(void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_140b7ed00(void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
extern "C" void sub_140ba6bd0(void*** a) { ((void(*)(void*))(*a)[8])(a); }
#pragma optimize("t", on)
extern "C" void sub_140bde3b0(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
extern "C" void sub_140bfbb00(char* a) { void*** o = *(void****)(a + 0x20); ((void(*)(void*))(*o)[3])(o); }
extern "C" void sub_140c31f60(char* a) { void*** o = *(void****)(a + 0x18); ((void(*)(void*))(*o)[9])(o); }
extern "C" void sub_140c31f80(char* a) { void*** o = *(void****)(a + 0x18); ((void(*)(void*))(*o)[5])(o); }
extern "C" void sub_140c31f90(char* a) { void*** o = *(void****)(a + 0x18); ((void(*)(void*))(*o)[8])(o); }
extern "C" void sub_140c31fa0(char* a) { void*** o = *(void****)(a + 0x18); ((void(*)(void*))(*o)[4])(o); }
extern "C" int sub_140c5ae40(char* a) { void*** o = *(void****)a; return ((int(*)(void*))(*o)[5])(o); }
extern "C" int sub_140c5ae50(char* a, int b) { void*** o = *(void****)a; return ((int(*)(void*, int))(*o)[6])(o, b); }
extern "C" int sub_140c5ae60(char* a, int b) { void*** o = *(void****)a; return ((int(*)(void*, int))(*o)[7])(o, b); }
extern "C" void* sub_140c5aea0(char* a, int b) { void*** o = *(void****)a; return ((void*(*)(void*, int))(*o)[8])(o, b); }
extern "C" unsigned int sub_140c5aeb0(char* a, void* b) { void*** o = *(void****)a; return ((unsigned int(*)(void*, void*))(*o)[4])(o, b); }
extern "C" unsigned int sub_140c5b0d0(char* a) { void*** o = *(void****)a; return ((unsigned int(*)(void*))(*o)[1])(o); }
extern "C" int sub_140c5b160(char* a) { void*** o = *(void****)a; return ((int(*)(void*))(*o)[5])(o); }
extern "C" void sub_140c5b180(char* a, int b) { void*** o = *(void****)a; ((void(*)(void*, int))(*o)[4])(o, b); }
extern "C" int sub_140c5b190(char* a) { void*** o = *(void****)a; return ((int(*)(void*))(*o)[7])(o); }
extern "C" int sub_140c5b1e0(char* a) { void*** o = *(void****)a; return ((int(*)(void*))(*o)[1])(o); }
extern "C" void sub_140c5b2b0(char* a, void* b, int c) { void*** o = *(void****)a; ((void(*)(void*, void*, int))(*o)[33])(o, b, c); }
extern "C" void sub_140c5b390(char* a, void* b, int c) { void*** o = *(void****)a; ((void(*)(void*, void*, int))(*o)[26])(o, b, c); }
extern "C" void* sub_140c5b400(char* a) { void*** o = *(void****)a; return ((void*(*)(void*))(*o)[2])(o); }
extern "C" int sub_140c5b410(char* a) { void*** o = *(void****)a; return ((int(*)(void*))(*o)[3])(o); }
extern "C" void* sub_140c5b450(char* a) { void*** o = *(void****)a; return ((void*(*)(void*))(*o)[1])(o); }
extern "C" long long sub_140c5b490(char* a) { void*** o = *(void****)a; return ((long long(*)(void*))(*o)[6])(o); }
extern "C" long long sub_140c5b530(char* a) { void*** o = *(void****)a; return ((long long(*)(void*))(*o)[9])(o); }
extern "C" void sub_140c5b540(char* a, int b, void* c) { void*** o = *(void****)a; ((void(*)(void*, int, void*))(*o)[10])(o, b, c); }
extern "C" int sub_140c5b550(char* a, void* b) { void*** o = *(void****)a; return ((int(*)(void*, void*))(*o)[11])(o, b); }
extern "C" void sub_140c767b0(char* a) { void*** o = *(void****)(a + 0x10); ((void(*)(void*))(*o)[5])(o); }
extern "C" int sub_140c76af0(char* a, void* b, int c) { void*** o = *(void****)(a + 0x10); return ((int(*)(void*, void*, int))(*o)[4])(o, b, c); }
extern "C" void sub_140c77850(char* a, void* b) { void*** o = *(void****)(a + 0x30); ((void(*)(void*, void*))(*o)[8])(o, b); }
extern "C" int sub_140c77870(char* a, void* b, int c) { void*** o = *(void****)(a + 0x30); return ((int(*)(void*, void*, int))(*o)[9])(o, b, c); }
// class: GUESS (confidence: medium) (recorded in the running game)
// class: GUESS (confidence: medium) (read, not recorded)
extern "C" void sub_140c8a4f0(char* a, void* b) { void*** o = *(void****)&((hkpTransformAgent*)a)->childAgent; ((void(*)(void*, void*))((const hkpCollisionAgent_vtbl*)*o)->invalidateTim)(o, b); }
// class: GUESS (confidence: medium) (recorded in the running game)
// class: GUESS (confidence: medium) (read, not recorded)
extern "C" void sub_140c8a510(char* a, float b, float c, void* d) { void*** o = *(void****)&((hkpTransformAgent*)a)->childAgent; ((void(*)(void*, float, float, void*))((const hkpCollisionAgent_vtbl*)*o)->warpTime)(o, b, c, d); }
extern "C" void sub_140c8a530(char* a, unsigned short b) { void*** o = *(void****)(a + 0x18); ((void(*)(void*, unsigned short))(*o)[11])(o, b); }
extern "C" void sub_140c8a550(char* a, unsigned short b) { void*** o = *(void****)(a + 0x18); ((void(*)(void*, unsigned short))(*o)[12])(o, b); }
extern "C" void sub_140c8a570(char* a, unsigned short b) { void*** o = *(void****)(a + 0x18); ((void(*)(void*, unsigned short))(*o)[13])(o, b); }
extern "C" void sub_140cc06e0(char* a, void* b, int c) { void*** o = *(void****)(a + 0x10); ((void(*)(void*, void*, int))(*o)[4])(o, b, c); }
#pragma optimize("t", on)
extern "C" void sub_140cc2ed0(void*** a, void* b) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
// class: GUESS (confidence: medium) (read, not recorded)
extern "C" void sub_140cd5a90(void*** a) { ((void(*)(void*))((const BSGameSound_vtbl*)*a)->PauseImpl)(a); }
// class: GUESS (confidence: medium) (read, not recorded)
extern "C" void sub_140cd5aa0(void*** a) { ((void(*)(void*))((const BSGameSound_vtbl*)*a)->StopImpl)(a); }
#pragma optimize("t", on)
extern "C" void sub_140cd6390(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_140cd87a0(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
extern "C" bool sub_140cebe60(void*** a, void* b) { return ((bool(*)(void*, void*))(*a)[10])(a, b); }
// Struct_140d27ac0_a: the fields this function uses; src: SHAPE (class not known)
namespace {
struct Struct_140d27ac0_a {
    unsigned char _pad_0[0xE8];
    void*** unkE8;                      // E8
};
}
// class: GUESS (confidence: low) (placeholder: class not known)
extern "C" void* sub_140d27ac0(char* a) { void*** o = ((Struct_140d27ac0_a*)a)->unkE8; return ((void*(*)(void*))((const ScriptEnvironmentTarget_vtbl*)*o)->Slot_2A)(o); }
// Struct_140d27d70_a: the fields this function uses; src: SHAPE (class not known)
namespace {
struct Struct_140d27d70_a {
    unsigned char _pad_0[0xE8];
    void*** unkE8;                      // E8
};
}
// class: GUESS (confidence: low) (placeholder: class not known)
extern "C" void* sub_140d27d70(char* a) { void*** o = ((Struct_140d27d70_a*)a)->unkE8; return ((void*(*)(void*))((const ScriptEnvironmentTarget_vtbl*)*o)->GetMovieRoot)(o); }
extern "C" void sub_140ecd7b0(void*** a) { ((void(*)(void*))(*a)[5])(a); }
extern "C" void sub_140edcb70(void*** a) { ((void(*)(void*))(*a)[2])(a); }
#pragma optimize("t", on)
extern "C" void sub_140eebf20(void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
extern "C" void sub_140f43700(void*** a, void* b, void* c) { ((void(*)(void*, void*, void*))(*a)[2])(a, b, c); }
extern "C" bool sub_140f5e530(void* x, void*** a, unsigned short c) { return ((bool(*)(void*, void*, unsigned short))(*a)[48])(a, a, c); }
extern "C" bool sub_140f5f570(void* x, void*** a, unsigned short c) { return ((bool(*)(void*, void*, unsigned short))(*a)[48])(a, a, c); }
extern "C" void sub_140f67ed0(void* x, void*** a) { ((void(*)(void*))(*a)[48])(a); }
extern "C" void sub_140f68c20(void* x, void*** a) { ((void(*)(void*))(*a)[44])(a); }
extern "C" bool sub_140f69420(void* x, void*** a, unsigned short c) { return ((bool(*)(void*, void*, unsigned short))(*a)[44])(a, a, c); }
extern "C" bool sub_140f69f90(void* x, void*** a, unsigned short c) { return ((bool(*)(void*, void*, unsigned short))(*a)[48])(a, a, c); }
extern "C" void sub_140f6b510(void* x, void*** a) { ((void(*)(void*))(*a)[48])(a); }
extern "C" void sub_140f6d350(void* x, void*** a) { ((void(*)(void*))(*a)[48])(a); }
extern "C" void sub_140f72e30(void* x, void*** a) { ((void(*)(void*))(*a)[43])(a); }
extern "C" void sub_140f73640(void* x, void*** a) { ((void(*)(void*))(*a)[47])(a); }
extern "C" void sub_140f740f0(void* x, void*** a) { ((void(*)(void*))(*a)[46])(a); }
extern "C" void sub_140f74990(void* x, void*** a) { ((void(*)(void*))(*a)[45])(a); }
extern "C" bool sub_140f7c3b0(void* x, void*** a, unsigned short c) { return ((bool(*)(void*, void*, unsigned short))(*a)[47])(a, a, c); }
extern "C" bool sub_140f7cc20(void* x, void*** a, unsigned short c) { return ((bool(*)(void*, void*, unsigned short))(*a)[44])(a, a, c); }
extern "C" bool sub_140f7d550(void* x, void*** a, unsigned short c) { return ((bool(*)(void*, void*, unsigned short))(*a)[46])(a, a, c); }
extern "C" bool sub_140f97e40(void* x, void*** a, unsigned short c) { return ((bool(*)(void*, void*, unsigned short))(*a)[46])(a, a, c); }
extern "C" bool sub_140f980f0(void* x, void*** a, unsigned short c) { return ((bool(*)(void*, void*, unsigned short))(*a)[44])(a, a, c); }
extern "C" bool sub_140f98980(void* x, void*** a, unsigned short c) { return ((bool(*)(void*, void*, unsigned short))(*a)[43])(a, a, c); }
// class: GUESS (confidence: medium) (read, not recorded)
extern "C" void sub_140f99500(void*** a) { ((void(*)(void*))((const NiParticleSystem_vtbl*)*a)->Do_UpdateSystem)(a); }
extern "C" bool sub_140fc0d60(void* x, void*** a, unsigned short c) { return ((bool(*)(void*, void*, unsigned short))(*a)[44])(a, a, c); }
extern "C" bool sub_140fc1a80(void* x, void*** a, unsigned short c) { return ((bool(*)(void*, void*, unsigned short))(*a)[43])(a, a, c); }
extern "C" void* sub_1410918b0(void*** a) { return ((void*(*)(void*))(*a)[39])(a); }
extern "C" long long sub_1410ac7d0(void*** a, void* b) { return ((long long(*)(void*, void*))(*a)[49])(a, b); }
extern "C" void sub_1410e0f00(void*** a, void* b, int c) { ((void(*)(void*, void*, int))((const hkMemoryAllocator_vtbl*)(*a))->blockFree)(a, b, c); }  // class: GUESS (confidence: medium) (read, not recorded)
extern "C" void sub_141154100(char* a) { void*** o = *(void****)(a + 0x8); ((void(*)(void*))(*o)[2])(o); }
#pragma optimize("t", on)
extern "C" void sub_141168e70(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_141168f90(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1411ca420(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1411cb750(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1411cc4c0(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1411d2ff0(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
extern "C" void sub_1411eb7d0(void*** a) { ((void(*)(void*))(*a)[12])(a); }
extern "C" void sub_1411ebcf0(char* a) { void*** o = *(void****)a; ((void(*)(void*))(*o)[5])(o); }
#pragma optimize("t", on)
extern "C" void sub_141217090(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_141217ab0(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_141217ee0(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_141218610(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_14121a6b0(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_14121ac40(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_14121af10(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_14121b1d0(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_14121b6c0(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_14121c350(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_14121d8a0(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_141221090(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_141221e50(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_141223550(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1412246e0(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_141227480(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_141227bf0(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_141229b20(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
extern "C" void sub_14122a440(void*** a) { ((void(*)(void*))(*a)[3])(a); }
#pragma optimize("t", on)
extern "C" void sub_14122ae00(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_14122b4b0(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_14122bda0(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_14122c0b0(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_14122c420(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_14122c990(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_14122cdb0(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_14122d260(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_14122f290(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1412308b0(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1412330b0(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
extern "C" void sub_1412333e0(char* a) { void*** o = *(void****)(a - 0x8); ((void(*)(void*))(*o)[1])(o); }
extern "C" void sub_141233bf0(char* a) { void*** o = *(void****)(a - 0x8); ((void(*)(void*))(*o)[9])(o); }
extern "C" void sub_141233c10(char* a) { void*** o = *(void****)(a - 0x8); ((void(*)(void*))(*o)[10])(o); }
extern "C" void sub_141233c30(char* a) { void*** o = *(void****)(a - 0x8); ((void(*)(void*))(*o)[11])(o); }
extern "C" void sub_141233c50(char* a) { void*** o = *(void****)(a - 0x8); ((void(*)(void*))(*o)[12])(o); }
extern "C" void sub_141233c70(char* a) { void*** o = *(void****)(a - 0x8); ((void(*)(void*))(*o)[13])(o); }
extern "C" void sub_141233c90(char* a) { void*** o = *(void****)(a - 0x8); ((void(*)(void*))(*o)[14])(o); }
extern "C" void sub_141233cb0(char* a) { void*** o = *(void****)(a - 0x8); ((void(*)(void*))(*o)[15])(o); }
extern "C" void sub_141233cf0(char* a) { void*** o = *(void****)(a - 0x8); ((void(*)(void*))(*o)[17])(o); }
extern "C" void sub_141233d10(char* a) { void*** o = *(void****)(a - 0x8); ((void(*)(void*))(*o)[18])(o); }
extern "C" void sub_141233d30(char* a) { void*** o = *(void****)(a - 0x8); ((void(*)(void*))(*o)[19])(o); }
#pragma optimize("t", on)
extern "C" void sub_141233f00(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
extern "C" void sub_1412348d0(char* a) { void*** o = *(void****)(a - 0x8); ((void(*)(void*))(*o)[10])(o); }
extern "C" void sub_1412348f0(char* a) { void*** o = *(void****)(a - 0x8); ((void(*)(void*))(*o)[11])(o); }
extern "C" void sub_141234910(char* a) { void*** o = *(void****)(a - 0x8); ((void(*)(void*))(*o)[12])(o); }
extern "C" void sub_141234950(char* a) { void*** o = *(void****)(a - 0x8); ((void(*)(void*))(*o)[14])(o); }
extern "C" void sub_141234990(char* a) { void*** o = *(void****)(a - 0x8); ((void(*)(void*))(*o)[16])(o); }
extern "C" void sub_1412349d0(char* a) { void*** o = *(void****)(a - 0x8); ((void(*)(void*))(*o)[18])(o); }
extern "C" void sub_1412349f0(char* a) { void*** o = *(void****)(a - 0x8); ((void(*)(void*))((const IMovementState_vtbl*)(*o))->DoGetCollisionFilter)(o); }  // class: GUESS (confidence: medium) (read, not recorded)
#pragma optimize("t", on)
extern "C" void sub_141237220(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_141237370(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1412374c0(void* x, void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_14125a820(void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(0); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_14125a830(void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(0); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_14125a840(void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(0); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_141284e20(void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(0); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_141284e30(void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(0); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_141284e40(void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(0); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_141284e50(void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(0); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_141284e60(void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(0); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_141284e70(void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(0); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_141285300(void*** a) { if (a) ((void(*)(void*, unsigned int))(*a)[2])(a, 1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_141285320(void*** a) { if (a) ((void(*)(void*, unsigned int))(*a)[2])(a, 1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_141295f60(void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(0); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_141295f70(void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(0); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_14129b2f0(void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(0); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_14129b300(void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(0); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_14129b310(void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(0); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_14129b380(void*** a) { if (a) ((void(*)(void*, unsigned int))(*a)[2])(a, 1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_14129f250(void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(0); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_14129f260(void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(0); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_14129f270(void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(0); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1412a30f0(void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(0); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1412a3100(void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(0); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1412b1110(void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(0); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1412b1120(void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(0); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1412b1130(void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(0); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1412b1140(void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(0); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1412b1150(void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(0); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1412b1160(void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(0); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1412b1170(void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(0); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1412b1180(void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(0); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1412b1190(void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(0); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1412b11a0(void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(0); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1412b11b0(void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(0); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1412b11c0(void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(0); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1412b11d0(void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(0); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1412b11e0(void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(0); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1412b1620(void*** a) { if (a) ((void(*)(void*, unsigned int))(*a)[2])(a, 1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1412b9100(void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(0); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1412bd540(void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(0); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1412bd550(void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(0); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1412bd560(void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(0); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1412bd570(void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(0); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1412bd580(void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(0); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1412bd590(void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(0); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1412bd5a0(void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(0); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1412bd5b0(void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(0); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1412bd5c0(void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(0); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1412c2570(void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(0); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1412c31e0(void*** a) { if (a) ((void(*)(void*, unsigned int))(*a)[2])(a, 1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1412c3200(void*** a) { if (a) ((void(*)(void*, unsigned int))(*a)[2])(a, 1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1412cbae0(void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(0); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1412cbaf0(void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(0); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1412cbb00(void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(0); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1412cbb10(void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(0); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1412cbb20(void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(0); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1412cbb30(void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(0); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1412cbb40(void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(0); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1412cbb50(void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(0); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1412cbb60(void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(0); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1412cbb70(void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(0); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1412cbb80(void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(0); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1412cbb90(void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(0); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1412cbba0(void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(0); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1412cbbb0(void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(0); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1412cbbc0(void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(0); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1412cbbd0(void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(0); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1412ceb90(void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(0); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1412d3a70(void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(0); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1412d3a80(void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(0); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1412d3a90(void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(0); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1412d3aa0(void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(0); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1412d3ab0(void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(0); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1412ec6f0(void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(0); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1412ec700(void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(0); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1412ec710(void*** a) { if (a) ((void(*)(void*, unsigned int))(*a)[2])(a, 1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1412ec730(void*** a) { if (a) ((void(*)(void*, unsigned int))(*a)[2])(a, 1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1412f07e0(void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(0); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1412f07f0(void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(0); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1412fd0a0(void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(0); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1412fd0b0(void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(0); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1412fd0c0(void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(0); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1412fd0d0(void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(0); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1412fd0e0(void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(0); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1413062d0(void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(0); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_14130ae60(void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(0); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_14130f0f0(void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(0); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_14130f100(void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(0); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_14130f110(void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(0); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_14130f120(void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(0); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_14130f130(void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(0); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_14130f140(void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(0); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_14133b740(void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(0); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_14133b750(void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(0); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_14133b760(void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(0); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_14133b770(void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(0); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_14133b780(void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(0); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_14133b790(void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(0); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_14133b7a0(void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(0); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_14133b7b0(void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(0); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_14133b7c0(void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(0); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_14133b7d0(void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(0); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_14133b7e0(void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(0); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_14133b7f0(void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(0); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_14133b800(void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(0); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_14133b810(void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(0); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_14133b820(void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(0); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_14133b830(void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(0); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_14133b840(void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(0); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_14133b850(void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(0); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_14133b860(void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(0); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_14133b870(void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(0); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_14133bda0(void*** a) { if (a) ((void(*)(void*, unsigned int))(*a)[2])(a, 1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_14133bdc0(void*** a) { if (a) ((void(*)(void*, unsigned int))(*a)[2])(a, 1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_14133bde0(void*** a) { if (a) ((void(*)(void*, unsigned int))(*a)[2])(a, 1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_14133be00(void*** a) { if (a) ((void(*)(void*, unsigned int))(*a)[2])(a, 1); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1413884f0(void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(0); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_141388500(void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(0); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_141398700(void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(0); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_141398720(void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(0); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_141398740(void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(0); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_141398750(void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(0); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_141398760(void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(0); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_141398770(void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(0); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1413a5bf0(void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(0); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1413abed0(void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(0); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1413abee0(void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(0); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1413b46b0(void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(0); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1413b5dd0(void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(0); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1413b5de0(void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(0); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_14141fa90(void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(0); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1414224a0(void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(0); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_141423ea0(void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(0); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_141434910(void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(0); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_141434920(void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(0); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_141457bf0(void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(0); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_14146b6b0(void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(0); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_14146b6c0(void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(0); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_14146b6d0(void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(0); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_14146b6e0(void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(0); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_14146b6f0(void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(0); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_14146b700(void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(0); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_14146b710(void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(0); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_14146b720(void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(0); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_14146b730(void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(0); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_14146b740(void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(0); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_14146b750(void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(0); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_14146b760(void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(0); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_14146b770(void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(0); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_14146fd10(void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(0); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_141471040(void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(0); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_141471050(void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(0); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_14147b740(void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(0); }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_141486bb0(void*** a) { if (a) ((PolymorphicObject*)a)->DeletingDtor(0); }
#pragma optimize("", on)
