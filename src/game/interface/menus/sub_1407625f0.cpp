// name: ShowFlyingMountHelpMessage  // src: GUESS (confidence: medium) (shows the description of three default objects as help message; callers are flying mount and target lock updates)
// sub_1407625f0: formats description string for index 0x105..0x107 and dispatches notification
#include "types/MemoryManager.h"
#include "types/TESForm.h"
#include <stdint.h>
#include "types/UserEvents.h"
#include "global_names.h"  // global names
struct TESDescription;

namespace {
// Struct_1407625f0_rec: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407625f0_rec {
    unsigned char _pad_0[0x30];
    unsigned char description[0x8];  // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1407625f0_rec) == 0x38, "Struct_1407625f0_rec layout");
}

struct BSStr {
    char* data;
    uint32_t len_cap;
};

extern "C" TESForm* BGSDefaultObjectManager_GetDefaultObject(int index);  // 140154440
extern "C" void* InputEvent_QUserEvent_7eed0(void);  // 14017eed0
extern "C" int TESDescription_GetDescription(TESDescription* self, void* outStr, void* form, int subRecordType);  // 1401e1380
extern "C" void* BSFixedString_ctor_b0f90(void* out, const char* str);  // 140eb0f90
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" void HelpMessageManager_AddHelpMessage(void* self, void* key1, void* key2, float a4, float a5, int a6);  // 1409311c0

extern "C" char DAT_141b58020[];
extern "C" float DAT_141b5be6c;
extern "C" float DAT_141b5be98;
extern "C" UserEvents* DAT_1432048d0;  // class: UserEvents (qw1: typed_globals.csv)
extern "C" void* DAT_143245338;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

namespace {
struct BSStrGuard : BSStr {
    __forceinline BSStrGuard() {
        data = nullptr;
        len_cap = 0;
    }
    __forceinline ~BSStrGuard() {
        char* p = data;
        if (p) {
            if (MemoryManager_Instance_uiinitFence != 2) {
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            }
            MemoryManager_Instance_cbuffer.Deallocate(p, false);
        }
    }
};

struct FixedStrGuard {
    char* p;
    __forceinline FixedStrGuard(char** slot, const char* s) {
        BSFixedString_ctor_b0f90(slot, s);
    }
    __forceinline ~FixedStrGuard() {
        BSFixedString_Release(&p);
    }
};
}

extern "C" void sub_1407625f0(int index /* src: GUESS (medium) */) {
    if ((unsigned int)(index - 0x105) <= 2) {
        // record pointer is used with byte offsets (+0x30 is the DESC subrecord)
        TESForm* rec = BGSDefaultObjectManager_GetDefaultObject(index);  // src: GUESS (medium)
        if (rec) {
            BSStrGuard str;
            TESDescription_GetDescription((TESDescription*)((Struct_1407625f0_rec*)rec)->description, &str, nullptr, 0x43534544);
            const char* s = str.data ? str.data : str_Empty_19;  // src: GUESS (medium)
            char* fixed;  // src: GUESS (medium)
            BSFixedString_ctor_b0f90(&fixed, s);
            void* target;  // src: GUESS (medium)
            switch (index) {
            case 0x105:
                target = &g_pUserEvents->jump;
                break;
            case 0x106:
                target = &g_pUserEvents->hotkey2;
                break;
            case 0x107:
                target = &g_pUserEvents->sneak;
                break;
            default:
                target = InputEvent_QUserEvent_7eed0();
                break;
            }
            HelpMessageManager_AddHelpMessage(g_UIMessageQueue_QueueLocationMessage_ptr, target, &fixed, kFloat_5_copy2, kFloat_30, 3);
            BSFixedString_Release(&fixed);
        }
    }
}
