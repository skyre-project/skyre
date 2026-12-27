// ContentMenu -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/interface/menus/ContentMenu.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct ContentMenu;

struct ContentMenu_vtbl {
    /* 000 */ void* vf0;
};
static_assert(sizeof(ContentMenu_vtbl) == 0x8, "ContentMenu vtable");

struct ContentMenu {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~ContentMenu();                      // slot 000

    // flat union member was: const ContentMenu_vtbl* vtbl;                 // classhdr: vtable access

    uint8_t unk08[56];                        // 08  std::uint8_t [0x38]  // src: SHAPE (embedded object: its address taken at 1 sites in 1 functions, never read at +0; extent up to the next offset our code touches; no type evidence)
    void* unk40;                              // 40
    void* movieView;                          // 48  // src: GUESS (confidence: high) (GFxMovieView used to create strings and objects, released on teardown)
    void* eventHandler;                       // 50  // src: GUESS (confidence: medium) (movie object that receives OnLoginSuccess, BackToLogin and data change calls)
    uint32_t eventHandlerType;                // 58  std::uint32_t  // src: GUESS (confidence: medium) (type word of the event handler movie value)
    unsigned char _pad_5C[0x4];
    void* unk60;                              // 60
    void* loginScreen;                        // 68  // src: GUESS (confidence: medium) (movie object given ShowLoginScreen, ShowSpinner and EULA calls)
    uint32_t loginScreenType;                 // 70  std::uint32_t  // src: GUESS (confidence: medium) (type word of the login screen movie value)
    unsigned char _pad_74[0x4];
    void* unk78;                              // 78
    void* libraryArray;                       // 80  // src: GUESS (confidence: medium) (movie array emptied and refilled when the library list is refreshed)
    uint32_t libraryArrayType;                // 88  std::uint32_t  // src: GUESS (confidence: medium) (type word of the library array movie value)
    unsigned char _pad_8C[0x4];
    void* unk90;                              // 90
    void* dataObject;                         // 98  // src: GUESS (confidence: medium) (movie value whose members are read and written by name)
    uint32_t dataObjectType;                  // A0  std::uint32_t  // src: GUESS (confidence: medium) (type word of the data object movie value)
    unsigned char _pad_A4[0x4];
    void* unkA8;                              // A8
    uint8_t eulaPages[16];                    // B0  std::uint8_t [0x10]  // src: GUESS (confidence: medium) (records with id, title and text sent to the movie as EULA pages)
    uint8_t unkC0[8];                         // C0  std::uint8_t [0x8]
    clib::BSTArray<void> eulaPageReadFlags;   // C8  BSTArray<void>  // src: GUESS (confidence: high) (one flag per EULA page, set when that page is read)
    clib::BSTArray<void> images;              // E0  BSTArray<void>  // src: GUESS (confidence: medium) (array that images are added to; the position is written as imageIndex)
    uint16_t unkF8;                           // F8  std::uint16_t
    unsigned char _pad_FA[0x1];
    uint8_t unkFB;                            // FB  std::uint8_t
    unsigned char _pad_FC[0x1];
    uint8_t unkFD;                            // FD  std::uint8_t
    unsigned char _pad_FE[0x1];
    uint8_t unkFF;                            // FF  std::uint8_t
    uint64_t unk100;                          // 100  std::uint64_t
    uint16_t unk108;                          // 108  std::uint16_t
    unsigned char _pad_10A[0x6];
    uint64_t unk110;                          // 110  std::uint64_t
    uint16_t unk118;                          // 118  std::uint16_t
    unsigned char _pad_11A[0x6];
    uint32_t unk120;                          // 120  std::uint32_t
    unsigned char _pad_124[0x4];
    uint64_t userName;                        // 128  std::uint64_t  // src: GUESS (confidence: medium) (keeps the name given to login and is passed back to LogIn)
    uint16_t unk130;                          // 130  std::uint16_t
    unsigned char _pad_132[0x6];
    uint64_t password;                        // 138  std::uint64_t  // src: GUESS (confidence: medium) (keeps the password given to login and is passed back to LogIn)
    uint16_t unk140;                          // 140  std::uint16_t
    unsigned char _pad_142[0x6];
    uint64_t defaultEmail;                    // 148  std::uint64_t  // src: GUESS (confidence: medium) (text stored and written to the login screen as DefaultEmail)
    uint16_t unk150;                          // 150  std::uint16_t
    unsigned char _pad_152[0x6];

