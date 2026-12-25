// NiColorData: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiColorData.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with NiColorData.cpp.
#include "types/NiColorData.h"
#include <intrin.h>
#include <windows.h>
#include "global_names.h"  // global names
extern "C" char DAT_14181fb48[];
extern "C" char DAT_1417fffb8[];
extern "C" void* DAT_14331e790[];
extern "C" char DAT_14331c620[];

// sub_140f61f00  name: NiColorData::~NiColorData  // src: EXE (RTTI NiColorData; destructor stores vtbl_14181fb48)
void** NiColorData::Destruct() {
    SKD_FN(140f61f00);
    (*(const NiColorData_vtbl**)(this)) = (const NiColorData_vtbl*)NiColorData_vftable;
    NiColorKey* owned = this->keys;  // src: GUESS (medium) field at +0x18 is released
    if (owned) {
        ((void (*)(void*))g_NiColorData_dtor_data[*(int*)&this->type])(owned);
    }
    *(void**)this = NiRefObject_vftable;
    _InterlockedDecrement((volatile long*)NiRefObject_ms_uiObjects);
    return (void**)NiRefObject_vftable;
}
