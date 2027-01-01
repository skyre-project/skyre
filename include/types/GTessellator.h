// GTessellator -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK): the name (retail functions matched to the class's methods);
// fields as the 13 retail functions matched to its methods and to functions declared with it access it (unk<offset>), sizeof is the known prefix.
// Layout from the accesses in the code and the names' source (docs/naming.md).
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/GTessellator.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/_hk.h"


struct GTessellator {
    // virtual functions in retail slot order (implicit vtable pointer at 00)

    unsigned char _pad_0[0x4];
    uint8_t OptimizeDirection;                // 04  // src: SCALEFORM_SDK +0x4 (old: unk04)
    unsigned char _pad_5[0x2];
    char PilotTriangulation;                  // 07  // src: SCALEFORM_SDK +0x7 (old: unk07)
    uint8_t SwapCoordinates;                  // 08  // src: SCALEFORM_SDK +0x8 (old: unk08)
    unsigned char _pad_9[0x7];
    void* HistHor;                            // 10  // src: SCALEFORM_SDK +0x10 (old: unk10)
    uint64_t HistHor_Size;                    // 18  // src: GUESS (confidence: medium) (number of counters, the member behind the data as in the other arrays)
    unsigned char _pad_20[0x8];
    void* HistVer;                            // 28  // src: SCALEFORM_SDK +0x28 (old: unk28)
    uint64_t HistVer_Size;                    // 30  // src: GUESS (confidence: medium) (number of counters, the member behind the data as in the other arrays)
    unsigned char _pad_38[0x8];
    void* VisibleStyles;                      // 40  // src: SCALEFORM_SDK +0x40 (old: unk40)
    uint64_t VisibleStyles_Size;              // 48  // src: GUESS (confidence: medium) (number of style bytes in use, raised per append)
    uint64_t VisibleStyles_Capacity;          // 50  // src: GUESS (confidence: medium) (compared with the number before an append)
    uint64_t Vertices;                        // 58  // src: SCALEFORM_SDK +0x58 (old: unk58)
    unsigned char _pad_60[0x10];
    void* Vertices_Pages;                     // 70  // src: SCALEFORM_SDK +0x70 (old: unk70)
    uint64_t Paths;                           // 78  // src: SCALEFORM_SDK +0x78 (old: unk78)
    unsigned char _pad_80[0x10];
    void* Paths_Pages;                        // 90  // src: SCALEFORM_SDK +0x90 (old: unk90)
    uint32_t Edges;                           // 98  // src: SCALEFORM_SDK +0x98 (old: unk98)
    unsigned char _pad_9C[0x14];
    uint64_t Edges_Pages;                     // B0  // src: SCALEFORM_SDK +0xB0 (old: unkB0)
    uint64_t MonoChains;                      // B8  // src: SCALEFORM_SDK +0xB8 (old: unkB8)
    uint64_t MonoChains_NumPages;             // C0  // src: SCALEFORM_SDK +0xC0 (old: unkC0)
    unsigned char _pad_C8[0x8];
    void* MonoChains_Pages;                   // D0  // src: SCALEFORM_SDK +0xD0 (old: unkD0)
    void* MonoChainsSorted;                   // D8  // src: SCALEFORM_SDK +0xD8 (old: unkD8)
    uint64_t MonoChainsSorted_Size;           // E0  // src: SCALEFORM_SDK +0xE0 (old: unkE0)
    unsigned char _pad_E8[0x8];
    uint64_t Scanbeams;                       // F0  // src: SCALEFORM_SDK +0xF0 (old: unkF0)
    unsigned char _pad_F8[0x10];
    void* Scanbeams_Pages;                    // 108  // src: SCALEFORM_SDK +0x108 (old: unk108)
    void* ActiveChains;                       // 110  // src: SCALEFORM_SDK +0x110 (old: unk110)
    uint64_t ActiveChains_Size;               // 118  // src: SCALEFORM_SDK +0x118 (old: unk118)
    unsigned char _pad_120[0x8];
    void* InteriorChains;                     // 128  // src: SCALEFORM_SDK +0x128 (old: unk128)
    unsigned char _pad_130[0x10];
    void* ValidChains;                        // 140  // src: SCALEFORM_SDK +0x140 (old: unk140)
    unsigned char _pad_148[0x10];
    void* InteriorOrder;                      // 158  // src: SCALEFORM_SDK +0x158 (old: unk158)
    uint64_t InteriorOrder_Size;              // 160  // src: SCALEFORM_SDK +0x160 (old: unk160)
    unsigned char _pad_168[0x8];
    uint64_t Intersections;                   // 170  // src: SCALEFORM_SDK +0x170 (old: unk170)
    unsigned char _pad_178[0x10];
    void* Intersections_Pages;                // 188  // src: GUESS (confidence: medium) (page table of the intersections, like the other paged arrays)
    void* StyleCounts;                        // 190  // src: SCALEFORM_SDK +0x190 (old: unk190)
    unsigned char _pad_198[0x10];
    uint32_t MinStyle;                        // 1A8  // src: SCALEFORM_SDK +0x1A8 (old: unk1A8)
    uint32_t MaxStyle;                        // 1AC  // src: GUESS (confidence: high) (highest style of the edges, set together with MinStyle)
    float MinX;                               // 1B0  // src: SCALEFORM_SDK +0x1B0 (old: unk1B0)
    float MinY;                               // 1B4  // src: SCALEFORM_SDK +0x1B4 (old: unk1B4)
    float MaxX;                               // 1B8  // src: SCALEFORM_SDK +0x1B8 (old: unk1B8)
    float MaxY;                               // 1BC  // src: SCALEFORM_SDK +0x1BC (old: unk1BC)
    float EpsilonX;                           // 1C0  // src: SCALEFORM_SDK +0x1C0 (old: unk1C0)
    float EpsilonY;                           // 1C4  // src: SCALEFORM_SDK +0x1C4 (old: unk1C4)
    void* SwapEdgesTable;                     // 1C8  // src: SCALEFORM_SDK +0x1C8 (old: unk1C8)
    unsigned char _pad_1D0[0x10];
    uint64_t EventVertices;                   // 1E0  // src: SCALEFORM_SDK +0x1E0 (old: unk1E0)
    unsigned char _pad_1E8[0x10];
    void* EventVertices_Pages;                // 1F8  // src: SCALEFORM_SDK +0x1F8 (old: unk1F8)
    uint32_t LastVertex;                      // 200  // src: SCALEFORM_SDK +0x200 (old: unk200)
    uint32_t LastVertex_y;                    // 204  // src: SCALEFORM_SDK +0x204 (old: unk204)
    void* ChainsBelow;                        // 208  // src: SCALEFORM_SDK +0x208 (old: unk208)
    uint64_t ChainsBelow_Size;                // 210  // src: SCALEFORM_SDK +0x210 (old: unk210)
    unsigned char _pad_218[0x8];
    void* ChainsAbove;                        // 220  // src: SCALEFORM_SDK +0x220 (old: unk220)
    uint64_t ChainsAbove_Size;                // 228  // src: SCALEFORM_SDK +0x228 (old: unk228)
    unsigned char _pad_230[0x8];
    uint64_t BaseLines;                       // 238  // src: SCALEFORM_SDK +0x238 (old: unk238)
    unsigned char _pad_240[0x18];
    uint64_t PendingEnds;                     // 258  // src: SCALEFORM_SDK +0x258 (old: unk258)
    unsigned char _pad_260[0x30];
    void* Monotones_Pages;                    // 290  // src: SCALEFORM_SDK +0x290 (old: unk290)
    uint64_t MonoVertices;                    // 298  // src: SCALEFORM_SDK +0x298 (old: unk298)
    unsigned char _pad_2A0[0x10];
    void* MonoVertices_Pages;                 // 2B0  // src: SCALEFORM_SDK +0x2B0 (old: unk2B0)
    uint64_t MonoStack;                       // 2B8  // src: SCALEFORM_SDK +0x2B8 (old: unk2B8)
    unsigned char _pad_2C0[0x18];
    uint64_t Triangles;                       // 2D8  // src: SCALEFORM_SDK +0x2D8 (old: unk2D8)
    unsigned char _pad_2E0[0x10];
    void* Triangles_Pages;                    // 2F0  // src: SCALEFORM_SDK +0x2F0 (old: unk2F0)
    uint64_t LeftVertices_Size;               // 2F8  // src: SCALEFORM_SDK +0x2F8 (old: unk2F8)
    unsigned char _pad_300[0x18];
    uint64_t RightVertices_Size;              // 318  // src: SCALEFORM_SDK +0x318 (old: unk318)
    unsigned char _pad_320[0x38];
    uint64_t TrianglesCutOff;                 // 358  // src: SCALEFORM_SDK +0x358 (old: unk358)
    uint64_t LeftCoherence;                   // 360  // src: SCALEFORM_SDK +0x360 (old: unk360)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD bool TryAddTriangle(uint32_t vertexA /* src: GUESS (medium) */, uint32_t vertexB /* src: GUESS (medium) */, uint32_t vertexC /* src: GUESS (medium) */); // sub_140e8ea00
};

