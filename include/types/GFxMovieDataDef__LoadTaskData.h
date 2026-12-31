// GFxMovieDataDef__LoadTaskData -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK), vtable 141a2dd98: stored by GFxMovieDataDef::LoadTaskData::LoadTaskData, GFxMovieDataDef::LoadTaskData::~LoadTaskData (constructor / destructor of that class by matching code) and by no unrelated class; 4 slots, as many as the library's GFxMovieDataDef::LoadTaskData table;
// fields as its 4-slot vtable's functions and constructors access `this` (unk<offset>), sizeof is the known prefix.
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/engine/bsscaleform/GFxMovieDataDef__LoadTaskData.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/_hk.h"

struct GFxLoadUpdateSync;
struct GFxPathAllocator;
struct GMemoryHeap;
struct GFxMovieDataDef__LoadTaskData;

struct GFxMovieDataDef__LoadTaskData_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* vf1;
    /* 002 */ void* vf2;
    /* 003 */ void* vf3;
};
static_assert(sizeof(GFxMovieDataDef__LoadTaskData_vtbl) == 0x20, "GFxMovieDataDef__LoadTaskData vtable");

struct GFxMovieDataDef__LoadTaskData {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~GFxMovieDataDef__LoadTaskData();    // slot 000
    virtual void vf1();                                 // slot 001  signature unknown
    virtual void vf2();                                 // slot 002  signature unknown
    virtual void vf3();                                 // slot 003  signature unknown

    // flat union member was: const GFxMovieDataDef__LoadTaskData_vtbl* vtbl; // classhdr: vtable access

