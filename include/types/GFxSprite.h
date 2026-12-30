// GFxSprite -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK), vtable 141a2bb80: 36 of 95 slots are functions the Scaleform code matches (matched by code and call graph) to GFxSprite's vftable slots (??_7GFxSprite@@6B?$GRefCountBaseWeakSupport@VGFxCharacter@@$), 29 of them GFxSprite's own methods, 0 conflicts;
// fields as its 95-slot vtable's functions and constructors access `this` (unk<offset>), sizeof is the known prefix.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"

struct GASMovieClipObject;
struct GASObject;
struct GFxASCharacter__CharFilterDesc;
struct GFxCharacterHandle;
struct GFxDrawingContext;
struct GFxMovieDefImpl;
struct GFxMovieDefRootNode;
struct GFxMovieRoot;
struct GFxScale9Grid;
struct GFxTimelineDef;
struct GFxSprite;

struct GFxSprite_vtbl {
    /* 000 */ void* (*__vecDelDtor)(GFxSprite* self, unsigned int flags);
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
    /* 046 */ void* vf46;
    /* 047 */ void* vf47;
    /* 048 */ void* vf48;
    /* 049 */ void* vf49;
    /* 04A */ void* vf4A;
    /* 04B */ void* vf4B;
    /* 04C */ void* vf4C;
    /* 04D */ void* vf4D;
    /* 04E */ void* vf4E;
    /* 04F */ void* vf4F;
    /* 050 */ void* vf50;
    /* 051 */ void* vf51;
    /* 052 */ void* vf52;
    /* 053 */ void* vf53;
    /* 054 */ void* vf54;
    /* 055 */ void* vf55;
    /* 056 */ void* vf56;
    /* 057 */ void* vf57;
    /* 058 */ void* Unk_58;
    /* 059 */ void* Unk_59;
    /* 05A */ void* Unk_5A;
    /* 05B */ void* Unk_5B;
    /* 05C */ void* Unk_5C;
    /* 05D */ void* Unk_5D;
    /* 05E */ void* Unk_5E;
};
static_assert(sizeof(GFxSprite_vtbl) == 0x2F8, "GFxSprite vtable");

