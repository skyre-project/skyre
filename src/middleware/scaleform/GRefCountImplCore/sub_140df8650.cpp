// name: GFxLoadProcess::AddImportData  // src: FO4_PDB (order: Scaleform::GFx::LoadProcess::AddImportData; same size, bytes alike, no other candidate close; FO4 size 94, here 94)
// sub_140df8650: assigns a sequential ID to a node and appends it to a queue/list
#include "types/GFxImportData.h"
#include "types/GFxLoadProcess.h"
#include "types/GFxMovieDataDef__LoadTaskData.h"

extern "C" void sub_140df8650(GFxLoadProcess* self, GFxImportData* pimportData /* src: GUESS (medium) */) {
    pimportData->ImportIndex = self->ImportIndex;
    self->ImportIndex++;
    if (!self->pImportData)
        self->pImportData = pimportData;
    GFxMovieDataDef__LoadTaskData* loadData = self->pLoadData;
    if (!loadData->BindData_pImports) {
        loadData->BindData_pImports = (uint64_t)pimportData;
    } else {
        ((GFxImportData*)loadData->BindData_pImportsLast)->pNext = pimportData;
    }
    loadData->BindData_pImportsLast = (uint64_t)pimportData;
    self->ImportDataCount++;
}
