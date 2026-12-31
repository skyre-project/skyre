// name: GFxLoadProcess::BeginSWFLoading  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.978, 1 matched callees agree; declared bool GFxLoadProcess::BeginSWFLoading(GFile *))
// Starts to read an SWF file. If its head is fine, the movie's data gets to know the movie's header.
#include "types/GFxLoadProcess.h"
#include "types/GFxLoadStates.h"

struct GFile;

extern "C" bool GFxSWFProcessInfo_Initialize(GFxSWFProcessInfo* processInfo, GFile* file, GFxLog* log, GFxZlibSupportBase* zlib, GFxParseControl* parseControl, bool parseMessages);  // 140df5c00
extern "C" void GFxMovieDataDef_LoadTaskData_BeginSWFLoading(void* movieData, GFxMovieHeaderData* header);  // 140d7dbe0

extern "C" bool sub_140df86b0(GFxLoadProcess* self, GFile* file) {
    const GFxLoadStates* states = self->pLoadStates;
    if (!GFxSWFProcessInfo_Initialize(&self->ProcessInfo, file, states->pLog, states->pZlibSupport, states->pParseControl, true))
        return false;
    GFxMovieDataDef_LoadTaskData_BeginSWFLoading(self->pLoadData, &self->ProcessInfo.Header);
    return true;
}
