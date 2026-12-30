// name: ContentMenu_ShowSpinner  // src: GUESS (confidence: medium) (calls ShowSpinner in the movie with a text)
// Queries the "ShowSpinner" flag on a 16-byte record via sub_140cf6160 and forwards to sub_140cf6890 when bit 6 is set.
#include "types/Struct_14056ffd0.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"

extern "C" unsigned char GFxValue_ObjectInterface_Invoke(void** self, char* slot2, long long extra, const char* name, char* recs, unsigned count, char resolve);  // 140cf6160
extern "C" void GFxValue_ObjectInterface_ObjectRelease(void* unused, char* t, int* p);  // 140cf6890
extern "C" char str_1418eec90[];

namespace {
struct Rec {
    void* h;
    unsigned flags;
    void* d;
};
}

extern "C" long long sub_140570330(Struct_14056ffd0* menu /* src: GUESS (high) */, char* payload /* src: GUESS (high) */) {
    try {
        unsigned v = menu->menuObjectType & 0x8f;
        if (v >= 2) {
            Rec rec;
            rec.h = 0;
            rec.flags = 4;
            rec.d = payload;
            GFxValue_ObjectInterface_Invoke((void**)menu->menuObjectInterface, (char*)menu->menuObjectData, 0,
                                            str_ShowSpinner, (char*)&rec, 1,
                                            (menu->menuObjectType & 0x8f) == 8);
            unsigned res = rec.flags >> 6;
            if (rec.flags & 0x40) {
                GFxValue_ObjectInterface_ObjectRelease(rec.h, (char*)&rec, (int*)payload);
            }
            return res;
        }
        return v;
    } catch (...) {
        throw;
    }
}
