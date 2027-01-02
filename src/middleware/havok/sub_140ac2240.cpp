// name: hkMemoryTracker::getInstance  // src: FO4_PDB (hkMemoryTracker::getInstance, grow rv6 G1)
// compiler: Visual C++ 2015 (the original was built with it, docs/compilers.md)
#include <intrin.h>
#include "function_static.h"
#include "global_names.h"  // global names
extern "C" char DAT_1419c04cc[];
extern "C" char DAT_1419c0310[];
// sub_140ac2240: magic-static getter, lazy TLS-guarded init, returns &off_1420BE158
extern "C" void* DAT_14325bb78;

extern "C" void* sub_140ac2240() {
    void* tracker = DAT_14325bb78;
    if (!tracker) {
        static StaticInterfaceAt<DAT_1419c04cc, 0xc, hkMemoryTracker_vftable> dummy;
        tracker = &dummy;
    }
    return tracker;
}
