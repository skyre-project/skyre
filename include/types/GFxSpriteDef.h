// GFxSpriteDef -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK), vtable 141a2bab8: 1 functions this vtable owns match the Scaleform functions of GFxSpriteDef (matched by code and call graph) (at the slot position of its library vftable of the same length), none of another class;
// fields as its 25-slot vtable's functions and constructors access `this` (unk<offset>), sizeof is the known prefix.
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/engine/bsscaleform/GFxSpriteDef.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/_hk.h"

struct GFxScale9Grid;
struct GFxSpriteDef;

struct Struct_140cfea00;  // classhdr: method type
struct GFxSpriteDef_vtbl {
    /* 000 */ void* (*__vecDelDtor)(GFxSpriteDef* self, unsigned int flags);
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
    /* 010 */ float (*GetWidth)(GFxSpriteDef* self);
    /* 011 */ float (*GetHeight)(GFxSpriteDef* self);
    /* 012 */ void* (*GetMovieData)(GFxSpriteDef* self);
    /* 013 */ void (*GetBounds)(GFxSpriteDef* self, void* bounds);
    /* 014 */ int32_t (*GetLoadingFrame)(GFxSpriteDef* self);
    /* 015 */ uint32_t (*GetSWFFlags)(GFxSpriteDef* self);
    /* 016 */ void* Unk_16;
    /* 017 */ void* Unk_17;
    /* 018 */ const char* (*GetFileURL)(GFxSpriteDef* self);
};
static_assert(sizeof(GFxSpriteDef_vtbl) == 0xC8, "GFxSpriteDef vtable");

struct GFxSpriteDef {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~GFxSpriteDef();                     // slot 000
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
    virtual float GetWidth();                           // slot 010
    virtual float GetHeight();                          // slot 011
    virtual void* GetMovieData();                       // slot 012
    virtual void GetBounds(void* bounds);               // slot 013
    virtual int32_t GetLoadingFrame();                  // slot 014
    virtual uint32_t GetSWFFlags();                     // slot 015
    virtual void Unk_16();                              // slot 016  signature unknown
    virtual void Unk_17();                              // slot 017  signature unknown
    virtual const char* GetFileURL();                   // slot 018

    // flat union member was: const GFxSpriteDef_vtbl* vtbl;                // classhdr: vtable access

    unsigned char _pad_8[0x20];
    int64_t NamedFrames;                      // 28  // src: SCALEFORM_SDK +0x28 (old: unk28)
    unsigned char _pad_30[0x4];
    int32_t LoadingFrame;                     // 34  // src: SCALEFORM_SDK +0x34 (old: unk34)
    void* Playlist;                           // 38  // src: SCALEFORM_SDK +0x38 (old: unk38)
    void* Playlist_Size;                      // 40  // src: SCALEFORM_SDK +0x40 (old: unk40)
    unsigned char _pad_48[0x8];
    GFxScale9Grid* pScale9Grid;               // 50  // src: SCALEFORM_SDK (type)
    uint8_t Flags;                            // 58  // src: SCALEFORM_SDK +0x58 (old: unk58)
    unsigned char _pad_59[0x7];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD unsigned long long AddFrameName(Struct_140cfea00* nameNode /* src: GUESS (medium) */, void* log__p); // sub_140d5c720
};

static_assert(sizeof(GFxSpriteDef) == 0x60, "GFxSpriteDef layout");
static_assert(offsetof(GFxSpriteDef, NamedFrames) == 0x28, "GFxSpriteDef layout");
static_assert(offsetof(GFxSpriteDef, LoadingFrame) == 0x34, "GFxSpriteDef layout");
static_assert(offsetof(GFxSpriteDef, Playlist) == 0x38, "GFxSpriteDef layout");
static_assert(offsetof(GFxSpriteDef, Playlist_Size) == 0x40, "GFxSpriteDef layout");
static_assert(offsetof(GFxSpriteDef, pScale9Grid) == 0x50, "GFxSpriteDef layout");
static_assert(offsetof(GFxSpriteDef, Flags) == 0x58, "GFxSpriteDef layout");
