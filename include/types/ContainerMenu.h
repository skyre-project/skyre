// ContainerMenu -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/interface/menus/ContainerMenu/ContainerMenu.cpp, src/game/interface/menus/ContainerMenu/ContainerMenu_p2.cpp, src/game/interface/menus/ContainerMenu/ContainerMenu_p4.cpp;
// keep it in step with the class file.
// REAL BASES: IMenu at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at IMenu=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/IMenu.h"

struct BottomBar;
struct ItemCard;
struct ItemList;
struct ContainerMenu;

struct FxDelegateHandler__CallbackProcessor;  // classhdr: method type
struct UIMessage;  // classhdr: method type
struct Struct_1406dd100;  // classhdr: method type
struct ContainerMenu_vtbl {
    /* 000 */ void* (*__vecDelDtor)(ContainerMenu* self, unsigned int flags);
    /* 001 */ void (*Accept)(ContainerMenu* self, void* cbReg);
    /* 002 */ void (*PostCreate)(ContainerMenu* self);
    /* 003 */ void* MovieLoaded;  // src: LE_MAP
    /* 004 */ void* ProcessMessage;
    /* 005 */ void (*AdvanceMovie)(ContainerMenu* self, float interval, uint32_t currentTime);
    /* 006 */ void (*PostDisplay)(ContainerMenu* self);
    /* 007 */ void (*PreDisplay)(ContainerMenu* self);
    /* 008 */ void (*RefreshPlatform)(ContainerMenu* self);
};
static_assert(sizeof(ContainerMenu_vtbl) == 0x48, "ContainerMenu vtable");

struct Struct_14117a8a0;  // classhdr: method type
struct FxDelegateArgs;  // classhdr: method type
struct ContainerItemEntry;  // classhdr: method type
struct ContainerMenu : public IMenu {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~ContainerMenu();                    // slot 000
    virtual SKD_METHOD void Accept(FxDelegateHandler__CallbackProcessor* a2__p) override; // slot 001  sub_140910e90
    virtual SKD_METHOD __int64 ProcessMessage(UIMessage* msg /* src: GUESS (medium) */) override; // slot 004  sub_14090ff70
    virtual void PostDisplay() override;                // slot 006  retail: sub_140910e50

    // flat union member was: const ContainerMenu_vtbl* vtbl;               // classhdr: vtable access

    clib::GFxValue root;                      // 30  GFxValue
    ItemList* itemList;                       // 48
    ItemCard* itemCard;                       // 50
    BottomBar* bottomBar;                     // 58
    clib::BSTArray<void*> updatedObjects;     // 60  BSTArray<void*>  // src: GUESS (confidence: medium) (sorted objects from inventory updates; pickpocket refresh removes and re-adds their entries)
    clib::BSTArray<void*> plantedPoisons;     // 78  BSTArray<void*>  // src: GUESS (confidence: medium) (items given while pickpocketing; on close the poisons among them are used on the target)
    uint64_t rememberedSelection;             // 90  std::uint64_t  // src: GUESS (confidence: medium) (filled from the selected list entry and later used to find that item in the list again)
    uint64_t unk98;                           // 98  std::uint64_t
    uint64_t unkA0;                           // A0  std::uint64_t
    uint8_t unkA8;                            // A8  std::uint8_t
    uint8_t padA9;                            // A9  std::uint8_t
    uint16_t padAA;                           // AA  std::uint16_t
    uint32_t padAC;                           // AC  std::uint32_t
    int32_t value;                            // B0  std::int32_t
    uint32_t sortType;                        // B4  std::uint32_t  // src: GUESS (confidence: high) (each sort button of the menu switches it between two values)
    uint8_t containerAccessed;                // B8  std::uint8_t  // src: FO4_PDB (confidence: medium) ContainerMenu::bContainerAccessed (old: unkB8)
    bool pcControlsReady;                     // B9
    uint8_t unkBA;                            // BA  std::uint8_t
    unsigned char _pad_BB[0x1];
    uint32_t padBC;                           // BC  std::uint32_t

