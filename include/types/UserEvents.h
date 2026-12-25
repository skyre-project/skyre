// UserEvents -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/engine/bscore/UserEvents.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"


struct UserEvents {
    // virtual functions in retail slot order (implicit vtable pointer at 00)

    unsigned char _pad_0[0x1];
    uint8_t pad001;                           // 01  std::uint8_t
    uint16_t pad002;                          // 02  std::uint16_t
    uint32_t pad004;                          // 04  std::uint32_t
    clib::BSFixedString forward;              // 08  BSFixedString
    clib::BSFixedString back;                 // 10  BSFixedString
    clib::BSFixedString strafeLeft;           // 18  BSFixedString
    clib::BSFixedString strafeRight;          // 20  BSFixedString
    clib::BSFixedString move;                 // 28  BSFixedString
    clib::BSFixedString look;                 // 30  BSFixedString
    clib::BSFixedString activate;             // 38  BSFixedString
    clib::BSFixedString leftAttack;           // 40  BSFixedString
    clib::BSFixedString rightAttack;          // 48  BSFixedString
    clib::BSFixedString dualAttack;           // 50  BSFixedString
    clib::BSFixedString forceRelease;         // 58  BSFixedString
    clib::BSFixedString pause;                // 60  BSFixedString
    clib::BSFixedString readyWeapon;          // 68  BSFixedString
    clib::BSFixedString togglePOV;            // 70  BSFixedString
    clib::BSFixedString jump;                 // 78  BSFixedString
    clib::BSFixedString journal;              // 80  BSFixedString
    clib::BSFixedString sprint;               // 88  BSFixedString
    clib::BSFixedString sneak;                // 90  BSFixedString
    clib::BSFixedString shout;                // 98  BSFixedString
    clib::BSFixedString kinectShout;          // A0  BSFixedString
    clib::BSFixedString grab;                 // A8  BSFixedString
    clib::BSFixedString run;                  // B0  BSFixedString
    clib::BSFixedString toggleRun;            // B8  BSFixedString
    clib::BSFixedString autoMove;             // C0  BSFixedString
    clib::BSFixedString quicksave;            // C8  BSFixedString
    clib::BSFixedString quickload;            // D0  BSFixedString
    clib::BSFixedString newSave;              // D8  BSFixedString
    clib::BSFixedString inventory;            // E0  BSFixedString
    clib::BSFixedString stats;                // E8  BSFixedString
    clib::BSFixedString map;                  // F0  BSFixedString
    clib::BSFixedString screenshot;           // F8  BSFixedString
    clib::BSFixedString multiScreenshot;      // 100  BSFixedString
    clib::BSFixedString console;              // 108  BSFixedString
    clib::BSFixedString cameraPath;           // 110  BSFixedString
    clib::BSFixedString tweenMenu;            // 118  BSFixedString
    clib::BSFixedString takeAll;              // 120  BSFixedString
    clib::BSFixedString accept;               // 128  BSFixedString
    clib::BSFixedString cancel;               // 130  BSFixedString
    clib::BSFixedString up;                   // 138  BSFixedString
    clib::BSFixedString down;                 // 140  BSFixedString
    clib::BSFixedString left;                 // 148  BSFixedString
    clib::BSFixedString right;                // 150  BSFixedString
    clib::BSFixedString pageUp;               // 158  BSFixedString
    clib::BSFixedString pageDown;             // 160  BSFixedString
    clib::BSFixedString pick;                 // 168  BSFixedString
    clib::BSFixedString pickNext;             // 170  BSFixedString
    clib::BSFixedString pickPrevious;         // 178  BSFixedString
    clib::BSFixedString cursor;               // 180  BSFixedString
    clib::BSFixedString kinect;               // 188  BSFixedString
    clib::BSFixedString sprintStart;          // 190  BSFixedString
    clib::BSFixedString sprintStop;           // 198  BSFixedString
    clib::BSFixedString sneakStart;           // 1A0  BSFixedString
    clib::BSFixedString sneakStop;            // 1A8  BSFixedString
    clib::BSFixedString blockStart;           // 1B0  BSFixedString
    clib::BSFixedString blockStop;            // 1B8  BSFixedString
    clib::BSFixedString blockBash;            // 1C0  BSFixedString
    clib::BSFixedString attackStart;          // 1C8  BSFixedString
    clib::BSFixedString attackPowerStart;     // 1D0  BSFixedString
    clib::BSFixedString reverseDirection;     // 1D8  BSFixedString
    clib::BSFixedString unequip;              // 1E0  BSFixedString
    clib::BSFixedString zoomIn;               // 1E8  BSFixedString
    clib::BSFixedString zoomOut;              // 1F0  BSFixedString
    clib::BSFixedString rotateItem;           // 1F8  BSFixedString
    clib::BSFixedString leftStick;            // 200  BSFixedString
    clib::BSFixedString prevPage;             // 208  BSFixedString
    clib::BSFixedString nextPage;             // 210  BSFixedString
    clib::BSFixedString prevSubPage;          // 218  BSFixedString
    clib::BSFixedString nextSubPage;          // 220  BSFixedString
    clib::BSFixedString leftEquip;            // 228  BSFixedString
    clib::BSFixedString rightEquip;           // 230  BSFixedString
    clib::BSFixedString toggleFavorite;       // 238  BSFixedString
    clib::BSFixedString favorites;            // 240  BSFixedString
    clib::BSFixedString hotkey1;              // 248  BSFixedString
    clib::BSFixedString hotkey2;              // 250  BSFixedString
    clib::BSFixedString hotkey3;              // 258  BSFixedString
    clib::BSFixedString hotkey4;              // 260  BSFixedString
    clib::BSFixedString hotkey5;              // 268  BSFixedString
    clib::BSFixedString hotkey6;              // 270  BSFixedString
    clib::BSFixedString hotkey7;              // 278  BSFixedString
    clib::BSFixedString hotkey8;              // 280  BSFixedString
    clib::BSFixedString quickInventory;       // 288  BSFixedString
    clib::BSFixedString quickMagic;           // 290  BSFixedString
    clib::BSFixedString quickStats;           // 298  BSFixedString
    clib::BSFixedString quickMap;             // 2A0  BSFixedString
    clib::BSFixedString toggleCursor;         // 2A8  BSFixedString
    clib::BSFixedString wait;                 // 2B0  BSFixedString
    clib::BSFixedString click;                // 2B8  BSFixedString
    clib::BSFixedString mapLookMode;          // 2C0  BSFixedString
    clib::BSFixedString equip;                // 2C8  BSFixedString
    clib::BSFixedString dropItem;             // 2D0  BSFixedString
    clib::BSFixedString rotate;               // 2D8  BSFixedString
    clib::BSFixedString nextFocus;            // 2E0  BSFixedString
    clib::BSFixedString prevFocus;            // 2E8  BSFixedString
    clib::BSFixedString setActiveQuest;       // 2F0  BSFixedString
    clib::BSFixedString placePlayerMarker;    // 2F8  BSFixedString
    clib::BSFixedString xButton;              // 300  BSFixedString
    clib::BSFixedString yButton;              // 308  BSFixedString
    clib::BSFixedString chargeItem;           // 310  BSFixedString
    clib::BSFixedString unk318;               // 318  BSFixedString
    clib::BSFixedString playerPosition;       // 320  BSFixedString
    clib::BSFixedString localMap;             // 328  BSFixedString
    clib::BSFixedString localMapMoveMode;     // 330  BSFixedString
    clib::BSFixedString itemZoom;             // 338  BSFixedString

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void Destruct_1406611a0();               // sub_1406611a0
};

