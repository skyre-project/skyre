// name: bnet::NotificationSystem::OnFetchSystemId  // src: GUESS (confidence: low) (callback with an error id; its texts say "fetching system id" / "Notification system ... not found in the environment")
// sub_1413938b0: completion of the request for a notification system's id. On an error it reports
// "error while fetching system id"; otherwise it looks the system name up in the environment, stores the id
// in the target object and hands the pending request on, or reports that the system was not found.
#include <cstddef>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_1413938b0_ctrl: shared-pointer control block; src: SHAPE (vtable, use count +8, weak count +0xC)
struct Struct_1413938b0_ctrl {
    void** vtbl;                        // 00
    volatile long uses;                 // 08  // src: GUESS (confidence: high) (locked by CAS while non-zero)
    volatile long weaks;                // 0C  // src: GUESS (confidence: high) (released after the destroy call)
};
static_assert(offsetof(Struct_1413938b0_ctrl, uses) == 0x8, "uses");
static_assert(offsetof(Struct_1413938b0_ctrl, weaks) == 0xC, "weaks");
static_assert(sizeof(Struct_1413938b0_ctrl) == 0x10, "Struct_1413938b0_ctrl layout");

// Struct_1413938b0_system: the object the weak pointer refers to; src: SHAPE (unk<offset>)
struct Struct_1413938b0_system {
    unsigned char _pad_0[0x18];
    unsigned short systemId;               // 18  // src: GUESS (confidence: medium) (receives the id found); name src: GUESS (medium)
    unsigned short unk1A;               // 1A
    unsigned short third;               // 1C  src: GUESS (low)
};
static_assert(offsetof(Struct_1413938b0_system, systemId) == 0x18, "unk18");
static_assert(offsetof(Struct_1413938b0_system, third) == 0x1C, "unk1C");
static_assert(sizeof(Struct_1413938b0_system) == 0x1E, "Struct_1413938b0_system layout");

// Struct_1413938b0_moved: four words moved out of the request (last two cleared); src: SHAPE
struct Struct_1413938b0_moved {
    unsigned long long unk00;           // 00
    unsigned long long unk08;           // 08
    unsigned long long unk10;           // 10
    unsigned long long unk18;           // 18
};
static_assert(sizeof(Struct_1413938b0_moved) == 0x20, "Struct_1413938b0_moved layout");

// Struct_1413938b0_request: the object this callback belongs to; src: SHAPE (unk<offset>)
struct Struct_1413938b0_request {
    void* session;  // 00  // src: GUESS (confidence: medium) (passed to sub_141308a40)
    unsigned char _pad_8[0x8];
    Struct_1413938b0_system* system;    // 10  // src: GUESS (confidence: medium) (weak pointer object)
    Struct_1413938b0_ctrl* systemCtrl;  // 18  // src: GUESS (confidence: medium) (weak pointer control block)
    const char* namePtr;                // 20  // src: GUESS (confidence: medium) (system name string)
    unsigned char _pad_28[0x8];
    const char* nameEnd;  // 30  // src: GUESS (confidence: low) (equal to namePtr means inline)
    unsigned char _pad_38[0x8];
    char nameBuf[0x28];                 // 40
    void* unk68;                        // 68
    Struct_1413938b0_moved pending;     // 70
};
static_assert(offsetof(Struct_1413938b0_request, systemCtrl) == 0x18, "systemCtrl");
static_assert(offsetof(Struct_1413938b0_request, namePtr) == 0x20, "namePtr");
static_assert(offsetof(Struct_1413938b0_request, nameEnd) == 0x30, "nameEnd");
static_assert(offsetof(Struct_1413938b0_request, nameBuf) == 0x40, "nameBuf");
static_assert(offsetof(Struct_1413938b0_request, unk68) == 0x68, "unk68");
static_assert(offsetof(Struct_1413938b0_request, pending) == 0x70, "pending");
static_assert(sizeof(Struct_1413938b0_request) == 0x90, "Struct_1413938b0_request layout");

