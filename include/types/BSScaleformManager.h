// BSScaleformManager -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/engine/bsscaleform/BSScaleformManager.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct BSScaleformRenderer;
struct BSScaleformTranslator;
struct GFxLoader;

struct IMenu;  // classhdr: method type
struct StatsMenu;  // classhdr: method type
struct BSScaleformManager {
    // virtual functions in retail slot order (implicit vtable pointer at 00)

    unsigned char _pad_0[0x1];
    uint8_t pad01;                            // 01  std::uint8_t
    uint16_t pad02;                           // 02  std::uint16_t
    uint32_t pad04;                           // 04  std::uint32_t
    GFxLoader* loader;                        // 08
    BSScaleformRenderer* renderer;            // 10
    void* textManager;                        // 18  GPtr<GFxDrawTextManager>
    void* imageLoader;                        // 20  GPtr<BSScaleformImageLoader>
    clib::BSString validNameChars;            // 28  BSString
    BSScaleformTranslator* translator;        // 38

    // ---- class methods (classhdr.py) ----
    SKD_METHOD bool LoadMovie(IMenu* owner /* src: GUESS (medium) */, void** out /* src: GUESS (medium) */, const char* name /* src: GUESS (high) */, int mode /* src: GUESS (medium) */, float defaultAlpha /* src: GUESS (medium) */) throw(...); // sub_14116fda0
    SKD_METHOD bool IsValidName(char* name /* src: GUESS (high) */); // sub_141170450
    SKD_METHOD void Destruct_14116fc90();               // sub_14116fc90
    SKD_METHOD __int64 GetTextManager(long long* aspTextManager /* name src: FO4_PDB */); // sub_141170350
    SKD_METHOD bool GetMovieFilename(const char* name /* src: GUESS (medium) */, void* self__p); // sub_1411706d0
    SKD_METHOD unsigned char LoadMovieDef(void* slot__p, const char* name /* src: GUESS (medium) */); // sub_141170760
    SKD_METHOD void ParseFontConfig();                  // sub_141170800
    SKD_METHOD void SetupTextManager(char* ctorArg /* src: GUESS (low) ctor argument forwarded to HeapObj */); // sub_141171cb0
    static SKD_METHOD char FileExists(const char* path /* src: COMMONLIB */); // sub_141174660
    SKD_METHOD long long SetValueAndForwardToChild(long long value /* src: GUESS (low) */); // sub_141170310
    __declspec(noinline) long long UpdateRefCountedSlotAndNotify(void* slot__p, StatsMenu* initName /* src: GUESS (low) */, long long initParam /* src: GUESS (low) */, long long initParam2 /* src: GUESS (low) */, int initFlags /* src: GUESS (low) */, float initScale /* src: GUESS (low) */); // sub_141170220
};

static_assert(sizeof(BSScaleformManager) == 0x40, "BSScaleformManager layout");
static_assert(offsetof(BSScaleformManager, pad01) == 0x01, "BSScaleformManager layout");
static_assert(offsetof(BSScaleformManager, pad02) == 0x02, "BSScaleformManager layout");
static_assert(offsetof(BSScaleformManager, pad04) == 0x04, "BSScaleformManager layout");
static_assert(offsetof(BSScaleformManager, loader) == 0x08, "BSScaleformManager layout");
static_assert(offsetof(BSScaleformManager, renderer) == 0x10, "BSScaleformManager layout");
static_assert(offsetof(BSScaleformManager, textManager) == 0x18, "BSScaleformManager layout");
static_assert(offsetof(BSScaleformManager, imageLoader) == 0x20, "BSScaleformManager layout");
static_assert(offsetof(BSScaleformManager, validNameChars) == 0x28, "BSScaleformManager layout");
static_assert(offsetof(BSScaleformManager, translator) == 0x38, "BSScaleformManager layout");
