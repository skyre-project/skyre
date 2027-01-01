// Main -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// Names marked `// src: FNV_XBOX_PDB`: see docs/naming.md
// CLASS MODE: virtual slots and the methods of src/game/misc/Main/Main.cpp, src/game/misc/Main/Main_p2.cpp, src/game/misc/Main/Main_p5.cpp;
// keep it in step with the class file.
// REAL BASES: BSTEventSink<PositionPlayerEvent> (the class template BSTEventSinkT of types/BSTEvent.h; RTTI: BSTEventSink<PositionPlayerEvent>) at 00, BSTEventSink<BSGamerProfileEvent> (the class template BSTEventSinkT of types/BSTEvent.h; RTTI: BSTEventSink<BSGamerProfileEvent>) at 08 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BSTEventSink<PositionPlayerEvent>=0, BSTEventSink<BSGamerProfileEvent>=8
// inherit.py: was __vftable_BSTEventSink_ -> the vtable pointer of base BSTEventSink<BSGamerProfileEvent> at 8
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BSTEvent.h"

struct PositionPlayerEvent;
struct BSGamerProfileEvent;

struct Main;

struct Opaque_140655580_a2;  // classhdr: method type
struct Sun;  // classhdr: method type
struct Main_vtbl {
    /* 000 */ void* (*__vecDelDtor)(Main* self, unsigned int flags);
    /* 001 */ void* ProcessEvent;
};
static_assert(sizeof(Main_vtbl) == 0x10, "Main vtable");

struct SceneGraph;  // classhdr: method type
struct TESObjectREFR;  // classhdr: method type
struct Main : public BSTEventSinkT<PositionPlayerEvent>, public BSTEventSinkT<BSGamerProfileEvent> {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~Main();                             // slot 000
    virtual BSEventNotifyControl ProcessEvent(const PositionPlayerEvent* a_event, BSTEventSourceT<PositionPlayerEvent>* a_eventSource) override; // slot 001  retail: sub_14065cde0
    virtual BSEventNotifyControl ProcessEvent(const BSGamerProfileEvent* a_event, BSTEventSourceT<BSGamerProfileEvent>* a_eventSource) override; // base BSTEventSink<BSGamerProfileEvent> at 8, slot 001  retail: sub_14065cdf0

    // flat union member was: const Main_vtbl* vtbl;                        // classhdr: vtable access

    bool quitGame;                            // 10
    bool resetGame;                           // 11
    bool fullReset;                           // 12
    bool gameActive;                          // 13
    bool onIdle;                              // 14
    bool reloadContent;                       // 15
    bool freezeTime;                          // 16
    bool freezeNextFrame;                     // 17
    clib::BV_Main_wnd wnd;                    // 18  REX::W32::HWND (view: our accesses)
    clib::BV_Main_instance instance;          // 20  REX::W32::HINSTANCE (view: our accesses)
    uint32_t threadID;                        // 28  std::uint32_t
    uint32_t unk02C;                          // 2C  std::uint32_t
    uint64_t threadHandle;                    // 30  std::uint64_t  // src: FNV_XBOX_PDB
    clib::ScrapHeap packedTaskHeap;           // 38  ScrapHeap
    clib::BSPackedTaskQueue taskQueue;        // C8  BSPackedTaskQueue
    clib::ScrapHeap secondaryPackedTaskHeap;  // 108  ScrapHeap
    clib::BSPackedTaskQueue secondaryTaskQueue; // 198  BSPackedTaskQueue
    uint8_t isDrawingFrozenWorld;             // 1D8  std::uint8_t  // src: GUESS (confidence: medium) (set around the frozen picture draw, makes DrawWorld_Init use the full viewport)
    uint8_t unk1D9;                           // 1D9  std::uint8_t
    uint16_t unk1DA;                          // 1DA  std::uint16_t
    uint32_t unk1DC;                          // 1DC  std::uint32_t
    clib::BSSaveDataSystemUtilityImage saveDataBackgroundImages[3]; // 1E0  BSSaveDataSystemUtilityImage [3]
    clib::BSSaveDataSystemUtilityImage saveDataIconImages[3]; // 228  BSSaveDataSystemUtilityImage [3]

