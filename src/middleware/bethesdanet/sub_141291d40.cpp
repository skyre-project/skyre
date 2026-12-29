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

extern "C" void sub_141291d40(int* a1, const char* a2, bool enabled /* src: GUESS (medium) */) {
    try {
        char* v6;
        if (_stricmp(a2, str_Auto) == 0) {
            a1[0] = 7;
            a1[1] = 9;
            v6 = (char*)DAT_1420d50d0;
            goto L15;
        }
        if (_stricmp(a2, str_Int) == 0 || _stricmp(a2, str_Integration) == 0 || _stricmp(a2, str_BGS) == 0) {
            a1[0] = 3;
            a1[1] = 4;
            v6 = (char*)DAT_1420d50c0;
            goto L15;
        }
        if (_stricmp(a2, str_Cert) == 0 || _stricmp(a2, str_CertB) == 0 || _stricmp(a2, str_Certification) == 0) {
            a1[0] = 6;
            a1[1] = 9;
            v6 = (char*)DAT_1420d50c8;
            goto L15;
        }
        if (_stricmp(a2, str_Prod) == 0 || _stricmp(a2, str_Production) == 0 || _stricmp(a2, str_Live) == 0) {
            a1[0] = 7;
            a1[1] = 9;
            v6 = (char*)DAT_1420d50d0;
            goto L15;
        }
        goto L16;
    L15:
        BSString_Set_0d710((BSStr*)(a1 + 2), v6, 0);
    L16:
        if (enabled) {
            if (iBethesdaEntitlementsProductId_Bethesda_net > 0)
                a1[1] = iBethesdaEntitlementsProductId_Bethesda_net;
            BSStr bs;
            bs.data = 0;
            bs.meta = 0;
            BSString_Set_0d710(&bs, (const char*)DAT_1420d50f8, 0);
            void* data = bs.data;
            if ((unsigned short)bs.meta) {
                const char* folder = data ? (const char*)data : str_Empty_19;
                BSString_Set_0d710((BSStr*)(a1 + 2), folder, 0);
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