// Struct_1413938b0_text: formatted text buffer filled by sub_14128d960; src: SHAPE
struct Struct_1413938b0_text {
    char* unk00;                        // 00
    void* unk08;                        // 08
    char* unk10;                        // 10
    void* unk18;                        // 18
    char buf[0x80];                     // 20
};
static_assert(offsetof(Struct_1413938b0_text, buf) == 0x20, "buf");
static_assert(sizeof(Struct_1413938b0_text) == 0xA0, "Struct_1413938b0_text layout");

// Struct_1413938b0_lookup: result record of sub_14141b6c0; src: SHAPE
struct Struct_1413938b0_lookup {
    unsigned short value;               // 00
    unsigned char found;                // 02
    unsigned char _pad_3[0x5];
};
static_assert(sizeof(Struct_1413938b0_lookup) == 0x8, "Struct_1413938b0_lookup layout");

struct Struct_1413938b0_environment {
    unsigned char _pad_0[0xCCF0];
    unsigned char systemNames;  // CCF0  // src: GUESS (confidence: low) (notification system table); name src: GUESS (medium)
};
static_assert(offsetof(Struct_1413938b0_environment, systemNames) == 0xCCF0, "unkCCF0");

struct Struct_1413938b0_engine {
    unsigned char _pad_0[0x1A70];
    Struct_1413938b0_environment* unk1A70;  // 1A70
};
static_assert(offsetof(Struct_1413938b0_engine, unk1A70) == 0x1A70, "unk1A70");
}

extern "C" bool bnet_Logger_GoesToReport(int level, unsigned int a2);  // 14128c1a0
extern "C" unsigned int bnet_Logger_GetCategoryLevel(unsigned int a);  // 14128c340
extern "C" bool bnet_Logger_IsMuted(unsigned int a1, int level);  // 14128c360
extern "C" bool bnet_Logger_IsStarted();  // 14128c380
extern "C" void* FixedString_FixedString_Format_8d960(void* self, const char* format, ...);  // 14128d960
extern "C" void bnet_Log_BDK_Internal(int level, const char* text, ...);  // 1412d7c70
extern "C" void bnet_ReportLog_bdk_internal(int level, const char* text, ...);  // 1412d7cb0
extern "C" Struct_1413938b0_engine* bnet_GetGlobalContext();  // 1412fc5f0
extern "C" void* bnet_Session_GetNotifications(void* session);  // 141308a40
extern "C" void NotificationUser_RegisterHandler(void* user, unsigned short systemId, unsigned short a5, unsigned short messageId, void* a7, void* r);  // 141392f40
extern "C" void bnet_NotificationUser_NotifyError(void* self, const char* str, unsigned short messageId, unsigned long long error, const char* message);  // 1413972d0
extern "C" void bnet_UserData_ReportError(void* self, long long error, const char* message);  // 141397680
extern "C" Struct_1413938b0_lookup* bnet_SystemNames_GetId_Locked(void* self, Struct_1413938b0_lookup* out, const void* key);  // 14141b6c0

extern "C" const char DAT_141b00640[];  // "Notification system \"%.64s\" not found in the environment"
extern "C" const char DAT_141b00680[];  // "Notification system error while fetching system id for \"%.64s\""
extern "C" const char DAT_141b00ab0[];  // "JSON response error in UserData: %s"
extern "C" const char* DAT_141b134a0;  // "Internal"
extern "C" unsigned int DAT_1420d5040;  // log channel
extern "C" void* DAT_143356368;
extern "C" void (*DAT_143356370)(void*);  // free

namespace {

static __forceinline void TextInit(Struct_1413938b0_text& text) {
    text.unk00 = nullptr;
    text.unk10 = nullptr;
    text.unk18 = nullptr;
    text.buf[0] = 0;
    text.unk08 = nullptr;
}

static __forceinline void TextFree(Struct_1413938b0_text& text) {
    if (text.unk00 && g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr)
        g_bnet_ModDetails_dtor_ptr(text.unk00);
}

static __forceinline const char* TextCStr(Struct_1413938b0_text* text) {
    return text->unk10 == text->unk00 ? text->buf : text->unk00;
}

static __forceinline const char* RequestName(Struct_1413938b0_request* request) {
    return request->nameEnd == request->namePtr ? request->nameBuf : request->namePtr;
}

}  // namespace

