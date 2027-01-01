// BookMenu -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/interface/menus/BookMenu/BookMenu.cpp, src/game/interface/menus/BookMenu/BookMenu_p2.cpp;
// keep it in step with the class file.
// REAL BASES: IMenu at 00, SimpleAnimationGraphManagerHolder at 30, BSTEventSink<BSAnimationGraphEvent> (the class template BSTEventSinkT of types/BSTEvent.h; RTTI: BSTEventSink<BSAnimationGraphEvent>) at 48 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at IMenu=0, SimpleAnimationGraphManagerHolder=30, BSTEventSink<BSAnimationGraphEvent>=48
// inherit.py: was __vftable_BSTEventSink_ -> the vtable pointer of base BSTEventSink<BSAnimationGraphEvent> at 48
// inherit.py: was __vftable_SimpleAnimationGraphManagerHolder_ -> the vtable pointer of base SimpleAnimationGraphManagerHolder at 30
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/IMenu.h"
#include "types/SimpleAnimationGraphManagerHolder.h"
#include "types/BSTEvent.h"

struct BSAnimationGraphManager;
struct BSGeometry;
struct NiAVObject;
struct NiSourceTexture;
struct SimpleAnimationGraphManagerLoadingTask;
struct BookMenu;

struct BSAnimationGraphEvent;  // classhdr: method type
struct BookMenu_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BookMenu* self, unsigned int flags);
    /* 001 */ void (*Accept)(BookMenu* self, void* cbReg);
    /* 002 */ void (*PostCreate)(BookMenu* self);
    /* 003 */ void* MovieLoaded;  // src: LE_MAP
    /* 004 */ void* ProcessMessage;
    /* 005 */ void (*AdvanceMovie)(BookMenu* self, float interval, uint32_t currentTime);
    /* 006 */ void (*PostDisplay)(BookMenu* self);
    /* 007 */ void (*PreDisplay)(BookMenu* self);
    /* 008 */ void (*RefreshPlatform)(BookMenu* self);
};
static_assert(sizeof(BookMenu_vtbl) == 0x48, "BookMenu vtable");

struct UIMessage;  // classhdr: method type
struct BookMenu : public IMenu, public SimpleAnimationGraphManagerHolder, public BSTEventSinkT<BSAnimationGraphEvent> {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BookMenu();                         // slot 000
    virtual __int64 ProcessMessage(UIMessage* message /* src: GUESS (medium) */) override; // slot 004  retail: sub_1409063d0
    virtual SKD_METHOD void AdvanceMovie(float interval, uint32_t currentTime) override; // slot 005  sub_140907090
    virtual SKD_METHOD void PostDisplay() override;     // slot 006  sub_1409070e0
    virtual void PreDisplay() override;                 // slot 007  retail: sub_140907130
    virtual void RefreshPlatform() override;            // slot 008  retail: sub_140907280

    // flat union member was: const BookMenu_vtbl* vtbl;                    // classhdr: vtable access

    clib::BSTArray<clib::BSScaleformExternalTexture> bookTextures; // 50  BSTArray<BSScaleformExternalTexture>
    void* book;                               // 68  GPtr<GFxMovieView>
    NiAVObject* bookModel;                    // 70  NiPointer<NiAVObject>
    uint32_t numRenderTargets;                // 78  std::uint32_t
    uint32_t pad7C;                           // 7C  std::uint32_t
    NiSourceTexture* pageTexture;             // 80
    BSGeometry* pageTextGeo;                  // 88  NiPointer<BSGeometry>
    uint16_t unk90;                           // 90  std::uint16_t
    uint16_t startAnimating;                  // 92  std::uint16_t
    bool closeMenu;                           // 94
    bool isNote;                              // 95
    bool bookInitialized;                     // 96
    uint8_t pad97;                            // 97  std::uint8_t
    clib::BV_BookMenu_unk98 viewportRect;     // 98  NiRect<float> (view: our accesses)  // src: GUESS (confidence: high) (left, right, top, bottom as parts of the buffer, used by FitViewport)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BookMenu* Construct();                   // sub_140905fb0
    __declspec(noinline) long long PreDisplay_140907130();        // sub_140907130
    SKD_METHOD void* InitBook();                        // sub_140907d90
    virtual SKD_METHOD BSEventNotifyControl ProcessEvent(const BSAnimationGraphEvent* event_ /* src: COMMONLIB (ProcessEvent a_event) */, BSTEventSourceT<BSAnimationGraphEvent>* a_eventSource) override; // base BSTEventSink<BSAnimationGraphEvent> at 48, slot 001  sub_140908800
    SKD_METHOD char SetupAnimEventSinks(long long* animGraphRef /* src: GUESS (medium) */);           // sub_140908840
    SKD_METHOD BookMenu* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_140908a10
    SKD_METHOD void Destruct();                         // sub_140906110
    SKD_METHOD void SetBookText();                      // sub_140907520
    SKD_METHOD void GetIMGTagFilename(char* attrText /* src: GUESS (medium) */, unsigned int bufLen /* src: GUESS (medium) */, unsigned int attrOffset /* src: GUESS (medium) */, char* outPath /* src: GUESS (medium) */);           // sub_140907b60
    SKD_METHOD void LoadBook();                         // sub_1409084b0
    SKD_METHOD void UpdateBookViewport();               // sub_140908720
    SKD_METHOD void PrepareBookText(char* text /* src: GUESS (high) */, unsigned int textLen /* src: GUESS (high) */); // sub_1409078c0
    SKD_METHOD uint64_t ProcessMessage_1409063d0(UIMessage* message); // sub_1409063d0
    static SKD_METHOD BookMenu* Create();               // sub_140908b70
};

