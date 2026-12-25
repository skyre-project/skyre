// name: GFxLoaderImpl::DetectFileFormat  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.721; declared GFxFileConstants::FileFormatType GFxLoaderImpl::DetectFileFormat(GFile *))
// Tells the format of a file from its first four bytes. A TGA file has no mark of its own and is known by its name.
#include "gfx_file.h"

namespace {
enum FileFormat : int {  // GFxFileConstants::FileFormatType
    kUnopened = 0,
    kUnknown = 1,
    kSwf = 2,
    kGfx = 3,
    kJpeg = 10,
    kPng = 11,
    kGif = 12,
    kTga = 13,
    kDds = 14,
};
}  // namespace

extern "C" int GString_CompareNoCase(const char* left, const char* right);  // 140cfe2f0: GString::CompareNoCase
extern "C" const char* crt_strrchr_a97fe(const char* text, int character);  // 1415a97fe: strrchr

static __forceinline FileFormat FormatOfMark(const unsigned char* mark) {
    const auto continuesWith = [=](unsigned char second, unsigned char third) { return mark[1] == second && mark[2] == third; };
    switch (mark[0]) {
    case 'C':  // with compressed data
    case 'F':
        return continuesWith('W', 'S') ? kSwf : continuesWith('F', 'X') ? kGfx
                                                                        : kUnknown;
    case 'G':
        return continuesWith('I', 'F') && mark[3] == '8' ? kGif : continuesWith('F', 'X') ? kGfx
                                                                                          : kUnknown;
    case 'D':
        return continuesWith('D', 'S') ? kDds : kUnknown;
    case 0x89:
        return continuesWith('P', 'N') && mark[3] == 'G' ? kPng : kUnknown;
    case 0xFF:
        return mark[1] == 0xD8 ? kJpeg : kUnknown;
    default:
        return kUnknown;
    }
}

static __forceinline bool IsTgaName(const char* path) {
    const char* extension = path ? crt_strrchr_a97fe(path, '.') : nullptr;
    return extension && GString_CompareNoCase(extension, ".tga") == 0;
}

extern "C" int sub_140df5310(gfx::File* file) {
    if (!file)
        return kUnopened;
    const int position = file->Tell();
    unsigned char mark[4] = {};
    if (file->Read(mark, sizeof(mark)) <= 0)
        return kUnknown;
    const FileFormat format = FormatOfMark(mark);
    file->Seek(position, gfx::kSeekStart);
    if (format == kUnknown && IsTgaName(file->GetFilePath()))
        return kTga;
    return format;
}
