// name: BSPlatform::EnvironmentSetting::Set  // src: GUESS (confidence: medium) (maps a mode name string to a (type,flags) preset, then optionally applies a loaded string/value)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_141291d40: maps a mode name string to a (type,flags) preset, then optionally applies a loaded string/value.
#include "types/MemoryManager.h"
#include <string.h>
#include "global_names.h"  // global names

struct BSStr {
    void* data;
    int meta;
};

extern "C" bool BSString_Set_0d710(BSStr* self, const char* src, unsigned reserve);  // 14010d710

extern "C" char DAT_141ad3688[];
extern "C" char DAT_14184574c[];
extern "C" char DAT_141ad28b0[];
extern "C" char DAT_141ad3690[];
extern "C" char DAT_141ad28bc[];
extern "C" char DAT_141ad3694[];
extern "C" char DAT_141ad36a0[];
extern "C" char DAT_141ad36b0[];
extern "C" char DAT_141ad28c8[];
extern "C" char DAT_1418a7ad0[];
extern "C" char DAT_141b58020[];
extern "C" char DAT_14369a810[];
extern "C" int DAT_14369ac98;
extern "C" int DAT_1420d50e0;
extern "C" void* DAT_1420d50d0;
extern "C" void* DAT_1420d50c8;
extern "C" void* DAT_1420d50c0;
extern "C" void* DAT_1420d50f8;

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_141291d40(int* outConfig /* src: GUESS (medium) */, const char* envName /* src: GUESS (medium) */, bool enabled /* src: GUESS (medium) */) {
    try {
        char* folderText;
        if (_stricmp(envName, str_Auto) == 0) {
            outConfig[0] = 7;
            outConfig[1] = 9;
            folderText = (char*)DAT_1420d50d0;
            goto L15;
        }
        if (_stricmp(envName, str_Int) == 0 || _stricmp(envName, str_Integration) == 0 || _stricmp(envName, str_BGS) == 0) {
            outConfig[0] = 3;
            outConfig[1] = 4;
            folderText = (char*)DAT_1420d50c0;
            goto L15;
        }
        if (_stricmp(envName, str_Cert) == 0 || _stricmp(envName, str_CertB) == 0 || _stricmp(envName, str_Certification) == 0) {
            outConfig[0] = 6;
            outConfig[1] = 9;
            folderText = (char*)DAT_1420d50c8;
            goto L15;
        }
        if (_stricmp(envName, str_Prod) == 0 || _stricmp(envName, str_Production) == 0 || _stricmp(envName, str_Live) == 0) {
            outConfig[0] = 7;
            outConfig[1] = 9;
            folderText = (char*)DAT_1420d50d0;
            goto L15;
        }
        goto L16;
    L15:
        BSString_Set_0d710((BSStr*)(outConfig + 2), folderText, 0);
    L16:
        if (enabled) {
            if (iBethesdaEntitlementsProductId_Bethesda_net > 0)
                outConfig[1] = iBethesdaEntitlementsProductId_Bethesda_net;
            BSStr bs;
            bs.data = 0;
            bs.meta = 0;
            BSString_Set_0d710(&bs, (const char*)DAT_1420d50f8, 0);
            void* data = bs.data;
            if ((unsigned short)bs.meta) {
                const char* folder = data ? (const char*)data : str_Empty_19;
                BSString_Set_0d710((BSStr*)(outConfig + 2), folder, 0);
            }
            if (data) {
                if (MemoryManager_Instance_uiinitFence != 2)
                    ((MemoryManager*)MemoryManager_Instance_cbuffer)->OneTimeInit(&MemoryManager_Instance_uiinitFence);
                ((MemoryManager*)MemoryManager_Instance_cbuffer)->Deallocate(data, 0);
            }
        }
    } catch (...) {
        throw;
    }
}