    // ---- class methods (classhdr.py) ----
    SKD_METHOD Main* Construct(long long hwnd /* src: GUESS (medium) */, long long hInstance /* src: GUESS (medium) */);           // sub_1406514e0
    SKD_METHOD unsigned int Init(Opaque_140655580_a2* sceneRoot /* src: GUESS (medium) */); // sub_140655580
    SKD_METHOD long long DrawWorld(unsigned flags /* src: GUESS (low) */, unsigned unused, int extra /* src: GUESS (low) */);             // sub_140656d10
    SKD_METHOD __int64 DrawWorldStandard(unsigned int target, unsigned char isMainMenuOpen);     // sub_140656e60
    SKD_METHOD short OnIdle();                          // sub_140658870
    SKD_METHOD void OnIdle_UpdatePlayer();              // sub_140659ea0
    SKD_METHOD void UpdateNonRenderSafeAITasks();       // sub_14065b1f0
    SKD_METHOD long long SetActive(unsigned char activeFlag /* src: GUESS (medium) */); // sub_14065c310
    SKD_METHOD char IsRoomVisible(char* apRoom /* name src: FO4_PDB */); // sub_14065c910
    SKD_METHOD Main* DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */);             // sub_140661e20
    SKD_METHOD long long OnIdle_UpdateProcessLists(void* unused__p); // sub_140659e50
    SKD_METHOD Sun* DrawWorld_Init();                   // sub_140657c90
    SKD_METHOD int Swap();                              // sub_1406565b0
    SKD_METHOD void Destruct_140652600();               // sub_140652600
    static SKD_METHOD void Run();                       // sub_140654480
    static SKD_METHOD void Shutdown();                  // sub_140654610
    SKD_METHOD void Main_AudioInit();                   // sub_1406553f0
    SKD_METHOD void DrawWorld_UpdateWater();            // sub_140657930
    SKD_METHOD long long OnIdle_GeneralUpdate();        // sub_1406595c0
    SKD_METHOD void OnIdle_MemoryCleanup();             // sub_140659620
    SKD_METHOD void OnIdle_AI();                        // sub_1406599a0
    SKD_METHOD void OnIdle_MultiBoundCulling();         // sub_140659ad0
    static SKD_METHOD void OnIdle_ScaleLOD();           // sub_140659be0
    SKD_METHOD void OnIdle_UpdateTimer();               // sub_140659d10
    SKD_METHOD void OnIdle_UpdateImageSpace(char applyDelta /* src: GUESS (medium) */); // sub_14065a250
    static SKD_METHOD void OnIdle_PostThreadsProcess(); // sub_14065a3c0
    SKD_METHOD void OnIdle_UpdateHighActorsArraySorted(float distance /* src: GUESS (medium) */); // sub_14065a5d0
    SKD_METHOD long long ChangeSignedInPlayer();        // sub_14065b380
    static SKD_METHOD bool CheckForExit();              // sub_14065b6a0
    SKD_METHOD void PerformGameReset();                 // sub_14065b6c0
    SKD_METHOD void HandlePlayerWaitSleep(float delta /* src: GUESS (medium) */); // sub_14065bf70
    static SKD_METHOD void ForceFileCacheCallback(char killAudio /* src: GUESS (medium) */); // sub_14065bfd0
    static SKD_METHOD void DoBeforeNewOrLoad();         // sub_14065c000
    static SKD_METHOD SceneGraph* CreateMenuRootNode(); // sub_14065c560
    static SKD_METHOD SceneGraph* CreateMenuRootNode3D(); // sub_14065c610
    static __declspec(noinline) void AddLoadedComplexSceneObject(TESObjectREFR* object /* src: GUESS (medium) */); // sub_14065c6c0
    static SKD_METHOD long long UpdateComplexCount();   // sub_14065c730
    SKD_METHOD int ProcessEvent_14065cdf0(void* a2__p); // sub_14065cdf0
    SKD_METHOD void CleanUpWorld(void* param2__p);      // sub_14065d070
    static __declspec(noinline) void InitTES();                          // sub_14065d510
    SKD_METHOD void OnIdle_UpdatePathingAndNavMesh(void* arg__p); // sub_140659a50
    static SKD_METHOD unsigned InitSky();               // sub_14065c0f0
    static SKD_METHOD int PumpMessages();               // sub_14065c3e0
    static SKD_METHOD bool Init_140652ab0();            // sub_140652ab0
    SKD_METHOD unsigned InitSceneGraph();               // sub_140655a10
    SKD_METHOD long long RenderShadowMap(char* self /* src: GUESS (medium) */, float** xformPtr /* src: GUESS (medium) */, volatile int** sharedRefs /* src: GUESS (medium) */); // sub_140658270
    SKD_METHOD __int64 UpdateCulling(char doUpdate /* src: GUESS (medium) */); // sub_140658700
    SKD_METHOD int UpdateGridCentre();                  // sub_14065a160
    SKD_METHOD long long RefreshSettingsWithPrep();     // sub_14065b4f0
    SKD_METHOD long long ProcessFrameUpdates();         // sub_14065a1b0
    SKD_METHOD long long MoviePlayer_Initialize(char allowTailCall /* src: GUESS (medium) */); // sub_14065b480
};

