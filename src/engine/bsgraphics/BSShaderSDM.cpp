// BSShaderSDM: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSShaderSDM.h
#include "types/BSShaderSDM.h"
#include "skd_ints.h"
#include "global_names.h"  // global names
extern "C" void BSFadeNode_InitSDM();
extern "C" void BSShaderUtil_InitSDM();
extern "C" void BSLightingShaderPropertyFloatController_InitSDM();
extern "C" void sub_14157b3d0();
extern "C" void BSLightingShaderPropertyColorController_InitSDM();
extern "C" void BSEffectShaderPropertyFloatController_InitSDM();
extern "C" void BSEffectShaderPropertyColorController_InitSDM();
extern "C" void* BSMaterialManager_ctor(void* storage);
extern "C" void BSShaderMaterial_CreateDefault();
extern "C" void BSEffectShaderMaterial_InitDefaultMaterial();
extern "C" void BSLightingShaderMaterial_CreateDefault() throw(...);
extern "C" void* DAT_1432309d8;
extern "C" char DAT_143698a00;
extern "C" char DAT_143698a10[];
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
namespace {
struct TagScope {
    unsigned old;
    TagScope(unsigned t) {
        old = core1_tlsAllocTag;
        core1_tlsAllocTag = t;
    }
    ~TagScope() { core1_tlsAllocTag = old; }
};
}
extern "C" void BSFadeNode_KillSDM(void);
extern "C" void ReleaseCachedGlobals(void);
extern "C" void sub_1415758c0(void);
extern "C" void sub_141556600(void);
extern "C" __int64 BSLightingShaderMaterial_DestroyDefault(void);

// sub_141562320  name: BSShaderSDM::InitSDM  // src: LE_MAP (?InitSDM@BSShaderSDM@@YAXXZ, matched by call graph: the one unmatched caller of a matched callee)
// sub_141562320 -- one-shot renderer-free shader/material static init (not a .CRT$XCU entry; the host must
// call it). Under alloc tag 0x1a, the first time only (flag DAT_143698a00): runs the seven shader-side
// initialisers, constructs the BSMaterialManager singleton (DAT_1432309d8, storage DAT_143698a10) if it does not
// exist yet, sets the done flag, then creates the default BSShaderProperty material (sub_141575830) and the
// two further default-material/property initialisers (sub_141556510, sub_141524950).
// static
void BSShaderSDM::InitSDM() {
    SKD_FN(141562320);
    TagScope guard(0x1a);
    if (!bShaderInitialized) {
        BSFadeNode_InitSDM();
        BSShaderUtil_InitSDM();
        BSLightingShaderPropertyFloatController_InitSDM();
        sub_14157b3d0();
        BSLightingShaderPropertyColorController_InitSDM();
        BSEffectShaderPropertyFloatController_InitSDM();
        BSEffectShaderPropertyColorController_InitSDM();
        if (!BSMaterialManager_pInstance) BSMaterialManager_pInstance = BSMaterialManager_ctor(g_BSMaterialManager);
        bShaderInitialized = 1;
        BSShaderMaterial_CreateDefault();
        BSEffectShaderMaterial_InitDefaultMaterial();
        BSLightingShaderMaterial_CreateDefault();
    }
}

// sub_1415623d0  name: BSShaderSDM::KillSDM  // src: FO4_PDB (?KillSDM@BSShaderSDM@@YAXXZ, best candidate within its source file (tools: small pool), confidence: medium: score 8.1, 8.1 above the next one)
// static
__int64 BSShaderSDM::KillSDM() {
    SKD_FN(1415623d0);
    s64 returnValue;  // src: GUESS (low) (only returned on the flag-clear path, left uninitialised)
    // The flag makes teardown run once; a second call falls through.
    if ((*(unsigned char*)&bShaderInitialized)) {
        BSFadeNode_KillSDM();
        ReleaseCachedGlobals();
        (*(unsigned char*)&bShaderInitialized) = 0;
        sub_1415758c0();
        sub_141556600();
        return BSLightingShaderMaterial_DestroyDefault();
    }
    return returnValue;  // src: GUESS (low)
}
