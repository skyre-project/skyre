// name: MistMenu::SetSceneKeyAndParams  // src: GUESS (confidence: low) (caches a1 as key, rebuilds scene node via DetachChild, then copies a2[0..2] into node+0x28 block)
// sub_140965a90: copy 3 ints from a2 into the node at DAT_143258430+0xc0 after refreshing a cached string/node.
#include "types/Struct_1409644d0.h"
#include "types/UI3DSceneManager.h"
#include "types/BSFadeNode.h"
#include "types/Struct_140152b50.h"
#include "global_names.h"  // global names
#include "types/MistMenu.h"

namespace {
// Struct_140965a90_unkC0: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140965a90_unkC0 {
    unsigned char _pad_0[0x28];
    int* loadedModel;  // 28  src: GUESS (medium)
};
}

namespace {
// Struct_140965a90_DAT_143258430: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140965a90_DAT_143258430 {
    unsigned char _pad_0[0xC0];
    char* logoModel;  // C0  src: GUESS (medium)
};
static_assert(sizeof(Struct_140965a90_DAT_143258430) == 0xC8, "Struct_140965a90_DAT_143258430 layout");
}
extern "C" void* InputEvent_QUserEvent_7eed0(void);  // 14017eed0
extern "C" void BSModelDB_ReleaseEntry(void* node);  // 14020c650
extern "C" void* BSFixedString_ctor_b0f90(void* out, const char* str);  // 140eb0f90
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" void* BSFixedString_assign_b11e0(void* self, void* other);  // 140eb11e0
extern "C" int BSModelDB_Demand_c8fe0(const char* param_1, void* param_2, const void* param_3);  // 140fc8fe0
extern "C" unsigned char MistMenu_InitLogo(void* self, float x, void* p, void* q, void* z);  // 140965e80

extern "C" char* DAT_143258448;
extern "C" char* DAT_143258430;
extern "C" UI3DSceneManager* DAT_143230a00;
extern "C" char* DAT_143258450;
extern "C" float DAT_14331c458;
extern "C" float DAT_14331c45c;
extern "C" float DAT_14331c460;
extern "C" float DAT_141b5be28;

namespace {
struct FixedStr {
    char* p;
    __forceinline FixedStr(const char* s) {
        BSFixedString_ctor_b0f90(&p, s);
        if (!s) {
            void* d = InputEvent_QUserEvent_7eed0();
            BSFixedString_assign_b11e0(&p, d);
        }
    }
    __forceinline ~FixedStr() {
        BSFixedString_Release(&p);
    }
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140965a90(const char* key /* src: GUESS (medium) */, int* params /* src: GUESS (medium) */) {
    int intParams[3];  // src: GUESS (low)
    float colorOut[3];  // src: GUESS (low)
    float colorIn[3];  // src: GUESS (low)

    bool sameAsCached;  // src: GUESS (medium)
    {
        FixedStr keyStr(key);  // src: GUESS (medium)
        sameAsCached = (DefaultLogoNIF == keyStr.p);
    }
    if (!sameAsCached) {
        Struct_1409644d0* node = (Struct_1409644d0*)((Struct_140965a90_DAT_143258430*)MistMenu_pMenu)->logoModel;  // src: GUESS (medium)
        if (node) {
            if (((((node->unk0C) & 0x70000000u) + 0xd0000000u) & 0xefffffffu) == 0) {
                BSFadeNode* modelChild = (BSFadeNode*)node->unk28;  // src: GUESS (low)
                if (modelChild)
                    UI3DSceneManager_pInstance->DetachChild(modelChild);
            }
        }
        Struct_140152b50* node2 = (Struct_140152b50*)(((Struct_140965a90_DAT_143258430*)MistMenu_pMenu)->logoModel);  // src: GUESS (low)
        if (node2) {
            ((Struct_140965a90_DAT_143258430*)MistMenu_pMenu)->logoModel = nullptr;
            BSModelDB_ReleaseEntry(node2);
        }
        {
            FixedStr keyStr2(key);  // src: GUESS (medium)
            BSFixedString_assign_b11e0(&DefaultLogoNIF, &keyStr2.p);
        }
        BSFixedString_assign_b11e0(&MistMenu_LogoNIF, &DefaultLogoNIF);

        intParams[0] = 0;
        intParams[1] = 3;
        intParams[2] = 0x1010001;
        BSModelDB_Demand_c8fe0(MistMenu_LogoNIF, (char*)&((MistMenu*)MistMenu_pMenu)->loadScreenModelHandle.entry, intParams);

        float originX = NiPoint3_ZERO;  // src: GUESS (low)
        float originY = g_HighProcessData_ctor_float;  // src: GUESS (low)
        float originZ = g_HighProcessData_ctor_float_2;  // src: GUESS (low)
        colorOut[0] = originX;
        colorOut[1] = originY;
        colorOut[2] = originZ;
        colorIn[0] = originX;
        colorIn[1] = originY;
        colorIn[2] = originZ;
        if (MistMenu_InitLogo(MistMenu_pMenu, kFloat_1_copy10, colorIn, colorOut, 0LL)) {
            // node+0x28 holds the int block that receives params' three values
            int* cameraPathData = ((Struct_140965a90_unkC0*)(((Struct_140965a90_DAT_143258430*)MistMenu_pMenu)->logoModel))->loadedModel;  // src: GUESS (low)
            cameraPathData[0x1b] = params[0];
            cameraPathData[0x1c] = params[1];
            cameraPathData[0x1d] = params[2];
        }
    }
}
