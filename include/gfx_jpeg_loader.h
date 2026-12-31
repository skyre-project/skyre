// gfx_jpeg_loader.h -- what the loaders of pictures in a SWF file have in common.
// Class names: src: SCALEFORM_SDK (GJPEGUtil.h); which function has which slot: GUESS (confidence: medium)
#pragma once
#include "gfx_load_process.h"
#include "gfx_stream.h"
#include "types/GFxLoadStates.h"

extern "C" void GFxLogBase_GFxStream_LogError(GFxStream* log, const char* format, ...);  // 140d63480: GFxLogBase::LogError
extern "C" void GFxLogBase_GFxLoadProcess_LogError(void* log, const char* format, ...);  // 140e0ebb0: the same for a load process
extern "C" GMemoryHeap* GFxMovieDataDef_LoadTaskData_GetImageHeap(GFxMovieDataDef__LoadTaskData* loadData);  // 140d80510: GFxMovieDataDef::LoadTaskData::GetImageHeap
extern "C" unsigned long long GFxLoadStates_GetBindImageCreator(GFxLoadStates* loadStates, unsigned int loadFlags);  // 140df9620: may the images be in the heap of all movies?
extern "C" void GFxLoadProcess_AddImageResource(GFxLoadProcess* process, unsigned int* resourceId, void* image);  // 140df8400: GFxLoadProcess::AddImageResource

namespace gfx {

struct Image;  // GImage
struct JpegSystem {  // GJPEGSystem
    virtual void Destroy(unsigned flags);
    virtual JpegInput* CreateSwfJpeg2HeaderOnly(File* file);                 // 08  reads the tables that several pictures use
    virtual Image* ReadImage(File* file, GMemoryHeap* heap);                 // 10
    virtual void unk18();
    virtual Image* ReadSwfJpeg2(File* file, GMemoryHeap* heap);              // 20  a picture with tables of its own
    virtual Image* ReadImageWithTables(JpegInput* tables, GMemoryHeap* heap);  // 28
    virtual Image* ReadSwfJpeg3(File* file, GMemoryHeap* heap);              // 30  the same, with room for transparency
};

__forceinline GMemoryHeap* ImageHeapOf(GFxLoadProcess* process) {
    return GFxLoadStates_GetBindImageCreator(process->pLoadStates, process->LoadFlags) ? GMemory_pGlobalHeap
                                                                                        : GFxMovieDataDef_LoadTaskData_GetImageHeap(process->pLoadData);
}

// The resource keeps a reference to the image; the image may be null.
__forceinline void AddImageResource(GFxLoadProcess* process, unsigned int resourceId, void* image) { GFxLoadProcess_AddImageResource(process, &resourceId, image); }

}  // namespace gfx
