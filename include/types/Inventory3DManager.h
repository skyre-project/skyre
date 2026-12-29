// Inventory3DManager -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/misc/Inventory3DManager/Inventory3DManager.cpp, src/game/misc/Inventory3DManager/Inventory3DManager_p2.cpp, src/game/misc/Inventory3DManager/Inventory3DManager_p3.cpp;
// keep it in step with the class file.
// REAL BASES: BSTSingletonSDM (the family header of BSTSingletonSDM<Inventory3DManager,BSTSingletonSDMOpStaticBuffer>) at 10, MenuEventHandler at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BSTSingletonSDM=10, MenuEventHandler=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BSTSingletonSDM.h"
#include "types/MenuEventHandler.h"

struct ButtonEvent;
struct MotionGestureEvent;
struct NewInventoryMenuItemLoadTask;
struct SixaxisEvent;
struct TESObjectREFR;
struct Inventory3DManager;

struct TESForm;  // classhdr: method type
struct Struct_14093e5a0;  // classhdr: method type
struct Struct_14093e620;  // classhdr: method type
struct Inventory3DManager_vtbl {
    /* 000 */ void* (*__vecDelDtor)(Inventory3DManager* self, unsigned int flags);
    /* 001 */ bool (*CanProcess)(Inventory3DManager* self, void* event);
    /* 002 */ bool (*ProcessMotionGesture)(Inventory3DManager* self, MotionGestureEvent* event);
    /* 003 */ bool (*ProcessSixaxis)(Inventory3DManager* self, SixaxisEvent* event);
    /* 004 */ bool (*ProcessKinect)(Inventory3DManager* self, void* event);
    /* 005 */ bool (*ProcessThumbstick)(Inventory3DManager* self, void* event);
    /* 006 */ bool (*ProcessMouseMove)(Inventory3DManager* self, void* event);
    /* 007 */ bool (*ProcessButton)(Inventory3DManager* self, ButtonEvent* event);
};
static_assert(sizeof(Inventory3DManager_vtbl) == 0x40, "Inventory3DManager vtable");

struct InventoryEntryData;  // classhdr: method type
struct BaseExtraList;  // classhdr: method type
struct Inventory3DManager : public BSTSingletonSDM, public MenuEventHandler {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~Inventory3DManager();               // slot 000
    virtual bool CanProcess(InputEvent* event) override; // slot 001  retail: sub_14093e530
    virtual bool ProcessThumbstick(void* event) override; // slot 005  retail: sub_14093e5a0
    virtual bool ProcessMouseMove(void* event) override; // slot 006  retail: sub_14093e620

    // flat union member was: const Inventory3DManager_vtbl* vtbl;          // classhdr: vtable access

    unsigned char _pad_10[0x1];
    uint8_t unk011;                           // 11  std::uint8_t
    uint16_t unk012;                          // 12  std::uint16_t
    clib::NiPoint3 itemPosCopy;               // 14  NiPoint3
    clib::NiPoint3 itemPos;                   // 20  NiPoint3
    float itemScaleCopy;                      // 2C
    float itemScale;                          // 30
    uint32_t currentLightScheme;              // 34  INTERFACE_LIGHT_SCHEME
    TESObjectREFR* tempRef;                   // 38
    clib::ExtraDataList originalExtra;        // 40  ExtraDataList
    clib::BV_Inventory3DManager_loadedModels loadedModels; // 60  BSTSmallArray<LoadedInventoryModel, 7> (view: our accesses)
    uint32_t loadedModelCount;                // 148  std::uint32_t  // src: GUESS (confidence: high) (number of entries in loadedModels, used as the bound when searching and releasing)
    unsigned char _pad_14C[0x4];
    float zoomDistance;                       // 150
    float zoomProgress;                       // 154
    NewInventoryMenuItemLoadTask* loadTask;   // 158  BSTSmartPointer<NewInventoryMenuItemLoadTask>
    bool enableUserInput;                     // 160
    uint8_t fitModelToBound;                  // 161  std::uint8_t  // src: GUESS (confidence: medium) (scales the model by its bound radius and centers it on the bound when set)
    bool startedZoom;                         // 162
    uint8_t pad163;                           // 163  std::uint8_t
    uint32_t pad164;                          // 164  std::uint32_t

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void* Begin3D(unsigned handle /* src: GUESS (medium) */); // sub_14093d990
    SKD_METHOD long long Render();                      // sub_14093dae0
    SKD_METHOD long long End3D();                       // sub_14093dba0
    SKD_METHOD unsigned LoadInventoryItem(TESForm* form /* src: GUESS (medium) */, char* extra /* src: GUESS (medium) */); // sub_14093de00
    SKD_METHOD unsigned int UnloadInventoryItem();      // sub_14093e1c0
    SKD_METHOD bool IsObjectDisplayable(int* obj /* src: GUESS (low) */); // sub_14093e530
    SKD_METHOD char ProcessThumbstick(Struct_14093e5a0* src /* src: GUESS (medium) */);             // sub_14093e5a0
    SKD_METHOD char ProcessMouseMove(Struct_14093e620* mouseDelta /* src: GUESS (low) */); // sub_14093e620
    SKD_METHOD Inventory3DManager* DeletingDtor(unsigned int deleteFlag /* src: GUESS (high) */);       // sub_14093f730
    SKD_METHOD void AddLoadedModel(TESForm* src /* src: GUESS (low) */, TESForm* param3 /* src: GUESS (low) */, void** nodeSlot /* src: GUESS (medium) */); // sub_14093e720
    SKD_METHOD void FinishItemLoadTask();               // sub_14093ed30
    SKD_METHOD void UpdateZoom();                       // sub_14093efe0
    SKD_METHOD void RotateModel(float* angles /* src: GUESS (medium) */);        // sub_14093f1c0
    SKD_METHOD void UpdateModelTransform(float** objPtr /* src: GUESS (medium) */, float scale /* src: GUESS (low) */);         // sub_14093e9d0
    SKD_METHOD void LoadInventoryItem_14093ddd0(InventoryEntryData* inventoryEntryData); // sub_14093ddd0
    SKD_METHOD bool ToggleItemZoom();                   // sub_14093e2a0
    SKD_METHOD unsigned* GetModelTranslate(unsigned* out /* src: GUESS (high) point */); // sub_14093e360
    SKD_METHOD void* GetModelRotation(void* out__p);    // sub_14093e3d0
    SKD_METHOD float GetModelScale();                   // sub_14093e430
    SKD_METHOD __int64 UnloadModel(void* req__p);       // sub_14093eb20
    SKD_METHOD void SetupItemForDisplay(TESForm* item /* src: GUESS (low) */, BaseExtraList* target /* src: GUESS (low) */); // sub_14093ec80
    SKD_METHOD unsigned SetModelScreenPosition_3e4f0(const unsigned* triple /* src: GUESS (medium) */, float scalar /* src: GUESS (medium) */); // sub_14093e4f0
    SKD_METHOD TESForm* GetBoundObj(TESForm* obj /* src: GUESS (medium) */); // sub_14093e6b0
};

