// name: GFxGlyphRasterCache::RecreateTexture  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.857; declared bool GFxGlyphRasterCache::RecreateTexture(unsigned int))
// sub_140e9f5f0: indexed table dispatch -- calls vtbl[+0x10] of obj(a1,a2) with (a1[0], a1[1], 9, 0, 0x10)

namespace {
// Struct_140e9f5f0_self_h: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140e9f5f0_self_h {
    unsigned char _pad_0[0x58];
    unsigned char textures[0x8];  // 58  src: GUESS (medium)
};
}

namespace {
// Struct_140e9f5f0_self_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140e9f5f0_self_el {
    void* texture;                        // 00  src: GUESS (medium)
    unsigned char _pad_8[0x20];         // 08
};
}
extern "C" long long sub_140e9f5f0(unsigned int* self, unsigned int textureId) {
    void* obj = ((Struct_140e9f5f0_self_el*)((Struct_140e9f5f0_self_h*)self)->textures)[(size_t)textureId].texture;
    return (*(long long (**)(void*, unsigned int, unsigned int, int, unsigned int, int))(*(char**)obj + 0x10))(obj, self[0], self[1], 9, 0, 0x10);
}