    // ---- class methods (classhdr.py) ----
    SKD_METHOD long long PostDisplay_140910e50();       // sub_140910e50
    SKD_METHOD void UpdateDroppedItems();               // sub_1409132f0
    SKD_METHOD ContainerMenu* DeletingDtor(unsigned int flags /* src: GUESS (medium) */) noexcept;       // sub_140914e50
    SKD_METHOD void Destruct();                         // sub_14090fdd0
    SKD_METHOD long long OpenContainerMenu(int forceFlag /* src: GUESS (low) */); // sub_140911fb0
    SKD_METHOD void UpdatePlayerInfo();                 // sub_1409129b0
    SKD_METHOD void DoItemEquip(long long ctx /* src: GUESS (low) */, Struct_1406dd100* refData /* src: GUESS (medium) */);     // sub_1409136a0
    SKD_METHOD void AddTempDroppedItems();              // sub_1409139b0
    SKD_METHOD void TransferAllItems(bool requireRatio /* src: GUESS (low) */); // sub_140913d20
    SKD_METHOD void* Construct_14090fc30();             // sub_14090fc30
    static SKD_METHOD void RequestItemCardInfo(Struct_14117a8a0* menuCtx /* src: GUESS (low) */); // sub_140911310
    static SKD_METHOD void EquipItem(FxDelegateArgs* self /* src: GUESS (low) */); // sub_140911810
    static SKD_METHOD long long QuantitySliderOpen(FxDelegateArgs* self /* src: GUESS (high) */); // sub_1409119d0
    SKD_METHOD bool TransferItem(ContainerItemEntry* entry /* src: GUESS (medium) */, unsigned int count /* src: GUESS (medium) */, bool fromContainer /* src: GUESS (low) */); // sub_1409120d0
    SKD_METHOD void SetCategoriesList();                // sub_1409126e0
    static SKD_METHOD void ItemTransfer(FxDelegateArgs* self /* src: GUESS (medium) */); // sub_1409116b0
    SKD_METHOD char AddDroppedItem(void* handle__p);    // sub_140913480
    SKD_METHOD void UpdateItem3D();                     // sub_1409112b0
    SKD_METHOD void RefreshItemList();                  // sub_140912a80
    SKD_METHOD long long AttemptPickpocket();           // sub_140913020
    SKD_METHOD void UpdatePickpocketItems();            // sub_140913150
    SKD_METHOD void ZoomItemModel();                    // sub_140911ac0
    SKD_METHOD void CheckForMouseEquip();               // sub_140911cb0
    SKD_METHOD void CheckPlayerPlacedItem(void* entryPtr__p); // sub_140913ac0
};

static_assert(sizeof(ContainerMenu) == 0xC0, "ContainerMenu layout");
static_assert(offsetof(ContainerMenu, _refCount) == 0x08, "ContainerMenu layout");
static_assert(offsetof(ContainerMenu, _pad0C) == 0x0C, "ContainerMenu layout");
static_assert(offsetof(ContainerMenu, uiMovie) == 0x10, "ContainerMenu layout");
static_assert(offsetof(ContainerMenu, depthPriority) == 0x18, "ContainerMenu layout");
static_assert(offsetof(ContainerMenu, pad19) == 0x19, "ContainerMenu layout");
static_assert(offsetof(ContainerMenu, unk1A) == 0x1A, "ContainerMenu layout");
static_assert(offsetof(ContainerMenu, menuFlags) == 0x1C, "ContainerMenu layout");
static_assert(offsetof(ContainerMenu, inputContext) == 0x20, "ContainerMenu layout");
static_assert(offsetof(ContainerMenu, pad24) == 0x24, "ContainerMenu layout");
static_assert(offsetof(ContainerMenu, fxDelegate) == 0x28, "ContainerMenu layout");
static_assert(offsetof(ContainerMenu, root) == 0x30, "ContainerMenu layout");
static_assert(offsetof(ContainerMenu, itemList) == 0x48, "ContainerMenu layout");
static_assert(offsetof(ContainerMenu, itemCard) == 0x50, "ContainerMenu layout");
static_assert(offsetof(ContainerMenu, bottomBar) == 0x58, "ContainerMenu layout");
static_assert(offsetof(ContainerMenu, updatedObjects) == 0x60, "ContainerMenu layout");
static_assert(offsetof(ContainerMenu, plantedPoisons) == 0x78, "ContainerMenu layout");
static_assert(offsetof(ContainerMenu, rememberedSelection) == 0x90, "ContainerMenu layout");
static_assert(offsetof(ContainerMenu, unk98) == 0x98, "ContainerMenu layout");
static_assert(offsetof(ContainerMenu, unkA0) == 0xA0, "ContainerMenu layout");
static_assert(offsetof(ContainerMenu, unkA8) == 0xA8, "ContainerMenu layout");
static_assert(offsetof(ContainerMenu, padA9) == 0xA9, "ContainerMenu layout");
static_assert(offsetof(ContainerMenu, padAA) == 0xAA, "ContainerMenu layout");
static_assert(offsetof(ContainerMenu, padAC) == 0xAC, "ContainerMenu layout");
static_assert(offsetof(ContainerMenu, value) == 0xB0, "ContainerMenu layout");
static_assert(offsetof(ContainerMenu, sortType) == 0xB4, "ContainerMenu layout");
static_assert(offsetof(ContainerMenu, containerAccessed) == 0xB8, "ContainerMenu layout");
static_assert(offsetof(ContainerMenu, pcControlsReady) == 0xB9, "ContainerMenu layout");
static_assert(offsetof(ContainerMenu, unkBA) == 0xBA, "ContainerMenu layout");
static_assert(offsetof(ContainerMenu, padBC) == 0xBC, "ContainerMenu layout");
