// name: GFxSWFProcessInfo::Initialize  // src: SCALEFORM_SDK (same string literals 0.676, 7 matched callees agree; declared bool GFxSWFProcessInfo::Initialize(GFile *,GFxLog *,GFxZlibSupportBase *,GFxParseControl *,bool))
// sub_140df5c00: GFx SWF/GFX header reader (GFxLoader).
#include "types/GFxParseControl.h"
#include "types/Struct_140d271d0.h"
#include "types/GFxLog.h"
#include "global_names.h"

namespace {
// Struct_140df5c00_ret: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140df5c00_ret {
    unsigned char _pad_0[0x18];
    unsigned short version;  // 18  src: GUESS (medium)
};
}

// GFxLog in sub_140df5c00: the class is the one whose methods it is passed to; src: GUESS (confidence: medium)

namespace {
// Struct_140df5c00_a1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140df5c00_a1 {
    unsigned char _pad_0[0x288];
    unsigned char frameRect[0x20];         // 288  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char exporterInfo[0x8];          // 2A8  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140df5c00_a1) == 0x2B0, "Struct_140df5c00_a1 layout");
}

namespace {
struct RefObj;
typedef long long (*VFn)(void*, ...);
}

extern "C" long RefCountImpl_AddRef(char* self);  // 140cf31e0
extern "C" void RefCountImpl_Release(RefObj* p);  // 140cf3250
extern "C" void GFxLogBase_LogError_FromSubobject(char* p, void* a, ...);  // 140d4c270
extern "C" __int64 GFxStream_CloseTag(char* self);  // 140d78090
extern "C" void GFxStream_Initialize(char* self, void* pinput, unsigned long long plog, char* pparseControl);  // 140d781d0
extern "C" unsigned int GFxStream_OpenTag_78420(Struct_140d271d0* self);  // 140d78420
extern "C" bool GFxStream_PopulateBuffer(Struct_140d271d0* self, int need);  // 140d78540
extern "C" int GFxStream_ReadRect(Struct_140d271d0* self, float* rect);  // 140d79150
extern "C" long long GFxLog_LogMessageByType(void* self, long long messageType, const char* pfmt, ...);  // 140df6080
extern "C" void GFxExporterInfoImpl_ReadExporterInfoTag(char* out, Struct_140d271d0* self, unsigned int tag);  // 140df6220

extern "C" char DAT_141a3bf20[];
extern "C" char DAT_141a3bf68[];
extern "C" char DAT_141a3bfa0[];
extern "C" char DAT_141a3bff8[];
extern "C" char DAT_141a3c020[];
extern "C" char DAT_141a3c070[];

namespace {
__forceinline unsigned short ReadU16(char* a1) {
    int avail = *(int*)&((Struct_140d271d0*)a1)->bufferedSize - *(int*)&((Struct_140d271d0*)a1)->bufferPosition;
    *(unsigned char*)&((Struct_140d271d0*)a1)->unusedBitCount = 0;
    if (avail < 2)
        GFxStream_PopulateBuffer((Struct_140d271d0*)a1, 2);
    unsigned pos = *(unsigned*)&((Struct_140d271d0*)a1)->bufferPosition;
    unsigned char* buf = *(unsigned char**)&((Struct_140d271d0*)a1)->buffer;
    unsigned hi = buf[pos + 1];
    unsigned lo = buf[pos];
    *(unsigned*)&((Struct_140d271d0*)a1)->bufferPosition = pos + 2;
    return (hi << 8) | lo;
}

__forceinline char* GetExporterInfo(char* p) {
    return *(unsigned*)p ? p : 0;
}
}