    // ---- class methods (classhdr.py) ----
    __declspec(noinline) ContentMenu* Construct();                // sub_14056fac0
    SKD_METHOD long long Destruct();                    // sub_14056fc10
    SKD_METHOD void OnLoginFailed(unsigned int error /* src: GUESS (high) */, int detail /* src: GUESS (medium) */); // sub_140573950
};

static_assert(sizeof(ContentMenu) == 0x158, "ContentMenu layout");
static_assert(offsetof(ContentMenu, unk08) == 0x08, "ContentMenu layout");
static_assert(offsetof(ContentMenu, unk40) == 0x40, "ContentMenu layout");
static_assert(offsetof(ContentMenu, movieView) == 0x48, "ContentMenu layout");
static_assert(offsetof(ContentMenu, eventHandler) == 0x50, "ContentMenu layout");
static_assert(offsetof(ContentMenu, eventHandlerType) == 0x58, "ContentMenu layout");
static_assert(offsetof(ContentMenu, unk60) == 0x60, "ContentMenu layout");
static_assert(offsetof(ContentMenu, loginScreen) == 0x68, "ContentMenu layout");
static_assert(offsetof(ContentMenu, loginScreenType) == 0x70, "ContentMenu layout");
static_assert(offsetof(ContentMenu, unk78) == 0x78, "ContentMenu layout");
static_assert(offsetof(ContentMenu, libraryArray) == 0x80, "ContentMenu layout");
static_assert(offsetof(ContentMenu, libraryArrayType) == 0x88, "ContentMenu layout");
static_assert(offsetof(ContentMenu, unk90) == 0x90, "ContentMenu layout");
static_assert(offsetof(ContentMenu, dataObject) == 0x98, "ContentMenu layout");
static_assert(offsetof(ContentMenu, dataObjectType) == 0xA0, "ContentMenu layout");
static_assert(offsetof(ContentMenu, unkA8) == 0xA8, "ContentMenu layout");
static_assert(offsetof(ContentMenu, eulaPages) == 0xB0, "ContentMenu layout");
static_assert(offsetof(ContentMenu, unkC0) == 0xC0, "ContentMenu layout");
static_assert(offsetof(ContentMenu, eulaPageReadFlags) == 0xC8, "ContentMenu layout");
static_assert(offsetof(ContentMenu, images) == 0xE0, "ContentMenu layout");
static_assert(offsetof(ContentMenu, unkF8) == 0xF8, "ContentMenu layout");
static_assert(offsetof(ContentMenu, unkFB) == 0xFB, "ContentMenu layout");
static_assert(offsetof(ContentMenu, unkFD) == 0xFD, "ContentMenu layout");
static_assert(offsetof(ContentMenu, unkFF) == 0xFF, "ContentMenu layout");
static_assert(offsetof(ContentMenu, unk100) == 0x100, "ContentMenu layout");
static_assert(offsetof(ContentMenu, unk108) == 0x108, "ContentMenu layout");
static_assert(offsetof(ContentMenu, unk110) == 0x110, "ContentMenu layout");
static_assert(offsetof(ContentMenu, unk118) == 0x118, "ContentMenu layout");
static_assert(offsetof(ContentMenu, unk120) == 0x120, "ContentMenu layout");
static_assert(offsetof(ContentMenu, userName) == 0x128, "ContentMenu layout");
static_assert(offsetof(ContentMenu, unk130) == 0x130, "ContentMenu layout");
static_assert(offsetof(ContentMenu, password) == 0x138, "ContentMenu layout");
static_assert(offsetof(ContentMenu, unk140) == 0x140, "ContentMenu layout");
static_assert(offsetof(ContentMenu, defaultEmail) == 0x148, "ContentMenu layout");
static_assert(offsetof(ContentMenu, unk150) == 0x150, "ContentMenu layout");
