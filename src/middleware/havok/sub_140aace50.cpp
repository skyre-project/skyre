// name: hkStdioStreamReader::~hkStdioStreamReader  // src: LE_MAP (??1hkStdioStreamReader@@UAE@XZ, matched by the vtables it references: hkBaseObject,hkStdioStreamReader)
// sub_140aace50: hkStdioStreamReader dtor body -- set derived vtbl, fclose(+0x18) if set, set base vtbl, return it.
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" char DAT_1419befd0[];
extern "C" char DAT_141820b98[];
extern "C" __declspec(dllimport) int fclose(void*);

extern "C" void** sub_140aace50(void** self) {
    *self = hkStdioStreamReader_vftable;
    void* f = self[3];
    if (f)
        fclose(f);
    *self = hkBaseObject_vftable;
    return (void**)hkBaseObject_vftable;
}