static_assert(sizeof(Inventory3DManager) == 0x168, "Inventory3DManager layout");
static_assert(offsetof(Inventory3DManager, _refCount) == 0x08, "Inventory3DManager layout");
static_assert(offsetof(Inventory3DManager, registered) == 0x0C, "Inventory3DManager layout");
static_assert(offsetof(Inventory3DManager, unk0D) == 0x0D, "Inventory3DManager layout");
static_assert(offsetof(Inventory3DManager, pad0E) == 0x0E, "Inventory3DManager layout");
// inherit.py: __vftable_BSTSingletonSDM_ at 0x10 was padding inside a base
static_assert(offsetof(Inventory3DManager, unk011) == 0x11, "Inventory3DManager layout");
static_assert(offsetof(Inventory3DManager, unk012) == 0x12, "Inventory3DManager layout");
static_assert(offsetof(Inventory3DManager, itemPosCopy) == 0x14, "Inventory3DManager layout");
static_assert(offsetof(Inventory3DManager, itemPos) == 0x20, "Inventory3DManager layout");
static_assert(offsetof(Inventory3DManager, itemScaleCopy) == 0x2C, "Inventory3DManager layout");
static_assert(offsetof(Inventory3DManager, itemScale) == 0x30, "Inventory3DManager layout");
static_assert(offsetof(Inventory3DManager, currentLightScheme) == 0x34, "Inventory3DManager layout");
static_assert(offsetof(Inventory3DManager, tempRef) == 0x38, "Inventory3DManager layout");
static_assert(offsetof(Inventory3DManager, originalExtra) == 0x40, "Inventory3DManager layout");
static_assert(offsetof(Inventory3DManager, loadedModels) == 0x60, "Inventory3DManager layout");
static_assert(offsetof(Inventory3DManager, loadedModelCount) == 0x148, "Inventory3DManager layout");
static_assert(offsetof(Inventory3DManager, zoomDistance) == 0x150, "Inventory3DManager layout");
static_assert(offsetof(Inventory3DManager, zoomProgress) == 0x154, "Inventory3DManager layout");
static_assert(offsetof(Inventory3DManager, loadTask) == 0x158, "Inventory3DManager layout");
static_assert(offsetof(Inventory3DManager, enableUserInput) == 0x160, "Inventory3DManager layout");
static_assert(offsetof(Inventory3DManager, fitModelToBound) == 0x161, "Inventory3DManager layout");
static_assert(offsetof(Inventory3DManager, startedZoom) == 0x162, "Inventory3DManager layout");
static_assert(offsetof(Inventory3DManager, pad163) == 0x163, "Inventory3DManager layout");
static_assert(offsetof(Inventory3DManager, pad164) == 0x164, "Inventory3DManager layout");
