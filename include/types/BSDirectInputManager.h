// BSDirectInputManager -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/misc/BSDirectInputManager.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"


struct Opaque_140cfae70_guid;  // classhdr: method type
struct Opaque_140cfaf60_query;  // classhdr: method type
struct BSDirectInputManager {
    // virtual functions in retail slot order (implicit vtable pointer at 00)

    uint32_t pad00;                           // 00  std::uint32_t
    unsigned char _pad_4[0x4];
    void* diInterface;                        // 08  REX::W32::IDirectInput8A*

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void* CreateDeviceWithGUID(Opaque_140cfae70_guid* guid /* src: GUESS (medium) */); // sub_140cfae70
    SKD_METHOD void* ReleaseDevice(void* device /* src: GUESS (medium) */); // sub_140cfaeb0
    SKD_METHOD void GetDeviceState(void* obj /* src: GUESS (high) */, unsigned int size /* src: GUESS (medium) */, void* buf /* src: GUESS (medium) */); // sub_140cfaee0
    SKD_METHOD void GetDeviceData(void* manager /* src: GUESS (medium) */, unsigned* result /* src: GUESS (medium) */, Opaque_140cfaf60_query* query /* src: GUESS (low) */); // sub_140cfaf60
    __declspec(noinline) long long Shutdown();                    // sub_140cfadd0
};

static_assert(sizeof(BSDirectInputManager) == 0x10, "BSDirectInputManager layout");
static_assert(offsetof(BSDirectInputManager, pad00) == 0x00, "BSDirectInputManager layout");
static_assert(offsetof(BSDirectInputManager, diInterface) == 0x08, "BSDirectInputManager layout");
