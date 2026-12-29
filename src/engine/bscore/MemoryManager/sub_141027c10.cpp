// name: DirectX::_EncodeSingleFrame  // src: FO4_PDB (DirectX::_EncodeSingleFrame, confidence: high; stands at the same place in 2 paired functions; 5 neighbours of the same source file paired; size 0.99; callees same 1, other 0)
// Reconstructed: QI-chain property/stream helper (sub_141027c10), returns HRESULT.
#include "types/Struct_141027c10.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

// Opaque_141027c10_inObject: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141027c10_inObject;

namespace {
// Struct_141027c10_clsid: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141027c10_clsid {
    unsigned long long unk00;           // 00
    unsigned long long unk08;           // 08
};
static_assert(sizeof(Struct_141027c10_clsid) == 0x10, "Struct_141027c10_clsid layout");
}

extern "C" void* DirectX_GetWIC();  // 141020aa0
extern "C" int DirectX_EncodeImage(const void* img, unsigned int flags, void* frame, void* props);  // 141027690
extern "C" unsigned long long DAT_141a75598;
extern "C" unsigned long long DAT_141a755a0;

namespace {
struct PropVal {  // PROPBAG2
    unsigned long long q[3];
    unsigned long long x[2];  // 18  clsid
};
static_assert(sizeof(PropVal) == 0x28, "PropVal layout");
}

extern "C" int sub_141027c10(unsigned int* outResult /* src: GUESS (low) */,
                             int flags /* src: GUESS (low) */,
                             Struct_141027c10* clsid /* src: GUESS (medium) */,
                             Opaque_141027c10_inObject* inObject /* src: GUESS (low) */) {
    void* service;  // src: GUESS (low)
    int hr;  // src: GUESS (high)
    void** resultObj;  // src: GUESS (medium)
    void* propStore;  // src: GUESS (medium)
    void* outArr[2];  // src: GUESS (medium)
    void** propObj;  // src: GUESS (medium)
    PropVal propVariant;  // src: GUESS (medium)
    unsigned short propDesc[12];  // src: GUESS (medium)

    outArr[1] = (void*)(long long)-2;
    if (!inObject)
        return 0x80070057;  // E_INVALIDARG
    service = DirectX_GetWIC();  // MemoryManager_GetComInstance
    if (!service)
        return 0x80004002;  // E_NOINTERFACE
    propStore = 0;
    hr = (*(int (**)(void*, void*, unsigned int, void**))(*(char**)service + 0x40))(service, clsid, 0, &propStore);
    if (hr >= 0) {
        hr = (*(int (**)(void*, void*, int))(*(char**)propStore + 0x18))(propStore, inObject, 2);
        if (hr >= 0) {
            outArr[0] = 0;
            propObj = 0;
            hr = (*(int (**)(void*, void**, void**))(*(char**)propStore + 0x50))(propStore, outArr, (void**)&propObj);
            if (hr >= 0) {
                // Only the V5-header GUID path sets the BMP property; other CLSIDs skip it.
                if (clsid->unk00 == Table_GetStaticEntryForIndex &&
                    clsid->unk08 == kInt64_0xE3CB716490A7EBBD &&
                    (propVariant.q[0] = 0,
                     propVariant.q[1] = 0,
                     propVariant.x[0] = 0,
                     propVariant.x[1] = 0,
                     propVariant.q[2] = (unsigned long long)L"EnableV5Header32bppBGRA",
                     propDesc[0] = 0xB,
                     propDesc[4] = 0xFFFF,
                     (*(int (**)(void*, int, void*, void*))((char*)*propObj + 0x20))(propObj, 1, &propVariant, propDesc) < 0)) {
                    if (propObj)
                        (*(void (**)(void*))((char*)*propObj + 0x10))(propObj);
                    resultObj = 0;
                    propObj = 0;
                } else {
                    resultObj = propObj;
                }
                hr = DirectX_EncodeImage(outResult, flags, outArr[0], resultObj);  // EncodeWICFrame
                if (hr >= 0) {
                    hr = (*(int (**)(void*))(*(char**)propStore + 0x58))(propStore);
                    if (hr >= 0)
                        hr = 0;
                }
            }
            if (propObj) {
                (*(void (**)(void*))((char*)*propObj + 0x10))(propObj);
                propObj = 0;
            }
            if (outArr[0]) {
                (*(void (**)(void*))(*(char**)outArr[0] + 0x10))(outArr[0]);
                outArr[0] = 0;
            }
        }
    }
    if (propStore)
        (*(void (**)(void*))(*(char**)propStore + 0x10))(propStore);
    return hr;  // src: GUESS (low)
}
