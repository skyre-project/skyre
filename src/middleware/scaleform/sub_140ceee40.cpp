// name: ControlMap::LoadControlFile  // src: GUESS (confidence: low) (opens the default, user or given file by the mode and reads the control map from it)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140ceee40: 3-way dispatch on a3 with a scope guard (dtor sub_140eb1100) over the cleanup.
#include "types/ControlMap.h"
// Opaque_140ceee40_a2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140ceee40_a2;
extern "C" void BSFixedString_Release(void);  // 140eb1100
extern "C" long long BSFixedString_length(char* const* self);  // 140eb1380
extern "C" unsigned char ControlMap_DoRemapButton(void* a, void* b, unsigned c, int d, void* e, int* f);  // 140cf1470

namespace {
struct Guard {
    char* p;
    ~Guard() { ((void (*)(void*))BSFixedString_Release)(this); }
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" unsigned char sub_140ceee40(ControlMap* self, Opaque_140ceee40_a2* eventID /* src: GUESS (medium) */, unsigned device /* src: GUESS (medium) */, int size /* src: GUESS (low) */) {
    Guard g;
    g.p = 0;
    int newKey = 0xff;
    int swapDevice = 0;
    unsigned char result;
    if (device <= 1) {
        swapDevice = (device == 0);
        result = ControlMap_DoRemapButton(self, eventID, device, size, &g, &newKey);
        if (result) {
            ControlMap_DoRemapButton(self, eventID, swapDevice, 0xFF, &g, &newKey);
            if ((int)BSFixedString_length((char* const*)&g.p)) {
                if (newKey != 0xFF)
                    ControlMap_DoRemapButton(self, &g, swapDevice, newKey, &g, &newKey);
            }
        }
    } else {
        result = ControlMap_DoRemapButton(self, eventID, device, size, &g, &newKey);
    }
    return result;
}
