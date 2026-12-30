// name: Console::DispatchCommand  // src: GUESS (confidence: low) (switch on command IDs routing to UI message box, toggles, and per-command handlers)
// sub_1405802c0: UI/console command dispatch handler
#include "types/UIMessageQueue.h"
#include <string.h>
#include "types/ControlMap.h"
#include "types/InterfaceStrings.h"
#include "global_names.h"  // global names

namespace {
// Struct_1405802c0_ctx: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405802c0_ctx {
    unsigned char _pad_0[0x50];
    void* dataProducer;  // 50  src: GUESS (medium)
};
static_assert(sizeof(Struct_1405802c0_ctx) == 0x58, "Struct_1405802c0_ctx layout");
}

namespace {
struct BSStr {
    char* data;
    unsigned short len;
    unsigned short cap;
    unsigned int pad;
};
struct PtrVec {
    char** begin;
    char** end;
};
struct MemoryManager;
}

extern "C" bool BSString_Set_0d710(BSStr* self, const char* src, unsigned reserve);  // 14010d710
extern "C" void sub_14057fe00();
extern "C" void EmptyFunction_80650();  // 140580650
extern "C" void MarketplaceContentCollection_ResolveLocalizedKeys(PtrVec* keyVec);  // 140580660
extern "C" void sub_1405808d0();
extern "C" void BSPlatform_DispatchBoolEvent(char a1, unsigned int code);  // 140581b00
extern "C" unsigned long long std_vector_BSString_EmplaceReallocate(unsigned long long* vec, char** pos, char** src);  // 140581fb0
extern "C" bool MarketplaceDataProducer_HandleCommand(void* self, unsigned int cmd, PtrVec* args);  // 140591080
extern "C" unsigned int GetSetting_bCheckForMissingContentOnStartup_Gameplay();  // 140623d80
extern "C" void SetSetting_bCheckForMissingContentOnStartup_Gameplay(unsigned char a);  // 140623d90
extern "C" void SetMenuMusicEnabled(char enable);  // 14095b0d0
extern "C" void MemoryManager_Deallocate_de6a0(MemoryManager* self, void* p, bool aligned);  // 140cde6a0
extern "C" void MemoryManager_OneTimeInit(MemoryManager* self, volatile int* once);  // 140cde810
extern "C" void ControlMap_SetTextEntryMode(char* self, bool inc);  // 140cefd60
extern "C" unsigned long long BSInputDeviceManager_QVkeyboard(char* a);  // 140cf98b0

extern "C" char DAT_141b58020[];
extern "C" unsigned char DAT_1420b4298;
extern "C" UIMessageQueue* DAT_1421a05c0;
extern "C" InterfaceStrings* DAT_1421a05c8;  // class: InterfaceStrings (src: COMMONLIB InterfaceStrings::Singleton; layout checked against the original constructor)
extern "C" ControlMap* DAT_1431a5690;  // class: ControlMap (te: singleton (methods retail calls on it))
extern "C" char* DAT_143204b30;
extern "C" char* DAT_143210df0;
extern "C" unsigned long long DAT_143210e00;
extern "C" unsigned long long DAT_143210e08;
extern "C" unsigned long long DAT_143210e10;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

namespace {
struct TempBSString : BSStr {
    __forceinline TempBSString(const char* s) {
        data = nullptr;
        *(unsigned int*)&len = 0;
        BSString_Set_0d710(this, s, 0);
    }
    __forceinline ~TempBSString() {
        char* p = data;
        if (p) {
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_OneTimeInit(&MemoryManager_Instance_cbuffer, &MemoryManager_Instance_uiinitFence);
            MemoryManager_Deallocate_de6a0(&MemoryManager_Instance_cbuffer, p, false);
        }
    }
};

struct MsgBoxData {
    const char* text;
    void (*callback)();
    unsigned long long unk10;
    unsigned long long unk18;
    unsigned int flags;
    unsigned short unk24;
};
}

