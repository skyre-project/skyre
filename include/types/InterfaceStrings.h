// InterfaceStrings -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/engine/bsresource/InterfaceStrings.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"


struct InterfaceStrings {
    // virtual functions in retail slot order (implicit vtable pointer at 00)

    unsigned char _pad_0[0x1];
    uint8_t pad001;                           // 01  std::uint8_t
    uint16_t pad002;                          // 02  std::uint16_t
    uint32_t pad004;                          // 04  std::uint32_t
    clib::BSFixedString faderData;            // 08  BSFixedString
    clib::BSFixedString hudData;              // 10  BSFixedString
    clib::BSFixedString hudCamData;           // 18  BSFixedString
    clib::BSFixedString floatingQuestMarkers; // 20  BSFixedString
    clib::BSFixedString consoleData;          // 28  BSFixedString
    clib::BSFixedString quantityData;         // 30  BSFixedString
    clib::BSFixedString messageBoxData;       // 38  BSFixedString
    clib::BSFixedString bsUIScaleformData;    // 40  BSFixedString
    clib::BSFixedString bsUIMessageData;      // 48  BSFixedString
    clib::BSFixedString bsUIAnalogData;       // 50  BSFixedString
    clib::BSFixedString inventoryUpdateData;  // 58  BSFixedString
    clib::BSFixedString refHandleUIData;      // 60  BSFixedString
    clib::BSFixedString tesFormUIData;        // 68  BSFixedString
    clib::BSFixedString loadingMenuData;      // 70  BSFixedString
    clib::BSFixedString kinectStateData;      // 78  BSFixedString
    clib::BSFixedString kinectUserEventData;  // 80  BSFixedString
    clib::BSFixedString inventoryMenu;        // 88  BSFixedString
    clib::BSFixedString console;              // 90  BSFixedString
    clib::BSFixedString dialogueMenu;         // 98  BSFixedString
    clib::BSFixedString hudMenu;              // A0  BSFixedString
    clib::BSFixedString mainMenu;             // A8  BSFixedString
    clib::BSFixedString messageBoxMenu;       // B0  BSFixedString
    clib::BSFixedString cursorMenu;           // B8  BSFixedString
    clib::BSFixedString faderMenu;            // C0  BSFixedString
    clib::BSFixedString magicMenu;            // C8  BSFixedString
    clib::BSFixedString topMenu;              // D0  BSFixedString
    clib::BSFixedString overlayMenu;          // D8  BSFixedString
    clib::BSFixedString overlayInteractionMenu; // E0  BSFixedString
    clib::BSFixedString loadingMenu;          // E8  BSFixedString
    clib::BSFixedString tweenMenu;            // F0  BSFixedString
    clib::BSFixedString barterMenu;           // F8  BSFixedString
    clib::BSFixedString giftMenu;             // 100  BSFixedString
    clib::BSFixedString debugTextMenu;        // 108  BSFixedString
    clib::BSFixedString mapMenu;              // 110  BSFixedString
    clib::BSFixedString lockpickingMenu;      // 118  BSFixedString
    clib::BSFixedString quantityMenu;         // 120  BSFixedString
    clib::BSFixedString statsMenu;            // 128  BSFixedString
    clib::BSFixedString containerMenu;        // 130  BSFixedString
    clib::BSFixedString sleepWaitMenu;        // 138  BSFixedString
    clib::BSFixedString levelUpMenu;          // 140  BSFixedString
    clib::BSFixedString journalMenu;          // 148  BSFixedString
    clib::BSFixedString bookMenu;             // 150  BSFixedString
    clib::BSFixedString favoritesMenu;        // 158  BSFixedString
    clib::BSFixedString raceSexMenu;          // 160  BSFixedString
    clib::BSFixedString craftingMenu;         // 168  BSFixedString
    clib::BSFixedString trainingMenu;         // 170  BSFixedString
    clib::BSFixedString mistMenu;             // 178  BSFixedString
    clib::BSFixedString tutorialMenu;         // 180  BSFixedString
    clib::BSFixedString creditsMenu;          // 188  BSFixedString
    clib::BSFixedString modManagerMenu;       // 190  BSFixedString
    clib::BSFixedString creationClubMenu;     // 198  BSFixedString
    clib::BSFixedString loginMenu;            // 1A0  BSFixedString
    clib::BSFixedString marketplaceMenu;      // 1A8  BSFixedString
    clib::BSFixedString titleSequenceMenu;    // 1B0  BSFixedString
    clib::BSFixedString consoleNativeUIMenu;  // 1B8  BSFixedString
    clib::BSFixedString kinectMenu;           // 1C0  BSFixedString
    clib::BSFixedString loadWaitSpinner;      // 1C8  BSFixedString
    clib::BSFixedString streamingInstallMenu; // 1D0  BSFixedString
    clib::BSFixedString textWidget;           // 1D8  BSFixedString
    clib::BSFixedString buttonBarWidget;      // 1E0  BSFixedString
    clib::BSFixedString graphWidget;          // 1E8  BSFixedString
    clib::BSFixedString textureWidget;        // 1F0  BSFixedString
    clib::BSFixedString uiMenuOK;             // 1F8  BSFixedString
    clib::BSFixedString uiMenuCancel;         // 200  BSFixedString
    clib::BSFixedString showText;             // 208  BSFixedString
    clib::BSFixedString hideText;             // 210  BSFixedString
    clib::BSFixedString showList;             // 218  BSFixedString
    clib::BSFixedString voiceReady;           // 220  BSFixedString
    clib::BSFixedString dmfoStr;              // 228  BSFixedString
    clib::BSFixedString showJournal;          // 230  BSFixedString
    clib::BSFixedString journalSettingsSaved; // 238  BSFixedString
    clib::BSFixedString closeMenu;            // 240  BSFixedString
    clib::BSFixedString closingAllMenus;      // 248  BSFixedString
    clib::BSFixedString refreshMenu;          // 250  BSFixedString
    clib::BSFixedString cancelLoading;        // 258  BSFixedString
    clib::BSFixedString userSettingsLoaded;   // 260  BSFixedString
    clib::BSFixedString activityStarted;      // 268  BSFixedString
    clib::BSFixedString menuTextureDegradeEvent; // 270  BSFixedString
    clib::BSFixedString diamondMarker;        // 278  BSFixedString

