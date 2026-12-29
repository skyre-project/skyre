// name: GFxLoadProcess::BeginSWFLoading  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.978, 1 matched callees agree; declared bool GFxLoadProcess::BeginSWFLoading(GFile *))
// Starts to read an SWF file. If its head is fine, the movie's data gets to know the movie's header.
#include <stddef.h>

struct GFile;

namespace {
struct LoadStates {
    char unk00[0x18];                   // 00
    void* log;                          // 18
    void* zlibSupport;                  // 20
    char unk28[0x28];                   // 28
    void* parseControl;                 // 50
};
static_assert(offsetof(LoadStates, parseControl) == 0x50, "layout");

// field names: those of GFxLoadProcess at the same offsets
struct LoadProcess {
    char unk00[0x18];                   // 00
    LoadStates* loadStates;             // 18
    char unk20[0x18];                   // 20
    void* movieData;                    // 38
    char pDataDef_Unsafe[0x8];                    // 40
    char processInfo[0x280];            // 48  GFxSWFProcessInfo
    char header[0x8];                   // 2C8
};
static_assert(offsetof(LoadProcess, processInfo) == 0x48 && offsetof(LoadProcess, header) == 0x2C8, "GFxLoadProcess layout");
}  // namespace

extern "C" bool GFxSWFProcessInfo_Initialize(void* processInfo, GFile* file, void* log, void* parseControl, void* zlibSupport, bool parseMessages);  // 140df5c00
extern "C" void GFxMovieDataDef_LoadTaskData_BeginSWFLoading(void* movieData, void* header);  // 140d7dbe0

extern "C" bool sub_140df86b0(LoadProcess* self, GFile* file) {
    const LoadStates* states = self->loadStates;
    if (!GFxSWFProcessInfo_Initialize(self->processInfo, file, states->log, states->parseControl, states->zlibSupport, true))
        return false;
    GFxMovieDataDef_LoadTaskData_BeginSWFLoading(self->movieData, self->header);
    return true;
}