    int32_t RefCount;                         // 08
    unsigned char _pad_C[0x4];
    unsigned char TagMemAllocator[0x8];               // 10
    uint64_t TagMemAllocator_BytesLeft;       // 18  // src: SCALEFORM_SDK +0x18 (old: unk18)
    uint64_t TagMemAllocator_pAllocations;    // 20  // src: SCALEFORM_SDK +0x20 (old: unk20)
    void* TagMemAllocator_pHeap;              // 28  // src: SCALEFORM_SDK +0x28 (old: unk28)
    GFxPathAllocator* pPathAllocator;         // 30
    GMemoryHeap* pHeap;                       // 38
    GMemoryHeap* pImageHeap;                  // 40
    uint64_t FileURL;                         // 48
    int32_t Header_FileLength;                // 50  // src: SCALEFORM_SDK
    int32_t Header_Version;                   // 54  // src: SCALEFORM_SDK +0x54 (old: unk54)
    uint64_t Header_FrameRect_Left;           // 58  // src: SCALEFORM_SDK +0x58 (old: unk58)
    uint64_t Header_FrameRect_Right;          // 60  // src: SCALEFORM_SDK +0x60 (old: unk60)
    float Header_FPS;                         // 68  // src: SCALEFORM_SDK +0x68 (old: unk68)
    int32_t Header_FrameCount;                // 6C  // src: SCALEFORM_SDK +0x6C (old: unk6C)
    int32_t Header_SWFFlags;                  // 70  // src: SCALEFORM_SDK +0x70 (old: unk70)
    unsigned char _pad_74[0x4];
    int32_t Header_ExporterInfo_SI_Format;    // 78  // src: SCALEFORM_SDK +0x78 (old: unk78)
    unsigned char _pad_7C[0x4];
    uint64_t Header_ExporterInfo_SI_pPrefix;  // 80  // src: SCALEFORM_SDK +0x80 (old: unk80)
    uint64_t Header_ExporterInfo_SI_pSWFName; // 88  // src: SCALEFORM_SDK +0x88 (old: unk88)
    uint16_t Header_ExporterInfo_SI_Version;  // 90  // src: SCALEFORM_SDK +0x90 (old: unk90)
    unsigned char _pad_92[0x2];
    int32_t Header_ExporterInfo_SI_ExportFlags;// 94  // src: SCALEFORM_SDK +0x94 (old: unk94)
    void* Header_ExporterInfo_Prefix;         // 98  // src: SCALEFORM_SDK +0x98 (old: unk98)
    unsigned char _pad_A0[0x8];
    uint64_t unkA8;                           // A8
    uint64_t unkB0;                           // B0
    uint64_t unkB8;                           // B8
    uint32_t FileAttributes;                  // C0
    unsigned char _pad_C4[0x4];
    void* pMetadata;                          // C8
    uint32_t MetadataSize;                    // D0
    uint32_t LoadState;                       // D4
    uint32_t LoadingFrame;                    // D8
    bool LoadingCanceled;                     // DC
    unsigned char _pad_DD[0x3];
    uint32_t TagCount;                        // E0
    unsigned char _pad_E4[0x4];
    GFxLoadUpdateSync* pFrameUpdate;          // E8
    unsigned char BindData[0x8];                      // F0
    uint64_t BindData_pFrameDataLast;         // F8  // src: SCALEFORM_SDK +0xF8 (old: unkF8)
    volatile uint64_t BindData_pImports;               // 100  // src: SCALEFORM_SDK +0x100 (old: unk100)
    uint64_t BindData_pImportsLast;           // 108  // src: SCALEFORM_SDK +0x108 (old: unk108)
    volatile uint64_t BindData_pFonts;                 // 110  // src: SCALEFORM_SDK +0x110 (old: unk110)
    uint64_t BindData_pFontsLast;             // 118  // src: SCALEFORM_SDK +0x118 (old: unk118)
    volatile uint64_t BindData_pResourceNodes;         // 120  // src: SCALEFORM_SDK +0x120 (old: unk120)
    uint64_t BindData_pResourceNodesLast;     // 128  // src: SCALEFORM_SDK +0x128 (old: unk128)
    uint32_t ResIndexCounter;                 // 130
    unsigned char _pad_134[0x4];
    unsigned char ResourceLock[0x28];                  // 138
    uint64_t Resources;                       // 160
    uint64_t Exports;                         // 168
    uint64_t InvExports;                      // 170
    unsigned char PlaylistLock[0x28];                  // 178
    unsigned char Playlist[0x8];                      // 1A0
    uint64_t Playlist_Size;                   // 1A8  // src: SCALEFORM_SDK +0x1A8 (old: unk1A8)
    uint64_t Playlist_Policy_Capacity;        // 1B0  // src: SCALEFORM_SDK +0x1B0 (old: unk1B0)
    unsigned char InitActionList[0x8];                // 1B8
    uint64_t InitActionList_Size;             // 1C0  // src: SCALEFORM_SDK +0x1C0 (old: unk1C0)
    uint64_t InitActionList_Policy_Capacity;  // 1C8  // src: SCALEFORM_SDK +0x1C8 (old: unk1C8)
    int32_t InitActionsCnt;                   // 1D0
    unsigned char _pad_1D4[0x4];
    uint64_t NamedFrames;                     // 1D8
    unsigned char GradientIdGenerator[0x4];           // 1E0
    uint32_t SwdHandle;                       // 1E4

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void* GetFontData(const volatile uint32_t* key); // sub_140d7fde0
};