extern "C" bool sub_140df5c00(Struct_140d271d0* processInfo /* src: GUESS (low) */, char* inputStream /* src: GUESS (medium) */, GFxLog* log /* src: GUESS (low) */, void* parseControl /* src: GUESS (low) */, GFxParseControl* pparseControl /* src: GUESS (medium) */, bool parseMessages /* src: GUESS (low) */) {
    char* stream = inputStream;
    processInfo->unk270 = ((VFn)(*(void***)inputStream)[4])(inputStream);
    unsigned sig = 0;
    ((VFn)(*(void***)stream)[10])(stream, &sig, 4);
    unsigned fileLen = 0;
    ((VFn)(*(void***)stream)[10])(stream, &fileLen, 4);
    processInfo->unk280 = fileLen;
    processInfo->fileEndPosition = processInfo->unk270 + fileLen;
    unsigned version = sig >> 24;
    unsigned magic = sig & 0xFFFFFF;
    processInfo->unk278 = 0;
    processInfo->unk284 = version;
    processInfo->fileFlags = 0;
    unsigned firstByte = (unsigned char)sig;
    if (magic != 0x535746 && magic != 0x535743 && magic != 0x584647 && magic != 0x584643) {
        if (log)
            GFxLogBase_LogError_FromSubobject((char*)&log->__vftable_GFxLogBase, str_ErrorGFxLoaderReadFailedFileDoesNotStart);
        return false;
    }
    if ((sig & 0xFF0000) == 0x580000)
        processInfo->fileFlags = 0x10;
    if (firstByte == 0x43)
        processInfo->fileFlags |= 1;

    bool doLog;
    if (log && pparseControl && (*(unsigned char*)&pparseControl->ParseFlags & 1)) {
        doLog = parseMessages;
        if (parseMessages)
            GFxLog_LogMessageByType(log, 0x30, str_SWFFileVersionFileLength, version, fileLen);
    } else {
        doLog = false;
    }

    RefCountImpl_AddRef(stream);
    if (firstByte == 0x43) {
        if (!parseControl) {
            if (log)
                GFxLogBase_LogError_FromSubobject((char*)&log->__vftable_GFxLogBase, str_ErrorGFxLoaderUnableToReadCompressedSWF);
            if (stream)
                RefCountImpl_Release((RefObj*)stream);
            return false;
        }
        if (doLog)
            GFxLog_LogMessageByType(log, 0x30, str_SWFFileIsCompressed);
        char* zstream = (char*)((VFn)(*(void***)parseControl)[1])(parseControl, stream);
        RefCountImpl_Release((RefObj*)stream);
        stream = zstream;
        processInfo->fileEndPosition = processInfo->unk280 - 8;
    }

    GFxStream_Initialize((char*)processInfo, stream, (unsigned long long)log, (char*)pparseControl);
    GFxStream_ReadRect(processInfo, (float*)((Struct_140df5c00_a1*)processInfo)->frameRect);
    processInfo->unk298 = (float)(int)ReadU16((char*)processInfo) * 0.00390625f;
    processInfo->unk29C = ReadU16((char*)processInfo);

    bool ok = true;
    if ((processInfo->fileFlags & 0x10) &&
        (unsigned)(processInfo->filePosition - processInfo->bufferedSize + (int)processInfo->bufferPosition) < processInfo->fileEndPosition) {
        if (GFxStream_OpenTag_78420(processInfo) == 0x3E8) {
            char* exp = (char*)((Struct_140df5c00_a1*)processInfo)->exporterInfo;
            GFxExporterInfoImpl_ReadExporterInfoTag(exp, processInfo, 0x3E8);
            if ((((Struct_140df5c00_ret*)(GetExporterInfo(exp)))->version & 0xFF00u) < 0x300 ||
                (((Struct_140df5c00_ret*)(GetExporterInfo(exp)))->version & 0xFF00u) > 0x400) {
                if (log)
                    GFxLogBase_LogError_FromSubobject((char*)&log->__vftable_GFxLogBase, str_ErrorGFxLoaderReadFailedNoExporterInfo);
                ok = false;
            } else {
                GFxStream_CloseTag((char*)processInfo);
            }
        } else {
            if (log)
                GFxLogBase_LogError_FromSubobject((char*)&log->__vftable_GFxLogBase, str_ErrorGFxLoaderReadFailedIncompatibleGFX);
            ok = false;
        }
    }

    if (stream)
        RefCountImpl_Release((RefObj*)stream);
    return ok;
}
