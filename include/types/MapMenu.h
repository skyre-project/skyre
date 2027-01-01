// MapMenu -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/interface/menus/MapMenu/MapMenu.cpp, src/game/interface/menus/MapMenu/MapMenu_p2.cpp, src/game/interface/menus/MapMenu/MapMenu_p3.cpp, src/game/interface/menus/MapMenu/MapMenu_p4.cpp;
// keep it in step with the class file.
// REAL BASES: IMenu at 00, BSTEventSink<MenuOpenCloseEvent> (the class template BSTEventSinkT of types/BSTEvent.h; RTTI: BSTEventSink<MenuOpenCloseEvent>) at 30, IMapCameraCallbacks at 38 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at IMenu=0, BSTEventSink<MenuOpenCloseEvent>=30, IMapCameraCallbacks=38
// inherit.py: was __vftable_BSTEventSink_ -> the vtable pointer of base BSTEventSink<MenuOpenCloseEvent> at 30
// inherit.py: was __vftable_IMapCameraCallbacks_ -> the vtable pointer of base IMapCameraCallbacks at 38
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/IMenu.h"
#include "types/BSTEvent.h"
#include "types/IMapCameraCallbacks.h"

struct MapLookHandler;
struct MapMoveHandler;
struct MapZoomHandler;
struct TESWorldSpace;
struct MapMenu;

struct UIMessage;  // classhdr: method type
struct FxDelegateHandler__CallbackProcessor;  // classhdr: method type
struct MenuOpenCloseEvent;  // classhdr: method type
struct MapMenu_vtbl {
    /* 000 */ void* (*__vecDelDtor)(MapMenu* self, unsigned int flags);
    /* 001 */ void (*Accept)(MapMenu* self, void* cbReg);
    /* 002 */ void (*PostCreate)(MapMenu* self);
    /* 003 */ void* MovieLoaded;  // src: LE_MAP
    /* 004 */ void* ProcessMessage;
    /* 005 */ void (*AdvanceMovie)(MapMenu* self, float interval, uint32_t currentTime);
    /* 006 */ void (*PostDisplay)(MapMenu* self);
    /* 007 */ void (*PreDisplay)(MapMenu* self);
    /* 008 */ void (*RefreshPlatform)(MapMenu* self);
};
static_assert(sizeof(MapMenu_vtbl) == 0x48, "MapMenu vtable");

struct FxDelegateArgs;  // classhdr: method type
struct MapMenu : public IMenu, public BSTEventSinkT<MenuOpenCloseEvent>, public IMapCameraCallbacks {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~MapMenu();                          // slot 000
    virtual SKD_METHOD void Accept(FxDelegateHandler__CallbackProcessor* processor /* src: GUESS (medium) */) override; // slot 001  sub_14099cdc0
    virtual SKD_METHOD __int64 ProcessMessage(UIMessage* msg /* src: GUESS (medium) */) override; // slot 004  sub_14099c180
    virtual SKD_METHOD void AdvanceMovie(float interval /* src: GUESS (high) */, unsigned currentTime /* src: GUESS (high) */) override; // slot 005  sub_14099bd30
    virtual void PreDisplay() override;                 // slot 007  retail: sub_14099cd60
    virtual void RefreshPlatform() override;            // slot 008  retail: sub_14099cd70

    // flat union member was: const MapMenu_vtbl* vtbl;                     // classhdr: vtable access

