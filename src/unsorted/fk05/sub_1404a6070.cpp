// name: PackageTarget::GetDescription  // src: LE_MAP (?GetDescription@PackageTarget@@QBEXAAV?$BSStringT@D$0PPPPPPPP@VDynamicMemoryManagementPol@@@@PAVTESForm@@@Z, matched by unique string "<error! non-quest pkg>")
// PackageLocation::GetDescription (sub_1404a6070)
#include "types/NiRefObject.h"
#include "types/MemoryManager.h"
#include "types/TESQuest.h"
#include "types/BGSBaseAlias.h"
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_1404a6070_a3: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404a6070_a3 {
    unsigned char _pad_0[0x1A];
    unsigned char unk1A;  // 1A
    unsigned char _pad_1B[0x55];
    void* unk70;  // 70
};
static_assert(sizeof(Struct_1404a6070_a3) == 0x78, "Struct_1404a6070_a3 layout");
}

namespace {
// Struct_1404a6070_a1: a record only this function uses, as far as it is known; src: SHAPE (the class is PackageTarget, field names from there)
struct Struct_1404a6070_a1 {
    unsigned char _pad_0[0x8];
    int interruptTarg;  // 08
    unsigned char _pad_C[0x4];
    int value;  // 10
};
static_assert(sizeof(Struct_1404a6070_a1) == 0x14, "Struct_1404a6070_a1 layout");
}

namespace {
// Struct_1404a6070_obj: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1404a6070_obj {
    unsigned long long unk00;  // 00
    unsigned char _pad_8[0xC];
    unsigned int unk14;  // 14
};
static_assert(sizeof(Struct_1404a6070_obj) == 0x18, "Struct_1404a6070_obj layout");
}

namespace {
// Struct_1404a6070_p: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1404a6070_p {
    unsigned long long unk00;  // 00
    unsigned char _pad_8[0x58];
    void* unk60;  // 60
};
static_assert(sizeof(Struct_1404a6070_p) == 0x68, "Struct_1404a6070_p layout");
}

struct BSStr;
struct MemoryManager;

extern "C" bool BSString_Set_0d710(void* self, const char* src, unsigned int reserve);  // 14010d710
extern "C" int FormatString_27190(void* a, const char* fmt, ...);  // 140127190
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_7ed00(void* handle, void* out);  // 14017ed00

extern "C" unsigned int DAT_14219e55c;
extern "C" const char* DAT_1420b2930[];
extern "C" const char* DAT_1420b2dc8[];
extern "C" char DAT_141b58020[];
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

namespace {

struct BSStrLocal {
    char* data;
    uint32_t len_cap;

    __forceinline BSStrLocal() : data(nullptr), len_cap(0) {}
    __forceinline ~BSStrLocal() {
        if (data) {
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            MemoryManager_Instance_cbuffer.Deallocate(data, false);
        }
    }
    __forceinline const char* c_str() const {
        return data ? data : str_Empty_19;
    }
};

struct RefPtr {
    char* ptr;

    __forceinline RefPtr() : ptr(nullptr) {}
    __forceinline ~RefPtr() {
        if (ptr) {
            char* refObj = ptr + 0x20;
            int prev = _InterlockedExchangeAdd((volatile long*)(refObj + 8), -1);
            if (((prev - 1) & 0x3FF) == 0) {
                ((NiRefObject*)refObj)->DeleteThis();
            }
        }
    }
};

}  // namespace

extern "C" void sub_1404a6070(Struct_1404a6070_a1* descriptor /* src: GUESS (low) */, BSStr* outText /* src: GUESS (low) */, Struct_1404a6070_a3* package /* src: GUESS (low) */) {
    BSStrLocal str;
    switch (*(uint8_t*)descriptor) {
    case 0: {
        unsigned int h = (*(uint8_t*)descriptor == 0) ? *(unsigned int*)&descriptor->interruptTarg : BSUntypedPointerHandle_16_10_hNull;
        RefPtr ref;
        BSPointerHandleManagerInterface_GetSmartPointer_7ed00(&h, &ref.ptr);
        int radius = descriptor->value;
        if (radius > 0) {
            FormatString_27190(&str, "%d units from ", radius);
        }
        Struct_1404a6070_p* p = (Struct_1404a6070_p*)ref.ptr;
        const char* cellName;
        const char* refName;
        if (p) {
            void* cell = p->unk60;
            if (cell) {
                cellName = (*(const char* (**)(void*))(*(uintptr_t*)cell + 0x190))(cell);
                refName = (*(const char* (**)(void*))((uintptr_t)p->unk00 + 0x190))(p);
            } else {
                cellName = "(none)";
                refName = (*(const char* (**)(void*))((uintptr_t)p->unk00 + 0x190))(p);
            }
        } else {
            cellName = "(none)";
            refName = "(none)";
        }
        FormatString_27190(outText, "%s'%s' in '%s'", str.c_str(), refName, cellName);
        break;
    }
    case 1: {
        int count = descriptor->value;
        if (count > 0) {
            FormatString_27190(&str, "%d x ", count);
        }
        Struct_1404a6070_obj* obj = (Struct_1404a6070_obj*)((*(uint8_t*)descriptor == 1) ? *(void**)((uint8_t*)descriptor + 8) : nullptr);
        if (obj) {
            unsigned int formId = obj->unk14;
            const char* prefix = str.c_str();
            const char* objName = (*(const char* (**)(void*))((uintptr_t)obj->unk00 + 0x190))(obj);
            FormatString_27190(outText, "%s%s (%08X)", prefix, objName, formId);
        } else {
            FormatString_27190(outText, "(no object)");
        }
        break;
    }
    case 2: {
        int val = descriptor->value;
        if (val > 0 && *(uint8_t*)descriptor == 2 && descriptor->interruptTarg != 0) {
            FormatString_27190(&str, " of value %d", val);
        }
        const char* suffix = str.c_str();
        int idx = (*(uint8_t*)descriptor == 2) ? descriptor->interruptTarg : 0;
        FormatString_27190(outText, "%s%s", g_pszNONE_2[idx], suffix);
        break;
    }
    case 3:
        FormatString_27190(outText, "Linked Reference");
        break;
    case 4: {
        const char* aliasName = "<error! non-quest pkg>";
        if (package && package->unk1A == 0x4f) {
            TESQuest* quest = (TESQuest*)package->unk70;
            if (quest) {
                BGSBaseAlias* alias = quest->GetAliasByID(descriptor->interruptTarg);
                if (alias) {
                    FormatString_27190(outText, "Alias: %s", (const char*)alias->aliasName.data);
                    break;
                }
                aliasName = "<NONE>";
            }
        }
        FormatString_27190(outText, "Alias: %s", aliasName);
        break;
    }
    case 5:
        BSString_Set_0d710(outText, g_pszSpectatorThreatRef_2[descriptor->interruptTarg], 0);
        break;
    case 6:
        FormatString_27190(outText, "Self");
        break;
    default:
        break;
    }
}
