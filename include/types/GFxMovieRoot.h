// GFxMovieRoot -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK), vtable 141a2ade8: 16 of 73 slots are functions the Scaleform code matches (matched by code and call graph) to GFxMovieRoot's vftable slots (??_7GFxMovieRoot@@6BGFxMovie@@@), 16 of them GFxMovieRoot's own methods, 0 conflicts;
// fields as its 73-slot vtable's functions and constructors access `this` (unk<offset>), sizeof is the known prefix.
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/engine/bsscaleform/GFxMovieRoot.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/_hk.h"

struct GASGlobalContext;
struct GFxASCharacter;
struct GFxAmpViewStats;
struct GFxExternalInterface;
struct GFxFSCommandHandler;
struct GFxFontManagerStates;
struct GFxIMECandidateListStyle;
struct GFxLoadQueueEntry;
struct GFxLog;
struct GFxMovieDefImpl;
struct GFxMovieRoot__MemoryContextImpl;
struct GFxRenderConfig;
struct GFxSprite;
struct GFxStateBagImpl;
struct GFxUserEventHandler;
struct GFxValue__ObjectInterface;
struct GMatrix3DNewable;
struct GMemoryHeap;
struct GFxMovieRoot;

struct GASObject;  // classhdr: method type
struct GFxMovieRoot_vtbl {
    /* 000 */ void* (*__vecDelDtor)(GFxMovieRoot* self, unsigned int flags);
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
    /* 01D */ void* vf1D;
    /* 01E */ void* vf1E;
    /* 01F */ void* vf1F;
    /* 020 */ void* vf20;
    /* 021 */ void* vf21;
    /* 022 */ void* vf22;
    /* 023 */ void* vf23;
    /* 024 */ void* vf24;
    /* 025 */ void* vf25;
    /* 026 */ void* vf26;
    /* 027 */ void* vf27;
    /* 028 */ void* vf28;
    /* 029 */ void* vf29;
    /* 02A */ void* vf2A;
    /* 02B */ void* vf2B;
    /* 02C */ void* vf2C;
    /* 02D */ void* vf2D;
    /* 02E */ void* vf2E;
    /* 02F */ void* vf2F;
    /* 030 */ void* vf30;
    /* 031 */ void* vf31;
    /* 032 */ void* vf32;
    /* 033 */ void* vf33;
    /* 034 */ void* vf34;
    /* 035 */ void* vf35;
    /* 036 */ void* vf36;
    /* 037 */ void* vf37;
    /* 038 */ void* vf38;
    /* 039 */ void* vf39;
    /* 03A */ void* vf3A;
    /* 03B */ void* vf3B;
    /* 03C */ void* vf3C;
    /* 03D */ void* vf3D;
    /* 03E */ void* vf3E;
    /* 03F */ void* vf3F;
    /* 040 */ void* vf40;
    /* 041 */ void* vf41;
    /* 042 */ void* vf42;
    /* 043 */ void* vf43;
    /* 044 */ void* vf44;
    /* 045 */ void* vf45;
    /* 046 */ void* Unk_46;
    /* 047 */ void* Unk_47;
    /* 048 */ void* Unk_48;
};
static_assert(sizeof(GFxMovieRoot_vtbl) == 0x248, "GFxMovieRoot vtable");

struct GFxMovieRoot {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~GFxMovieRoot();                     // slot 000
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
    virtual void vf1C();                                // slot 01C  signature unknown
    virtual void vf1D();                                // slot 01D  signature unknown
    virtual void vf1E();                                // slot 01E  signature unknown
    virtual void vf1F();                                // slot 01F  signature unknown
    virtual void vf20();                                // slot 020  signature unknown
    virtual void vf21();                                // slot 021  signature unknown
    virtual void vf22();                                // slot 022  signature unknown
    virtual void vf23();                                // slot 023  signature unknown
    virtual void vf24();                                // slot 024  signature unknown
    virtual void vf25();                                // slot 025  signature unknown
    virtual void vf26();                                // slot 026  signature unknown
    virtual void vf27();                                // slot 027  signature unknown
    virtual void vf28();                                // slot 028  signature unknown
    virtual void vf29();                                // slot 029  signature unknown
    virtual void vf2A();                                // slot 02A  signature unknown
    virtual void vf2B();                                // slot 02B  signature unknown
    virtual void vf2C();                                // slot 02C  signature unknown
    virtual void vf2D();                                // slot 02D  signature unknown
    virtual void vf2E();                                // slot 02E  signature unknown
    virtual void vf2F();                                // slot 02F  signature unknown
    virtual void vf30();                                // slot 030  signature unknown
    virtual void vf31();                                // slot 031  signature unknown
    virtual void vf32();                                // slot 032  signature unknown
    virtual void vf33();                                // slot 033  signature unknown
    virtual void vf34();                                // slot 034  signature unknown
    virtual void vf35();                                // slot 035  signature unknown
    virtual void vf36();                                // slot 036  signature unknown
    virtual void vf37();                                // slot 037  signature unknown
    virtual void vf38();                                // slot 038  signature unknown
    virtual void vf39();                                // slot 039  signature unknown
    virtual void vf3A();                                // slot 03A  signature unknown
    virtual void vf3B();                                // slot 03B  signature unknown
    virtual void vf3C();                                // slot 03C  signature unknown
    virtual void vf3D();                                // slot 03D  signature unknown
    virtual void vf3E();                                // slot 03E  signature unknown
    virtual void vf3F();                                // slot 03F  signature unknown
    virtual void vf40();                                // slot 040  signature unknown
    virtual void vf41();                                // slot 041  signature unknown
    virtual void vf42();                                // slot 042  signature unknown
    virtual void vf43();                                // slot 043  signature unknown
    virtual void vf44();                                // slot 044  signature unknown
    virtual void vf45();                                // slot 045  signature unknown
    virtual void Unk_46();                              // slot 046  signature unknown
    virtual void Unk_47();                              // slot 047  signature unknown
    virtual void Unk_48();                              // slot 048  signature unknown

