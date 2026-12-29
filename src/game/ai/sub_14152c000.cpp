// name: AIPackage_DispatchMode  // src: GUESS (confidence: low) (switches on mode to three different calls, one virtual dispatch and two helpers, no clear owner)
// Dispatches on mode (0: vfunc +0xB8, 1: sub_140fee650, 2: sub_140ff5c90).
#include "types/NiAVObject.h"
#include "types/NiCullingProcess.h"
#include "types/NiCamera.h"
#include "types/BSCullingProcess.h"
#include <stdint.h>
#include "types/BSGeometryListCullingProcess.h"
struct BSGeometryListCullingProcess;

namespace {
// Struct_14152c000_extra: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14152c000_extra {
    void* unk00;  // 00
    unsigned char _pad_8[0x8];
    unsigned int unk10;  // 10
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_14152c000_extra) == 0x18, "Struct_14152c000_extra layout");
}

extern "C" void* BSCullingProcess_ProcessObjectArray(BSCullingProcess* self, char* a2, NiCamera* a3, unsigned char a4, char queueMode);  // 140fee650
extern "C" void* BSGeometryListCullingProcess_SubmitCollectedGeometry(BSGeometryListCullingProcess* a1, void* cullingProcess, char a3);  // 140ff5c90

extern "C" void* sub_14152c000(int mode /* src: GUESS (high) */, BSCullingProcess* self /* src: GUESS (medium) */, NiCamera* first /* src: GUESS (low) */, NiAVObject* second /* src: GUESS (low) */, Struct_14152c000_extra* extra /* src: GUESS (low) */, BSGeometryListCullingProcess* altTarget /* src: GUESS (low) */, unsigned char flags /* src: GUESS (low) */, char value /* src: GUESS (low) */) {
    if (mode == 0) {
        if (first && second) {
            return (void*)self->Process2(first, second, 0);
        }
    } else if (mode == 1) {
        return BSCullingProcess_ProcessObjectArray(self, (char*)extra, first, flags, value);
    } else if (mode == 2) {
        return BSGeometryListCullingProcess_SubmitCollectedGeometry(altTarget, self, value);
    }
    return nullptr;
}
