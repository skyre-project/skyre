// name: BSFileStream_OpenPath  // src: GUESS (confidence: low) (converts a path to wide chars via mbstowcs, builds two handles, optionally applies the path when mod)
// sub_14100ee30: builds two wide-string-backed handles from a path and a 5th-arg value, optionally calls sub_141025300, then releases both.
#include "types/Struct_141028970.h"
#include "global_names.h"  // global names
struct MemoryManager;
extern "C" __declspec(dllimport) size_t mbstowcs(wchar_t* dest, const char* src, size_t n);
extern "C" int DirectX_CaptureTexture(void* a, void* b, void* c, void* d);  // 141029fd0
extern "C" long long DirectX_ScratchImage_GetImage(void* p, unsigned int a, unsigned int b, unsigned int c);  // 141021930
extern "C" int DirectX_Decompress_28190(void* h, int v, void* p);  // 141028190
extern "C" long long DirectX_SaveToTGAFile(void* h, const void* s);  // 141025300
extern "C" void DirectX_ScratchImage_Release(MemoryManager* p);  // 141021860
extern "C" char DAT_143330188[];

extern "C" long long sub_14100ee30(long long unusedArg /* src: GUESS (low) */, long long srcCtx /* src: GUESS (low) */, const char* path /* src: GUESS (high) */, int mode /* src: GUESS (medium) */, unsigned int value /* src: GUESS (medium) */) {
    long long handleBufB[12];  // src: GUESS (medium) second scratch object, released last
    long long handleBufA[12];  // src: GUESS (medium) first scratch object, released second
    wchar_t widePath[264];  // src: GUESS (high) mbstowcs destination, MAX_PATH-sized
    Struct_141028970* handleA;  // src: GUESS (medium) handle derived from handleBufA [retyped handleA -> Struct_141028970: GUESS (confidence: low), read off the code]
    long long handleB;  // src: GUESS (medium) handle derived from handleBufB
    handleBufA[0] = 0;
    handleBufA[1] = 0;
    handleBufA[9] = 0;
    handleBufA[10] = 0;
    DirectX_CaptureTexture(*(void**)(*(char**)BSGraphics_pData + 0x38), *(void**)(*(char**)BSGraphics_pData + 0x40), (void*)srcCtx, handleBufA);
    handleA = (Struct_141028970*)DirectX_ScratchImage_GetImage(handleBufA, 0, 0, 0);
    handleBufB[0] = 0;
    handleBufB[1] = 0;
    handleBufB[9] = 0;
    handleBufB[10] = 0;
    DirectX_Decompress_28190(handleA, value, handleBufB);
    handleB = DirectX_ScratchImage_GetImage(handleBufB, 0, 0, 0);
    mbstowcs(widePath, path, 0x104u);
    if (mode == 2)
        DirectX_SaveToTGAFile((void*)handleB, widePath);
    // sub_141021860 is ScratchImage::Release (known name, comment only)
    DirectX_ScratchImage_Release((MemoryManager*)handleBufB);
    return DirectX_ScratchImage_Release((MemoryManager*)handleBufA), 0;
}
