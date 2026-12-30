// name: PackageLocation::GetDescription  // src: GUESS (confidence: medium) (switch formats each location type into a BSString "Near package start location", "In cell", "Alias: )
// sub_1404a48c0: formats a package location description into a BSString (a2)
#include "types/TESObjectREFR.h"
#include "types/NiRefObject.h"
#include "types/TESQuest.h"
#include "types/TESPackage.h"
#include "types/TESCustomPackageData.h"
#include "types/BGSBaseAlias.h"
#include <stdint.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_1404a48c0_locData: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404a48c0_locData {
    unsigned char _pad_0[0x8];
    char locType;  // 08  src: GUESS (low)
    unsigned char _pad_9[0x7];
    unsigned int packDataUID;  // 10  // src: FO4_PDB (confidence: medium) (PackageLocation::uiPackDataUID)
};
static_assert(sizeof(Struct_1404a48c0_locData) == 0x14, "Struct_1404a48c0_locData layout");
}

struct BSStr;

extern "C" bool BSString_Set_0d710(void* self, const char* src, unsigned int reserve);  // 14010d710
extern "C" int FormatString_27190(void* a, const char* fmt, ...);  // 140127190
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_7ed00(void* handle, void* out);  // 14017ed00
extern "C" void* BGSPackageDataList_GetByUID(void* self, unsigned int key);  // 14044bcd0

extern "C" const char* DAT_1420b2c90[];
extern "C" unsigned int DAT_14219e55c;

namespace {

struct RefGuard {
    char* p;
    __forceinline RefGuard() : p(nullptr) {}
    __forceinline ~RefGuard() {
        if (p) {
            char* rc = p + 0x20;
            if (((_InterlockedExchangeAdd((volatile long*)(rc + 8), -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)rc)->DeleteThis();
            }
        }
    }
};

// radius is only stored for location types other than 1 and 2 (0 and 3 are excluded by the mask)
__forceinline unsigned int GetRadius(const char* self) {
    unsigned char t = *(const unsigned char*)(self + 8);
    if (((t + 1) & 0xFD) != 0)
        return *(const unsigned int*)(self + 0xC);
    return 0;
}

}  // namespace

extern "C" void sub_1404a48c0(const Struct_1404a48c0_locData* locData /* src: GUESS (medium) */, BSStr* outStr /* src: GUESS (high) */, TESPackage* owner /* src: GUESS (low) */) {
    int locType = (const signed char)locData->locType;  // src: GUESS (high)
    switch (locType) {
    case 0: {
        unsigned int handle = BSUntypedPointerHandle_16_10_hNull;
        if ((const char)locData->locType == 0)
            handle = locData->packDataUID;
        RefGuard ref;
        BSPointerHandleManagerInterface_GetSmartPointer_7ed00(&handle, &ref.p);
        TESObjectREFR* obj = (TESObjectREFR*)ref.p;
        char* cell = obj ? (char*)obj->parentCell : nullptr;
        const char* objName = "(none)";
        const char* cellName;
        if (cell)
            cellName = (*(const char* (**)(void*))(*(char**)cell + 0x190))(cell);
        else
            cellName = "(none)";
        if (obj)
            objName = obj->GetFormEditorID();
        unsigned int radius = GetRadius((const char*)locData);
        FormatString_27190(outStr, "'%s' in '%s' radius %d", objName, cellName, radius);
        break;
    }
    case 1: {
        const char* cellName;
        void* cell;
        if ((const char)locData->locType == 1 && (cell = *(void* const*)((const char*)locData + 0x10)) != nullptr)
            cellName = (*(const char* (**)(void*))(*(char**)cell + 0x190))(cell);
        else
            cellName = "(none)";
        FormatString_27190(outStr, "In cell '%s'", cellName);
        break;
    }
    case 2:
        FormatString_27190(outStr, "Near package start location, radius %d", GetRadius((const char*)locData));
        break;
    case 3:
        FormatString_27190(outStr, "Near editor location, radius %d", GetRadius((const char*)locData));
        break;
    case 6:
        FormatString_27190(outStr, "Near linked reference, radius %d", GetRadius((const char*)locData));
        break;
    case 7:
        FormatString_27190(outStr, "At package location, radius %d", GetRadius((const char*)locData));
        break;
    case 8:
    case 9: {
        const char* aliasName = "<error! non-quest pkg>";
        if (owner && owner->formType == 0x4F) {
            TESQuest* quest = (TESQuest*)(*(void**)&owner->ownerQuest);
            if (quest) {
                BGSBaseAlias* alias = quest->GetAliasByID((const unsigned int)locData->packDataUID);
                if (alias)
                    aliasName = alias->aliasName.data;
                else
                    aliasName = "<NONE>";
            }
        }
        FormatString_27190(outStr, "Alias: %s, radius %d", aliasName, GetRadius((const char*)locData));
        break;
    }
    case 10:
        BSString_Set_0d710(outStr, g_pszSpectatorThreatRef[(const int)locData->packDataUID], 0);
        // fall through
    case 11: {
        const char* targetName = "<Target>";
        if (owner && owner->formType == 0x4F) {
            TESCustomPackageData* pkg = owner->GetCustomPackageData();
            if (pkg) {
                void* node = BGSPackageDataList_GetByUID(&pkg->data, *(const unsigned char*)&locData->packDataUID);
                const char* name = pkg->GetName(node);
                targetName = name ? name : "<NONE>";
            }
        }
        FormatString_27190(outStr, "Target: %s, radius %d", targetName, GetRadius((const char*)locData));
        break;
    }
    case 12:
        FormatString_27190(outStr, "Near Self, radius %d", GetRadius((const char*)locData));
        break;
    default:
        break;
    }
}