struct GFxSprite {
    union {
    void* __vftable;                          // 00
    const GFxSprite_vtbl* vtbl;
    };
    int32_t RefCount;                         // 08  // src: SCALEFORM_SDK +0x8 (old: unk08)
    unsigned char _pad_C[0xC];
    void* unk18;                              // 18
    uint32_t Id;                              // 20  // src: SCALEFORM_SDK +0x20 (old: unk20)
    int32_t Depth;                            // 24  // src: SCALEFORM_SDK +0x24 (old: unk24)
    int32_t CreateFrame;                      // 28  // src: SCALEFORM_SDK +0x28 (old: unk28)
    uint32_t Ratio;                           // 2C  // src: SCALEFORM_SDK +0x2C (old: unk2C)
    GFxSprite* pParent;                       // 30  // src: SCALEFORM_SDK +0x30 (old: unk30)
    unsigned char _pad_38[0x10];
    void* unk48;                              // 48
    unsigned char _pad_50[0x8];
    float Matrix_1_M_;                        // 58  // src: SCALEFORM_SDK +0x58 (old: unk58)
    float unk5C;                              // 5C
    float unk60;                              // 60
    float unk64;                              // 64
    float unk68;                              // 68
    float unk6C;                              // 6C
    void* pMatrix3D_1;                        // 70  // src: SCALEFORM_SDK +0x70 (old: unk70)
    unsigned char _pad_78[0x18];
    unsigned char unk90[0x4];                 // 90
    uint16_t ClipDepth;                       // 94  // src: SCALEFORM_SDK +0x94 (old: unk94)
    uint16_t Flags;                           // 96  // src: SCALEFORM_SDK +0x96 (old: unk96)
    void* unk98;                              // 98
    unsigned char _pad_A0[0x8];
    GASObject* pProto;                        // A8  // src: SCALEFORM_SDK (type)
    unsigned char _pad_B0[0x8];
    void* pPlayPrev;                          // B8  // src: SCALEFORM_SDK +0xB8 (old: unkB8)
    void* pPlayNextOpt;                       // C0  // src: SCALEFORM_SDK +0xC0 (old: unkC0)
    GFxMovieDefImpl* pDefImpl;                // C8  // src: SCALEFORM_SDK +0xC8 (old: unkC8)
    GFxCharacterHandle* pNameHandle;          // D0  // src: SCALEFORM_SDK (type)
    unsigned char _pad_D8[0x10];
    uint32_t stateFlags;                      // E8  // src: GUESS (confidence: medium) (bits for visible, no advance, hit test and used as mask)
    uint16_t TabIndex;                        // EC  // src: SCALEFORM_SDK +0xEC (old: unkEC)
    uint16_t FocusGroupMask;                  // EE  // src: SCALEFORM_SDK +0xEE (old: unkEE)
    unsigned char _pad_F0[0x1];
    uint8_t RollOverCnt;                      // F1  // src: SCALEFORM_SDK +0xF1 (old: unkF1)
    unsigned char _pad_F2[0x6];
    GFxASCharacter__CharFilterDesc* pFilters; // F8  // src: SCALEFORM_SDK (type)
    unsigned char _pad_100[0x10];
    GFxTimelineDef* pDef;                     // 110  // src: SCALEFORM_SDK (type)
    GFxMovieRoot* pRoot;                      // 118  // src: SCALEFORM_SDK +0x118 (old: unk118)
    GFxScale9Grid* pScale9Grid;               // 120  // src: SCALEFORM_SDK (type)
    void* DisplayList_DisplayObjectArray;     // 128  // src: SCALEFORM_SDK +0x128 (old: unk128)
    uint64_t DisplayList_DisplayObjectArray_Size;// 130  // src: SCALEFORM_SDK +0x130 (old: unk130)
    uint64_t DisplayList_DisplayObjectArray_Policy_Capacity;// 138  // src: SCALEFORM_SDK +0x138 (old: unk138)
    uint64_t DisplayList_pCachedChar;         // 140  // src: SCALEFORM_SDK +0x140 (old: unk140)
    int32_t PlayStatePriv;                    // 148  // src: SCALEFORM_SDK +0x148 (old: unk148)
    uint32_t CurrentFrame;                    // 14C  // src: SCALEFORM_SDK +0x14C (old: unk14C)
    void* InitActionsExecuted;                // 150  // src: SCALEFORM_SDK +0x150 (old: unk150)
    uint64_t InitActionsExecuted_Size;        // 158  // src: SCALEFORM_SDK +0x158 (old: unk158)
    uint64_t InitActionsExecuted_Policy_Capacity;// 160  // src: SCALEFORM_SDK +0x160 (old: unk160)
    void* ASEnvironment;                      // 168  // src: SCALEFORM_SDK +0x168 (old: unk168)
    unsigned char _pad_170[0x8];
    void* ASEnvironment_Stack_pCurrent;       // 178  // src: SCALEFORM_SDK +0x178 (old: unk178)
    void* ASEnvironment_Stack_pPageStart;     // 180  // src: SCALEFORM_SDK +0x180 (old: unk180)
    unsigned char _pad_188[0x18];
    int32_t ASEnvironment_Stack_Pages_Size;   // 1A0  // src: SCALEFORM_SDK +0x1A0 (old: unk1A0)
    unsigned char _pad_1A4[0xB4];
    void* ASEnvironment_StringContext_pContext;// 258  // src: SCALEFORM_SDK +0x258 (old: unk258)
    uint8_t ASEnvironment_StringContext_SWFVersion;// 260  // src: SCALEFORM_SDK +0x260 (old: unk260)
    unsigned char _pad_261[0xA7];
    int32_t Level;                            // 308  // src: SCALEFORM_SDK +0x308 (old: unk308)
    unsigned char _pad_30C[0x4];
    GFxMovieDefRootNode* pRootNode;           // 310  // src: SCALEFORM_SDK (type)
    GASMovieClipObject* ASMovieClipObj;       // 318  // src: SCALEFORM_SDK (type)
    GFxDrawingContext* pDrawingAPI;           // 320  // src: SCALEFORM_SDK (type)
    GFxSprite* pMaskCharacter;                // 328  // src: SCALEFORM_SDK +0x328 (old: unk328)
    GFxCharacterHandle* pHitAreaHandle;       // 330  // src: SCALEFORM_SDK (type)
    GFxSprite* pHitAreaHolder;                // 338  // src: SCALEFORM_SDK (type)
    void* pUserData;                          // 340  // src: SCALEFORM_SDK +0x340 (old: unk340)
    uint8_t frameFlags;                       // 348  // src: GUESS (confidence: low) (bits set when frame tags ran or playback wrapped around)
    uint8_t FocusEnabled;                     // 349  // src: SCALEFORM_SDK +0x349 (old: unk349)
    char TabChildren;                         // 34A  // src: SCALEFORM_SDK +0x34A (old: unk34A)
    unsigned char _pad_34B[0x1];
    int32_t MouseStatePriv;                   // 34C  // src: SCALEFORM_SDK +0x34C (old: unk34C)
};

