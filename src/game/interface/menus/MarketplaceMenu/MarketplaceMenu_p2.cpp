// MarketplaceMenu: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/MarketplaceMenu.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with MarketplaceMenu.cpp.
#include "types/BSUIScaleformData.h"
#include "types/GFxEvent.h"
#include "types/GViewport.h"
#include "types/MarketplaceMenu.h"
#include "types/UIMessage.h"
#include "global_names.h"  // global names
extern "C" long long sub_1415bb830(GViewport* viewport);
extern "C" int DAT_1433363c4;
extern "C" int DAT_1433363c8;
// height of the screen
namespace {
// src: COMMONLIB (UI_MESSAGE_TYPE)
constexpr unsigned int kMessage_ScaleformEvent = 6;
constexpr unsigned int kMessage_ScreenResized = 13;  // src: GUESS (confidence: medium) (what this function does with it)
// src: COMMONLIB (UI_MESSAGE_RESULTS)
constexpr long long kResult_Handled = 0;
constexpr long long kResult_PassOn = 2;
// src: SCALEFORM_SDK (GFxEvent::EventType)
constexpr unsigned int kEvent_MouseUp = 3;

constexpr float kMenuWidth = 3840.0f;  // src: GUESS (confidence: medium) (the width the menu's movies are made for)
}

// sub_14057f390  name: MarketplaceMenu::ProcessMessage  // src: GUESS (confidence: high) (slot 4 of MarketplaceMenu, IMenu::ProcessMessage in the base class)
// sub_14057f390: handles the messages of the Creation Club / mod menu. Releases of a mouse button go on to the other menus, and
// when the size of the screen has changed, the movies get a viewport of that size.
long long MarketplaceMenu::ProcessMessage(UIMessage* message /* src: GUESS (high) */) {
    SKD_FN(14057f390);
    if (message->type == kMessage_ScaleformEvent) {
        const unsigned int eventType = ((BSUIScaleformData*)message->data)->scaleformEvent->Type;
        this->IMenu::ProcessMessage(message);
        return eventType == kEvent_MouseUp ? kResult_PassOn : kResult_Handled;
    }
    if (message->type == kMessage_ScreenResized) {
        GViewport viewport = {};  // src: GUESS (high)
        viewport.BufferWidth = viewport.Width = g_BSGraphics_Renderer_Init_07b70_int_33;
        viewport.BufferHeight = viewport.Height = g_BSGraphics_Renderer_Init_07b70_int_34;
        viewport.Scale = (float)g_BSGraphics_Renderer_Init_07b70_int_33 * (1.0f / kMenuWidth);
        viewport.AspectRatio = 1.0f;
        sub_1415bb830(&viewport);
        return kResult_Handled;
    }
    return this->IMenu::ProcessMessage(message);
}
