// BSUtilityShaderMacros: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSUtilityShaderMacros.h
#include "types/BSUtilityShaderMacros.h"
#include <stdint.h>
#include "global_names.h"  // global names
extern "C" char DAT_141ae9c68[];
extern "C" char DAT_141b58020[];
extern "C" const char* DAT_1420d96e0[];
extern "C" const char* DAT_1420d9720;
namespace {
struct ShaderMacro {
    const char* name;
    const char* def;
};
}

// sub_14158e440  name: BSUtilityShaderMacros::Get  // src: LE_MAP (?Get@BSUtilityShaderMacros@@YAPAUBSFXMacro@@IPAU2@@Z, LE matcher string pair, its LE name = the FO4 name (name key); FO4 side agrees: FO4 candidate rank 1)
// sub_14158e440: populates a null-terminated D3D_SHADER_MACRO pair array from technique descriptor flags
// static
void* BSUtilityShaderMacros::Get(unsigned int flags /* src: GUESS (high) */, void* out__p) {
    SKD_FN(14158e440);
    ShaderMacro* out /* src: GUESS (high) */ = (ShaderMacro*)out__p;
    unsigned int count = 0;  // src: GUESS (medium)
    const char* def = str_Empty_19;  // src: GUESS (medium)

    if (flags & 0x1) {
        out[0].name = str_VC;
        out[0].def = def;
        count = 1;
    }
    if (flags & 0x2) {
        out[count].name = "TEXTURE";
        out[count].def = def;
        ++count;
    }
    if (flags & 0x4) {
        out[count].name = "SKINNED";
        out[count].def = def;
        ++count;
    }
    if (flags & 0x8) {
        out[count].name = "NORMALS";
        out[count].def = def;
        ++count;
    }
    if (flags & 0x10) {
        out[count].name = "BINORMAL_TANGENT";
        out[count].def = def;
        ++count;
    }
    unsigned int alphaTest = flags & 0x80;  // src: GUESS (medium)
    if (alphaTest) {
        out[count].name = "ALPHA_TEST";
        out[count].def = def;
        ++count;
    }
    if ((flags & 0x600000) != 0 && (flags & 0x100) != 0) {
        out[count].name = "FOCUS_SHADOW";
        out[count].def = def;
        ++count;
    } else if (flags & 0x100) {
        out[count].name = "LOD_LANDSCAPE";
        out[count].def = def;
        ++count;
    }
    unsigned int bit200 = flags & 0x200;  // src: GUESS (medium)
    if (bit200 && (flags & 0x1000) == 0) {
        out[count].name = "RENDER_NORMAL";
        out[count].def = def;
        ++count;
    }
    if (flags & 0x400) {
        out[count].name = "RENDER_NORMAL_FALLOFF";
        out[count].def = def;
        ++count;
    }
    if (flags & 0x800) {
        out[count].name = "RENDER_NORMAL_CLAMP";
        out[count].def = def;
        ++count;
    }
    unsigned int bit1000 = flags & 0x1000;  // src: GUESS (medium)
    if (bit1000 && !bit200) {
        out[count].name = "RENDER_NORMAL_CLEAR";
        out[count].def = def;
        ++count;
    }
    unsigned int renderDepth = flags & 0x2000;  // src: GUESS (medium)
    if (renderDepth) {
        out[count].name = "RENDER_DEPTH";
        out[count].def = def;
        ++count;
    }
    unsigned int shadowMapMask = flags & 0x20004000;  // src: GUESS (medium)
    unsigned int bit10000 = flags & 0x10000;  // src: GUESS (medium)
    if (shadowMapMask == 0x4000) {
        out[count].name = "RENDER_SHADOWMAP";
        out[count].def = def;
        ++count;
        if (bit10000) {
            out[count].name = "RENDER_SHADOWMAP_PB";
            out[count].def = def;
            ++count;
        }
    } else if (bit10000) {
        out[count].name = "ADDITIONAL_ALPHA_MASK";
        out[count].def = def;
        ++count;
    }
    unsigned int grayscaleMask = flags & 0x100000;  // src: GUESS (medium)
    if (grayscaleMask) {
        out[count].name = "GRAYSCALE_MASK";
        out[count].def = def;
        ++count;
    }
    if (flags & 0x200000) {
        out[count].name = "RENDER_SHADOWMASK";
        out[count].def = def;
        ++count;
    }
    if (flags & 0x400000) {
        out[count].name = "RENDER_SHADOWMASKSPOT";
        out[count].def = def;
        ++count;
    }
    if (flags & 0x800000) {
        out[count].name = "RENDER_SHADOWMASKPB";
        out[count].def = def;
        ++count;
    }
    if (flags & 0x1000000) {
        out[count].name = "RENDER_SHADOWMASKDPB";
        out[count].def = def;
        ++count;
    }
    if (flags & 0x2000000) {
        out[count].name = "RENDER_BASE_TEXTURE";
        out[count].def = def;
        ++count;
    }
    if (flags & 0x4000000) {
        out[count].name = "TREE_ANIM";
        out[count].def = def;
        ++count;
    }
    if (flags & 0x8000000) {
        out[count].name = "LOD_OBJECT";
        out[count].def = def;
        ++count;
    }
    if (flags & 0x10000000) {
        out[count].name = "LOCALMAP_FOGOFWAR";
        out[count].def = def;
        ++count;
    }
    if (bit200 && bit1000) {
        out[count].name = "STENCIL_ABOVE_WATER";
        out[count].def = def;
        ++count;
    }
    unsigned int bit8000 = flags & 0x8000;  // src: GUESS (medium)
    if (flags & 0x20000000) {
        out[count].name = "OPAQUE_EFFECT";
        out[count].def = def;
        ++count;
        if (bit8000) {
            out[count].name = "GRAYSCALE_TO_ALPHA";
            out[count].def = def;
            ++count;
        }
    } else if (bit8000) {
        out[count].name = "RENDER_SHADOWMAP_CLAMPED";
        out[count].def = def;
        ++count;
    }
    if (flags & 0x1E00000) {
        unsigned int filterIdx = 0;  // src: GUESS (medium)
        if (flags & 0x20000) {
            filterIdx = 1;
        } else if (flags & 0x40000) {
            filterIdx = 2;
        } else if (flags & 0x80000) {
            filterIdx = 3;
        } else if (grayscaleMask) {
            filterIdx = 4;
        }
        out[count].name = "SHADOWFILTER";
        out[count].def = g_BSUtilityShaderMacros_Get_data[filterIdx];
        ++count;
    } else if (shadowMapMask == 0x4000 || renderDepth) {
        if (flags & 0x20000) {
            out[count].name = "DEPTH_WRITE_DECALS";
            out[count].def = def;
            ++count;
        }
    } else {
        if ((flags & 0x20000) != 0 || (flags & 0x80000) != 0) {
            out[count].name = "DEBUG_COLOR";
            out[count].def = def;
            ++count;
        }
        if (flags & 0x40000) {
            out[count].name = "DEBUG_SHADOWSPLIT";
            out[count].def = def;
            ++count;
        }
    }
    out[count].name = "SHADOWSPLITCOUNT";
    out[count].def = g_BSUtilityShaderMacros_Get_ptr;
    ++count;

    unsigned int mask14000 = flags & 0x14000;  // src: GUESS (medium)
    if (mask14000 != 0x14000 && (shadowMapMask == 0x4000 || (flags & 0x1E02000) == 0x2000) && !alphaTest && mask14000 != 0x10000) {
        out[count].name = "NO_PIXEL_SHADER";
        out[count].def = def;
        ++count;
    }
    out[count].name = nullptr;
    out[count].def = nullptr;
    return out;
}
