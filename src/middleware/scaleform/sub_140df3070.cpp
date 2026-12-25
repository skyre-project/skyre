// name: GFxImageCreator::LoadBuiltinImage  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.697; declared GImage * GFxImageCreator::LoadBuiltinImage(GFile *,GFxFileConstants::FileFormatType,GFxResource::ResourceUse,GFxLog *,GFxJpegSupportBase *,GFxPNGSupportBase *,GMemoryHeap *))
// Makes an image from a file of one of the formats that the library knows: JPEG, PNG, TGA and DDS.
#include "gfx_file.h"

struct GImage;
struct GMemoryHeap;

namespace {
enum FileFormat {  // GFxFileConstants::FileFormatType
    kFileJpeg = 10,
    kFilePng = 11,
    kFileTga = 13,
    kFileDds = 14,
};
enum ResourceUse { kUseBitmapAlpha = 3 };  // src: GUESS (confidence: medium) (GFxResource::ResourceUse)
enum ImageFormat { kImageNone = 0,
                   kImageA8 = 9 };  // GImageBase::ImageFormat

struct JpegSupport {  // GFxJpegSupportBase
    void** vtbl;  // 00

    __forceinline GImage* CreateImage(gfx::File* file, GMemoryHeap* heap) {
        return ((GImage * (*)(JpegSupport*, gfx::File*, GMemoryHeap*)) vtbl[2])(this, file, heap);
    }
};
struct PngSupport {  // GFxPNGSupportBase
    void** vtbl;  // 00

    __forceinline GImage* CreateImage(gfx::File* file, GMemoryHeap* heap) {
        return ((GImage * (*)(PngSupport*, gfx::File*, GMemoryHeap*)) vtbl[1])(this, file, heap);
    }
};
struct Log {  // GFxLog
    char unk00[0x18];                   // 00
    char logBase[8];                    // 18  GFxLogBase
};
}  // namespace

extern "C" void GFxLogBase_GFxLog_LogMessage(void* logBase, const char* format, ...);  // 140df3190: LogMessage
extern "C" GImage* GImage_ReadDDS(gfx::File* file, GMemoryHeap* heap);  // 140e6ab70: reads a DDS file
extern "C" GImage* GFxImage_ReadTga(gfx::File* file, ImageFormat wantedFormat, GMemoryHeap* heap);  // 140e6b3d0: reads a TGA file

extern "C" GImage* sub_140df3070(gfx::File* file, int format, int use, Log* log, JpegSupport* jpegSupport, PngSupport* pngSupport,
                                 GMemoryHeap* heap) {
    const char* name = file->GetFilePath();
    const char* message;
    switch (format) {
    case kFileJpeg:
        if (jpegSupport)
            return jpegSupport->CreateImage(file, heap);
        message = "Unable to load JPEG at URL \"%s\" - libjpeg not included\n";
        break;
    case kFilePng:
        if (pngSupport)
            return pngSupport->CreateImage(file, heap);
        message = "Unable to load PNG at URL \"%s\" - GFxPNGState not set\n";
        break;
    case kFileTga:
        return GFxImage_ReadTga(file, use == kUseBitmapAlpha ? kImageA8 : kImageNone, heap);
    case kFileDds:
        return GImage_ReadDDS(file, heap);
    default:
        message = "Default image loader failed to load '%s'";
        break;
    }
    if (log)
        GFxLogBase_GFxLog_LogMessage(log->logBase, message, name);
    return nullptr;
}