    // flat union member was: const GFxMovieRoot_vtbl* vtbl;                // classhdr: vtable access

    uint32_t RefCount;                        // 08  // src: SCALEFORM_SDK +0x8 (old: unk08)
    unsigned char _pad_C[0x4];
    void* unk10;                              // 10
    unsigned char _pad_18[0x8];
    GFxValue__ObjectInterface* pObjectInterface; // 20  // src: SCALEFORM_SDK (type)
    GFxMovieRoot__MemoryContextImpl* MemContext; // 28  // src: SCALEFORM_SDK (type)
    uint64_t NumAdvancesSinceCollection;      // 30  // src: SCALEFORM_SDK +0x30 (old: unk30)
    GMemoryHeap* pHeap;                       // 38  // src: SCALEFORM_SDK (type)
    void* MovieLevels;                        // 40  // src: SCALEFORM_SDK +0x40 (old: unk40)
    uint64_t MovieLevels_Size;                // 48  // src: SCALEFORM_SDK +0x48 (old: unk48)
    uint64_t MovieLevels_Policy_Capacity;     // 50  // src: SCALEFORM_SDK +0x50 (old: unk50)
    GFxSprite* pLevel0Movie;                  // 58  // src: SCALEFORM_SDK +0x58 (old: unk58)
    GFxMovieDefImpl* pLevel0Def;              // 60  // src: SCALEFORM_SDK (type)
    uint64_t RootMovieDefNodes;               // 68  // src: SCALEFORM_SDK +0x68 (old: unk68)
    void* firstMovieDefNode;                  // 70  // src: GUESS (confidence: medium) (first node of the root movie definitions, list loops start here)
    uint64_t Viewport_BufferWidth;            // 78  // src: SCALEFORM_SDK +0x78 (old: unk78)
    int32_t Viewport_Left;                    // 80  // src: SCALEFORM_SDK +0x80 (old: unk80)
    int32_t Viewport_Top;                     // 84  // src: SCALEFORM_SDK +0x84 (old: unk84)
    int32_t Viewport_Width;                   // 88  // src: SCALEFORM_SDK +0x88 (old: unk88)
    int32_t Viewport_Height;                  // 8C  // src: SCALEFORM_SDK +0x8C (old: unk8C)
    uint64_t Viewport_ScissorLeft;            // 90  // src: SCALEFORM_SDK +0x90 (old: unk90)
    uint64_t Viewport_ScissorWidth;           // 98  // src: SCALEFORM_SDK +0x98 (old: unk98)
    float Viewport_Scale;                     // A0  // src: SCALEFORM_SDK +0xA0 (old: unkA0)
    float Viewport_AspectRatio;               // A4  // src: SCALEFORM_SDK +0xA4 (old: unkA4)
    int32_t Viewport_Flags;                   // A8  // src: SCALEFORM_SDK +0xA8 (old: unkA8)
    float PixelScale;                         // AC  // src: SCALEFORM_SDK +0xAC (old: unkAC)
    float ViewScaleX;                         // B0  // src: SCALEFORM_SDK +0xB0 (old: unkB0)
    float ViewScaleY;                         // B4  // src: SCALEFORM_SDK +0xB4 (old: unkB4)
    float ViewOffsetX;                        // B8  // src: SCALEFORM_SDK +0xB8 (old: unkB8)
    float ViewOffsetY;                        // BC  // src: SCALEFORM_SDK +0xBC (old: unkBC)
    uint64_t ViewScaleMode;                   // C0  // src: SCALEFORM_SDK +0xC0 (old: unkC0)
    float VisibleFrameRect;                   // C8  // src: SCALEFORM_SDK +0xC8 (old: unkC8)
    float VisibleFrameRect_Top;               // CC  // src: SCALEFORM_SDK +0xCC (old: unkCC)
    float VisibleFrameRect_Right;             // D0  // src: SCALEFORM_SDK +0xD0 (old: unkD0)
    float VisibleFrameRect_Bottom;            // D4  // src: SCALEFORM_SDK +0xD4 (old: unkD4)
    uint64_t SafeRect;                        // D8  // src: SCALEFORM_SDK +0xD8 (old: unkD8)
    uint64_t SafeRect_Right;                  // E0  // src: SCALEFORM_SDK +0xE0 (old: unkE0)
    uint64_t ViewportMatrix_M_;               // E8  // src: SCALEFORM_SDK +0xE8 (old: unkE8)
    uint64_t viewportTranslateX;              // F0  // src: GUESS (confidence: medium) (matrix part set to minus the left of the visible rectangle)
    float viewportScaleY;                     // F8  // src: GUESS (confidence: medium) (matrix part set to one, then scaled by the viewport height)
    float viewportTranslateY;                 // FC  // src: GUESS (confidence: medium) (matrix part set to minus the top of the visible rectangle)
    GMatrix3DNewable* pPerspectiveMatrix3D;   // 100  // src: SCALEFORM_SDK (type)
    GMatrix3DNewable* pViewMatrix3D;          // 108  // src: SCALEFORM_SDK (type)
    float ScreenToWorld_Sx;                   // 110  // src: SCALEFORM_SDK +0x110 (old: unk110)
    float ScreenToWorld_Sy;                   // 114  // src: SCALEFORM_SDK +0x114 (old: unk114)
    float ScreenToWorld_LastX;                // 118  // src: SCALEFORM_SDK +0x118 (old: unk118)
    float ScreenToWorld_LastY;                // 11C  // src: SCALEFORM_SDK +0x11C (old: unk11C)
    uint64_t ScreenToWorld_MatProj;           // 120  // src: SCALEFORM_SDK +0x120 (old: unk120)
    uint64_t ScreenToWorld_MatView;           // 128  // src: SCALEFORM_SDK +0x128 (old: unk128)
    uint64_t ScreenToWorld_MatWorld;          // 130  // src: SCALEFORM_SDK +0x130 (old: unk130)
    float PerspFOV;                           // 138  // src: SCALEFORM_SDK +0x138 (old: unk138)
    unsigned char _pad_13C[0x4];
    GFxStateBagImpl* pStateBag;               // 140  // src: SCALEFORM_SDK (type)
    GFxLog* pCachedLog;                       // 148  // src: SCALEFORM_SDK (type)
    GFxUserEventHandler* pUserEventHandler;   // 150  // src: SCALEFORM_SDK (type)
    GFxFSCommandHandler* pFSCommandHandler;   // 158  // src: SCALEFORM_SDK (type)
    GFxExternalInterface* pExtIntfHandler;    // 160  // src: SCALEFORM_SDK (type)
    GFxRenderConfig* pRenderConfig;           // 168  // src: SCALEFORM_SDK (type)
    GFxFontManagerStates* pFontManagerStates; // 170  // src: SCALEFORM_SDK (type)
    void* pXMLObjectManager;                  // 178  // src: SCALEFORM_SDK +0x178 (old: unk178)
    uint64_t TimeElapsed;                     // 180  // src: SCALEFORM_SDK +0x180 (old: unk180)
    float TimeRemainder;                      // 188  // src: SCALEFORM_SDK +0x188 (old: unk188)
    float FrameTime;                          // 18C  // src: SCALEFORM_SDK +0x18C (old: unk18C)
    uint32_t ForceFrameCatchUp;               // 190  // src: SCALEFORM_SDK +0x190 (old: unk190)
    unsigned char _pad_194[0x4];
    unsigned char unk198[0x64];               // 198
    unsigned char _pad_1FC[0x76C];
    uint64_t InputEventsQueue_StartPos;       // 968  // src: SCALEFORM_SDK +0x968 (old: unk968)
    uint64_t InputEventsQueue_UsedEntries;    // 970  // src: SCALEFORM_SDK +0x970 (old: unk970)
    unsigned char unk978[0x4];                // 978
    unsigned char _pad_97C[0x1C];
    uint32_t InputEventsQueue_LastMousePosMask;// 998  // src: SCALEFORM_SDK +0x998 (old: unk998)
    unsigned char _pad_99C[0x4];
    uint32_t BackgroundColor;                 // 9A0  // src: SCALEFORM_SDK +0x9A0 (old: unk9A0)
    unsigned char _pad_9A4[0x4];
    uint64_t unk9A8;                          // 9A8
    uint64_t unk9B0;                          // 9B0
    uint64_t unk9B8;                          // 9B8
    uint64_t mouseButtons;                    // 9C0  // src: GUESS (confidence: medium) (button state of the first mouse, old state beside it)
    uint32_t mouseX;                          // 9C8  // src: GUESS (confidence: medium) (position X of the first mouse, compared for movement)
    unsigned char _pad_9CC[0x8];
    uint8_t mouseStateFlags;                  // 9D4  // src: GUESS (confidence: medium) (bits of the first mouse, one tells that it moved)
    unsigned char _pad_9D5[0x3];
    uint64_t unk9D8;                          // 9D8
    uint64_t unk9E0;                          // 9E0
    uint64_t unk9E8;                          // 9E8
    uint64_t unk9F0;                          // 9F0
    uint32_t unk9F8;                          // 9F8
    unsigned char _pad_9FC[0x8];
    uint8_t unkA04;                           // A04
    unsigned char _pad_A05[0x3];
    uint64_t unkA08;                          // A08
    uint64_t unkA10;                          // A10
    uint64_t unkA18;                          // A18
    uint64_t unkA20;                          // A20
    uint32_t unkA28;                          // A28
    unsigned char _pad_A2C[0x8];
    uint8_t unkA34;                           // A34
    unsigned char _pad_A35[0x3];
    uint64_t unkA38;                          // A38
    uint64_t unkA40;                          // A40
    uint64_t unkA48;                          // A48
    uint64_t unkA50;                          // A50
    uint32_t unkA58;                          // A58
    unsigned char _pad_A5C[0x8];
    uint8_t unkA64;                           // A64
    unsigned char _pad_A65[0x3];
    uint32_t MouseCursorCount;                // A68  // src: SCALEFORM_SDK +0xA68 (old: unkA68)
    uint32_t ControllerCount;                 // A6C  // src: SCALEFORM_SDK +0xA6C (old: unkA6C)
    uint64_t UserData;                        // A70  // src: SCALEFORM_SDK +0xA70 (old: unkA70)
    uint64_t pASMouseListener;                // A78  // src: SCALEFORM_SDK +0xA78 (old: unkA78)
    void* keyboardStates;                     // A80  // src: GUESS (confidence: medium) (four keyboard states in a row, reset and given a listener)
    unsigned char _pad_A88[0x1A18];
    GASGlobalContext* pGlobalContext;         // 24A0  // src: SCALEFORM_SDK (type)
    void* pRetValHolder;                      // 24A8  // src: SCALEFORM_SDK +0x24A8 (old: unk24A8)
    uint8_t ExternalIntfRetVal_T;             // 24B0  // src: SCALEFORM_SDK +0x24B0 (old: unk24B0)
    unsigned char _pad_24B1[0x1F];
    void* pInvokeAliases;                     // 24D0  // src: SCALEFORM_SDK +0x24D0 (old: unk24D0)
    uint32_t InstanceNameCount;               // 24D8  // src: SCALEFORM_SDK +0x24D8 (old: unk24D8)
    unsigned char _pad_24DC[0x4];
    uint64_t CurrentDragState;                // 24E0  // src: SCALEFORM_SDK +0x24E0 (old: unk24E0)
    uint16_t CurrentDragState_LockCenter;     // 24E8  // src: SCALEFORM_SDK +0x24E8 (old: unk24E8)
    unsigned char _pad_24EA[0x1E];
    void* StickyVariables;                    // 2508  // src: SCALEFORM_SDK +0x2508 (old: unk2508)
    uint64_t ActionQueue;                     // 2510  // src: SCALEFORM_SDK +0x2510 (old: unk2510)
    uint64_t unk2518;                         // 2518
    uint64_t unk2520;                         // 2520
    uint64_t unk2528;                         // 2528
    uint64_t unk2530;                         // 2530
    uint64_t unk2538;                         // 2538
    uint64_t unk2540;                         // 2540
    uint64_t unk2548;                         // 2548
    uint64_t unk2550;                         // 2550
    uint64_t unk2558;                         // 2558
    uint64_t unk2560;                         // 2560
    uint64_t unk2568;                         // 2568
    uint64_t actionListHead;                  // 2570  // src: GUESS (confidence: low) (first entry of one of the action queue's lists)
    void* lastInsertedAction;                 // 2578  // src: GUESS (confidence: low) (new entries are linked in behind this one, then replace it)
    uint64_t unk2580;                         // 2580
    uint64_t unk2588;                         // 2588
    uint64_t unk2590;                         // 2590
    uint64_t unk2598;                         // 2598
    int32_t ActionQueue_ModId;                // 25A0  // src: SCALEFORM_SDK +0x25A0 (old: unk25A0)
    unsigned char _pad_25A4[0x4];
    void* ActionQueue_pFreeEntry;             // 25A8  // src: SCALEFORM_SDK +0x25A8 (old: unk25A8)
    uint64_t ActionQueue_CurrentSessionId;    // 25B0  // src: SCALEFORM_SDK +0x25B0 (old: unk25B0)
    uint32_t ActionQueue_LastSessionId;       // 25B8  // src: SCALEFORM_SDK +0x25B8 (old: unk25B8)
    unsigned char _pad_25BC[0x4];
    void* ActionQueue_pHeap;                  // 25C0  // src: SCALEFORM_SDK +0x25C0 (old: unk25C0)
    void* PreDisplayList;                     // 25C8  // src: SCALEFORM_SDK +0x25C8 (old: unk25C8)
    uint64_t preDisplayCount;                 // 25D0  // src: GUESS (confidence: medium) (loop bound for the pre display list)
    uint64_t unk25D8;                         // 25D8
    uint32_t Flags;                           // 25E0  // src: SCALEFORM_SDK +0x25E0 (old: unk25E0)
    unsigned char _pad_25E4[0x4];
    void* TopmostLevelCharacters;             // 25E8  // src: SCALEFORM_SDK +0x25E8 (old: unk25E8)
    uint64_t TopmostLevelCharacters_Size;     // 25F0  // src: SCALEFORM_SDK +0x25F0 (old: unk25F0)
    uint64_t TopmostLevelCharacters_Policy_Capacity;// 25F8  // src: SCALEFORM_SDK +0x25F8 (old: unk25F8)
    void* SpritesWithHitArea;                 // 2600  // src: SCALEFORM_SDK +0x2600 (old: unk2600)
    uint64_t SpritesWithHitArea_Size;         // 2608  // src: SCALEFORM_SDK +0x2608 (old: unk2608)
    uint64_t SpritesWithHitArea_Policy_Capacity;// 2610  // src: SCALEFORM_SDK +0x2610 (old: unk2610)
    uint64_t StartTickMs;                     // 2618  // src: SCALEFORM_SDK +0x2618 (old: unk2618)
    uint64_t PauseTickMs;                     // 2620  // src: SCALEFORM_SDK +0x2620 (old: unk2620)
    void* IntervalTimers;                     // 2628  // src: SCALEFORM_SDK +0x2628 (old: unk2628)
    uint64_t IntervalTimers_Size;             // 2630  // src: SCALEFORM_SDK +0x2630 (old: unk2630)
    uint64_t IntervalTimers_Policy_Capacity;  // 2638  // src: SCALEFORM_SDK +0x2638 (old: unk2638)
    uint32_t LastIntervalTimerId;             // 2640  // src: SCALEFORM_SDK +0x2640 (old: unk2640)
    unsigned char _pad_2644[0x504];
    uint32_t FocusGroupsCnt;                  // 2B48  // src: SCALEFORM_SDK +0x2B48 (old: unk2B48)
    uint32_t controllerFocusGroups;           // 2B4C  // src: GUESS (confidence: medium) (byte per controller giving the number of its focus group)
    unsigned char _pad_2B50[0x4];
    uint32_t unk2B54;                         // 2B54
    unsigned char _pad_2B58[0x8];
    GFxASCharacter* pPlayListHead;            // 2B60  // src: SCALEFORM_SDK (type)
    GFxASCharacter* pPlayListOptHead;         // 2B68  // src: SCALEFORM_SDK (type)
    GFxASCharacter* pUnloadListHead;          // 2B70  // src: SCALEFORM_SDK (type)
    GFxIMECandidateListStyle* pIMECandidateListStyle; // 2B78  // src: SCALEFORM_SDK (type)
    void* Imm32Dll_ImmGetContextPtr;          // 2B80  // src: SCALEFORM_SDK +0x2B80 (old: unk2B80)
    void* Imm32Dll_ImmReleaseContextPtr;      // 2B88  // src: SCALEFORM_SDK +0x2B88 (old: unk2B88)
    void* Imm32Dll_ImmGetCompositionStringAPtr;// 2B90  // src: SCALEFORM_SDK +0x2B90 (old: unk2B90)
    uint64_t Imm32Dll_ImmGetCompositionStringWPtr;// 2B98  // src: SCALEFORM_SDK +0x2B98 (old: unk2B98)
    uint64_t Imm32Dll_ImmIsUIMessageAPtr;     // 2BA0  // src: SCALEFORM_SDK +0x2BA0 (old: unk2BA0)
    uint64_t Imm32Dll_ImmIsUIMessageWPtr;     // 2BA8  // src: SCALEFORM_SDK +0x2BA8 (old: unk2BA8)
    uint64_t Imm32Dll_ImmGetDefaultIMEWndPtr; // 2BB0  // src: SCALEFORM_SDK +0x2BB0 (old: unk2BB0)
    void* Imm32Dll_hImm32;                    // 2BB8  // src: SCALEFORM_SDK +0x2BB8 (old: unk2BB8)
    uint32_t Imm32Dll_ErrorCode;              // 2BC0  // src: SCALEFORM_SDK +0x2BC0 (old: unk2BC0)
    unsigned char _pad_2BC4[0x4];
    GFxLoadQueueEntry* pLoadQueueHead;        // 2BC8  // src: SCALEFORM_SDK (type)
    uint32_t LastLoadQueueEntryCnt;           // 2BD0  // src: SCALEFORM_SDK +0x2BD0 (old: unk2BD0)
    unsigned char _pad_2BD4[0x4];
    void* pLoadQueueMTHead;                   // 2BD8  // src: SCALEFORM_SDK +0x2BD8 (old: unk2BD8)
    GFxAmpViewStats* AdvanceStats;            // 2BE0  // src: SCALEFORM_SDK (type)
    GFxAmpViewStats* DisplayStats;            // 2BE8  // src: SCALEFORM_SDK (type)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void AddVarLoadQueueEntry(GASObject* targetObject /* src: GUESS (medium) */, const char* varName /* src: GUESS (medium) */, int loadMethod /* src: GUESS (medium) */); // sub_140d43350
    SKD_METHOD unsigned long long GetASTimerMs();       // sub_140d47f90
    SKD_METHOD unsigned int GetNumAlpha0Movies();       // sub_140d48810
    SKD_METHOD unsigned int GetNumAnimatingHiddenMovies(); // sub_140d488a0
    SKD_METHOD unsigned int GetNumHiddenMovies();       // sub_140d48920
    SKD_METHOD long long GetStats(void* subArg__p, unsigned char subFlag /* src: GUESS (low) */); // sub_140d48d40
    SKD_METHOD void OnMovieFocus(bool enable);          // sub_140d4c8a0
    SKD_METHOD long long Release();                     // sub_140d4fc20
    SKD_METHOD void SetPerspective3D(void* src__p);     // sub_140d524c0
    SKD_METHOD void SetPerspectiveFOV(float value /* src: GUESS (medium) */); // sub_140d52580
    SKD_METHOD void GFxMovieRoot_AppendNodeWithNewId(void* node__p); // sub_140d41fc0
    SKD_METHOD unsigned long long GetControllerFocusGroup(unsigned slot /* src: GUESS (high) */); // sub_140d48150
    SKD_METHOD int64_t GetLevelMovie(int key /* src: GUESS (high) */); // sub_140d48630
    SKD_METHOD unsigned int GetPlayState();             // sub_140d48a00
    SKD_METHOD long long DispatchRecordToChild();       // sub_140d4fb10
    SKD_METHOD long long SetPause(unsigned char enable /* src: GUESS (medium) */); // sub_140d52400
};

