// GRectPacker -- packs rectangles, such as the glyphs of a font, into as many textures of one size as they need.
// Names, offsets and types: src: SCALEFORM_SDK (GRectPacker.h)
// CLASS MODE: the methods of src/game/misc/GRectPacker.cpp; keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "gfx_containers.h"
#include "skd.h"

struct GRectPacker {
    static constexpr uint32_t Packed = 0x80000000;  // in RectType::Id: the rectangle has its place

    struct RectType {
        uint32_t x, y;  // the size, or the place once it is in PackedRects
        uint32_t Id;
    };
    struct NodeType {  // an area of the texture
        uint32_t x, y, Width, Height;
        uint32_t Id;            // the rectangle that lies in it, or ~0
        uint32_t Node1, Node2;  // the areas right of the rectangle and below it
    };
    struct PackType {  // a texture
        uint32_t StartRect, NumRects;
    };

    uint32_t Width = 1024;                       // 00
    uint32_t Height = 1024;                      // 04
    uint32_t NumPacked;                          // 08
    uint32_t MinWidth;                           // 0C  of all rectangles
    uint32_t MinHeight;                          // 10
    gfx::PagedArray<RectType, 8> SrcRects;       // 18
    gfx::PagedArray<RectType, 8> PackedRects;    // 38
    gfx::PagedArray<PackType, 4> Packs;          // 58
    gfx::PagedArray<NodeType, 8> PackTree;       // 78
    gfx::PagedArray<uint32_t, 6> Failed;         // 98  src: GUESS (medium) (the numbers of those that are empty or larger than a texture)

    __forceinline GRectPacker() {}
    __forceinline explicit GRectPacker(gfx::SetLater later) : SrcRects(later), PackedRects(later), Packs(later), PackTree(later), Failed(later) {}

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void* Construct_140e84800();             // sub_140e84800
};
static_assert(sizeof(GRectPacker::RectType) == 0xC && sizeof(GRectPacker::NodeType) == 0x1C, "GRectPacker layout");
static_assert(sizeof(GRectPacker) == 0xB8, "GRectPacker layout");
static_assert(offsetof(GRectPacker, SrcRects) == 0x18 && offsetof(GRectPacker, Failed) == 0x98, "GRectPacker layout");

extern "C" void GRectPacker_ctor(GRectPacker* self);   // 140e84800
extern "C" void GRectPacker_dtor(GRectPacker* self);   // 140e2c540
extern "C" void GRectPacker_Pack(GRectPacker* self);   // 140e848d0
extern "C" void GRectPacker_packRects(GRectPacker* self, unsigned nodeIdx, unsigned start);  // 140e84d50
extern "C" void GArrayPagedBase_GRectPacker_RectType_allocatePage(gfx::PagedArray<GRectPacker::RectType, 8>* array, size_t page);  // 140e2cf10
extern "C" void GArrayPagedBase_GRectPacker_NodeType_allocatePage(gfx::PagedArray<GRectPacker::NodeType, 8>* array, size_t page);  // 140e84b30
extern "C" void GArrayPagedBase_GRectPacker_PackType_allocatePage(gfx::PagedArray<GRectPacker::PackType, 4>* array, size_t page);  // 140e84bd0