static_assert(sizeof(GFxSprite) == 0x350, "GFxSprite layout");
static_assert(offsetof(GFxSprite, __vftable) == 0x00, "GFxSprite layout");
static_assert(offsetof(GFxSprite, RefCount) == 0x08, "GFxSprite layout");
static_assert(offsetof(GFxSprite, unk18) == 0x18, "GFxSprite layout");
static_assert(offsetof(GFxSprite, Id) == 0x20, "GFxSprite layout");
static_assert(offsetof(GFxSprite, Depth) == 0x24, "GFxSprite layout");
static_assert(offsetof(GFxSprite, CreateFrame) == 0x28, "GFxSprite layout");
static_assert(offsetof(GFxSprite, Ratio) == 0x2C, "GFxSprite layout");
static_assert(offsetof(GFxSprite, pParent) == 0x30, "GFxSprite layout");
static_assert(offsetof(GFxSprite, unk48) == 0x48, "GFxSprite layout");
static_assert(offsetof(GFxSprite, Matrix_1_M_) == 0x58, "GFxSprite layout");
static_assert(offsetof(GFxSprite, unk5C) == 0x5C, "GFxSprite layout");
static_assert(offsetof(GFxSprite, unk60) == 0x60, "GFxSprite layout");
static_assert(offsetof(GFxSprite, unk64) == 0x64, "GFxSprite layout");
static_assert(offsetof(GFxSprite, unk68) == 0x68, "GFxSprite layout");
static_assert(offsetof(GFxSprite, unk6C) == 0x6C, "GFxSprite layout");
static_assert(offsetof(GFxSprite, pMatrix3D_1) == 0x70, "GFxSprite layout");
static_assert(offsetof(GFxSprite, ClipDepth) == 0x94, "GFxSprite layout");
static_assert(offsetof(GFxSprite, Flags) == 0x96, "GFxSprite layout");
static_assert(offsetof(GFxSprite, unk98) == 0x98, "GFxSprite layout");
static_assert(offsetof(GFxSprite, pProto) == 0xA8, "GFxSprite layout");
static_assert(offsetof(GFxSprite, pPlayPrev) == 0xB8, "GFxSprite layout");
static_assert(offsetof(GFxSprite, pPlayNextOpt) == 0xC0, "GFxSprite layout");
static_assert(offsetof(GFxSprite, pDefImpl) == 0xC8, "GFxSprite layout");
static_assert(offsetof(GFxSprite, pNameHandle) == 0xD0, "GFxSprite layout");
static_assert(offsetof(GFxSprite, stateFlags) == 0xE8, "GFxSprite layout");
static_assert(offsetof(GFxSprite, TabIndex) == 0xEC, "GFxSprite layout");
static_assert(offsetof(GFxSprite, RollOverCnt) == 0xF1, "GFxSprite layout");
static_assert(offsetof(GFxSprite, pFilters) == 0xF8, "GFxSprite layout");
static_assert(offsetof(GFxSprite, pDef) == 0x110, "GFxSprite layout");
static_assert(offsetof(GFxSprite, pRoot) == 0x118, "GFxSprite layout");
static_assert(offsetof(GFxSprite, pScale9Grid) == 0x120, "GFxSprite layout");
static_assert(offsetof(GFxSprite, DisplayList_DisplayObjectArray) == 0x128, "GFxSprite layout");
static_assert(offsetof(GFxSprite, DisplayList_DisplayObjectArray_Size) == 0x130, "GFxSprite layout");
static_assert(offsetof(GFxSprite, DisplayList_DisplayObjectArray_Policy_Capacity) == 0x138, "GFxSprite layout");
static_assert(offsetof(GFxSprite, DisplayList_pCachedChar) == 0x140, "GFxSprite layout");
static_assert(offsetof(GFxSprite, PlayStatePriv) == 0x148, "GFxSprite layout");
static_assert(offsetof(GFxSprite, CurrentFrame) == 0x14C, "GFxSprite layout");
static_assert(offsetof(GFxSprite, InitActionsExecuted) == 0x150, "GFxSprite layout");
static_assert(offsetof(GFxSprite, InitActionsExecuted_Size) == 0x158, "GFxSprite layout");
static_assert(offsetof(GFxSprite, InitActionsExecuted_Policy_Capacity) == 0x160, "GFxSprite layout");
static_assert(offsetof(GFxSprite, ASEnvironment) == 0x168, "GFxSprite layout");
static_assert(offsetof(GFxSprite, ASEnvironment_StringContext_pContext) == 0x258, "GFxSprite layout");
static_assert(offsetof(GFxSprite, ASEnvironment_StringContext_SWFVersion) == 0x260, "GFxSprite layout");
static_assert(offsetof(GFxSprite, Level) == 0x308, "GFxSprite layout");
static_assert(offsetof(GFxSprite, pRootNode) == 0x310, "GFxSprite layout");
static_assert(offsetof(GFxSprite, ASMovieClipObj) == 0x318, "GFxSprite layout");
static_assert(offsetof(GFxSprite, pDrawingAPI) == 0x320, "GFxSprite layout");
static_assert(offsetof(GFxSprite, pMaskCharacter) == 0x328, "GFxSprite layout");
static_assert(offsetof(GFxSprite, pHitAreaHandle) == 0x330, "GFxSprite layout");
static_assert(offsetof(GFxSprite, pHitAreaHolder) == 0x338, "GFxSprite layout");
static_assert(offsetof(GFxSprite, pUserData) == 0x340, "GFxSprite layout");
static_assert(offsetof(GFxSprite, frameFlags) == 0x348, "GFxSprite layout");
static_assert(offsetof(GFxSprite, FocusEnabled) == 0x349, "GFxSprite layout");
static_assert(offsetof(GFxSprite, TabChildren) == 0x34A, "GFxSprite layout");
static_assert(offsetof(GFxSprite, MouseStatePriv) == 0x34C, "GFxSprite layout");
static_assert(offsetof(GFxSprite, unk90) == 0x90, "GFxSprite layout");
static_assert(offsetof(GFxSprite, FocusGroupMask) == 0xEE, "GFxSprite layout");
static_assert(offsetof(GFxSprite, ASEnvironment_Stack_pCurrent) == 0x178, "GFxSprite layout");
static_assert(offsetof(GFxSprite, ASEnvironment_Stack_pPageStart) == 0x180, "GFxSprite layout");
static_assert(offsetof(GFxSprite, ASEnvironment_Stack_Pages_Size) == 0x1A0, "GFxSprite layout");
