// RaceSexMenu -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/interface/menus/RaceSexMenu/RaceSexMenu.cpp, src/game/interface/menus/RaceSexMenu/RaceSexMenu_p2.cpp, src/game/interface/menus/RaceSexMenu/RaceSexMenu_p3.cpp, src/game/interface/menus/RaceSexMenu/RaceSexMenu_p4.cpp, src/game/interface/menus/RaceSexMenu/RaceSexMenu_p5.cpp;
// keep it in step with the class file.
// REAL BASES: IMenu at 00, MenuEventHandler at 30 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at IMenu=0, MenuEventHandler=30
// inherit.py: was _refCount_38 -> BSIntrusiveRefCounted::_refCount
// inherit.py: was __vftable_MenuEventHandler_ -> the vtable pointer of base MenuEventHandler at 30
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/IMenu.h"
#include "types/MenuEventHandler.h"

struct RaceSexMenu;

struct UIMessage;  // classhdr: method type
struct FxDelegateHandler__CallbackProcessor;  // classhdr: method type
struct ButtonEvent;  // classhdr: method type
struct Struct_14096b4e0;  // classhdr: method type
struct BGSTextureSet;  // classhdr: method type
struct TESNPC;  // classhdr: method type
struct RaceSexMenu_vtbl {
    /* 000 */ void* (*__vecDelDtor)(RaceSexMenu* self, unsigned int flags);
    /* 001 */ void (*Accept)(RaceSexMenu* self, void* cbReg);
    /* 002 */ void (*PostCreate)(RaceSexMenu* self);
    /* 003 */ void* MovieLoaded;  // src: LE_MAP
    /* 004 */ void* ProcessMessage;
    /* 005 */ void (*AdvanceMovie)(RaceSexMenu* self, float interval, uint32_t currentTime);
    /* 006 */ void (*PostDisplay)(RaceSexMenu* self);
    /* 007 */ void (*PreDisplay)(RaceSexMenu* self);
    /* 008 */ void (*RefreshPlatform)(RaceSexMenu* self);
};
static_assert(sizeof(RaceSexMenu_vtbl) == 0x48, "RaceSexMenu vtable");

struct FxDelegateArgs;  // classhdr: method type
struct RaceSexMenu : public IMenu, public MenuEventHandler {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~RaceSexMenu();                      // slot 000
    virtual SKD_METHOD void Accept(FxDelegateHandler__CallbackProcessor* processor__p) override; // slot 001  sub_140968c50
    virtual SKD_METHOD void PostCreate() override;      // slot 002  sub_140967d40
    virtual SKD_METHOD __int64 ProcessMessage(UIMessage* msg /* src: GUESS (high) */) override; // slot 004  sub_140968010
    virtual void AdvanceMovie(float interval /* src: GUESS (high) */, unsigned currentTime /* src: GUESS (high) */) override; // slot 005  retail: sub_140968830

    // flat union member was: const RaceSexMenu_vtbl* vtbl;                 // classhdr: vtable access

    using IMenu::_refCount;                  // inherit.py: the flat header's `_refCount` (other bases have the name too)

