// name: GFx_MetadataLoader  // src: SCALEFORM_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.500, 1 matched callees agree; declared void GFx_MetadataLoader(GFxLoadProcess *,GFxTagInfo const &))
// Reads the tag with the film's description, a text in XML, gives it to the film and writes its start to the log.
#include "types/GFxLoadProcess.h"
#include "gfx_object.h"
#include "gfx_stream.h"
#include "global_names.h"  // global names

struct LoadTaskData;

extern "C" void GFxMovieDataDef_LoadTaskData_SetMetadata(LoadTaskData* data, const void* metadata, int size);  // 140d828b0: SetMetadata
extern "C" void GFxLogBase_LogParse_2b8b0(void* log, const char* format, ...);  // 140d2b8b0: LogParseMessage

extern "C" void sub_140e0cb10(GFxLoadProcess* process) {
    constexpr int kMaxLoggedSize = 255;
    const int tagEnd = GFxStream_GetTagEndPosition(gfx::StreamOf(process));
    const int size = tagEnd - gfx::StreamOf(process)->Tell();
    auto* metadata = (unsigned char*)gfx::AllocateIn(GMemory_pGlobalHeap, (long long)size + 1);
    if (!metadata)
        return;
    for (int i = 0; i < size; ++i)
        metadata[i] = gfx::StreamOf(process)->ReadU8();
    GFxMovieDataDef_LoadTaskData_SetMetadata((LoadTaskData*)process->pLoadData, metadata, size);

    metadata[size < kMaxLoggedSize ? size : kMaxLoggedSize] = '\0';
    GFxLogBase_LogParse_2b8b0(gfx::LogOf(process), "  metadata: %s\n", metadata);
    gfx::Free(metadata);
}