static_assert(sizeof(BookMenu) == 0xA8, "BookMenu layout");
static_assert(offsetof(BookMenu, _refCount) == 0x08, "BookMenu layout");
static_assert(offsetof(BookMenu, _pad0C) == 0x0C, "BookMenu layout");
static_assert(offsetof(BookMenu, uiMovie) == 0x10, "BookMenu layout");
static_assert(offsetof(BookMenu, depthPriority) == 0x18, "BookMenu layout");
static_assert(offsetof(BookMenu, pad19) == 0x19, "BookMenu layout");
static_assert(offsetof(BookMenu, unk1A) == 0x1A, "BookMenu layout");
static_assert(offsetof(BookMenu, menuFlags) == 0x1C, "BookMenu layout");
static_assert(offsetof(BookMenu, inputContext) == 0x20, "BookMenu layout");
static_assert(offsetof(BookMenu, pad24) == 0x24, "BookMenu layout");
static_assert(offsetof(BookMenu, fxDelegate) == 0x28, "BookMenu layout");
// inherit.py: base SimpleAnimationGraphManagerHolder at 0x30 (was offsetof(BookMenu, __vftable_SimpleAnimationGraphManagerHolder_); `inherit.py verify` checks it)
static_assert(offsetof(BookMenu, animationGraphManager) == 0x38, "BookMenu layout");
static_assert(offsetof(BookMenu, loadingTask) == 0x40, "BookMenu layout");
// inherit.py: base BSTEventSink<BSAnimationGraphEvent> at 0x48 (was offsetof(BookMenu, __vftable_BSTEventSink_); `inherit.py verify` checks it)
static_assert(offsetof(BookMenu, bookTextures) == 0x50, "BookMenu layout");
static_assert(offsetof(BookMenu, book) == 0x68, "BookMenu layout");
static_assert(offsetof(BookMenu, bookModel) == 0x70, "BookMenu layout");
static_assert(offsetof(BookMenu, numRenderTargets) == 0x78, "BookMenu layout");
static_assert(offsetof(BookMenu, pad7C) == 0x7C, "BookMenu layout");
static_assert(offsetof(BookMenu, pageTexture) == 0x80, "BookMenu layout");
static_assert(offsetof(BookMenu, pageTextGeo) == 0x88, "BookMenu layout");
static_assert(offsetof(BookMenu, unk90) == 0x90, "BookMenu layout");
static_assert(offsetof(BookMenu, startAnimating) == 0x92, "BookMenu layout");
static_assert(offsetof(BookMenu, closeMenu) == 0x94, "BookMenu layout");
static_assert(offsetof(BookMenu, isNote) == 0x95, "BookMenu layout");
static_assert(offsetof(BookMenu, bookInitialized) == 0x96, "BookMenu layout");
static_assert(offsetof(BookMenu, pad97) == 0x97, "BookMenu layout");
static_assert(offsetof(BookMenu, viewportRect) == 0x98, "BookMenu layout");
