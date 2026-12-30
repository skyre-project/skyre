// name: MenuManager::Update  // src: GUESS (confidence: low) (calls MenuManager::ProcessMessages on the global manager, gates on UI busy flags, then dispatches ev)
// sub_14095f9d0: checks the global UI/input state and, if idle, fires a ButtonEvent-style dispatch via vtable slot 0x38 or tail-calls helper routines.
#include "types/Struct_141169070.h"
#include "types/Struct_140352f10.h"
#include <windows.h>
#include "types/UserEvents.h"
#include "types/Struct_140992a70.h"
#include "types/UI.h"
#include "types/InterfaceStrings.h"
#include "global_names.h"  // global names
struct ButtonEvent;
struct UIMessageQueueNode;

namespace {
// Struct_14095f9d0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14095f9d0_self {
    unsigned char _pad_0[0x68];
    void* handler;  // 68  src: GUESS (low)
};
static_assert(sizeof(Struct_14095f9d0_self) == 0x70, "Struct_14095f9d0_self layout");
}

extern "C" char* DAT_1432303b8;
extern "C" char* DAT_14219e5c0;
extern "C" InterfaceStrings* DAT_1421a05c8;  // class: InterfaceStrings (src: COMMONLIB InterfaceStrings::Singleton; layout checked against the original constructor)
extern "C" char* DAT_1421a05c0;
extern "C" UserEvents* DAT_1432048d0;  // class: UserEvents (qw1: typed_globals.csv)
extern "C" char DAT_141935110[];
extern "C" float DAT_141b5be28;

extern "C" void UI_ProcessMessages(void* self);  // 141169d20
extern "C" void UI_AdvanceMenus(void* self);  // 14116aa10
extern "C" char* GetConsoleCommandQueue(void);  // 140992740
struct Struct_141169d20;
extern "C" UIMessageQueueNode* Console_ProcessConsoleCommandQueue(void* p);  // 1409928f0
extern "C" bool UI_GetMenuOpen_69530(void* self, void* lookupKey);  // 141169530
extern "C" void* ButtonEvent_Init(ButtonEvent* self, int deviceType, int buttonCode, float a4, float a5);  // 140cfb060
struct IUIMessageData;
struct UIMessageQueue;
extern "C" void* BSFixedString_assign_b11e0(void* self, void* other);  // 140eb11e0
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" void UIMessageQueue_AddMessage(UIMessageQueue* self, void* src, int type, IUIMessageData* data);  // 1401b47f0
extern "C" void* JournalMenu_ToggleOpenJournal(unsigned char c);  // 1409acff0

namespace {
struct Ev {
    char* vt;
    unsigned long long n;
    unsigned long long lo;
    unsigned long long hi;
    unsigned v9;
    unsigned pad;
    unsigned long long v10;
};
}

extern "C" Struct_140352f10* sub_14095f9d0(Struct_14095f9d0_self* self /* src: GUESS (medium) */) {
    // Bail out early while the global UI object reports busy flags at 0x137/0x138.
    long long ret /* src: GUESS (low) */ = (long long)g_tes;
    if (g_tes && (g_tes[0x137] || g_tes[0x138]))
        return (Struct_140352f10*)ret;  // src: GUESS (low)

    UI_ProcessMessages(UI_pInstance);
    UI_AdvanceMenus(UI_pInstance);
    Struct_140992a70* handle = (Struct_140992a70*)GetConsoleCommandQueue();  // src: GUESS (low)
    Console_ProcessConsoleCommandQueue(handle);
    Struct_141169070* target = (Struct_141169070*)UI_pInstance;  // src: GUESS (medium)
    if ((unsigned)((UI*)UI_pInstance)->numPausesGame == 0) {
        if (!UI_GetMenuOpen_69530(UI_pInstance, &g_pInterfaceStrings->faderMenu)) {
            // Build an event record and dispatch it through the handler's vtable.
            Ev evt;  // src: GUESS (medium)
            evt.n = 7;
            evt.lo = 0;
            evt.hi = 0;
            evt.v9 = 0xFFFFFFFFu;
            evt.vt = ButtonEvent_vftable;
            evt.v10 = 0;
            ButtonEvent_Init((ButtonEvent*)&evt, 2, 0, kFloat_1_copy10, 0.0f);
            BSFixedString_assign_b11e0(&evt.hi, &g_pUserEvents->pause);
            char* handler = (char*)self->handler;  // src: GUESS (medium)
            (*(void (**)(void*, void*))(*(char**)handler + 0x38))(handler, &evt);
            return (Struct_140352f10*)(((long long (*)(void*))BSFixedString_Release)(&evt.hi));
        }
        target = (Struct_141169070*)UI_pInstance;
    }
    bool ok = UI_GetMenuOpen_69530(target, &g_pInterfaceStrings->journalMenu);  // src: GUESS (low)
    if (ok) {
        if (g_pUIMessageQueue)
            return (Struct_140352f10*)(((long long (*)(char*, void*, int, void*))UIMessageQueue_AddMessage)(g_pUIMessageQueue, &g_pInterfaceStrings->journalMenu, 2, nullptr));
    } else {
        return (Struct_140352f10*)JournalMenu_ToggleOpenJournal(1);
    }
    return (Struct_140352f10*)((long long)ok);
}
