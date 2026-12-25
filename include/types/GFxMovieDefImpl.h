// GFxMovieDefImpl -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK), vtable 141a2de68: 3 of 29 slots are functions the Scaleform code matches (matched by code and call graph) to GFxMovieDefImpl's vftable slots (??_7GFxMovieDefImpl@@6BGFxResource@@@), 3 of them GFxMovieDefImpl's own methods, 0 conflicts;
// fields as its 29-slot vtable's functions and constructors access `this` (unk<offset>), sizeof is the known prefix.
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/engine/bsscaleform/GFxMovieDefImpl.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/_hk.h"

struct GFxMovieDefBindStates;
struct GFxMovieDefImpl__BindTaskData;
struct GFxMovieDefImpl;

struct GFxMovieDefImpl_vtbl {
    /* 000 */ void* (*__vecDelDtor)(GFxMovieDefImpl* self, unsigned int flags);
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
    /* 01C */ void* (*GetFont)(GFxMovieDefImpl* self, const char* name, uint32_t fontFlags, void* arg3);
};
static_assert(sizeof(GFxMovieDefImpl_vtbl) == 0xE8, "GFxMovieDefImpl vtable");

struct GFxMovieDefImpl {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~GFxMovieDefImpl();                  // slot 000
    virtual void vf1();                                 // slot 001  signature unknown
    virtual void vf2();                                 // slot 002  signature unknown
    virtual void vf3();                                 // slot 003  signature unknown
    virtual void vf4();                                 // slot 004  signature unknown
    virtual void vf5();                                 // slot 005  signature unknown
    virtual void vf6();                                 // slot 006  signature unknown
    virtual void vf7();                                 // slot 007  signature unknown
    virtual void vf8();                                 // slot 008  signature unknown
    virtual void vf9();                                 // slot 009  signature unknown
    virtual void vfA();                                 // slot 00A  signature unknown
    virtual void vfB();                                 // slot 00B  signature unknown
    virtual void vfC();                                 // slot 00C  signature unknown
    virtual void vfD();                                 // slot 00D  signature unknown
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
    virtual void* GetFont(const char* name, uint32_t fontFlags, void* arg3); // slot 01C

    // flat union member was: const GFxMovieDefImpl_vtbl* vtbl;             // classhdr: vtable access

    unsigned char _pad_8[0x28];
    GFxMovieDefBindStates* pBindStates;       // 30  // src: SCALEFORM_SDK (type)
    GFxMovieDefImpl__BindTaskData* pBindData; // 38  // src: SCALEFORM_SDK (type)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD bool DoesDirectlyImport(void* target__p); // sub_140d7f050
};

static_assert(sizeof(GFxMovieDefImpl) == 0x40, "GFxMovieDefImpl layout");
static_assert(offsetof(GFxMovieDefImpl, pBindStates) == 0x30, "GFxMovieDefImpl layout");
static_assert(offsetof(GFxMovieDefImpl, pBindData) == 0x38, "GFxMovieDefImpl layout");
