// name: GridCellArray::KillAll  // src: COMMONLIB (vtable slot 0x2: void KillAll() override)
// sub_140227280: call 140226cd0(a1); if 1401c2280(DAT_14219ded8) low byte set, tail-jump 1402cc790, else return its result
#include "types/GridCellArray.h"
#include "global_names.h"  // global names
extern "C" void GridArray_KillAll(void*** a);  // 140226cd0
extern "C" unsigned int TESDataHandler_GetClearingData(char* a);  // 1401c2280
extern "C" __int64 TESObjectCELL_KillStatics();  // 1402cc790
extern "C" void* DAT_14219ded8;

extern "C" __int64 sub_140227280(GridCellArray* self) {
    GridArray_KillAll((void***)self);
    unsigned int r = TESDataHandler_GetClearingData((char*)g_pTESDataHandler);
    if ((unsigned char)r)
        return TESObjectCELL_KillStatics();
    return r;
}