static_assert(sizeof(UserEvents) == 0x340, "UserEvents layout");
static_assert(offsetof(UserEvents, pad001) == 0x01, "UserEvents layout");
static_assert(offsetof(UserEvents, pad002) == 0x02, "UserEvents layout");
static_assert(offsetof(UserEvents, pad004) == 0x04, "UserEvents layout");
static_assert(offsetof(UserEvents, forward) == 0x08, "UserEvents layout");
static_assert(offsetof(UserEvents, back) == 0x10, "UserEvents layout");
static_assert(offsetof(UserEvents, strafeLeft) == 0x18, "UserEvents layout");
static_assert(offsetof(UserEvents, strafeRight) == 0x20, "UserEvents layout");
static_assert(offsetof(UserEvents, move) == 0x28, "UserEvents layout");
static_assert(offsetof(UserEvents, look) == 0x30, "UserEvents layout");
static_assert(offsetof(UserEvents, activate) == 0x38, "UserEvents layout");
static_assert(offsetof(UserEvents, leftAttack) == 0x40, "UserEvents layout");
static_assert(offsetof(UserEvents, rightAttack) == 0x48, "UserEvents layout");
static_assert(offsetof(UserEvents, dualAttack) == 0x50, "UserEvents layout");
static_assert(offsetof(UserEvents, forceRelease) == 0x58, "UserEvents layout");
static_assert(offsetof(UserEvents, pause) == 0x60, "UserEvents layout");
static_assert(offsetof(UserEvents, readyWeapon) == 0x68, "UserEvents layout");
static_assert(offsetof(UserEvents, togglePOV) == 0x70, "UserEvents layout");
static_assert(offsetof(UserEvents, jump) == 0x78, "UserEvents layout");
static_assert(offsetof(UserEvents, journal) == 0x80, "UserEvents layout");
static_assert(offsetof(UserEvents, sprint) == 0x88, "UserEvents layout");
static_assert(offsetof(UserEvents, sneak) == 0x90, "UserEvents layout");
static_assert(offsetof(UserEvents, shout) == 0x98, "UserEvents layout");
static_assert(offsetof(UserEvents, kinectShout) == 0xA0, "UserEvents layout");
static_assert(offsetof(UserEvents, grab) == 0xA8, "UserEvents layout");
static_assert(offsetof(UserEvents, run) == 0xB0, "UserEvents layout");
static_assert(offsetof(UserEvents, toggleRun) == 0xB8, "UserEvents layout");
static_assert(offsetof(UserEvents, autoMove) == 0xC0, "UserEvents layout");
static_assert(offsetof(UserEvents, quicksave) == 0xC8, "UserEvents layout");
static_assert(offsetof(UserEvents, quickload) == 0xD0, "UserEvents layout");
static_assert(offsetof(UserEvents, newSave) == 0xD8, "UserEvents layout");
static_assert(offsetof(UserEvents, inventory) == 0xE0, "UserEvents layout");
static_assert(offsetof(UserEvents, stats) == 0xE8, "UserEvents layout");
static_assert(offsetof(UserEvents, map) == 0xF0, "UserEvents layout");
static_assert(offsetof(UserEvents, screenshot) == 0xF8, "UserEvents layout");
static_assert(offsetof(UserEvents, multiScreenshot) == 0x100, "UserEvents layout");
static_assert(offsetof(UserEvents, console) == 0x108, "UserEvents layout");
static_assert(offsetof(UserEvents, cameraPath) == 0x110, "UserEvents layout");
static_assert(offsetof(UserEvents, tweenMenu) == 0x118, "UserEvents layout");
static_assert(offsetof(UserEvents, takeAll) == 0x120, "UserEvents layout");
static_assert(offsetof(UserEvents, accept) == 0x128, "UserEvents layout");
static_assert(offsetof(UserEvents, cancel) == 0x130, "UserEvents layout");
static_assert(offsetof(UserEvents, up) == 0x138, "UserEvents layout");
static_assert(offsetof(UserEvents, down) == 0x140, "UserEvents layout");
static_assert(offsetof(UserEvents, left) == 0x148, "UserEvents layout");
static_assert(offsetof(UserEvents, right) == 0x150, "UserEvents layout");
static_assert(offsetof(UserEvents, pageUp) == 0x158, "UserEvents layout");
static_assert(offsetof(UserEvents, pageDown) == 0x160, "UserEvents layout");
static_assert(offsetof(UserEvents, pick) == 0x168, "UserEvents layout");
static_assert(offsetof(UserEvents, pickNext) == 0x170, "UserEvents layout");
static_assert(offsetof(UserEvents, pickPrevious) == 0x178, "UserEvents layout");
static_assert(offsetof(UserEvents, cursor) == 0x180, "UserEvents layout");
static_assert(offsetof(UserEvents, kinect) == 0x188, "UserEvents layout");
static_assert(offsetof(UserEvents, sprintStart) == 0x190, "UserEvents layout");
static_assert(offsetof(UserEvents, sprintStop) == 0x198, "UserEvents layout");
static_assert(offsetof(UserEvents, sneakStart) == 0x1A0, "UserEvents layout");
static_assert(offsetof(UserEvents, sneakStop) == 0x1A8, "UserEvents layout");
static_assert(offsetof(UserEvents, blockStart) == 0x1B0, "UserEvents layout");
static_assert(offsetof(UserEvents, blockStop) == 0x1B8, "UserEvents layout");
static_assert(offsetof(UserEvents, blockBash) == 0x1C0, "UserEvents layout");
static_assert(offsetof(UserEvents, attackStart) == 0x1C8, "UserEvents layout");
static_assert(offsetof(UserEvents, attackPowerStart) == 0x1D0, "UserEvents layout");
static_assert(offsetof(UserEvents, reverseDirection) == 0x1D8, "UserEvents layout");
static_assert(offsetof(UserEvents, unequip) == 0x1E0, "UserEvents layout");
static_assert(offsetof(UserEvents, zoomIn) == 0x1E8, "UserEvents layout");
static_assert(offsetof(UserEvents, zoomOut) == 0x1F0, "UserEvents layout");
static_assert(offsetof(UserEvents, rotateItem) == 0x1F8, "UserEvents layout");
static_assert(offsetof(UserEvents, leftStick) == 0x200, "UserEvents layout");
static_assert(offsetof(UserEvents, prevPage) == 0x208, "UserEvents layout");
static_assert(offsetof(UserEvents, nextPage) == 0x210, "UserEvents layout");
static_assert(offsetof(UserEvents, prevSubPage) == 0x218, "UserEvents layout");
static_assert(offsetof(UserEvents, nextSubPage) == 0x220, "UserEvents layout");
static_assert(offsetof(UserEvents, leftEquip) == 0x228, "UserEvents layout");
static_assert(offsetof(UserEvents, rightEquip) == 0x230, "UserEvents layout");
static_assert(offsetof(UserEvents, toggleFavorite) == 0x238, "UserEvents layout");
static_assert(offsetof(UserEvents, favorites) == 0x240, "UserEvents layout");
static_assert(offsetof(UserEvents, hotkey1) == 0x248, "UserEvents layout");
static_assert(offsetof(UserEvents, hotkey2) == 0x250, "UserEvents layout");
static_assert(offsetof(UserEvents, hotkey3) == 0x258, "UserEvents layout");
static_assert(offsetof(UserEvents, hotkey4) == 0x260, "UserEvents layout");
static_assert(offsetof(UserEvents, hotkey5) == 0x268, "UserEvents layout");
static_assert(offsetof(UserEvents, hotkey6) == 0x270, "UserEvents layout");
static_assert(offsetof(UserEvents, hotkey7) == 0x278, "UserEvents layout");
static_assert(offsetof(UserEvents, hotkey8) == 0x280, "UserEvents layout");
static_assert(offsetof(UserEvents, quickInventory) == 0x288, "UserEvents layout");
static_assert(offsetof(UserEvents, quickMagic) == 0x290, "UserEvents layout");
static_assert(offsetof(UserEvents, quickStats) == 0x298, "UserEvents layout");
static_assert(offsetof(UserEvents, quickMap) == 0x2A0, "UserEvents layout");
static_assert(offsetof(UserEvents, toggleCursor) == 0x2A8, "UserEvents layout");
static_assert(offsetof(UserEvents, wait) == 0x2B0, "UserEvents layout");
static_assert(offsetof(UserEvents, click) == 0x2B8, "UserEvents layout");
static_assert(offsetof(UserEvents, mapLookMode) == 0x2C0, "UserEvents layout");
static_assert(offsetof(UserEvents, equip) == 0x2C8, "UserEvents layout");
static_assert(offsetof(UserEvents, dropItem) == 0x2D0, "UserEvents layout");
static_assert(offsetof(UserEvents, rotate) == 0x2D8, "UserEvents layout");
static_assert(offsetof(UserEvents, nextFocus) == 0x2E0, "UserEvents layout");
static_assert(offsetof(UserEvents, prevFocus) == 0x2E8, "UserEvents layout");
static_assert(offsetof(UserEvents, setActiveQuest) == 0x2F0, "UserEvents layout");
static_assert(offsetof(UserEvents, placePlayerMarker) == 0x2F8, "UserEvents layout");
static_assert(offsetof(UserEvents, xButton) == 0x300, "UserEvents layout");
static_assert(offsetof(UserEvents, yButton) == 0x308, "UserEvents layout");
static_assert(offsetof(UserEvents, chargeItem) == 0x310, "UserEvents layout");
static_assert(offsetof(UserEvents, unk318) == 0x318, "UserEvents layout");
static_assert(offsetof(UserEvents, playerPosition) == 0x320, "UserEvents layout");
static_assert(offsetof(UserEvents, localMap) == 0x328, "UserEvents layout");
static_assert(offsetof(UserEvents, localMapMoveMode) == 0x330, "UserEvents layout");
static_assert(offsetof(UserEvents, itemZoom) == 0x338, "UserEvents layout");