static_assert(sizeof(GFxMovieDataDef__LoadTaskData) == 0x1E8, "GFxMovieDataDef__LoadTaskData layout");
static_assert(offsetof(GFxMovieDataDef__LoadTaskData, RefCount) == 0x08, "GFxMovieDataDef__LoadTaskData layout");
static_assert(offsetof(GFxMovieDataDef__LoadTaskData, TagMemAllocator) == 0x10, "GFxMovieDataDef__LoadTaskData layout");
static_assert(offsetof(GFxMovieDataDef__LoadTaskData, TagMemAllocator_BytesLeft) == 0x18, "GFxMovieDataDef__LoadTaskData layout");
static_assert(offsetof(GFxMovieDataDef__LoadTaskData, TagMemAllocator_pAllocations) == 0x20, "GFxMovieDataDef__LoadTaskData layout");
static_assert(offsetof(GFxMovieDataDef__LoadTaskData, TagMemAllocator_pHeap) == 0x28, "GFxMovieDataDef__LoadTaskData layout");
static_assert(offsetof(GFxMovieDataDef__LoadTaskData, pPathAllocator) == 0x30, "GFxMovieDataDef__LoadTaskData layout");
static_assert(offsetof(GFxMovieDataDef__LoadTaskData, pHeap) == 0x38, "GFxMovieDataDef__LoadTaskData layout");
static_assert(offsetof(GFxMovieDataDef__LoadTaskData, pImageHeap) == 0x40, "GFxMovieDataDef__LoadTaskData layout");
static_assert(offsetof(GFxMovieDataDef__LoadTaskData, FileURL) == 0x48, "GFxMovieDataDef__LoadTaskData layout");
static_assert(offsetof(GFxMovieDataDef__LoadTaskData, Header_FileLength) == 0x50, "GFxMovieDataDef__LoadTaskData layout");
static_assert(offsetof(GFxMovieDataDef__LoadTaskData, Header_Version) == 0x54, "GFxMovieDataDef__LoadTaskData layout");
static_assert(offsetof(GFxMovieDataDef__LoadTaskData, Header_FrameRect_Left) == 0x58, "GFxMovieDataDef__LoadTaskData layout");
static_assert(offsetof(GFxMovieDataDef__LoadTaskData, Header_FrameRect_Right) == 0x60, "GFxMovieDataDef__LoadTaskData layout");
static_assert(offsetof(GFxMovieDataDef__LoadTaskData, Header_FPS) == 0x68, "GFxMovieDataDef__LoadTaskData layout");
static_assert(offsetof(GFxMovieDataDef__LoadTaskData, Header_FrameCount) == 0x6C, "GFxMovieDataDef__LoadTaskData layout");
static_assert(offsetof(GFxMovieDataDef__LoadTaskData, Header_SWFFlags) == 0x70, "GFxMovieDataDef__LoadTaskData layout");
static_assert(offsetof(GFxMovieDataDef__LoadTaskData, Header_ExporterInfo_SI_Format) == 0x78, "GFxMovieDataDef__LoadTaskData layout");
static_assert(offsetof(GFxMovieDataDef__LoadTaskData, Header_ExporterInfo_SI_pPrefix) == 0x80, "GFxMovieDataDef__LoadTaskData layout");
static_assert(offsetof(GFxMovieDataDef__LoadTaskData, Header_ExporterInfo_SI_pSWFName) == 0x88, "GFxMovieDataDef__LoadTaskData layout");
static_assert(offsetof(GFxMovieDataDef__LoadTaskData, Header_ExporterInfo_SI_Version) == 0x90, "GFxMovieDataDef__LoadTaskData layout");
static_assert(offsetof(GFxMovieDataDef__LoadTaskData, Header_ExporterInfo_SI_ExportFlags) == 0x94, "GFxMovieDataDef__LoadTaskData layout");
static_assert(offsetof(GFxMovieDataDef__LoadTaskData, Header_ExporterInfo_Prefix) == 0x98, "GFxMovieDataDef__LoadTaskData layout");
static_assert(offsetof(GFxMovieDataDef__LoadTaskData, unkA8) == 0xA8, "GFxMovieDataDef__LoadTaskData layout");
static_assert(offsetof(GFxMovieDataDef__LoadTaskData, unkB0) == 0xB0, "GFxMovieDataDef__LoadTaskData layout");
static_assert(offsetof(GFxMovieDataDef__LoadTaskData, unkB8) == 0xB8, "GFxMovieDataDef__LoadTaskData layout");
static_assert(offsetof(GFxMovieDataDef__LoadTaskData, FileAttributes) == 0xC0, "GFxMovieDataDef__LoadTaskData layout");
static_assert(offsetof(GFxMovieDataDef__LoadTaskData, pMetadata) == 0xC8, "GFxMovieDataDef__LoadTaskData layout");
static_assert(offsetof(GFxMovieDataDef__LoadTaskData, MetadataSize) == 0xD0, "GFxMovieDataDef__LoadTaskData layout");
static_assert(offsetof(GFxMovieDataDef__LoadTaskData, LoadState) == 0xD4, "GFxMovieDataDef__LoadTaskData layout");
static_assert(offsetof(GFxMovieDataDef__LoadTaskData, LoadingFrame) == 0xD8, "GFxMovieDataDef__LoadTaskData layout");
static_assert(offsetof(GFxMovieDataDef__LoadTaskData, LoadingCanceled) == 0xDC, "GFxMovieDataDef__LoadTaskData layout");
static_assert(offsetof(GFxMovieDataDef__LoadTaskData, TagCount) == 0xE0, "GFxMovieDataDef__LoadTaskData layout");
static_assert(offsetof(GFxMovieDataDef__LoadTaskData, pFrameUpdate) == 0xE8, "GFxMovieDataDef__LoadTaskData layout");
static_assert(offsetof(GFxMovieDataDef__LoadTaskData, BindData) == 0xF0, "GFxMovieDataDef__LoadTaskData layout");
static_assert(offsetof(GFxMovieDataDef__LoadTaskData, BindData_pFrameDataLast) == 0xF8, "GFxMovieDataDef__LoadTaskData layout");
static_assert(offsetof(GFxMovieDataDef__LoadTaskData, BindData_pImports) == 0x100, "GFxMovieDataDef__LoadTaskData layout");
static_assert(offsetof(GFxMovieDataDef__LoadTaskData, BindData_pImportsLast) == 0x108, "GFxMovieDataDef__LoadTaskData layout");
static_assert(offsetof(GFxMovieDataDef__LoadTaskData, BindData_pFonts) == 0x110, "GFxMovieDataDef__LoadTaskData layout");
static_assert(offsetof(GFxMovieDataDef__LoadTaskData, BindData_pFontsLast) == 0x118, "GFxMovieDataDef__LoadTaskData layout");
static_assert(offsetof(GFxMovieDataDef__LoadTaskData, BindData_pResourceNodes) == 0x120, "GFxMovieDataDef__LoadTaskData layout");
static_assert(offsetof(GFxMovieDataDef__LoadTaskData, BindData_pResourceNodesLast) == 0x128, "GFxMovieDataDef__LoadTaskData layout");
static_assert(offsetof(GFxMovieDataDef__LoadTaskData, ResIndexCounter) == 0x130, "GFxMovieDataDef__LoadTaskData layout");
static_assert(offsetof(GFxMovieDataDef__LoadTaskData, ResourceLock) == 0x138, "GFxMovieDataDef__LoadTaskData layout");
static_assert(offsetof(GFxMovieDataDef__LoadTaskData, Resources) == 0x160, "GFxMovieDataDef__LoadTaskData layout");
static_assert(offsetof(GFxMovieDataDef__LoadTaskData, Exports) == 0x168, "GFxMovieDataDef__LoadTaskData layout");
static_assert(offsetof(GFxMovieDataDef__LoadTaskData, InvExports) == 0x170, "GFxMovieDataDef__LoadTaskData layout");
static_assert(offsetof(GFxMovieDataDef__LoadTaskData, PlaylistLock) == 0x178, "GFxMovieDataDef__LoadTaskData layout");
static_assert(offsetof(GFxMovieDataDef__LoadTaskData, Playlist) == 0x1A0, "GFxMovieDataDef__LoadTaskData layout");
static_assert(offsetof(GFxMovieDataDef__LoadTaskData, Playlist_Size) == 0x1A8, "GFxMovieDataDef__LoadTaskData layout");
static_assert(offsetof(GFxMovieDataDef__LoadTaskData, Playlist_Policy_Capacity) == 0x1B0, "GFxMovieDataDef__LoadTaskData layout");
static_assert(offsetof(GFxMovieDataDef__LoadTaskData, InitActionList) == 0x1B8, "GFxMovieDataDef__LoadTaskData layout");
static_assert(offsetof(GFxMovieDataDef__LoadTaskData, InitActionList_Size) == 0x1C0, "GFxMovieDataDef__LoadTaskData layout");
static_assert(offsetof(GFxMovieDataDef__LoadTaskData, InitActionList_Policy_Capacity) == 0x1C8, "GFxMovieDataDef__LoadTaskData layout");
static_assert(offsetof(GFxMovieDataDef__LoadTaskData, InitActionsCnt) == 0x1D0, "GFxMovieDataDef__LoadTaskData layout");
static_assert(offsetof(GFxMovieDataDef__LoadTaskData, NamedFrames) == 0x1D8, "GFxMovieDataDef__LoadTaskData layout");
static_assert(offsetof(GFxMovieDataDef__LoadTaskData, GradientIdGenerator) == 0x1E0, "GFxMovieDataDef__LoadTaskData layout");
static_assert(offsetof(GFxMovieDataDef__LoadTaskData, SwdHandle) == 0x1E4, "GFxMovieDataDef__LoadTaskData layout");