    MapMoveHandler* moveHandler;              // 40  BSTSmartPointer<MapMoveHandler>
    MapLookHandler* lookHandler;              // 48  BSTSmartPointer<MapLookHandler>
    MapZoomHandler* zoomHandler;              // 50  BSTSmartPointer<MapZoomHandler>
    uint32_t mapMarker;                       // 58  ObjectRefHandle
    unsigned char _pad_5C[0x4];
    clib::BV_MapMenu_localMapMenu localMapMenu; // 60  LocalMapMenu (view: our accesses)
    uint32_t cameraRootRef;                   // 30460  ObjectRefHandle
    clib::NiPoint3 playerMarkerPosition;      // 30464  NiPoint3
    clib::BSTArray<clib::MapMenuMarker> mapMarkers; // 30470  BSTArray<MapMenuMarker>
    clib::BSTArray<clib::GFxValue> markerData; // 30488  BSTArray<GFxValue>
    clib::MapCamera camera;                   // 304A0  MapCamera
    uint64_t unk30530;                        // 30530  std::uint64_t
    TESWorldSpace* worldSpace;                // 30538
    clib::GFxValue mapMovie;                  // 30540  GFxValue
    int32_t selectedMarker;                   // 30558  std::int32_t
    clib::NiPoint3 cameraPickOrigin;          // 3055C  NiPoint3
    clib::NiPoint3 cameraPickDirection;       // 30568  NiPoint3
    clib::BSSoundHandle loopSoundHandle;      // 30574  BSSoundHandle  // src: GUESS (confidence: medium) (sound handle of the map loop, faded in when the menu opens)
    uint32_t markerPickCountdown;             // 30580  std::uint32_t  // src: GUESS (confidence: medium) (set to 5 on a marker click, counted down by ExecutePick before placing)
    uint8_t wasPlayerUnderwater;              // 30584  std::uint8_t  // src: GUESS (confidence: low) (the name its methods used for it)
    uint8_t unk30585;                         // 30585  std::uint8_t  (set when the map of the world is shown)
    uint8_t unk30586;                         // 30586  std::uint8_t  (set together with unk30585)
    uint8_t unk30587;                         // 30587  std::uint8_t  (cleared when the map of the world is shown)
    unsigned char unk30588[0x2];              // 30588
    uint8_t isWorldSpaceSet;                  // 3058A  src: GUESS (confidence: low) (the name its methods used for it)
    uint8_t needsCameraSetup;                 // 3058B  src: GUESS (confidence: low) (the name its methods used for it)
    bool controlsReady;                       // 3058C
    uint8_t hasPlayerMapPosition;             // 3058D  std::uint8_t  // src: GUESS (confidence: high) (result of MapCamera_GetPlayerMapPosition; gates centring on the player marker)
    uint16_t fastTravelConfirmed;             // 3058E  std::uint16_t  // src: GUESS (confidence: medium) (set by the fast travel confirm callback; menu user events are ignored after)
    uint64_t unk30590;                        // 30590  std::uint64_t

    // ---- class methods (classhdr.py) ----
    SKD_METHOD MapMenu* Construct();                    // sub_14099ac90
    SKD_METHOD void Destruct();                         // sub_14099b220
    SKD_METHOD void* RefreshPlatform_14099cd70();       // sub_14099cd70
    SKD_METHOD void RefreshMapMarkers();                // sub_14099d2d0
    SKD_METHOD void UpdateEdgePan(float scale /* src: GUESS (low) */); // sub_14099d820
    SKD_METHOD void PlaceMarker();                      // sub_14099e7f0
    SKD_METHOD long long OnWorldStateEnter();           // sub_14099f000
    __declspec(noinline) MapMenu* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_14099f950
    virtual SKD_METHOD BSEventNotifyControl ProcessEvent(const MenuOpenCloseEvent* a_event_ /* src: COMMONLIB (high) */, BSTEventSourceT<MenuOpenCloseEvent>* a_eventSource) override; // base BSTEventSink<MenuOpenCloseEvent> at 30, slot 001  sub_14099d000
    SKD_METHOD unsigned long long ExecutePick();           // sub_14099ea50
    SKD_METHOD char ShowCurrentLocation();              // sub_14099ec70
    SKD_METHOD void ClickMap();                         // sub_14099ed70
    SKD_METHOD char ResetState();                       // sub_14099ee30
    SKD_METHOD MapLookHandler* RegisterHandlers(char enable /* src: GUESS (medium) */, int mask /* src: GUESS (medium) */);        // sub_14099bbf0
    SKD_METHOD __int64 PlacePlayerSetMarker(float mouseX /* src: GUESS (low) */, float mouseY /* src: GUESS (low) */); // sub_14099d780
    SKD_METHOD MapLookHandler* SetRenderLocalMap(char enabled /* src: GUESS (medium) */);  // sub_14099e640
    SKD_METHOD char ToggleMap();                        // sub_14099ed20
    static SKD_METHOD void MarkerClick(FxDelegateArgs* self /* src: GUESS (low) */); // sub_14099b4e0
    SKD_METHOD void ToggleMapCallback();                // sub_14099ba30
    SKD_METHOD bool PlayerInTopmostWorldSpace();        // sub_14099f180
};

