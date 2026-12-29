// name: GFx_DefineBitsJpegLoader  // src: SCALEFORM_SDK (GFx 3.3.94, declared in GFxTagLoaders.h: the tag is a picture whose JPEG tables are in another tag; its neighbour 140e0b0c0 is GFx_DefineBitsJpeg2Loader)
// sub_140e0af10: loads a picture of a SWF file (tag DefineBits): reads its id, has the JPEG system make an image from the data
// that follows and adds the image to the resources of the movie.
#include "gfx_stream.h"
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

extern "C" void GRefCountNTSImpl_Release(void* refCounted);  // 140cf3270: GRefCountImpl::Release
extern "C" void GFxLogBase_GFxStream_LogError(void* log, const char* format, ...);  // 140d63480: GFxLogBase::LogError
extern "C" void GFxStream_SyncFileStream(gfx::Stream* stream);  // 140d79d80: GFxStream::SyncFileStream
extern "C" GMemoryHeap* GFxMovieDataDef_LoadTaskData_GetImageHeap(void* loadData);  // 140d80510: GFxMovieDataDef::LoadTaskData::GetImageHeap
extern "C" unsigned long long GFxLoadStates_GetBindImageCreator(void* loadStates, unsigned int loadFlags);  // 140df9620: may the images be in the heap of all movies?
extern "C" void GFxLoadProcess_AddImageResource(void* process, unsigned int* resourceId, void* image);  // 140df8400: GFxLoadProcess::AddImageResource

extern "C" GMemoryHeap* DAT_143275ae0;  // GMemory::pGlobalHeap

namespace {
struct JpegInput {  // GJPEGInput
    virtual void Destroy(unsigned flags);
    virtual void StartImage();
};
struct Image;  // GImage
struct JpegSystem {  // GJPEGSystem; src: SCALEFORM_SDK (GJPEGUtil.h), which function has which slot: GUESS (confidence: medium)
    virtual void Destroy(unsigned flags);
    virtual void unk08();
    virtual Image* ReadImage(gfx::File* file, GMemoryHeap* heap);
    virtual void unk18();
    virtual void unk20();
    virtual Image* ReadImageWithTables(JpegInput* tables, GMemoryHeap* heap);
};

struct LoadStates {  // GFxLoadStates
    char unk00[0x48];                   // 00
    JpegSystem* jpegSystem;             // 48
};
static_assert(sizeof(LoadStates) == 0x50, "LoadStates layout");

struct LoadProcess {  // GFxLoadProcess
    char unk00[0x18];                   // 000
    LoadStates* loadStates;             // 018
    char unk20[0x18];                   // 020
    void* loadData;                     // 038
    char unk40[8];                      // 040
    gfx::Stream ownStream;              // 048
    char unkB0[0x288];                  // 0B0
    JpegInput* jpegTables;              // 338  from the tag JPEGTables
    unsigned int loadFlags;             // 340
    char unk344[0xA4];                  // 344
    gfx::Stream* altStream;             // 3E8

    __forceinline gfx::Stream* GetStream() { return altStream ? altStream : &ownStream; }
    __forceinline GMemoryHeap* ImageHeap() const {
        return GFxLoadStates_GetBindImageCreator(loadStates, loadFlags) ? GMemory_pGlobalHeap : GFxMovieDataDef_LoadTaskData_GetImageHeap(loadData);
    }
};
static_assert(sizeof(gfx::Stream) == 0x68 && sizeof(LoadProcess) == 0x3F0, "GFxLoadProcess layout");

__forceinline unsigned int ReadU16(gfx::Stream* stream) {
    const int bytesLeft = stream->dataSize - (int)stream->position;
    stream->Align();
    if (bytesLeft < 2)
        GFxStream_PopulateBuffer(stream, 2);
    const unsigned position = stream->position;
    const unsigned high = stream->buffer[position + 1];
    const unsigned low = stream->buffer[position];
    stream->position = position + 2;
    return low | high << 8;
}

__forceinline gfx::File* GetUnderlyingFile(gfx::Stream* stream) {
    GFxStream_SyncFileStream(stream);
    gfx::File* file = stream->file;
    stream->isFileMoved = true;
    return file;
}
}

extern "C" void sub_140e0af10(LoadProcess* process /* src: GUESS (high) */) {
    const unsigned int id = ReadU16(process->GetStream());  // src: GUESS (high)
    Image* image = nullptr;  // src: GUESS (high)
    JpegSystem* jpegSystem = process->loadStates->jpegSystem;  // src: GUESS (high)
    if (!jpegSystem) {
        GFxLogBase_GFxStream_LogError(process->GetStream(), "Error: Jpeg System is not installed - can't load jpeg image data\n");
    } else {
        GFxStream_SyncFileStream(process->GetStream());
        if (JpegInput* tables = process->jpegTables) {
            tables->StartImage();
            image = jpegSystem->ReadImageWithTables(tables, process->ImageHeap());
        } else {
            GMemoryHeap* heap = process->ImageHeap();  // src: GUESS (high)
            image = jpegSystem->ReadImage(GetUnderlyingFile(process->GetStream()), heap);
        }
    }

    unsigned int resourceId = id;  // src: GUESS (high)
    GFxLoadProcess_AddImageResource(process, &resourceId, image);
    if (image)
        GRefCountNTSImpl_Release(image);
}
