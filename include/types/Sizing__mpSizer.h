// Sizing::mpSizer -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/engine/bscore/generic/Sizing/Sizing__mpSizer.cpp;
// keep it in step with the class file.
// REAL BASES: UI_element at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at UI_element=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/UI_element.h"

struct Sizing__mpSizer;

struct Sizing__mpSizer_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* vf1;
    /* 002 */ void* vf2;
    /* 003 */ void* vf3;
    /* 004 */ void* vf4;
    /* 005 */ void* vf5;
    /* 006 */ void* vf6;
    /* 007 */ void* vf7;
    /* 008 */ void* vf8;
    /* 009 */ void* vf9;
    /* 00A */ void* vfA;
    /* 00B */ void* vfB;
    /* 00C */ void* vfC;
    /* 00D */ void* vfD;
    /* 00E */ void* vfE;
    /* 00F */ void* vfF;
    /* 010 */ void* vf10;
    /* 011 */ void* vf11;
    /* 012 */ void* vf12;
    /* 013 */ void* vf13;
    /* 014 */ void* vf14;
    /* 015 */ void* vf15;
    /* 016 */ void* vf16;
    /* 017 */ void* vf17;
    /* 018 */ void* vf18;
    /* 019 */ void* vf19;
    /* 01A */ void* vf1A;
    /* 01B */ void* vf1B;
    /* 01C */ void* vf1C;
};
static_assert(sizeof(Sizing__mpSizer_vtbl) == 0xE8, "Sizing__mpSizer vtable");

struct UI_element;  // classhdr: method type
struct Sizing__mpSizer : public UI_element {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~Sizing__mpSizer();                  // slot 000
    virtual void vf1() override;                        // slot 001  retail: sub_1415f96c0
    virtual uint8_t vf4(void* a2, void* a3) override;   // slot 004  retail: sub_1415f91c0
    virtual void vf8(void* a2) override;                // slot 008  retail: sub_1415f92e0
    virtual void vfE();                                 // slot 00E  signature unknown
    virtual void vfF();                                 // slot 00F  signature unknown
    virtual void vf10();                                // slot 010  signature unknown
    virtual void vf11();                                // slot 011  signature unknown
    virtual void vf12();                                // slot 012  signature unknown
    virtual void vf13();                                // slot 013  signature unknown
    virtual void vf14();                                // slot 014  signature unknown
    virtual void vf15();                                // slot 015  signature unknown
    virtual void vf16();                                // slot 016  signature unknown
    virtual void vf17();                                // slot 017  signature unknown
    virtual void vf18();                                // slot 018  signature unknown
    virtual void vf19();                                // slot 019  signature unknown
    virtual void vf1A();                                // slot 01A  signature unknown
    virtual void vf1B();                                // slot 01B  signature unknown
    virtual void vf1C();                                // slot 01C  signature unknown

    // flat union member was: const Sizing__mpSizer_vtbl* vtbl;             // classhdr: vtable access

    int32_t unk50;                            // 50  std::int32_t
    unsigned char _pad_54[0x4];
    void* unk58;                              // 58
    void* unk60;                              // 60
    void* unk68;                              // 68

