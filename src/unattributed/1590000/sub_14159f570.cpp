// name: IsComComponentAvailable  // src: GUESS (confidence: low) (CoCreateInstance probe, vtable call returning a word compared against 0xFFFF, then Release)
// Probe COM object via CoCreateInstance; query vslot 0x58 for word==-1, release via vslot 0x10.
#include "public_slots.h"
#include <stdint.h>
#include "global_names.h"  // global names
extern "C" __declspec(dllimport) long CoCreateInstance(void* rclsid, void* outer, unsigned long ctx, void* riid, void** ppv);
extern "C" char DAT_141b543d8[];
extern "C" char DAT_141b52fa8[];

extern "C" int sub_14159f570() {
    void* ppv = 0;  // src: GUESS (high) (out-pointer filled by CoCreateInstance)
    unsigned char ok = 0;  // src: GUESS (medium) (boolean result of the 0xFFFF check)
    if (CoCreateInstance(Table_IsComComponentAvailable_2, 0, 0x17, Table_IsComComponentAvailable, &ppv) >= 0) {
        try {
            unsigned short w = 0;  // src: GUESS (medium) (word returned by vslot 0x58)
            long hr = ((long (*)(void*, unsigned short*))(*(INetworkListManager_vtbl**)ppv)->get_IsConnectedToInternet)(ppv, &w);  // src: GUESS (medium) (HRESULT of the vslot call); class: GUESS (confidence: medium) (read, not recorded)
            if (hr >= 0) {
                ok = (w == 0xFFFF);
            }
            ((unsigned long (*)(void*))(*(IUnknown_vtbl**)ppv)->Release)(ppv);  // class: GUESS (confidence: medium) (read, not recorded)
        } catch (...) {
            return 0;
        }
        return ok;
    }
    return 0;
}