extern "C" void sub_1405802c0(unsigned int command /* src: GUESS (medium) */, PtrVec* inputs /* src: GUESS (medium) */) {
    Struct_1405802c0_ctx* ctx = (Struct_1405802c0_ctx*)g_MarketplaceMenu_ctor_ptr;
    if (!ctx) {
        g_pUIMessageQueue->AddMessage(&g_pInterfaceStrings->marketplaceMenu, 3, nullptr);
        return;
    }

    switch (command) {
    case 0:
        return;
    case 2:
        g_pUIMessageQueue->AddMessage(&g_pInterfaceStrings->marketplaceMenu, 3, nullptr);
        return;
    case 3: {
        const char* str = *inputs->begin;
        unsigned int idx = 0;
        unsigned long long end = g_MarketplaceMenu_ctor_pBSStr;
        unsigned long long begin = g_Cleanup_GlobalPairVector_vector;
        const char* emptyStr = str_Empty_19;
        if ((long long)(end - begin) >> 4) {
            unsigned long long off = 0;
            do {
                const char* cur = *(const char**)(begin + off * 16);
                const char* cmp = emptyStr;
                if (cur)
                    cmp = cur;
                if (str) {
                    if (!_stricmp(cmp, str))
                        return;
                    end = g_MarketplaceMenu_ctor_pBSStr;
                    begin = g_Cleanup_GlobalPairVector_vector;
                } else if (!cur) {
                    return;
                }
                ++idx;
                off = idx;
            } while (off < (unsigned long long)((long long)(end - begin) >> 4));
        }
        {
            TempBSString tmp(str);
            BSStr* curEnd = (BSStr*)g_MarketplaceMenu_ctor_pBSStr;
            if ((BSStr*)g_Cleanup_GlobalPairVector_pBSStr != curEnd) {
                curEnd->data = nullptr;
                *(unsigned int*)&curEnd->len = 0;
                const char* s = emptyStr;
                if (tmp.data)
                    s = tmp.data;
                BSString_Set_0d710(curEnd, s, 0);
                g_MarketplaceMenu_ctor_pBSStr += 0x10;
            } else {
                std_vector_BSString_EmplaceReallocate(&g_Cleanup_GlobalPairVector_vector, (char**)curEnd, &tmp.data);
            }
        }
        return;
    }
    case 0x21:
        MarketplaceContentCollection_ResolveLocalizedKeys(inputs);
        return;
    case 0x22:
    case 0x23:
    case 0x24:
    case 0x25:
        if (command == 0x22) {
            BSPlatform_DispatchBoolEvent(bMusicOn_CreationsMenu, 0x11);
        } else if (command == 0x23) {
            bool b = **inputs->begin != 0;
            bMusicOn_CreationsMenu = b;
            SetMenuMusicEnabled(b);
            BSPlatform_DispatchBoolEvent(bMusicOn_CreationsMenu, 0x11);
        } else if (command == 0x24) {
            unsigned char r = GetSetting_bCheckForMissingContentOnStartup_Gameplay();
            BSPlatform_DispatchBoolEvent(r, 0x12);
        } else if (command == 0x25) {
            SetSetting_bCheckForMissingContentOnStartup_Gameplay(**inputs->begin != 0);
            unsigned char r = GetSetting_bCheckForMissingContentOnStartup_Gameplay();
            BSPlatform_DispatchBoolEvent(r, 0x12);
        }
        return;
    case 0x40:
        sub_1405808d0();
        return;
    case 0x47:
        sub_14057fe00();
        return;
    default:
        if (!MarketplaceDataProducer_HandleCommand(ctx->dataProducer, command, inputs)) {
            if (command == 0x16) {
                if (!ControlMap_pInstance->byTextEntryCount)
                    ControlMap_SetTextEntryMode((char*)ControlMap_pInstance, true);
                const char* msgStr = nullptr;
                MsgBoxData msg;
                msg.text = nullptr;
                msg.unk18 = 0;
                msg.unk10 = 0;
                msg.unk24 = 0;
                char** b = inputs->begin;
                if ((unsigned long long)((inputs->end - b)) >= 1) {
                    if (*b)
                        msgStr = *b;
                    msg.text = msgStr;
                }
                msg.flags = 0x40;
                msg.callback = &EmptyFunction_80650;
                unsigned long long mgr = BSInputDeviceManager_QVkeyboard(g_Main_ctor_ptr);
                (*(void (**)(unsigned long long, MsgBoxData*))(*(unsigned long long*)mgr + 0x58))(mgr, &msg);
            } else if (command == 0x17) {
                if (ControlMap_pInstance->byTextEntryCount > 0)
                    ControlMap_SetTextEntryMode((char*)ControlMap_pInstance, false);
            }
        }
        return;
    }
}
