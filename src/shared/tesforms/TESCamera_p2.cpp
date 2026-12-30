// TESCamera: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TESCamera.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with TESCamera.cpp.
#include "types/NiNode.h"
#include "types/TESCamera.h"
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140558c80_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140558c80_self {
    unsigned char _pad_0[0x14];
    float translationY;                        // 14  src: GUESS (medium)
    float translationZ;                        // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140558c80_self) == 0x1C, "Struct_140558c80_self layout");
}
extern "C" char vtbl_1418ebbe0[];
extern "C" char DAT_1420ccb20[];
extern "C" char DAT_1420ccb24[];
extern "C" char DAT_1420ccc28[];
extern "C" char DAT_1420ccc2c[];
extern "C" char DAT_1420ccc30[];

// sub_140558e10  name: TESCamera::GetCameraRoot  // src: FO4_PDB (TESCamera::GetCameraRoot, Diaphora partial match (Local affinity, ratio 0.887), agrees with candidate rank 1)
// sub_140558e10: refcounted pointer assign from self+0x20 into *dst; returns *dst != nullptr
bool TESCamera::GetCameraRoot(NiNode** aspRoot /* name src: FO4_PDB */) {
    SKD_FN(140558e10);
    NiNode* oldRef = *aspRoot;  // src: GUESS (medium)
    NiNode* newRef = this->cameraRoot;  // src: GUESS (low)
    if (*aspRoot != newRef) {
        if (newRef)
            _InterlockedIncrement((volatile long*)&newRef->_refCount);
        *aspRoot = newRef;
        // drop the reference on the previous value; destroy it when the count hits zero
        if (oldRef && _InterlockedExchangeAdd((volatile long*)&oldRef->_refCount, -1) == 1)
            oldRef->DeleteThis();
    }
    return *aspRoot != 0;
}

// sub_140558c80  name: TESCamera::TESCamera  // src: FO4_PDB (order: between 140556dd0 and 140558dd0; same size, bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 96, here 96)
// sub_140558c80 -- TESCamera constructor: vtable, five default floats copied from globals (+0x8..+0x18),
// zeroed state (+0x1c dword, +0x20/+0x28 qwords) and the enabled byte at +0x30 = 1; returns self.
TESCamera* TESCamera::Construct_140558c80() {
    SKD_FN(140558c80);
    *(void**)this = vtbl_1418ebbe0;
    this->rotationInput.unk00 = *(float*)g_PlayerCamera_SetCameraRoot_float;
    this->rotationInput.unk04 = *(float*)g_MapMenu_UpdateEdgePan_float;
    *(float*)&this->translationInput = *(float*)g_TESCamera_ctor_float;
    ((Struct_140558c80_self*)this)->translationY = *(float*)g_TESCamera_ctor_float_2;
    ((Struct_140558c80_self*)this)->translationZ = *(float*)g_TESCamera_ctor_float_3;
    *(unsigned int*)&this->zoomInput = 0;
    this->cameraRoot = 0;
    this->currentState = 0;
    this->enabled = 1;
    return this;
}
