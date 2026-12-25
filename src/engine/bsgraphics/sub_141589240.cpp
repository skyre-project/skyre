// name: GetLightingShaderDefines  // src: COMMONLIB (CommonLibSSE-po3)
// sub_141589240 - builds null-terminated D3D_SHADER_MACRO pair array for lighting shader technique flags
#include <stdint.h>

namespace {
struct ShaderMacro {
    const char* Name;
    const char* Definition;
};
}  // namespace

extern "C" ShaderMacro* sub_141589240(unsigned int flags, ShaderMacro* macros) {
    unsigned int count = 0;
    unsigned int type = (flags >> 24) & 0x3F;

    if (flags & 0x1) {
        macros[0].Name = "VC";
        macros[0].Definition = "";
        count = 1;
    }
    if (flags & 0x2) {
        macros[count].Name = "SKINNED";
        macros[count].Definition = "";
        ++count;
    }
    if (flags & 0x4) {
        macros[count].Name = "MODELSPACENORMALS";
        macros[count].Definition = "";
        ++count;
    }
    if (flags & 0x200) {
        macros[count].Name = "SPECULAR";
        macros[count].Definition = "";
        ++count;
    }
    if (flags & 0x400) {
        macros[count].Name = "SOFT_LIGHTING";
        macros[count].Definition = "";
        ++count;
    }
    if (flags & 0x2000) {
        macros[count].Name = "SHADOW_DIR";
        macros[count].Definition = "";
        ++count;
    }
    if (flags & 0x4000) {
        macros[count].Name = "DEFSHADOW";
        macros[count].Definition = "";
        ++count;
    }
    if (flags & 0x800) {
        macros[count].Name = "RIM_LIGHTING";
        macros[count].Definition = "";
        ++count;
    }
    if (flags & 0x1000) {
        macros[count].Name = "BACK_LIGHTING";
        macros[count].Definition = "";
        ++count;
    }
    if ((flags & 0x8000) && type != 6) {
        macros[count].Name = "PROJECTED_UV";
        macros[count].Definition = "";
        ++count;
    }
    if (flags & 0x10000) {
        macros[count].Name = "ANISO_LIGHTING";
        macros[count].Definition = "";
        ++count;
    }
    if (flags & 0x20000) {
        macros[count].Name = "AMBIENT_SPECULAR";
        macros[count].Definition = "";
        ++count;
    }
    if (flags & 0x40000) {
        macros[count].Name = "WORLD_MAP";
        macros[count].Definition = "";
        ++count;
    }
    if (flags & 0x100000) {
        macros[count].Name = "DO_ALPHA_TEST";
        macros[count].Definition = "";
        ++count;
    }
    if (flags & 0x200000) {
        macros[count].Name = "SNOW";
        macros[count].Definition = "";
        ++count;
    }
    if (flags & 0x80000) {
        macros[count].Name = "BASE_OBJECT_IS_SNOW";
        macros[count].Definition = "";
        ++count;
    }
    if (flags & 0x400000) {
        macros[count].Name = "CHARACTER_LIGHT";
        macros[count].Definition = "";
        ++count;
    }
    if ((flags & 0x8000) && type == 6) {
        macros[count].Name = "DEPTH_WRITE_DECALS";
        macros[count].Definition = "";
        ++count;
    }
    if (flags & 0x800000) {
        macros[count].Name = "ADDITIONAL_ALPHA_MASK";
        macros[count].Definition = "";
        ++count;
    }

    switch (type) {
    case 1:
        macros[count].Name = "ENVMAP";
        macros[count].Definition = "";
        ++count;
        break;
    case 2:
        macros[count].Name = "GLOWMAP";
        macros[count].Definition = "";
        ++count;
        break;
    case 3:
        macros[count].Name = "PARALLAX";
        macros[count].Definition = "";
        ++count;
        break;
    case 4:
        macros[count].Name = "FACEGEN";
        macros[count].Definition = "";
        ++count;
        break;
    case 5:
        macros[count].Name = "FACEGEN_RGB_TINT";
        macros[count].Definition = "";
        ++count;
        break;
    case 6:
        macros[count].Name = "HAIR";
        macros[count].Definition = "";
        ++count;
        break;
    case 7:
        macros[count].Name = "PARALLAX_OCC";
        macros[count].Definition = "";
        ++count;
        break;
    case 8:
        macros[count].Name = "MULTI_TEXTURE";
        macros[count].Definition = "";
        ++count;
        macros[count].Name = "LANDSCAPE";
        macros[count].Definition = "";
        ++count;
        break;
    case 9:
        macros[count].Name = "LODLANDSCAPE";
        macros[count].Definition = "";
        ++count;
        break;
    case 11:
        macros[count].Name = "MULTI_LAYER_PARALLAX";
        macros[count].Definition = "";
        ++count;
        macros[count].Name = "ENVMAP";
        macros[count].Definition = "";
        ++count;
        break;
    case 12:
        macros[count].Name = "TREE_ANIM";
        macros[count].Definition = "";
        ++count;
        break;
    case 13:
        macros[count].Name = "LODOBJECTS";
        macros[count].Definition = "";
        ++count;
        break;
    case 14:
        macros[count].Name = "MULTI_INDEX";
        macros[count].Definition = "";
        ++count;
        macros[count].Name = "SPARKLE";
        macros[count].Definition = "";
        ++count;
        break;
    case 15:
        macros[count].Name = "LODOBJECTSHD";
        macros[count].Definition = "";
        ++count;
        break;
    case 16:
        macros[count].Name = "EYE";
        macros[count].Definition = "";
        ++count;
        break;
    case 17:
        macros[count].Name = "CLOUD";
        macros[count].Definition = "";
        ++count;
        macros[count].Name = "INSTANCED";
        macros[count].Definition = "";
        ++count;
        break;
    case 18:
        macros[count].Name = "LODLANDSCAPE";
        macros[count].Definition = "";
        ++count;
        macros[count].Name = "LODLANDNOISE";
        macros[count].Definition = "";
        ++count;
        break;
    case 19:
        macros[count].Name = "MULTI_TEXTURE";
        macros[count].Definition = "";
        ++count;
        macros[count].Name = "LANDSCAPE";
        macros[count].Definition = "";
        ++count;
        macros[count].Name = "LOD_LAND_BLEND";
        macros[count].Definition = "";
        ++count;
        break;
    default:
        break;
    }

    macros[count].Name = nullptr;
    macros[count].Definition = nullptr;
    return macros;
}