extern "C" void sub_1413938b0(Struct_1413938b0_request* request /* src: GUESS (medium) */, long long error /* src: GUESS (high) */) {
    if (error) {
        Struct_1413938b0_text text;
        TextInit(text);
        Struct_1413938b0_text* formatted = (Struct_1413938b0_text*)FixedString_FixedString_Format_8d960(&text, str_NotificationSystemErrorWhileFetching, RequestName(request));
        const char* message = TextCStr(formatted);
        bnet_UserData_ReportError(bnet_Session_GetNotifications(request->session), error, message);
        TextFree(text);
        return;
    }

    // weak_ptr::lock on the system
    Struct_1413938b0_system* system = nullptr;
    Struct_1413938b0_ctrl* ctrl = nullptr;
    Struct_1413938b0_ctrl* weak = request->systemCtrl;
    if (weak) {
        long uses = weak->uses;
        while (uses != 0) {
            if (_InterlockedCompareExchange(&weak->uses, uses + 1, uses) == uses) {
                system = request->system;
                ctrl = request->systemCtrl;
                break;
            }
            uses = weak->uses;
        }
    }

    if (system) {
        Struct_1413938b0_environment* environment = bnet_GetGlobalContext()->unk1A70;
        Struct_1413938b0_lookup lookup;
        Struct_1413938b0_lookup* found = bnet_SystemNames_GetId_Locked(&environment->systemNames, &lookup, RequestName(request));
        if (found->found && found->value != 0xFFFF) {
            system->systemId = found->value;
            Struct_1413938b0_moved pending;
            pending.unk00 = request->pending.unk00;
            pending.unk08 = request->pending.unk08;
            pending.unk10 = request->pending.unk10;
            pending.unk18 = request->pending.unk18;
            request->pending.unk10 = 0;
            request->pending.unk18 = 0;
            unsigned short third = system->third;
            unsigned short second = system->unk1A;
            unsigned short id = system->systemId;
            void* notifier = bnet_Session_GetNotifications(request->session);
            NotificationUser_RegisterHandler(notifier, id, second, third, request->unk68, &pending);
        } else {
            Struct_1413938b0_text text;
            TextInit(text);
            Struct_1413938b0_text* formatted = (Struct_1413938b0_text*)FixedString_FixedString_Format_8d960(&text, str_NotificationSystemNotFoundInThe, RequestName(request));
            const char* message = TextCStr(formatted);
            void* notifier = bnet_Session_GetNotifications(request->session);
            bnet_NotificationUser_NotifyError(notifier, kInternalNotificationSystem, 0xFFFF, 0x1000000010001ull, message);
            if (!bnet_Logger_IsMuted(g_bnet_LogCategory_BdkInternal, 1)) {
                if (bnet_Logger_IsStarted() && (int)bnet_Logger_GetCategoryLevel(g_bnet_LogCategory_BdkInternal) <= 1)
                    bnet_Log_BDK_Internal(1, str_JSONResponseErrorInUserData, message);
                if (bnet_Logger_GoesToReport(1, g_bnet_LogCategory_BdkInternal))
                    bnet_ReportLog_bdk_internal(1, str_JSONResponseErrorInUserData, message);
            }
            TextFree(text);
        }
    }

    if (ctrl && _InterlockedExchangeAdd(&ctrl->uses, -1) == 1) {
        ((void (*)(Struct_1413938b0_ctrl*))ctrl->vtbl[0])(ctrl);
        if (_InterlockedExchangeAdd(&ctrl->weaks, -1) == 1)
            ((void (*)(Struct_1413938b0_ctrl*))ctrl->vtbl[1])(ctrl);
    }
}