    clib::BSTArray<void*> headPartsByType[7]; // 40  BSTArray<void*> [7]  // src: GUESS (confidence: high) (seven lists refilled from head part forms in SetUpOptionSliders)
    clib::RaceSexCamera camera;               // E8  RaceSexCamera
    clib::BSTArray<void*> racesBySex[2];      // 140  BSTArray<void*> [2]  // src: GUESS (confidence: high) (indexed by sex; 0x28-byte race records, TESRace first, used by SwitchRace)
    clib::BSTArray<void*> unk170;             // 170  BSTArray<void*>
    uint32_t raceIndex;                       // 188  // src: GUESS (confidence: high) (set to the chosen race in ChangeRace; indexes the per-sex race list)
    uint32_t presetSliderIndex;               // 18C  // src: GUESS (confidence: medium) (index kept beside the race index by the preset slider)
    float lookAtOnGain;                       // 190  // src: EXE +0x190 (old: unk190)
    uint32_t unk194;                          // 194  std::uint32_t
    uint32_t sex;                             // 198  REX::TEnumSet<SEX, std::uint32_t>
    uint8_t unk19C;                           // 19C  std::uint8_t
    uint8_t unk19D;                           // 19D  std::uint8_t
    uint8_t unk19E;                           // 19E  std::uint8_t
    uint8_t pad19F;                           // 19F  std::uint8_t
    uint8_t isClosing;                        // 1A0  std::uint8_t  // src: GUESS (confidence: medium) (set in StartClose; ChangeRace does nothing once set)
    uint8_t hasCustomName;                    // 1A1  std::uint8_t  // src: GUESS (confidence: high) (set by ChangeName; ctor sets it if the name differs from the default one)
    uint8_t unk1A2;                           // 1A2  std::uint8_t  // src: SHAPE (gap member: 2 accesses in 2 functions, width from our code; no class evidence)
    uint8_t raceChangePending;                // 1A3  std::uint8_t  // src: GUESS (confidence: high) (set by ChangeRace; AdvanceMovie then waits for preloads and clears it)
    uint8_t sexChangePending;                 // 1A4  std::uint8_t  // src: GUESS (confidence: medium) (set by ChangeSex; AdvanceMovie then waits for preloads and rebuilds sliders)
    uint8_t unk1A5;                           // 1A5  std::uint8_t  // src: SHAPE (gap member: 1 accesses in 1 functions, width from our code; no class evidence)
    unsigned char _pad_1A6[0x2];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void AdvanceMovie(double interval /* src: GUESS (medium) */, unsigned int currentTime /* src: GUESS (medium) */);           // sub_140968830
    SKD_METHOD char IsTargetValid(int* obj /* src: GUESS (medium) */); // sub_14096b0d0
    SKD_METHOD char ProcessThumbstick(ButtonEvent* event);       // sub_14096b140
    SKD_METHOD void ChangeName(const char* name /* src: GUESS (high) */); // sub_1409718d0
    SKD_METHOD RaceSexMenu* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_140972f20
    SKD_METHOD bool ProcessMouseMove_14096b4e0(Struct_14096b4e0* mouseEvent /* src: GUESS (medium) */); // sub_14096b4e0
    SKD_METHOD void ShowTextEntryField();               // sub_14096af50
    SKD_METHOD void** AllowHeadTracking();              // sub_14096b930
    SKD_METHOD void OnFaceDetailsChanged(BGSTextureSet* name /* src: GUESS (medium) */); // sub_14096c020
    SKD_METHOD long long sub_14096c340(unsigned index /* src: GUESS (low) */, unsigned entryIndex /* src: GUESS (low) */); // sub_14096c340
    SKD_METHOD void SetOptionSliderValue(float value /* src: GUESS (medium) */, unsigned int index /* src: GUESS (medium) */); // sub_14096c5e0
    SKD_METHOD void ChangePreset(int value /* src: GUESS (low) */, unsigned int index /* src: GUESS (medium) */);   // sub_14096c830
    SKD_METHOD void* InitOptionSliderEntry(unsigned int slot /* src: GUESS (medium) */, unsigned int index /* src: GUESS (medium) */); // sub_14096ca90
    SKD_METHOD void* SetSliderValue_14096cbd0(float rangeValue /* src: GUESS (medium) */, unsigned int slot /* src: GUESS (medium) */); // sub_14096cbd0
    SKD_METHOD char* SetEntryValue(unsigned int index /* src: GUESS (medium) */, unsigned int entryIndex /* src: GUESS (medium) */); // sub_14096cdc0
    SKD_METHOD void SetSliderValue_14096cf10(float value /* src: GUESS (medium) */, unsigned int slot /* src: GUESS (low) */); // sub_14096cf10
    SKD_METHOD void PopulateCategoriesList();           // sub_14096cfe0
    SKD_METHOD void PopulateRaceList();                 // sub_14096d520
    SKD_METHOD void SetUpOptionSliders(TESNPC* preset, bool applyPreset); // sub_14096d6d0
    SKD_METHOD void StartClose();                       // sub_14096b7d0
    SKD_METHOD RaceSexMenu* Construct();                // sub_140967950
    __declspec(noinline) void Construct_140967b40();              // sub_140967b40
    static SKD_METHOD void ChangeRace(FxDelegateArgs* self /* src: GUESS (medium) */); // sub_1409694c0
    static SKD_METHOD void ChangeSex(FxDelegateArgs* self /* src: GUESS (high) */); // sub_140969710
    static SKD_METHOD void ChangeWeight(FxDelegateArgs* self /* src: GUESS (medium) */); // sub_140969860
    static SKD_METHOD void ChangePreset_140969d80(FxDelegateArgs* self /* src: GUESS (high) */); // sub_140969d80
    static SKD_METHOD void ChangeHeadPreset(FxDelegateArgs* self /* src: GUESS (high) */); // sub_140969ea0
    static SKD_METHOD void ChangeTintingMask(FxDelegateArgs* self /* src: GUESS (medium) */); // sub_14096a1e0
    SKD_METHOD long long ChangeHeadPreset_14096ae30(char flag /* src: GUESS (medium) */, unsigned int index /* src: GUESS (medium) */, unsigned int slot /* src: GUESS (medium) */); // sub_14096ae30
    SKD_METHOD bool ProcessButton_14096b480(void* buttonEvent__p); // sub_14096b480
    SKD_METHOD void ResetPlayer3D();                    // sub_14096bcf0
    SKD_METHOD long long OnTintingDataChanged();        // sub_14096be70
    SKD_METHOD void FindTintIndex(TESNPC* targetNpc /* src: GUESS (medium) */, unsigned int tintType /* src: GUESS (medium) */, float* outPresetIndex /* src: GUESS (medium) */, float* outWeightIndex /* src: GUESS (medium) */); // sub_1409713a0
    static SKD_METHOD long long Create();               // sub_140973750
    static SKD_METHOD void RefreshHeadParts();          // sub_14096ab10
    SKD_METHOD long long ChangeName_140969430();        // sub_140969430
    SKD_METHOD void ChangeFaceDetails();                // sub_140969af0
    SKD_METHOD __int64 ChangeMorph();                   // sub_140969b80
    SKD_METHOD long long ChangeDoubleMorph();           // sub_140969c10
    SKD_METHOD void ChangeHeadPart();                   // sub_140969ca0
    SKD_METHOD void ChangeHairColorPreset();            // sub_14096a120
    SKD_METHOD void ChangeMask();                       // sub_14096a320
    SKD_METHOD void ChangeMaskColor();                  // sub_14096a390
    SKD_METHOD void ConfirmDone();                      // sub_14096a420
    SKD_METHOD long long ApplyHeadPartSelection(unsigned int index /* src: GUESS (medium) */, unsigned int entryIndex /* src: GUESS (medium) */, unsigned long long* outValue /* src: GUESS (low) */, long long* outPtr /* src: GUESS (low) */); // sub_14096c230
    SKD_METHOD void ZoomPC();                           // sub_1409691e0
    SKD_METHOD unsigned long long ShowVirtualKeyboard(); // sub_140969360
    SKD_METHOD void ChangePreset_14096c470(float value /* src: GUESS (medium) */, unsigned int slotIndex /* src: GUESS (medium) */); // sub_14096c470
};