static_assert(sizeof(GFxMovieRoot) == 0x2BF0, "GFxMovieRoot layout");
static_assert(offsetof(GFxMovieRoot, RefCount) == 0x08, "GFxMovieRoot layout");
static_assert(offsetof(GFxMovieRoot, unk10) == 0x10, "GFxMovieRoot layout");
static_assert(offsetof(GFxMovieRoot, pObjectInterface) == 0x20, "GFxMovieRoot layout");
static_assert(offsetof(GFxMovieRoot, MemContext) == 0x28, "GFxMovieRoot layout");
static_assert(offsetof(GFxMovieRoot, NumAdvancesSinceCollection) == 0x30, "GFxMovieRoot layout");
static_assert(offsetof(GFxMovieRoot, pHeap) == 0x38, "GFxMovieRoot layout");
static_assert(offsetof(GFxMovieRoot, MovieLevels) == 0x40, "GFxMovieRoot layout");
static_assert(offsetof(GFxMovieRoot, MovieLevels_Size) == 0x48, "GFxMovieRoot layout");
static_assert(offsetof(GFxMovieRoot, MovieLevels_Policy_Capacity) == 0x50, "GFxMovieRoot layout");
static_assert(offsetof(GFxMovieRoot, pLevel0Movie) == 0x58, "GFxMovieRoot layout");
static_assert(offsetof(GFxMovieRoot, pLevel0Def) == 0x60, "GFxMovieRoot layout");
static_assert(offsetof(GFxMovieRoot, RootMovieDefNodes) == 0x68, "GFxMovieRoot layout");
static_assert(offsetof(GFxMovieRoot, firstMovieDefNode) == 0x70, "GFxMovieRoot layout");
static_assert(offsetof(GFxMovieRoot, Viewport_BufferWidth) == 0x78, "GFxMovieRoot layout");
static_assert(offsetof(GFxMovieRoot, Viewport_Left) == 0x80, "GFxMovieRoot layout");
static_assert(offsetof(GFxMovieRoot, Viewport_Top) == 0x84, "GFxMovieRoot layout");
static_assert(offsetof(GFxMovieRoot, Viewport_Width) == 0x88, "GFxMovieRoot layout");
static_assert(offsetof(GFxMovieRoot, Viewport_Height) == 0x8C, "GFxMovieRoot layout");
static_assert(offsetof(GFxMovieRoot, Viewport_ScissorLeft) == 0x90, "GFxMovieRoot layout");
static_assert(offsetof(GFxMovieRoot, Viewport_ScissorWidth) == 0x98, "GFxMovieRoot layout");
static_assert(offsetof(GFxMovieRoot, Viewport_Scale) == 0xA0, "GFxMovieRoot layout");
static_assert(offsetof(GFxMovieRoot, Viewport_AspectRatio) == 0xA4, "GFxMovieRoot layout");
static_assert(offsetof(GFxMovieRoot, Viewport_Flags) == 0xA8, "GFxMovieRoot layout");
static_assert(offsetof(GFxMovieRoot, PixelScale) == 0xAC, "GFxMovieRoot layout");
static_assert(offsetof(GFxMovieRoot, ViewScaleX) == 0xB0, "GFxMovieRoot layout");
static_assert(offsetof(GFxMovieRoot, ViewScaleY) == 0xB4, "GFxMovieRoot layout");
static_assert(offsetof(GFxMovieRoot, ViewOffsetX) == 0xB8, "GFxMovieRoot layout");
static_assert(offsetof(GFxMovieRoot, ViewOffsetY) == 0xBC, "GFxMovieRoot layout");
static_assert(offsetof(GFxMovieRoot, ViewScaleMode) == 0xC0, "GFxMovieRoot layout");
static_assert(offsetof(GFxMovieRoot, VisibleFrameRect) == 0xC8, "GFxMovieRoot layout");
static_assert(offsetof(GFxMovieRoot, VisibleFrameRect_Top) == 0xCC, "GFxMovieRoot layout");
static_assert(offsetof(GFxMovieRoot, VisibleFrameRect_Right) == 0xD0, "GFxMovieRoot layout");
static_assert(offsetof(GFxMovieRoot, VisibleFrameRect_Bottom) == 0xD4, "GFxMovieRoot layout");
static_assert(offsetof(GFxMovieRoot, SafeRect) == 0xD8, "GFxMovieRoot layout");
static_assert(offsetof(GFxMovieRoot, SafeRect_Right) == 0xE0, "GFxMovieRoot layout");
static_assert(offsetof(GFxMovieRoot, ViewportMatrix_M_) == 0xE8, "GFxMovieRoot layout");
static_assert(offsetof(GFxMovieRoot, viewportTranslateX) == 0xF0, "GFxMovieRoot layout");
static_assert(offsetof(GFxMovieRoot, viewportScaleY) == 0xF8, "GFxMovieRoot layout");
static_assert(offsetof(GFxMovieRoot, viewportTranslateY) == 0xFC, "GFxMovieRoot layout");
static_assert(offsetof(GFxMovieRoot, pPerspectiveMatrix3D) == 0x100, "GFxMovieRoot layout");
static_assert(offsetof(GFxMovieRoot, pViewMatrix3D) == 0x108, "GFxMovieRoot layout");
static_assert(offsetof(GFxMovieRoot, ScreenToWorld_Sx) == 0x110, "GFxMovieRoot layout");
static_assert(offsetof(GFxMovieRoot, ScreenToWorld_Sy) == 0x114, "GFxMovieRoot layout");
static_assert(offsetof(GFxMovieRoot, ScreenToWorld_LastX) == 0x118, "GFxMovieRoot layout");
static_assert(offsetof(GFxMovieRoot, ScreenToWorld_LastY) == 0x11C, "GFxMovieRoot layout");
static_assert(offsetof(GFxMovieRoot, ScreenToWorld_MatProj) == 0x120, "GFxMovieRoot layout");
static_assert(offsetof(GFxMovieRoot, ScreenToWorld_MatView) == 0x128, "GFxMovieRoot layout");
static_assert(offsetof(GFxMovieRoot, ScreenToWorld_MatWorld) == 0x130, "GFxMovieRoot layout");
static_assert(offsetof(GFxMovieRoot, PerspFOV) == 0x138, "GFxMovieRoot layout");
static_assert(offsetof(GFxMovieRoot, pStateBag) == 0x140, "GFxMovieRoot layout");
static_assert(offsetof(GFxMovieRoot, pCachedLog) == 0x148, "GFxMovieRoot layout");
static_assert(offsetof(GFxMovieRoot, pUserEventHandler) == 0x150, "GFxMovieRoot layout");
static_assert(offsetof(GFxMovieRoot, pFSCommandHandler) == 0x158, "GFxMovieRoot layout");
static_assert(offsetof(GFxMovieRoot, pExtIntfHandler) == 0x160, "GFxMovieRoot layout");
static_assert(offsetof(GFxMovieRoot, pRenderConfig) == 0x168, "GFxMovieRoot layout");
static_assert(offsetof(GFxMovieRoot, pFontManagerStates) == 0x170, "GFxMovieRoot layout");
static_assert(offsetof(GFxMovieRoot, pXMLObjectManager) == 0x178, "GFxMovieRoot layout");
static_assert(offsetof(GFxMovieRoot, TimeElapsed) == 0x180, "GFxMovieRoot layout");
static_assert(offsetof(GFxMovieRoot, TimeRemainder) == 0x188, "GFxMovieRoot layout");
static_assert(offsetof(GFxMovieRoot, FrameTime) == 0x18C, "GFxMovieRoot layout");
static_assert(offsetof(GFxMovieRoot, ForceFrameCatchUp) == 0x190, "GFxMovieRoot layout");
static_assert(offsetof(GFxMovieRoot, InputEventsQueue_StartPos) == 0x968, "GFxMovieRoot layout");
static_assert(offsetof(GFxMovieRoot, InputEventsQueue_UsedEntries) == 0x970, "GFxMovieRoot layout");
static_assert(offsetof(GFxMovieRoot, InputEventsQueue_LastMousePosMask) == 0x998, "GFxMovieRoot layout");
static_assert(offsetof(GFxMovieRoot, BackgroundColor) == 0x9A0, "GFxMovieRoot layout");
static_assert(offsetof(GFxMovieRoot, unk9A8) == 0x9A8, "GFxMovieRoot layout");
static_assert(offsetof(GFxMovieRoot, unk9B0) == 0x9B0, "GFxMovieRoot layout");
static_assert(offsetof(GFxMovieRoot, unk9B8) == 0x9B8, "GFxMovieRoot layout");
static_assert(offsetof(GFxMovieRoot, mouseButtons) == 0x9C0, "GFxMovieRoot layout");
static_assert(offsetof(GFxMovieRoot, mouseX) == 0x9C8, "GFxMovieRoot layout");
static_assert(offsetof(GFxMovieRoot, mouseStateFlags) == 0x9D4, "GFxMovieRoot layout");
static_assert(offsetof(GFxMovieRoot, unk9D8) == 0x9D8, "GFxMovieRoot layout");
static_assert(offsetof(GFxMovieRoot, unk9E0) == 0x9E0, "GFxMovieRoot layout");
static_assert(offsetof(GFxMovieRoot, unk9E8) == 0x9E8, "GFxMovieRoot layout");
static_assert(offsetof(GFxMovieRoot, unk9F0) == 0x9F0, "GFxMovieRoot layout");
static_assert(offsetof(GFxMovieRoot, unk9F8) == 0x9F8, "GFxMovieRoot layout");
static_assert(offsetof(GFxMovieRoot, unkA04) == 0xA04, "GFxMovieRoot layout");
static_assert(offsetof(GFxMovieRoot, unkA08) == 0xA08, "GFxMovieRoot layout");
static_assert(offsetof(GFxMovieRoot, unkA10) == 0xA10, "GFxMovieRoot layout");
static_assert(offsetof(GFxMovieRoot, unkA18) == 0xA18, "GFxMovieRoot layout");
static_assert(offsetof(GFxMovieRoot, unkA20) == 0xA20, "GFxMovieRoot layout");
static_assert(offsetof(GFxMovieRoot, unkA28) == 0xA28, "GFxMovieRoot layout");
static_assert(offsetof(GFxMovieRoot, unkA34) == 0xA34, "GFxMovieRoot layout");
static_assert(offsetof(GFxMovieRoot, unkA38) == 0xA38, "GFxMovieRoot layout");
static_assert(offsetof(GFxMovieRoot, unkA40) == 0xA40, "GFxMovieRoot layout");
static_assert(offsetof(GFxMovieRoot, unkA48) == 0xA48, "GFxMovieRoot layout");
static_assert(offsetof(GFxMovieRoot, unkA50) == 0xA50, "GFxMovieRoot layout");
static_assert(offsetof(GFxMovieRoot, unkA58) == 0xA58, "GFxMovieRoot layout");
static_assert(offsetof(GFxMovieRoot, unkA64) == 0xA64, "GFxMovieRoot layout");
static_assert(offsetof(GFxMovieRoot, MouseCursorCount) == 0xA68, "GFxMovieRoot layout");
static_assert(offsetof(GFxMovieRoot, ControllerCount) == 0xA6C, "GFxMovieRoot layout");
static_assert(offsetof(GFxMovieRoot, UserData) == 0xA70, "GFxMovieRoot layout");
static_assert(offsetof(GFxMovieRoot, pASMouseListener) == 0xA78, "GFxMovieRoot layout");
static_assert(offsetof(GFxMovieRoot, keyboardStates) == 0xA80, "GFxMovieRoot layout");
static_assert(offsetof(GFxMovieRoot, pGlobalContext) == 0x24A0, "GFxMovieRoot layout");
static_assert(offsetof(GFxMovieRoot, pRetValHolder) == 0x24A8, "GFxMovieRoot layout");
static_assert(offsetof(GFxMovieRoot, ExternalIntfRetVal_T) == 0x24B0, "GFxMovieRoot layout");
static_assert(offsetof(GFxMovieRoot, pInvokeAliases) == 0x24D0, "GFxMovieRoot layout");
static_assert(offsetof(GFxMovieRoot, InstanceNameCount) == 0x24D8, "GFxMovieRoot layout");
static_assert(offsetof(GFxMovieRoot, CurrentDragState) == 0x24E0, "GFxMovieRoot layout");
static_assert(offsetof(GFxMovieRoot, CurrentDragState_LockCenter) == 0x24E8, "GFxMovieRoot layout");
static_assert(offsetof(GFxMovieRoot, StickyVariables) == 0x2508, "GFxMovieRoot layout");
static_assert(offsetof(GFxMovieRoot, ActionQueue) == 0x2510, "GFxMovieRoot layout");
static_assert(offsetof(GFxMovieRoot, unk2518) == 0x2518, "GFxMovieRoot layout");
static_assert(offsetof(GFxMovieRoot, unk2520) == 0x2520, "GFxMovieRoot layout");
static_assert(offsetof(GFxMovieRoot, unk2528) == 0x2528, "GFxMovieRoot layout");
static_assert(offsetof(GFxMovieRoot, unk2530) == 0x2530, "GFxMovieRoot layout");
static_assert(offsetof(GFxMovieRoot, unk2538) == 0x2538, "GFxMovieRoot layout");
static_assert(offsetof(GFxMovieRoot, unk2540) == 0x2540, "GFxMovieRoot layout");
static_assert(offsetof(GFxMovieRoot, unk2548) == 0x2548, "GFxMovieRoot layout");
static_assert(offsetof(GFxMovieRoot, unk2550) == 0x2550, "GFxMovieRoot layout");
static_assert(offsetof(GFxMovieRoot, unk2558) == 0x2558, "GFxMovieRoot layout");
static_assert(offsetof(GFxMovieRoot, unk2560) == 0x2560, "GFxMovieRoot layout");
static_assert(offsetof(GFxMovieRoot, unk2568) == 0x2568, "GFxMovieRoot layout");
static_assert(offsetof(GFxMovieRoot, actionListHead) == 0x2570, "GFxMovieRoot layout");
static_assert(offsetof(GFxMovieRoot, lastInsertedAction) == 0x2578, "GFxMovieRoot layout");
static_assert(offsetof(GFxMovieRoot, unk2580) == 0x2580, "GFxMovieRoot layout");
static_assert(offsetof(GFxMovieRoot, unk2588) == 0x2588, "GFxMovieRoot layout");
static_assert(offsetof(GFxMovieRoot, unk2590) == 0x2590, "GFxMovieRoot layout");
static_assert(offsetof(GFxMovieRoot, unk2598) == 0x2598, "GFxMovieRoot layout");
static_assert(offsetof(GFxMovieRoot, ActionQueue_ModId) == 0x25A0, "GFxMovieRoot layout");
static_assert(offsetof(GFxMovieRoot, ActionQueue_pFreeEntry) == 0x25A8, "GFxMovieRoot layout");
static_assert(offsetof(GFxMovieRoot, ActionQueue_CurrentSessionId) == 0x25B0, "GFxMovieRoot layout");
static_assert(offsetof(GFxMovieRoot, ActionQueue_LastSessionId) == 0x25B8, "GFxMovieRoot layout");
static_assert(offsetof(GFxMovieRoot, ActionQueue_pHeap) == 0x25C0, "GFxMovieRoot layout");
static_assert(offsetof(GFxMovieRoot, PreDisplayList) == 0x25C8, "GFxMovieRoot layout");
static_assert(offsetof(GFxMovieRoot, preDisplayCount) == 0x25D0, "GFxMovieRoot layout");
static_assert(offsetof(GFxMovieRoot, unk25D8) == 0x25D8, "GFxMovieRoot layout");
static_assert(offsetof(GFxMovieRoot, Flags) == 0x25E0, "GFxMovieRoot layout");
static_assert(offsetof(GFxMovieRoot, TopmostLevelCharacters) == 0x25E8, "GFxMovieRoot layout");
static_assert(offsetof(GFxMovieRoot, TopmostLevelCharacters_Size) == 0x25F0, "GFxMovieRoot layout");
static_assert(offsetof(GFxMovieRoot, TopmostLevelCharacters_Policy_Capacity) == 0x25F8, "GFxMovieRoot layout");
static_assert(offsetof(GFxMovieRoot, SpritesWithHitArea) == 0x2600, "GFxMovieRoot layout");
static_assert(offsetof(GFxMovieRoot, SpritesWithHitArea_Size) == 0x2608, "GFxMovieRoot layout");
static_assert(offsetof(GFxMovieRoot, SpritesWithHitArea_Policy_Capacity) == 0x2610, "GFxMovieRoot layout");
static_assert(offsetof(GFxMovieRoot, StartTickMs) == 0x2618, "GFxMovieRoot layout");
static_assert(offsetof(GFxMovieRoot, PauseTickMs) == 0x2620, "GFxMovieRoot layout");
static_assert(offsetof(GFxMovieRoot, IntervalTimers) == 0x2628, "GFxMovieRoot layout");
static_assert(offsetof(GFxMovieRoot, IntervalTimers_Size) == 0x2630, "GFxMovieRoot layout");
static_assert(offsetof(GFxMovieRoot, IntervalTimers_Policy_Capacity) == 0x2638, "GFxMovieRoot layout");
static_assert(offsetof(GFxMovieRoot, LastIntervalTimerId) == 0x2640, "GFxMovieRoot layout");
static_assert(offsetof(GFxMovieRoot, FocusGroupsCnt) == 0x2B48, "GFxMovieRoot layout");
static_assert(offsetof(GFxMovieRoot, controllerFocusGroups) == 0x2B4C, "GFxMovieRoot layout");
static_assert(offsetof(GFxMovieRoot, unk2B54) == 0x2B54, "GFxMovieRoot layout");
static_assert(offsetof(GFxMovieRoot, pPlayListHead) == 0x2B60, "GFxMovieRoot layout");
static_assert(offsetof(GFxMovieRoot, pPlayListOptHead) == 0x2B68, "GFxMovieRoot layout");
static_assert(offsetof(GFxMovieRoot, pUnloadListHead) == 0x2B70, "GFxMovieRoot layout");
static_assert(offsetof(GFxMovieRoot, pIMECandidateListStyle) == 0x2B78, "GFxMovieRoot layout");
static_assert(offsetof(GFxMovieRoot, Imm32Dll_ImmGetContextPtr) == 0x2B80, "GFxMovieRoot layout");
static_assert(offsetof(GFxMovieRoot, Imm32Dll_ImmReleaseContextPtr) == 0x2B88, "GFxMovieRoot layout");
static_assert(offsetof(GFxMovieRoot, Imm32Dll_ImmGetCompositionStringAPtr) == 0x2B90, "GFxMovieRoot layout");
static_assert(offsetof(GFxMovieRoot, Imm32Dll_ImmGetCompositionStringWPtr) == 0x2B98, "GFxMovieRoot layout");
static_assert(offsetof(GFxMovieRoot, Imm32Dll_ImmIsUIMessageAPtr) == 0x2BA0, "GFxMovieRoot layout");
static_assert(offsetof(GFxMovieRoot, Imm32Dll_ImmIsUIMessageWPtr) == 0x2BA8, "GFxMovieRoot layout");
static_assert(offsetof(GFxMovieRoot, Imm32Dll_ImmGetDefaultIMEWndPtr) == 0x2BB0, "GFxMovieRoot layout");
static_assert(offsetof(GFxMovieRoot, Imm32Dll_hImm32) == 0x2BB8, "GFxMovieRoot layout");
static_assert(offsetof(GFxMovieRoot, Imm32Dll_ErrorCode) == 0x2BC0, "GFxMovieRoot layout");
static_assert(offsetof(GFxMovieRoot, pLoadQueueHead) == 0x2BC8, "GFxMovieRoot layout");
static_assert(offsetof(GFxMovieRoot, LastLoadQueueEntryCnt) == 0x2BD0, "GFxMovieRoot layout");
static_assert(offsetof(GFxMovieRoot, pLoadQueueMTHead) == 0x2BD8, "GFxMovieRoot layout");
static_assert(offsetof(GFxMovieRoot, AdvanceStats) == 0x2BE0, "GFxMovieRoot layout");
static_assert(offsetof(GFxMovieRoot, DisplayStats) == 0x2BE8, "GFxMovieRoot layout");
static_assert(offsetof(GFxMovieRoot, unk198) == 0x198, "GFxMovieRoot layout");
static_assert(offsetof(GFxMovieRoot, unk978) == 0x978, "GFxMovieRoot layout");
