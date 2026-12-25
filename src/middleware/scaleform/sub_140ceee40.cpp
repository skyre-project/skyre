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

extern "C" unsigned char sub_140ceee40(ControlMap* self, Opaque_140ceee40_a2* a2, unsigned a3, int a4) {
    Guard g;
    g.p = 0;
    int v10 = 0xff;
    int v6 = 0;
    unsigned char result;
    if (a3 <= 1) {
        v6 = (a3 == 0);
        result = ControlMap_DoRemapButton(self, a2, a3, a4, &g, &v10);
        if (result) {
            ControlMap_DoRemapButton(self, a2, v6, 0xFF, &g, &v10);
            if ((int)BSFixedString_length((char* const*)&g.p)) {
                if (v10 != 0xFF)
                    ControlMap_DoRemapButton(self, &g, v6, v10, &g, &v10);
            }
        }
    } else {
        result = ControlMap_DoRemapButton(self, a2, a3, a4, &g, &v10);
    }
    return result;
}
