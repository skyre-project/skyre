// DirectX -- functions of the original (names from its link map / debug information).
// Declares the methods of src/engine/bscore/DirectX.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"
#include "skd_ints.h"

// a namespace in the original
struct MemoryManager;  // classhdr: method type
struct Struct_141022740;  // classhdr: method type
struct Struct_141027c10;  // classhdr: method type
struct Struct_141028970;  // classhdr: method type
struct Struct_14102bc90;  // classhdr: method type
struct Struct_141020b60;  // classhdr: method type
struct Struct_14102fc40;  // classhdr: method type
struct Struct_1410250e0;  // classhdr: method type
struct DirectX {
    static SKD_METHOD unsigned long long* _DetermineImageArray(MemoryManager* self, int sampleArg /* src: GUESS (low) */, unsigned long long* outCount /* src: GUESS (medium) */, unsigned long long* outSum /* src: GUESS (medium) */); // sub_1410219c0
    static SKD_METHOD char _SetupImageArray(unsigned long long base /* src: GUESS (medium) */, ptrdiff_t size /* src: GUESS (medium) */, MemoryManager* desc /* src: GUESS (medium) */, int flag /* src: GUESS (medium) */, char* records /* src: GUESS (medium) */, unsigned long long maxRecords /* src: GUESS (medium) */); // sub_141021b90
    static SKD_METHOD long long GetMetadataFromDDSMemory(MemoryManager* manager /* src: GUESS (low) */, void* target__p, int mode /* src: GUESS (low) */, long long extra /* src: GUESS (low) */); // sub_141021ea0
    static SKD_METHOD int LoadFromDDSMemory(MemoryManager* blob /* src: GUESS (medium) */, unsigned long long blobSize /* src: GUESS (medium) */, int parseFlags /* src: GUESS (low) */, void* outResult__p, long long* ctx /* src: GUESS (low) */); // sub_141022030
    static SKD_METHOD int SaveToDDSFile(long long imageList /* src: GUESS (medium) */, unsigned long long imageCount /* src: GUESS (medium) */, Struct_141022740* meta /* src: GUESS (medium) */, int flags /* src: GUESS (medium) */, const wchar_t* path /* src: GUESS (high) */); // sub_141022a10
    static SKD_METHOD int32_t _EncodeDDSHeader(void* metadata__p, uint32_t flags /* src: GUESS (medium) */, void* pDestination__p, size_t maxsize /* src: GUESS (high) */, unsigned long long* required /* src: GUESS (high) */); // sub_141022d10
    static SKD_METHOD unsigned int _FindLegacyFormat(unsigned int flags /* src: GUESS (medium) */); // sub_141023de0
    static SKD_METHOD int GetMetadataFromWICMemory(void* buffer__p, size_t size /* src: GUESS (medium) */, int flags /* src: GUESS (low) */, void* outParam /* src: GUESS (low) */); // sub_1410261a0
    static SKD_METHOD int GetMetadataFromWICFile(void* path /* src: GUESS (medium) */, int flags /* src: GUESS (low) */, void* extra /* src: GUESS (low) */); // sub_141026330
    static SKD_METHOD int LoadFromWICMemory(void* input__p, size_t size /* src: GUESS (medium) */, unsigned int flags /* src: GUESS (medium) */, void* outBlock__p, void* resultSlot__p); // sub_141026430
    static SKD_METHOD unsigned int SaveToWICFile(void* self__p, unsigned int mode /* src: GUESS (low) */, void* data__p, void* request__p); // sub_141026a80
    static SKD_METHOD int SaveToWICFile_141026b50(__int64 buffer /* src: GUESS (low) */, unsigned __int64 mode /* src: GUESS (low) */, unsigned int option /* src: GUESS (low) */, Struct_141027c10* extra /* src: GUESS (low) */, __int64 path /* src: GUESS (medium) passed to the open call with GENERIC_WRITE */); // sub_141026b50
    static SKD_METHOD int _GetWICDither(unsigned filter /* src: GUESS (high) */); // sub_141027dd0
    static SKD_METHOD uint32_t _GetWICInterp(uint32_t flags /* src: GUESS (medium) */); // sub_141027e00
    static SKD_METHOD int Compress(void* self__p, int stateId /* src: GUESS (low) */, unsigned flags /* src: GUESS (medium) */, float scale /* src: GUESS (low) */, void* initCtx__p); // sub_141027e30
    static SKD_METHOD int Compress_141027f80(void* dims__p, unsigned long long sliceCount /* src: GUESS (medium) */, void* srcDesc__p, int format /* src: GUESS (high) */, unsigned int flags /* src: GUESS (medium) */, float alphaRef /* src: GUESS (medium) */, void* container__p); // sub_141027f80
    static SKD_METHOD int Decompress(Struct_141028970* desc /* src: GUESS (low) */, int code /* src: GUESS (medium) */, void* out__p); // sub_141028190
    static SKD_METHOD int32_t Decompress_1410282a0(void* srcImages__p, uint64_t nimages /* src: GUESS (medium) */, void* metadata__p, unsigned int format /* src: GUESS (medium) */, void* resultImage__p); // sub_1410282a0
    static SKD_METHOD int ComputeMSE(Struct_141028970* self /* src: GUESS (medium) */, Struct_141028970* image2 /* src: GUESS (medium) */, void* mse__p, void* mseV__p); // sub_1410291b0
    static SKD_METHOD bool IsSupportedTexture(void* device /* src: GUESS (high) */, void* desc__p); // sub_1410296d0
    static SKD_METHOD int Convert(Struct_14102bc90* self /* src: GUESS (low) */, int targetId /* src: GUESS (medium) */, unsigned flags /* src: GUESS (low) */, float scale /* src: GUESS (low) */, void* ctx__p); // sub_14102bc90
    static SKD_METHOD int Convert_14102be80(void* srcImages__p, size_t nimages /* src: GUESS (high) */, void* metadata__p, unsigned int format /* src: GUESS (high) */, unsigned int filter /* src: GUESS (medium) */, float threshold /* src: GUESS (medium) */, Struct_141020b60* image /* src: GUESS (medium) */); // sub_14102be80
    static SKD_METHOD unsigned int _GetConvertFlags(int key /* src: GUESS (high) */); // sub_14102c160
    static SKD_METHOD void _CopyScanline(unsigned* dst /* src: GUESS (medium) */, size_t dstSize /* src: GUESS (medium) */, unsigned* src /* src: GUESS (medium) */, size_t srcCount /* src: GUESS (medium) */, int fmt /* src: GUESS (medium) */, char flags /* src: GUESS (medium) */); // sub_14102c1c0
    static SKD_METHOD long long _SwizzleScanline(unsigned* dst /* src: GUESS (high) */, unsigned long long dstSize /* src: GUESS (high) */, unsigned* src /* src: GUESS (high) */, unsigned long long srcSize /* src: GUESS (high) */, int format /* src: GUESS (medium) */, int flags /* src: GUESS (medium) */); // sub_14102c560
    static SKD_METHOD bool _ExpandScanline(void* pDestination__p, size_t outSize, int outFormat, void* pSource__p, size_t inSize, int inFormat, uint32_t tflags); // sub_14102c820
    static SKD_METHOD bool _LoadScanline(void* a1__p, size_t destCount /* src: GUESS (medium) */, const void* source /* src: GUESS (medium) */, size_t sourceBytes /* src: GUESS (medium) */, int format /* src: GUESS (medium) */); // sub_14102c9d0
    static SKD_METHOD int _ConvertToR32G32B32A32(Struct_14102fc40* self /* src: GUESS (low) */, void* session__p); // sub_14102fc40
    static SKD_METHOD int _ConvertFromR32G32B32A32(void* dstDesc__p, void* srcDesc__p); // sub_14102fd70
    static SKD_METHOD int _ConvertFromR32G32B32A32_14102fe40(void* descA__p, int mode /* src: GUESS (low) */, void* ctx__p); // sub_14102fe40
    static SKD_METHOD int _ConvertFromR32G32B32A32_14102ff70(void* srcImages__p, size_t nimages, void* metadata__p, int format, void* result__p); // sub_14102ff70
    static SKD_METHOD void _ConvertScanline(float (*px)[4], ptrdiff_t count, int fmtDst, int fmtSrc, unsigned flags); // sub_141030120
    static SKD_METHOD bool IsTypeless(int formatId /* src: GUESS (high) */);          // sub_1410307c0
    static SKD_METHOD int GenerateMipMaps(void* srcImage__p, uint32_t filter, size_t levels, void* mipChain__p, bool allow1D); // sub_1410315d0
    static SKD_METHOD long GenerateMipMaps_1410317f0(char* images /* src: GUESS (medium) */, size_t nimages /* src: GUESS (medium) */, void* metadata__p, uint32_t flags /* src: GUESS (medium) */, size_t mipLevels /* src: GUESS (medium) */, void* cImages__p); // sub_1410317f0
    static SKD_METHOD int GenerateMipMaps3D(void* table__p, size_t count /* src: GUESS (low) */, int flags /* src: GUESS (low) */, ...); // sub_141031b10
    static SKD_METHOD char _CalculateMipLevels3D(unsigned long long pow2A /* src: GUESS (low) */, unsigned long long pow2B /* src: GUESS (low) */, unsigned long long pow2C /* src: GUESS (low) */, unsigned long long* valuePtr /* src: GUESS (medium) */); // sub_141032230
    static SKD_METHOD int32_t _Generate3DMipsPointFilter(size_t depth, size_t levels, void* mipChain__p); // sub_1410332f0
    static SKD_METHOD void D3DXEncodeBC3(void* pBC__p, void* pColor__p, uint32_t flags); // sub_1410351c0
    static SKD_METHOD int SaveToTGAMemory(Struct_1410250e0* self /* src: GUESS (medium) */, void* outBuf__p); // sub_1410250e0
    static SKD_METHOD int _ResizeSeparateColorAndAlpha(void* factory /* src: GUESS (medium) */, void* srcBitmap /* src: GUESS (medium) */, size_t width /* src: GUESS (medium) */, size_t height /* src: GUESS (medium) */, unsigned int flags /* src: GUESS (medium) */, void* dstBuffer__p); // sub_1410322d0
    static SKD_METHOD bool IsTypeless_141028460(int format /* src: GUESS (high) */); // sub_141028460
    static SKD_METHOD unsigned int ConvertSurface(Struct_14102bc90* self /* src: GUESS (medium) */, int mode /* src: GUESS (low) */, void* dst__p); // sub_141030bb0
    static SKD_METHOD long _EncodeMultiframe(unsigned int* records /* src: GUESS (medium) */, unsigned long long recordCount /* src: GUESS (medium) */, int mode /* src: GUESS (low) */, Struct_141027c10* iid /* src: GUESS (low) */, void* target__p); // sub_141027a30
    static SKD_METHOD unsigned int _DefaultDecompress(int format /* src: GUESS (medium) */); // sub_141028d40
    static SKD_METHOD float ComputeError(void* pixel__p, const uint8_t* palette /* src: GUESS (medium) */, uint8_t rgbBits /* src: GUESS (medium) */, uint8_t alphaBits /* src: GUESS (medium) */, unsigned long long* rgbIndexOut /* src: GUESS (medium) */, unsigned long long* alphaIndexOut /* src: GUESS (medium) */); // sub_141044190
    static SKD_METHOD unsigned int _ComputeMSE(void* img1__p, void* img2__p, float* outMse /* src: GUESS (medium) */, void* outMseV__p); // sub_141029470
};