static_assert(sizeof(RaceSexMenu) == 0x1A8, "RaceSexMenu layout");
static_assert(offsetof(RaceSexMenu, _refCount) == 0x08, "RaceSexMenu layout");
static_assert(offsetof(RaceSexMenu, _pad0C) == 0x0C, "RaceSexMenu layout");
static_assert(offsetof(RaceSexMenu, uiMovie) == 0x10, "RaceSexMenu layout");
static_assert(offsetof(RaceSexMenu, depthPriority) == 0x18, "RaceSexMenu layout");
static_assert(offsetof(RaceSexMenu, pad19) == 0x19, "RaceSexMenu layout");
static_assert(offsetof(RaceSexMenu, unk1A) == 0x1A, "RaceSexMenu layout");
static_assert(offsetof(RaceSexMenu, menuFlags) == 0x1C, "RaceSexMenu layout");
static_assert(offsetof(RaceSexMenu, inputContext) == 0x20, "RaceSexMenu layout");
static_assert(offsetof(RaceSexMenu, pad24) == 0x24, "RaceSexMenu layout");
static_assert(offsetof(RaceSexMenu, fxDelegate) == 0x28, "RaceSexMenu layout");
// inherit.py: base MenuEventHandler at 0x30 (was offsetof(RaceSexMenu, __vftable_MenuEventHandler_); `inherit.py verify` checks it)
static_assert(offsetof(RaceSexMenu, BSIntrusiveRefCounted::_refCount) == 0x38, "RaceSexMenu layout");
static_assert(offsetof(RaceSexMenu, registered) == 0x3C, "RaceSexMenu layout");
static_assert(offsetof(RaceSexMenu, unk0D) == 0x3D, "RaceSexMenu layout");
static_assert(offsetof(RaceSexMenu, pad0E) == 0x3E, "RaceSexMenu layout");
static_assert(offsetof(RaceSexMenu, headPartsByType) == 0x40, "RaceSexMenu layout");
static_assert(offsetof(RaceSexMenu, camera) == 0xE8, "RaceSexMenu layout");
static_assert(offsetof(RaceSexMenu, racesBySex) == 0x140, "RaceSexMenu layout");
static_assert(offsetof(RaceSexMenu, unk170) == 0x170, "RaceSexMenu layout");
static_assert(offsetof(RaceSexMenu, raceIndex) == 0x188, "RaceSexMenu layout");
static_assert(offsetof(RaceSexMenu, presetSliderIndex) == 0x18C, "RaceSexMenu layout");
static_assert(offsetof(RaceSexMenu, lookAtOnGain) == 0x190, "RaceSexMenu layout");
static_assert(offsetof(RaceSexMenu, unk194) == 0x194, "RaceSexMenu layout");
static_assert(offsetof(RaceSexMenu, sex) == 0x198, "RaceSexMenu layout");
static_assert(offsetof(RaceSexMenu, unk19C) == 0x19C, "RaceSexMenu layout");
static_assert(offsetof(RaceSexMenu, unk19D) == 0x19D, "RaceSexMenu layout");
static_assert(offsetof(RaceSexMenu, unk19E) == 0x19E, "RaceSexMenu layout");
static_assert(offsetof(RaceSexMenu, pad19F) == 0x19F, "RaceSexMenu layout");
static_assert(offsetof(RaceSexMenu, isClosing) == 0x1A0, "RaceSexMenu layout");
static_assert(offsetof(RaceSexMenu, hasCustomName) == 0x1A1, "RaceSexMenu layout");
static_assert(offsetof(RaceSexMenu, unk1A2) == 0x1A2, "RaceSexMenu layout");
static_assert(offsetof(RaceSexMenu, raceChangePending) == 0x1A3, "RaceSexMenu layout");
static_assert(offsetof(RaceSexMenu, sexChangePending) == 0x1A4, "RaceSexMenu layout");
static_assert(offsetof(RaceSexMenu, unk1A5) == 0x1A5, "RaceSexMenu layout");
