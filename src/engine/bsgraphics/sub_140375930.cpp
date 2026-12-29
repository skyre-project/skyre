// name: RefreshShaders_Execute  // src: EXE (script command table entry 14208e530 "RefreshShaders": its execute function)
// Console command handler: reload shaders / image-space techniques by name prefix.
#include "types/Struct_140375930.h"
#include "types/BSShader.h"
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/TESObjectREFR.h"
#include <string.h>
#include <stdint.h>
#include "types/ImageSpaceManager.h"
#include "global_names.h"  // global names
struct TESObjectREFR;

extern "C" bool Script_ParseParameters(void* params, const char* data, void* off, TESObjectREFR* a4, TESObjectREFR* a5, void* script, void* ctx, void*);  // 140344ca0
extern "C" void sub_140382a00(char* a);
extern "C" float ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0
extern "C" char* sub_1414e9f60(void* a);
extern "C" long long BSShaderManager_ReloadShaders_eca90(unsigned char a1);  // 1414eca90
extern "C" long long ImageSpaceManager_ReloadShaders(void* self);  // 1414edb70
extern "C" int* BSGraphics_GetVolumetricLightingDefaults();  // 141530c50
extern "C" void EmptyFunction_317b0(void*);  // 1415317b0
extern "C" void sub_14153df10(void* a);
extern "C" void sub_14153e3f0(void* a);
extern "C" void sub_14153e470(void* a);
extern "C" long long sub_141540140(void* a1);
extern "C" long long sub_141540360(void* objects);
extern "C" long long sub_141540d30(void* self);
extern "C" void sub_141540ec0(void* a);
extern "C" void sub_1415410b0(void* a);
extern "C" void sub_1415411e0(void* a);
extern "C" long long sub_1415415e0(void* objs);
extern "C" long long sub_141541660(void* pair);
extern "C" long long sub_141541d50(void* self);
extern "C" long long sub_141543390(void* objects);
extern "C" long long sub_141543650(void* objs);
extern "C" long long sub_141544600(void* a1);
extern "C" long long sub_141544760(void* pair);
extern "C" void sub_141544d00(void* a);
extern "C" long long sub_141545310(void* objs);
extern "C" void sub_1415464c0(void* a);
extern "C" void sub_141546c40(void* a);
extern "C" void sub_1415471e0(void* a);

extern "C" void* DAT_1433d3d00;
extern "C" ImageSpaceManager* DAT_1433d40a0;  // class: ImageSpaceManager (te: EVID1: alloc 0x220 + ctor 0x1414ed370 stored here; COMMONLIB ImageSpaceManager::GetSingleton, sizeof 0x220)
extern "C" void* DAT_1431dfb70;