    // ---- class methods (classhdr.py) ----
    SKD_METHOD InterfaceStrings* Construct_141177a90(); // sub_141177a90
    SKD_METHOD void ReleaseSlotsAndResetSingleton();    // sub_140660a60
};

static_assert(sizeof(InterfaceStrings) == 0x280, "InterfaceStrings layout");
static_assert(offsetof(InterfaceStrings, pad001) == 0x01, "InterfaceStrings layout");
static_assert(offsetof(InterfaceStrings, pad002) == 0x02, "InterfaceStrings layout");
static_assert(offsetof(InterfaceStrings, pad004) == 0x04, "InterfaceStrings layout");
static_assert(offsetof(InterfaceStrings, faderData) == 0x08, "InterfaceStrings layout");
static_assert(offsetof(InterfaceStrings, hudData) == 0x10, "InterfaceStrings layout");
static_assert(offsetof(InterfaceStrings, hudCamData) == 0x18, "InterfaceStrings layout");
static_assert(offsetof(InterfaceStrings, floatingQuestMarkers) == 0x20, "InterfaceStrings layout");
static_assert(offsetof(InterfaceStrings, consoleData) == 0x28, "InterfaceStrings layout");
static_assert(offsetof(InterfaceStrings, quantityData) == 0x30, "InterfaceStrings layout");
static_assert(offsetof(InterfaceStrings, messageBoxData) == 0x38, "InterfaceStrings layout");
static_assert(offsetof(InterfaceStrings, bsUIScaleformData) == 0x40, "InterfaceStrings layout");
static_assert(offsetof(InterfaceStrings, bsUIMessageData) == 0x48, "InterfaceStrings layout");
static_assert(offsetof(InterfaceStrings, bsUIAnalogData) == 0x50, "InterfaceStrings layout");
static_assert(offsetof(InterfaceStrings, inventoryUpdateData) == 0x58, "InterfaceStrings layout");
static_assert(offsetof(InterfaceStrings, refHandleUIData) == 0x60, "InterfaceStrings layout");
static_assert(offsetof(InterfaceStrings, tesFormUIData) == 0x68, "InterfaceStrings layout");
static_assert(offsetof(InterfaceStrings, loadingMenuData) == 0x70, "InterfaceStrings layout");
static_assert(offsetof(InterfaceStrings, kinectStateData) == 0x78, "InterfaceStrings layout");
static_assert(offsetof(InterfaceStrings, kinectUserEventData) == 0x80, "InterfaceStrings layout");
static_assert(offsetof(InterfaceStrings, inventoryMenu) == 0x88, "InterfaceStrings layout");
static_assert(offsetof(InterfaceStrings, console) == 0x90, "InterfaceStrings layout");
static_assert(offsetof(InterfaceStrings, dialogueMenu) == 0x98, "InterfaceStrings layout");
static_assert(offsetof(InterfaceStrings, hudMenu) == 0xA0, "InterfaceStrings layout");
static_assert(offsetof(InterfaceStrings, mainMenu) == 0xA8, "InterfaceStrings layout");
static_assert(offsetof(InterfaceStrings, messageBoxMenu) == 0xB0, "InterfaceStrings layout");
static_assert(offsetof(InterfaceStrings, cursorMenu) == 0xB8, "InterfaceStrings layout");
static_assert(offsetof(InterfaceStrings, faderMenu) == 0xC0, "InterfaceStrings layout");
static_assert(offsetof(InterfaceStrings, magicMenu) == 0xC8, "InterfaceStrings layout");
static_assert(offsetof(InterfaceStrings, topMenu) == 0xD0, "InterfaceStrings layout");
static_assert(offsetof(InterfaceStrings, overlayMenu) == 0xD8, "InterfaceStrings layout");
static_assert(offsetof(InterfaceStrings, overlayInteractionMenu) == 0xE0, "InterfaceStrings layout");
static_assert(offsetof(InterfaceStrings, loadingMenu) == 0xE8, "InterfaceStrings layout");
static_assert(offsetof(InterfaceStrings, tweenMenu) == 0xF0, "InterfaceStrings layout");
static_assert(offsetof(InterfaceStrings, barterMenu) == 0xF8, "InterfaceStrings layout");
static_assert(offsetof(InterfaceStrings, giftMenu) == 0x100, "InterfaceStrings layout");
static_assert(offsetof(InterfaceStrings, debugTextMenu) == 0x108, "InterfaceStrings layout");
static_assert(offsetof(InterfaceStrings, mapMenu) == 0x110, "InterfaceStrings layout");
static_assert(offsetof(InterfaceStrings, lockpickingMenu) == 0x118, "InterfaceStrings layout");
static_assert(offsetof(InterfaceStrings, quantityMenu) == 0x120, "InterfaceStrings layout");
static_assert(offsetof(InterfaceStrings, statsMenu) == 0x128, "InterfaceStrings layout");
static_assert(offsetof(InterfaceStrings, containerMenu) == 0x130, "InterfaceStrings layout");
static_assert(offsetof(InterfaceStrings, sleepWaitMenu) == 0x138, "InterfaceStrings layout");
static_assert(offsetof(InterfaceStrings, levelUpMenu) == 0x140, "InterfaceStrings layout");
static_assert(offsetof(InterfaceStrings, journalMenu) == 0x148, "InterfaceStrings layout");
static_assert(offsetof(InterfaceStrings, bookMenu) == 0x150, "InterfaceStrings layout");
static_assert(offsetof(InterfaceStrings, favoritesMenu) == 0x158, "InterfaceStrings layout");
static_assert(offsetof(InterfaceStrings, raceSexMenu) == 0x160, "InterfaceStrings layout");
static_assert(offsetof(InterfaceStrings, craftingMenu) == 0x168, "InterfaceStrings layout");
static_assert(offsetof(InterfaceStrings, trainingMenu) == 0x170, "InterfaceStrings layout");
static_assert(offsetof(InterfaceStrings, mistMenu) == 0x178, "InterfaceStrings layout");
static_assert(offsetof(InterfaceStrings, tutorialMenu) == 0x180, "InterfaceStrings layout");
static_assert(offsetof(InterfaceStrings, creditsMenu) == 0x188, "InterfaceStrings layout");
static_assert(offsetof(InterfaceStrings, modManagerMenu) == 0x190, "InterfaceStrings layout");
static_assert(offsetof(InterfaceStrings, creationClubMenu) == 0x198, "InterfaceStrings layout");
static_assert(offsetof(InterfaceStrings, loginMenu) == 0x1A0, "InterfaceStrings layout");
static_assert(offsetof(InterfaceStrings, marketplaceMenu) == 0x1A8, "InterfaceStrings layout");
static_assert(offsetof(InterfaceStrings, titleSequenceMenu) == 0x1B0, "InterfaceStrings layout");
static_assert(offsetof(InterfaceStrings, consoleNativeUIMenu) == 0x1B8, "InterfaceStrings layout");
static_assert(offsetof(InterfaceStrings, kinectMenu) == 0x1C0, "InterfaceStrings layout");
static_assert(offsetof(InterfaceStrings, loadWaitSpinner) == 0x1C8, "InterfaceStrings layout");
static_assert(offsetof(InterfaceStrings, streamingInstallMenu) == 0x1D0, "InterfaceStrings layout");
static_assert(offsetof(InterfaceStrings, textWidget) == 0x1D8, "InterfaceStrings layout");
static_assert(offsetof(InterfaceStrings, buttonBarWidget) == 0x1E0, "InterfaceStrings layout");
static_assert(offsetof(InterfaceStrings, graphWidget) == 0x1E8, "InterfaceStrings layout");
static_assert(offsetof(InterfaceStrings, textureWidget) == 0x1F0, "InterfaceStrings layout");
static_assert(offsetof(InterfaceStrings, uiMenuOK) == 0x1F8, "InterfaceStrings layout");
static_assert(offsetof(InterfaceStrings, uiMenuCancel) == 0x200, "InterfaceStrings layout");
static_assert(offsetof(InterfaceStrings, showText) == 0x208, "InterfaceStrings layout");
static_assert(offsetof(InterfaceStrings, hideText) == 0x210, "InterfaceStrings layout");
static_assert(offsetof(InterfaceStrings, showList) == 0x218, "InterfaceStrings layout");
static_assert(offsetof(InterfaceStrings, voiceReady) == 0x220, "InterfaceStrings layout");
static_assert(offsetof(InterfaceStrings, dmfoStr) == 0x228, "InterfaceStrings layout");
static_assert(offsetof(InterfaceStrings, showJournal) == 0x230, "InterfaceStrings layout");
static_assert(offsetof(InterfaceStrings, journalSettingsSaved) == 0x238, "InterfaceStrings layout");
static_assert(offsetof(InterfaceStrings, closeMenu) == 0x240, "InterfaceStrings layout");
static_assert(offsetof(InterfaceStrings, closingAllMenus) == 0x248, "InterfaceStrings layout");
static_assert(offsetof(InterfaceStrings, refreshMenu) == 0x250, "InterfaceStrings layout");
static_assert(offsetof(InterfaceStrings, cancelLoading) == 0x258, "InterfaceStrings layout");
static_assert(offsetof(InterfaceStrings, userSettingsLoaded) == 0x260, "InterfaceStrings layout");
static_assert(offsetof(InterfaceStrings, activityStarted) == 0x268, "InterfaceStrings layout");
static_assert(offsetof(InterfaceStrings, menuTextureDegradeEvent) == 0x270, "InterfaceStrings layout");
static_assert(offsetof(InterfaceStrings, diamondMarker) == 0x278, "InterfaceStrings layout");
