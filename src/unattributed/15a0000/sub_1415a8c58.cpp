// name: __scrt_is_managed_app  // src: GUESS (confidence: high) (checks MZ and PE signatures, then the CLR COM descriptor data directory, matching the CRT managed-ap)
// __scrt_is_managed_app: true if the main module's PE headers look like a managed (CLR-header) image.
#include <windows.h>

namespace {
// Struct_1415a8c58_ntHeaders: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415a8c58_ntHeaders {
    unsigned int signature;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x14];
    unsigned short optionalMagic;  // 18  src: GUESS (medium)
    unsigned char _pad_1A[0x6A];
    unsigned int directoryCount;  // 84  src: GUESS (medium)
    unsigned char _pad_88[0x70];
    unsigned int runtimeHeaderAddress;  // F8  src: GUESS (medium)
    unsigned char _pad_FC[0x4];
};
static_assert(sizeof(Struct_1415a8c58_ntHeaders) == 0x100, "Struct_1415a8c58_ntHeaders layout");
}

namespace {
// Struct_1415a8c58_moduleBase: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1415a8c58_moduleBase {
    unsigned short dosSignature;  // 00  src: GUESS (medium)
    unsigned char _pad_2[0x3A];
    int ntHeaderOffset;  // 3C  src: GUESS (medium)
};
static_assert(sizeof(Struct_1415a8c58_moduleBase) == 0x40, "Struct_1415a8c58_moduleBase layout");
}

extern "C" bool sub_1415a8c58() {
    Struct_1415a8c58_moduleBase* moduleBase = (Struct_1415a8c58_moduleBase*)GetModuleHandleW(nullptr);  // src: GUESS (medium) (base of main module image)
    bool result = false;  // src: GUESS (low) (default return value)
    if (moduleBase) {
        // 0x5A4D = 'MZ' DOS signature
        if (moduleBase->dosSignature == 0x5A4D) {
            // e_lfanew at 0x3C points to the NT headers
            Struct_1415a8c58_ntHeaders* ntHeaders = (Struct_1415a8c58_ntHeaders*)((char*)moduleBase + moduleBase->ntHeaderOffset);  // src: GUESS (high) (PE e_lfanew at 0x3C)
            // 0x4550 = 'PE\0\0', 0x20B = PE32+ optional header magic
            if (ntHeaders->signature == 0x4550 && ntHeaders->optionalMagic == 0x20B && ntHeaders->directoryCount > 0xE  // data directory count
                && ntHeaders->runtimeHeaderAddress) {  // CLR runtime header directory RVA
                return true;
            }
        }
    }
    return result;
}
