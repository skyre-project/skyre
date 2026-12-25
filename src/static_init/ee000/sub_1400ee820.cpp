// name: hkbEventRaisedInfo_RegisterType  // src: GUESS (confidence: medium) (forwards the "hkbEventRaisedInfo" name string with fixed descriptor args to a registration helper in)
// Forwards the hkbEventRaisedInfo class registration to sub_140ab1660 with fixed descriptor args.
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" long long hkClass_ctor(void* a, const char* name, void* b, int c,
                                   void* d, unsigned e, void* f, unsigned g,
                                   void* h, unsigned i, void* j, void* k,
                                   unsigned l, unsigned m);

extern "C" char DAT_143339710[];
extern "C" char DAT_14325acd0[];
extern "C" char off_141A947F0[];

extern "C" long long sub_1400ee820() {
    return hkClass_ctor((void*)g_hkClass_10, "hkbEventRaisedInfo", (void*)hkReferencedObjectClass, 0x30,
                         (void*)0, 0u, (void*)0, 0u,
                         (void*)off_141A947F0, 5u, (void*)0, (void*)0, 0u, 2u);
}
