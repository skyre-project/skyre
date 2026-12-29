// ScreenSplatter -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/misc/ScreenSplatter.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct NiCamera;
struct NiNode;
struct NiSourceTexture;

struct NiObjectNET;  // classhdr: method type
struct ScreenSplatter {
    // virtual functions in retail slot order (implicit vtable pointer at 00)

    unsigned char _pad_0[0x1];
    uint8_t pad01;                            // 01  std::uint8_t
    uint16_t pad02;                           // 02  std::uint16_t
    uint32_t pad04;                           // 04  std::uint32_t
    NiNode* root;                             // 08  NiPointer<NiNode>
    NiCamera* camera;                         // 10  NiPointer<NiCamera>
    float wRadius;                            // 18
    float hRadius;                            // 1C
    bool enabled;                             // 20
    bool pad21;                               // 21
    uint16_t pad22;                           // 22  std::uint16_t
    uint32_t uiCount;                         // 24  std::uint32_t
    NiSourceTexture* textures[3];             // 28  NiPointer<NiSourceTexture> [BSBloodSplatterShaderProperty::kTotal]

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void Clear();                            // sub_14024cda0
    static SKD_METHOD void* Init(void* self__p);        // sub_14024c550
    static SKD_METHOD void Update(ScreenSplatter* self); // sub_14024c9e0
    static SKD_METHOD NiObjectNET* CreateGeometry(ScreenSplatter* source /* src: GUESS (medium) */, unsigned short count /* src: GUESS (medium) */); // sub_14024cdd0
    static SKD_METHOD void Activate(ScreenSplatter* self, unsigned requested /* src: GUESS (medium) */, float scale /* src: GUESS (medium) */); // sub_14024cc20
};

static_assert(sizeof(ScreenSplatter) == 0x40, "ScreenSplatter layout");
static_assert(offsetof(ScreenSplatter, pad01) == 0x01, "ScreenSplatter layout");
static_assert(offsetof(ScreenSplatter, pad02) == 0x02, "ScreenSplatter layout");
static_assert(offsetof(ScreenSplatter, pad04) == 0x04, "ScreenSplatter layout");
static_assert(offsetof(ScreenSplatter, root) == 0x08, "ScreenSplatter layout");
static_assert(offsetof(ScreenSplatter, camera) == 0x10, "ScreenSplatter layout");
static_assert(offsetof(ScreenSplatter, wRadius) == 0x18, "ScreenSplatter layout");
static_assert(offsetof(ScreenSplatter, hRadius) == 0x1C, "ScreenSplatter layout");
static_assert(offsetof(ScreenSplatter, enabled) == 0x20, "ScreenSplatter layout");
static_assert(offsetof(ScreenSplatter, pad21) == 0x21, "ScreenSplatter layout");
static_assert(offsetof(ScreenSplatter, pad22) == 0x22, "ScreenSplatter layout");
static_assert(offsetof(ScreenSplatter, uiCount) == 0x24, "ScreenSplatter layout");
static_assert(offsetof(ScreenSplatter, textures) == 0x28, "ScreenSplatter layout");