static_assert(sizeof(GTessellator) == 0x368, "GTessellator layout");
static_assert(offsetof(GTessellator, OptimizeDirection) == 0x04, "GTessellator layout");
static_assert(offsetof(GTessellator, PilotTriangulation) == 0x07, "GTessellator layout");
static_assert(offsetof(GTessellator, SwapCoordinates) == 0x08, "GTessellator layout");
static_assert(offsetof(GTessellator, HistHor) == 0x10, "GTessellator layout");
static_assert(offsetof(GTessellator, HistVer) == 0x28, "GTessellator layout");
static_assert(offsetof(GTessellator, VisibleStyles) == 0x40, "GTessellator layout");
static_assert(offsetof(GTessellator, Vertices) == 0x58, "GTessellator layout");
static_assert(offsetof(GTessellator, Vertices_Pages) == 0x70, "GTessellator layout");
static_assert(offsetof(GTessellator, Paths) == 0x78, "GTessellator layout");
static_assert(offsetof(GTessellator, Paths_Pages) == 0x90, "GTessellator layout");
static_assert(offsetof(GTessellator, Edges) == 0x98, "GTessellator layout");
static_assert(offsetof(GTessellator, Edges_Pages) == 0xB0, "GTessellator layout");
static_assert(offsetof(GTessellator, MonoChains) == 0xB8, "GTessellator layout");
static_assert(offsetof(GTessellator, MonoChains_NumPages) == 0xC0, "GTessellator layout");
static_assert(offsetof(GTessellator, MonoChains_Pages) == 0xD0, "GTessellator layout");
static_assert(offsetof(GTessellator, MonoChainsSorted) == 0xD8, "GTessellator layout");
static_assert(offsetof(GTessellator, MonoChainsSorted_Size) == 0xE0, "GTessellator layout");
static_assert(offsetof(GTessellator, Scanbeams) == 0xF0, "GTessellator layout");
static_assert(offsetof(GTessellator, Scanbeams_Pages) == 0x108, "GTessellator layout");
static_assert(offsetof(GTessellator, ActiveChains) == 0x110, "GTessellator layout");
static_assert(offsetof(GTessellator, ActiveChains_Size) == 0x118, "GTessellator layout");
static_assert(offsetof(GTessellator, InteriorChains) == 0x128, "GTessellator layout");
static_assert(offsetof(GTessellator, ValidChains) == 0x140, "GTessellator layout");
static_assert(offsetof(GTessellator, InteriorOrder) == 0x158, "GTessellator layout");
static_assert(offsetof(GTessellator, InteriorOrder_Size) == 0x160, "GTessellator layout");
static_assert(offsetof(GTessellator, Intersections) == 0x170, "GTessellator layout");
static_assert(offsetof(GTessellator, StyleCounts) == 0x190, "GTessellator layout");
static_assert(offsetof(GTessellator, MinStyle) == 0x1A8, "GTessellator layout");
static_assert(offsetof(GTessellator, MinX) == 0x1B0, "GTessellator layout");
static_assert(offsetof(GTessellator, MinY) == 0x1B4, "GTessellator layout");
static_assert(offsetof(GTessellator, MaxX) == 0x1B8, "GTessellator layout");
static_assert(offsetof(GTessellator, MaxY) == 0x1BC, "GTessellator layout");
static_assert(offsetof(GTessellator, EpsilonX) == 0x1C0, "GTessellator layout");
static_assert(offsetof(GTessellator, EpsilonY) == 0x1C4, "GTessellator layout");
static_assert(offsetof(GTessellator, SwapEdgesTable) == 0x1C8, "GTessellator layout");
static_assert(offsetof(GTessellator, EventVertices) == 0x1E0, "GTessellator layout");
static_assert(offsetof(GTessellator, EventVertices_Pages) == 0x1F8, "GTessellator layout");
static_assert(offsetof(GTessellator, LastVertex) == 0x200, "GTessellator layout");
static_assert(offsetof(GTessellator, LastVertex_y) == 0x204, "GTessellator layout");
static_assert(offsetof(GTessellator, ChainsBelow) == 0x208, "GTessellator layout");
static_assert(offsetof(GTessellator, ChainsBelow_Size) == 0x210, "GTessellator layout");
static_assert(offsetof(GTessellator, ChainsAbove) == 0x220, "GTessellator layout");
static_assert(offsetof(GTessellator, ChainsAbove_Size) == 0x228, "GTessellator layout");
static_assert(offsetof(GTessellator, BaseLines) == 0x238, "GTessellator layout");
static_assert(offsetof(GTessellator, PendingEnds) == 0x258, "GTessellator layout");
static_assert(offsetof(GTessellator, MonoVertices) == 0x298, "GTessellator layout");
static_assert(offsetof(GTessellator, MonoVertices_Pages) == 0x2B0, "GTessellator layout");
static_assert(offsetof(GTessellator, MonoStack) == 0x2B8, "GTessellator layout");
static_assert(offsetof(GTessellator, Triangles) == 0x2D8, "GTessellator layout");
static_assert(offsetof(GTessellator, Triangles_Pages) == 0x2F0, "GTessellator layout");
static_assert(offsetof(GTessellator, Monotones_Pages) == 0x290, "GTessellator layout");
static_assert(offsetof(GTessellator, LeftVertices_Size) == 0x2F8, "GTessellator layout");
static_assert(offsetof(GTessellator, RightVertices_Size) == 0x318, "GTessellator layout");
static_assert(offsetof(GTessellator, TrianglesCutOff) == 0x358, "GTessellator layout");
static_assert(offsetof(GTessellator, LeftCoherence) == 0x360, "GTessellator layout");