extern "C" bool sub_140375930(SCRIPT_PARAMETER* apParameters /* name src: FO4_PDB */, SCRIPT_FUNCTION__ScriptData* apCompiledParams /* name src: FO4_PDB */, TESObjectREFR* ctxA /* src: GUESS (low) */, TESObjectREFR* apContainer /* name src: FO4_PDB */, Script* apScript /* name src: FO4_PDB */, ScriptLocals* apScriptLocals /* name src: FO4_PDB */, double* extraDouble /* src: GUESS (low) */, unsigned* auiOffset /* name src: FO4_PDB */) {
    char buf[512];  // src: GUESS (high) (parsed prefix string)
    memset(buf, 0, sizeof(buf));
    if (!Script_ParseParameters(apParameters, (char*)apCompiledParams, auiOffset, ctxA, apContainer, apScript, apScriptLocals, buf))
        return true;

    if (!buf[0]) {
        void* prev = BSShaderManager_pShaderErrorCallback;  // src: GUESS (high) (saved hook pointer)
        BSShaderManager_pShaderErrorCallback = (void*)&sub_140382a00;
        BSShaderManager_ReloadShaders_eca90(1);
        BSShaderManager_pShaderErrorCallback = prev;
        return true;
    }

    unsigned int type = 0;  // src: GUESS (high) (shader group id)
    if (!_strnicmp("lighting", buf, 4)) {
        type = 0xB;
        goto do_shader;
    }
    if (!_strnicmp("effect", buf, 4)) {
        type = 1;
        goto do_shader;
    }
    if (!_strnicmp("utility", buf, 4)) {
        type = 3;
        goto do_shader;
    }
    if (!_strnicmp("water", buf, 4)) {
        type = 0x11;
        goto do_shader;
    }
    if (!_strnicmp("bloodsplatter", buf, 4)) {
        type = 0xC;
        goto do_shader;
    }
    if (!_strnicmp("grass", buf, 4)) {
        type = 2;
        goto do_shader;
    }
    if (!_strnicmp("distanttree", buf, 4)) {
        type = 4;
        goto do_shader;
    }
    if (!_strnicmp("particle", buf, 4)) {
        type = 5;
        goto do_shader;
    }
    if (!_strnicmp("sky", buf, 3)) {
        type = 0xA;
    do_shader:
        BSShader* shader = (BSShader*)sub_1414e9f60((char*)(uintptr_t)type);  // src: GUESS (high) (shader lookup result)
        if (shader) {
            void* prev = BSShaderManager_pShaderErrorCallback;
            BSShaderManager_pShaderErrorCallback = (void*)&sub_140382a00;
            shader->ReloadShaders(true);
            BSShaderManager_pShaderErrorCallback = prev;
        }
        return true;
    }

    if (!_strnicmp("imagespace", buf, 4)) {
        ImageSpaceManager_ReloadShaders(ImageSpaceManager_pInstance);
        return true;
    }
    if (!_strnicmp("vol", buf, 3)) {
        Struct_140375930* owner = (Struct_140375930*)(*(char**)&ImageSpaceManager_pInstance->effects.data);  // src: GUESS (low) (pointer chain root)
        char* fieldAt308 = (char*)owner->unk308;  // src: GUESS (low) (member at 0x308)
        char* volumetricObj = fieldAt308 ? (fieldAt308 - 0x90) : nullptr;  // src: GUESS (low) (base adjusted by 0x90)
        (*(void (**)(void*))(*(char**)volumetricObj + 0x48))(volumetricObj);
        return true;
    }
    if (!_strnicmp("VL", buf, 2)) {
        int* vlState = BSGraphics_GetVolumetricLightingDefaults();  // src: GUESS (medium) (VL state object)
        EmptyFunction_317b0(vlState);
        sub_14153e3f0(ImageSpaceManager_pInstance->BSImagespaceShaderISApplyVolumetricLighting);
        return true;
    }
    if (!_strnicmp("AR", buf, 3)) {
        sub_14153df10(ImageSpaceManager_pInstance->BSImagespaceShaderApplyReflections);
        return true;
    }
    if (!_strnicmp("AVL", buf, 3)) {
        sub_14153e3f0(ImageSpaceManager_pInstance->BSImagespaceShaderISApplyVolumetricLighting);
        return true;
    }
    if (!_strnicmp("BC", buf, 3)) {
        sub_14153e470(ImageSpaceManager_pInstance->BSImagespaceShaderISBasicCopy);
    } else if (!_strnicmp("IBLF", buf, 3)) {
        sub_141540140(ImageSpaceManager_pInstance->BSImagespaceShaderISBlur);
    } else if (!_strnicmp("BCS", buf, 3)) {
        sub_141540360(ImageSpaceManager_pInstance->BSImagespaceShaderISVolumetricLightingBlurHCS);
    } else if (!_strnicmp("CLFVL", buf, 3)) {
        sub_141540d30(ImageSpaceManager_pInstance->BSImagespaceShaderISCompositeVolumetricLighting);
    } else if (!_strnicmp("CSRCS", buf, 3)) {
        sub_141540ec0(ImageSpaceManager_pInstance->BSImagespaceShaderISCopySubRegionCS);
    } else if (!_strnicmp("DS", buf, 3)) {
        sub_1415410b0(ImageSpaceManager_pInstance->BSImagespaceShaderISDebugSnow);
    } else if (!_strnicmp("IBEPF", buf, 3)) {
        sub_1415411e0(ImageSpaceManager_pInstance->BSImagespaceShaderISExp);
    } else if (!_strnicmp("LC", buf, 3)) {
        sub_1415415e0(ImageSpaceManager_pInstance->BSImagespaceShaderISLightingComposite);
    } else if (!_strnicmp("PNCS", buf, 3)) {
        sub_141541660(ImageSpaceManager_pInstance->BSImagespaceShaderISPerlinNoiseCS);
    } else if (!_strnicmp("R", buf, 3)) {
        sub_141541d50(ImageSpaceManager_pInstance->BSImagespaceShaderReflectionsRayTracing);
    } else if (!_strnicmp("SAO", buf, 3)) {
        sub_141543390(ImageSpaceManager_pInstance->BSImagespaceShaderISSAOBlurH);
    } else if (!_strnicmp("SAOCS", buf, 3)) {
        sub_141543650(ImageSpaceManager_pInstance->BSImagespaceShaderISSAOBlurHCS);
    } else if (!_strnicmp("IL", buf, 3)) {
        sub_141544600(ImageSpaceManager_pInstance->BSImagespaceShaderISSILComposite);
    } else if (!_strnicmp("SC", buf, 3)) {
        sub_141544760(ImageSpaceManager_pInstance->BSImagespaceShaderISSimpleColor);
    } else if (!_strnicmp("SSSS", buf, 3)) {
        sub_141544d00(ImageSpaceManager_pInstance->BSImagespaceShaderISSnowSSS);
    } else if (!_strnicmp("TAA", buf, 3)) {
        sub_141545310(ImageSpaceManager_pInstance->BSImagespaceShaderISTemporalAA);
    } else if (!_strnicmp("UDR", buf, 3)) {
        sub_1415464c0(ImageSpaceManager_pInstance->BSImagespaceShaderISUpsampleDynamicResolution);
    } else if (!_strnicmp("WB", buf, 3)) {
        sub_141546c40(ImageSpaceManager_pInstance->BSImagespaceShaderISWaterBlend);
    } else if (!_strnicmp("UM", buf, 3)) {
        sub_1415471e0(ImageSpaceManager_pInstance->BSImagespaceShaderISUnderwaterMask);
    } else {
        ConsoleLog_PrintLine(g_pConsoleLog, "Supported shaders (only first 4 chars are significant):");
        ConsoleLog_PrintLine(g_pConsoleLog, "lighting, effect, utility, water, bloodsplatter, grass, distanttree, particle, sky, imagespace");
    }
    return true;
}
