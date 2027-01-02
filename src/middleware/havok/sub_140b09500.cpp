// name: hkbEvaluateHandleModifier::hkbEvaluateHandleModifier  // src: LE_MAP (??0hkbEvaluateHandleModifier@@IAE@ABV0@@Z, matched by the vtables it references: hkbEvaluateHandleModifier,hkbHandle,hkbModifier)
// sub_140b09500: hkbEvaluateHandleModifier copy constructor (this=a1, src=a2), returns this.
// compiler: Visual C++ 2015 (the original was built with it, docs/compilers.md)
#include "types/hkbEvaluateHandleModifier.h"
#include <intrin.h>
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" void* hkbNode_ctor(void** self, char* src);  // 140adbd30
extern "C" char DAT_1419de6c8[];
extern "C" char DAT_1419dfed8[];
extern "C" char DAT_1419dd4b8[];

extern "C" char* sub_140b09500(hkbEvaluateHandleModifier* self /* src: GUESS (high) */, hkbEvaluateHandleModifier* mod /* src: FO4_PDB */ /* name src: FO4_PDB */) {
    hkbNode_ctor((void**)self, (char*)mod);
    (*(void**)self) = hkbModifier_vftable;
    *(unsigned char*)&self->enable = mod->enable;
    (*(void**)self) = hkbEvaluateHandleModifier_vftable;
    *(long long*)&self->handle = 0;
    (*(__m128*)(unsigned char*)&self->handlePositionOut) = *(__m128*)&mod->handlePositionOut;
    (*(__m128*)(unsigned char*)&self->handleRotationOut) = *(__m128*)&mod->handleRotationOut;
    *(unsigned char*)&self->isValidOut = 0;
    *(int*)&self->extrapolationTimeStep = *(int*)&mod->extrapolationTimeStep;
    *(int*)&self->handleChangeSpeed = *(int*)&mod->handleChangeSpeed;
    *(unsigned char*)&self->handleChangeMode = mod->handleChangeMode;
    *(void**)&self->oldHandle = hkbHandle_vftable;
    *(int*)&self->oldHandle.memSizeAndFlags = 0x1ffff;
    return (char*)self;
}