    // ---- class methods (classhdr.py) ----
    SKD_METHOD char HitTestChildren(float* point /* src: GUESS (medium) */, char* result__p /* src: GUESS (medium) */); // sub_1415f91c0
    SKD_METHOD char RemoveAt(unsigned int index /* src: GUESS (high) */); // sub_1415f93b0
    SKD_METHOD char RemoveChild(void* key /* src: GUESS (high) */); // sub_1415f9460
    SKD_METHOD char RemoveObject(void* obj /* src: GUESS (medium) */); // sub_1415f9590
    SKD_METHOD void sub_1415f96c0();                    // sub_1415f96c0
    SKD_METHOD long long CalculateSize(unsigned arg2 /* src: GUESS (low) */, unsigned arg3 /* src: GUESS (low) */); // sub_1415f97d0
    SKD_METHOD __int64 sub_1415f9800(int flags /* src: GUESS (low) */, int value /* src: GUESS (low) */); // sub_1415f9800
    SKD_METHOD long long sub_1415f9840(unsigned flags /* src: GUESS (low) */);    // sub_1415f9840
    SKD_METHOD long long SetSize(int value /* src: GUESS (medium) */); // sub_1415f9870
    SKD_METHOD char* InsertSizeNode(unsigned int insertIndex /* src: GUESS (high) */, float posX /* src: GUESS (low) */, float posY /* src: GUESS (low) */, int keyA /* src: GUESS (low) */, int keyB /* src: GUESS (low) */, int keyC /* src: GUESS (low) */); // sub_1415f98a0
    SKD_METHOD char* AddEntry(float valueX /* src: GUESS (low) */, float valueY /* src: GUESS (low) */, int kindA /* src: GUESS (low) */, int slotA /* src: GUESS (low) */, int slotB /* src: GUESS (low) */); // sub_1415f9ad0
    SKD_METHOD long long AddRecord(char* src /* src: GUESS (low) */, int tag /* src: GUESS (low) */, int extraId /* src: GUESS (low) */, unsigned flags /* src: GUESS (low) */); // sub_1415f9ba0
    SKD_METHOD Sizing__mpSizer* Sizing(void* parent /* src: GUESS (medium) */, unsigned arg3 /* src: GUESS (low) */, void* rect__p); // sub_1415f9c70
    SKD_METHOD void** FindEntryByKey(void* a2__p);      // sub_1415f9340
    SKD_METHOD void* PointerVector_GetAt(unsigned int index); // sub_1415f9380
    SKD_METHOD void Insert(unsigned int index /* src: GUESS (high) */, UI_element* element /* src: GUESS (high) */, int proportion /* src: GUESS (medium) */, int flags /* src: GUESS (high) */, int border /* src: GUESS (high) */); // sub_1415f99c0
};

static_assert(sizeof(Sizing__mpSizer) == 0x70, "Sizing__mpSizer layout");
static_assert(offsetof(Sizing__mpSizer, visible) == 0x08, "Sizing__mpSizer layout");
static_assert(offsetof(Sizing__mpSizer, enabled) == 0x09, "Sizing__mpSizer layout");
static_assert(offsetof(Sizing__mpSizer, unk0A) == 0x0A, "Sizing__mpSizer layout");
static_assert(offsetof(Sizing__mpSizer, left) == 0x0C, "Sizing__mpSizer layout");
static_assert(offsetof(Sizing__mpSizer, top) == 0x10, "Sizing__mpSizer layout");
static_assert(offsetof(Sizing__mpSizer, right) == 0x14, "Sizing__mpSizer layout");
static_assert(offsetof(Sizing__mpSizer, bottom) == 0x18, "Sizing__mpSizer layout");
static_assert(offsetof(Sizing__mpSizer, viewport) == 0x20, "Sizing__mpSizer layout");
static_assert(offsetof(Sizing__mpSizer, unk28) == 0x28, "Sizing__mpSizer layout");
static_assert(offsetof(Sizing__mpSizer, button3) == 0x30, "Sizing__mpSizer layout");
static_assert(offsetof(Sizing__mpSizer, childrenBegin) == 0x38, "Sizing__mpSizer layout");
static_assert(offsetof(Sizing__mpSizer, childrenEnd) == 0x40, "Sizing__mpSizer layout");
static_assert(offsetof(Sizing__mpSizer, childrenCapacityEnd) == 0x48, "Sizing__mpSizer layout");
static_assert(offsetof(Sizing__mpSizer, unk50) == 0x50, "Sizing__mpSizer layout");
static_assert(offsetof(Sizing__mpSizer, unk58) == 0x58, "Sizing__mpSizer layout");
static_assert(offsetof(Sizing__mpSizer, unk60) == 0x60, "Sizing__mpSizer layout");
static_assert(offsetof(Sizing__mpSizer, unk68) == 0x68, "Sizing__mpSizer layout");
