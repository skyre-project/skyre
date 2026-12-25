// name: BSShaderManager::BSShaderManager  // src: LE_MAP (??0BSShaderManager@@AAE@XZ, best candidate within its source file (tools: small pool), confidence: low: score 6.0, 2.4 above the next one)
// sub_141020970: lazily CoCreateInstance's cached COM object, QI's the arg, reads a DWORD via vtable calls.
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" void* DAT_1433364d8;
extern "C" char DAT_141a753d8[];
extern "C" char DAT_141a75d10[];
extern "C" char DAT_141a75d00[];

namespace {
struct Ref {
    void* p;
    ~Ref() {
        if (p) (*(void (**)(void*))(*(char**)p + 0x10))(p);
    }
};
}

extern "C" __int64 sub_141020970(__int64 query /* src: GUESS (low) */) {
    void* comObj = g_BSShaderManager_ctor_data;  // src: GUESS (medium) cached COM instance
    if (!comObj) {
        if (CoCreateInstance(*(const GUID*)Table_MemoryManager_GetComInstance, 0, 1, *(const GUID*)Table_MemoryManager_GetComInstance_2, &g_BSShaderManager_ctor_data) < 0) {
            g_BSShaderManager_ctor_data = 0;
            return 0;
        }
        comObj = g_BSShaderManager_ctor_data;
        if (!comObj) return 0;
    }
    Ref r;  // src: GUESS (medium) RAII holder for the QI'd interface, released on scope exit
    r.p = 0;
    unsigned result = 0;  // src: GUESS (medium) return value, 0 on failure
    long hr = (*(long (**)(void*, __int64, void**))(*(char**)comObj + 0x30))(comObj, query, &r.p);  // src: GUESS (medium) HRESULT of the last call
    if (hr >= 0) {
        int flags = 0;  // src: GUESS (low) value read via vtable slot 0x18
        hr = (*(long (**)(void*, int*))(*(char**)r.p + 0x18))(r.p, &flags);
        if (hr >= 0 && flags == 0x20) {
            void* innerObj = 0;  // src: GUESS (medium) interface QI'd from r.p
            unsigned value = 0;  // src: GUESS (low) DWORD read from innerObj
            if ((*(long (**)(void*, void*, void**))(*(char**)r.p))(r.p, Table_DirectX_ResizeSeparateColorAndAlpha, &innerObj) < 0 ||
                (*(long (**)(void*, unsigned*))(*(char**)innerObj + 0x68))(innerObj, &value) < 0) {
                result = 0;
            } else {
                result = value;
            }
            if (innerObj) {
                (*(void (**)(void*))(*(char**)innerObj + 0x10))(innerObj);
                innerObj = 0;
            }
        }
    }
    return result;
}