static_assert(sizeof(MapMenu) == 0x30598, "MapMenu layout");
static_assert(offsetof(MapMenu, _refCount) == 0x08, "MapMenu layout");
static_assert(offsetof(MapMenu, _pad0C) == 0x0C, "MapMenu layout");
static_assert(offsetof(MapMenu, uiMovie) == 0x10, "MapMenu layout");
static_assert(offsetof(MapMenu, depthPriority) == 0x18, "MapMenu layout");
static_assert(offsetof(MapMenu, pad19) == 0x19, "MapMenu layout");
static_assert(offsetof(MapMenu, unk1A) == 0x1A, "MapMenu layout");
static_assert(offsetof(MapMenu, menuFlags) == 0x1C, "MapMenu layout");
static_assert(offsetof(MapMenu, inputContext) == 0x20, "MapMenu layout");
static_assert(offsetof(MapMenu, pad24) == 0x24, "MapMenu layout");
static_assert(offsetof(MapMenu, fxDelegate) == 0x28, "MapMenu layout");
// inherit.py: base BSTEventSink<MenuOpenCloseEvent> at 0x30 (was offsetof(MapMenu, __vftable_BSTEventSink_); `inherit.py verify` checks it)
// inherit.py: base IMapCameraCallbacks at 0x38 (was offsetof(MapMenu, __vftable_IMapCameraCallbacks_); `inherit.py verify` checks it)
static_assert(offsetof(MapMenu, moveHandler) == 0x40, "MapMenu layout");
static_assert(offsetof(MapMenu, lookHandler) == 0x48, "MapMenu layout");
static_assert(offsetof(MapMenu, zoomHandler) == 0x50, "MapMenu layout");
static_assert(offsetof(MapMenu, mapMarker) == 0x58, "MapMenu layout");
static_assert(offsetof(MapMenu, localMapMenu) == 0x60, "MapMenu layout");
static_assert(offsetof(MapMenu, cameraRootRef) == 0x30460, "MapMenu layout");
static_assert(offsetof(MapMenu, playerMarkerPosition) == 0x30464, "MapMenu layout");
static_assert(offsetof(MapMenu, mapMarkers) == 0x30470, "MapMenu layout");
static_assert(offsetof(MapMenu, markerData) == 0x30488, "MapMenu layout");
static_assert(offsetof(MapMenu, camera) == 0x304A0, "MapMenu layout");
static_assert(offsetof(MapMenu, unk30530) == 0x30530, "MapMenu layout");
static_assert(offsetof(MapMenu, worldSpace) == 0x30538, "MapMenu layout");
static_assert(offsetof(MapMenu, mapMovie) == 0x30540, "MapMenu layout");
static_assert(offsetof(MapMenu, selectedMarker) == 0x30558, "MapMenu layout");
static_assert(offsetof(MapMenu, cameraPickOrigin) == 0x3055C, "MapMenu layout");
static_assert(offsetof(MapMenu, cameraPickDirection) == 0x30568, "MapMenu layout");
static_assert(offsetof(MapMenu, loopSoundHandle) == 0x30574, "MapMenu layout");
static_assert(offsetof(MapMenu, markerPickCountdown) == 0x30580, "MapMenu layout");
static_assert(offsetof(MapMenu, unk30588) == 0x30588, "MapMenu layout");
static_assert(offsetof(MapMenu, controlsReady) == 0x3058C, "MapMenu layout");
static_assert(offsetof(MapMenu, hasPlayerMapPosition) == 0x3058D, "MapMenu layout");
static_assert(offsetof(MapMenu, fastTravelConfirmed) == 0x3058E, "MapMenu layout");
static_assert(offsetof(MapMenu, unk30590) == 0x30590, "MapMenu layout");
