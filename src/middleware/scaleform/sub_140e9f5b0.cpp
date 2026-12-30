// name: GFxGlyphRasterCache::TextureEventHandler::Recreate  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.821; declared bool GFxGlyphRasterCache::TextureEventHandler::Recreate(GRenderer *))
// sub_140e9f5b0: indexed table slot lookup, virtual call at vtable+0x10 with (9, 0, 0x10)
#include "types/GFxGlyphRasterCache.h"
#include "types/GFxGlyphRasterCache__TextureEventHandler.h"

namespace {
// Struct_140e9f5b0_unk58_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140e9f5b0_unk58_el {
    char* texture;                        // 00  src: GUESS (medium)
    unsigned char _pad_8[0x20];         // 08
};
}

namespace {
// Struct_140e9f5b0_v1_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e9f5b0_v1_2 {
    unsigned char _pad_0[0x58];
    unsigned char textures[0x8];  // 58  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140e9f5b0_v1_2) == 0x60, "Struct_140e9f5b0_v1_2 layout");
}

namespace {
// Struct_140e9f5b0_v1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e9f5b0_v1 {
    unsigned char _pad_0[0x58];
    unsigned char unk58[0x8];  // 58  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140e9f5b0_v1) == 0x60, "Struct_140e9f5b0_v1 layout");
}
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_140e9f5b0(GFxGlyphRasterCache__TextureEventHandler* handler /* src: GUESS (medium) */) {
    GFxGlyphRasterCache* cache = handler->pCache;
    unsigned int idx = handler->TextureId;
    char* obj = ((Struct_140e9f5b0_unk58_el*)(*(unsigned char(*)[8])((Struct_140e9f5b0_v1_2*)cache)->textures))[(size_t)idx].texture;
    return (*(long long (**)(void*, unsigned int, unsigned int, int, int, int))(*(char**)obj + 0x10))(obj, cache->TextureWidth, cache->TextureHeight, 9, 0, 0x10);
}