static_assert(sizeof(Main) == 0x270, "Main layout");
// inherit.py: base BSTEventSink<BSGamerProfileEvent> at 0x08 (was offsetof(Main, __vftable_BSTEventSink_); `inherit.py verify` checks it)
static_assert(offsetof(Main, quitGame) == 0x10, "Main layout");
static_assert(offsetof(Main, resetGame) == 0x11, "Main layout");
static_assert(offsetof(Main, fullReset) == 0x12, "Main layout");
static_assert(offsetof(Main, gameActive) == 0x13, "Main layout");
static_assert(offsetof(Main, onIdle) == 0x14, "Main layout");
static_assert(offsetof(Main, reloadContent) == 0x15, "Main layout");
static_assert(offsetof(Main, freezeTime) == 0x16, "Main layout");
static_assert(offsetof(Main, freezeNextFrame) == 0x17, "Main layout");
static_assert(offsetof(Main, wnd) == 0x18, "Main layout");
static_assert(offsetof(Main, instance) == 0x20, "Main layout");
static_assert(offsetof(Main, threadID) == 0x28, "Main layout");
static_assert(offsetof(Main, unk02C) == 0x2C, "Main layout");
static_assert(offsetof(Main, threadHandle) == 0x30, "Main layout");
static_assert(offsetof(Main, packedTaskHeap) == 0x38, "Main layout");
static_assert(offsetof(Main, taskQueue) == 0xC8, "Main layout");
static_assert(offsetof(Main, secondaryPackedTaskHeap) == 0x108, "Main layout");
static_assert(offsetof(Main, secondaryTaskQueue) == 0x198, "Main layout");
static_assert(offsetof(Main, isDrawingFrozenWorld) == 0x1D8, "Main layout");
static_assert(offsetof(Main, unk1D9) == 0x1D9, "Main layout");
static_assert(offsetof(Main, unk1DA) == 0x1DA, "Main layout");
static_assert(offsetof(Main, unk1DC) == 0x1DC, "Main layout");
static_assert(offsetof(Main, saveDataBackgroundImages) == 0x1E0, "Main layout");
static_assert(offsetof(Main, saveDataIconImages) == 0x228, "Main layout");
