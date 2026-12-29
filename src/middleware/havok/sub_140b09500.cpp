// name: hkbEvaluateHandleModifier::hkbEvaluateHandleModifier  // src: LE_MAP (??0hkbEvaluateHandleModifier@@IAE@ABV0@@Z, matched by the vtables it references: hkbEvaluateHandleModifier,hkbHandle,hkbModifier)
// sub_140b09500: hkbEvaluateHandleModifier copy constructor (this=a1, src=a2), returns this.
#include "types/hkbEvaluateHandleModifier.h"
#include <intrin.h>
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" void* hkbNode_ctor(void** self, char* src);  // 140adbd30
extern "C" char DAT_1419de6c8[];
extern "C" char DAT_1419dfed8[];
extern "C" char DAT_1419dd4b8[];

extern "C" char* sub_140b09500(hkbEvaluateHandleModifier* a1, hkbEvaluateHandleModifier* mod /* src: FO4_PDB */ /* name src: FO4_PDB */) {
    hkbNode_ctor((void**)a1, (char*)mod);
    (*(void**)a1) = hkbModifier_vftable;
    *(unsigned char*)&a1->enable = mod->enable;
    (*(void**)a1) = hkbEvaluateHandleModifier_vftable;
    *(long long*)&a1->handle = 0;
    (*(__m128*)(unsigned char*)&a1->handlePositionOut) = *(__m128*)&mod->handlePositionOut;
    (*(__m128*)(unsigned char*)&a1->handleRotationOut) = *(__m128*)&mod->handleRotationOut;
    *(unsigned char*)&a1->isValidOut = 0;
    *(int*)&a1->extrapolationTimeStep = *(int*)&mod->extrapolationTimeStep;
    *(int*)&a1->handleChangeSpeed = *(int*)&mod->handleChangeSpeed;
    *(unsigned char*)&a1->handleChangeMode = mod->handleChangeMode;
    *(void**)&a1->oldHandle = hkbHandle_vftable;
    *(int*)&a1->oldHandle.memSizeAndFlags = 0x1ffff;
    return (char*)a1;
}
