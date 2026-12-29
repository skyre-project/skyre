// name: GFxSWFProcessInfo::Initialize  // src: SCALEFORM_SDK (same string literals 0.676, 7 matched callees agree; declared bool GFxSWFProcessInfo::Initialize(GFile *,GFxLog *,GFxZlibSupportBase *,GFxParseControl *,bool))
// sub_140df5c00: GFx SWF/GFX header reader (GFxLoader).
#include "types/GFxParseControl.h"
#include "types/Struct_140d271d0.h"
#include "global_names.h"

namespace {
// Struct_140df5c00_ret: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140df5c00_ret {
    unsigned char _pad_0[0x18];
    unsigned short unk18;  // 18
};
}

namespace {
// Struct_140df5c00_a3: a record only this function uses, as far as it is known; src: SHAPE (passed to methods of GFxLog, field names from there)
struct Struct_140df5c00_a3 {
    unsigned char _pad_0[0x18];
    unsigned char __vftable_GFxLogBase[0x8];  // 18  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140df5c00_a3) == 0x20, "Struct_140df5c00_a3 layout");
}

namespace {
// Struct_140df5c00_a1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140df5c00_a1 {
    unsigned char _pad_0[0x288];
    unsigned char unk288[0x20];         // 288  src: SHAPE (embedded object: address only)
    unsigned char unk2A8[0x8];          // 2A8  src: SHAPE (embedded object: address only)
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
extern "C" __int64 GFxStream_CloseTag(char* a1);  // 140d78090
extern "C" void GFxStream_Initialize(char* self, void* a2, unsigned long long a3, char* a4);  // 140d781d0
extern "C" unsigned int GFxStream_OpenTag_78420(Struct_140d271d0* a1);  // 140d78420
extern "C" bool GFxStream_PopulateBuffer(Struct_140d271d0* self, int need);  // 140d78540
extern "C" int GFxStream_ReadRect(Struct_140d271d0* a1, float* a2);  // 140d79150
extern "C" long long GFxLog_LogMessageByType(void* a1, long long a2, const char* a3, ...);  // 140df6080
extern "C" void GFxExporterInfoImpl_ReadExporterInfoTag(char* out, Struct_140d271d0* self, unsigned int tag);  // 140df6220

extern "C" char DAT_141a3bf20[];
extern "C" char DAT_141a3bf68[];
extern "C" char DAT_141a3bfa0[];
extern "C" char DAT_141a3bff8[];
extern "C" char DAT_141a3c020[];
extern "C" char DAT_141a3c070[];

namespace {
__forceinline unsigned short ReadU16(char* a1) {
    int avail = *(int*)&((Struct_140d271d0*)a1)->unk50 - *(int*)&((Struct_140d271d0*)a1)->unk4C;
    *(unsigned char*)&((Struct_140d271d0*)a1)->unk29 = 0;
    if (avail < 2)
        GFxStream_PopulateBuffer((Struct_140d271d0*)a1, 2);
    unsigned pos = *(unsigned*)&((Struct_140d271d0*)a1)->unk4C;
    unsigned char* buf = *(unsigned char**)&((Struct_140d271d0*)a1)->unk60;
    unsigned hi = buf[pos + 1];
    unsigned lo = buf[pos];
    *(unsigned*)&((Struct_140d271d0*)a1)->unk4C = pos + 2;
    return (hi << 8) | lo;
}

__forceinline char* GetExporterInfo(char* p) {
    return *(unsigned*)p ? p : 0;
}
}

extern "C" bool sub_140df5c00(Struct_140d271d0* a1, char* a2, Struct_140df5c00_a3* a3, void* a4, GFxParseControl* a5, bool a6) {
    char* stream = a2;
    a1->unk270 = ((VFn)(*(void***)a2)[4])(a2);
    unsigned sig = 0;
    ((VFn)(*(void***)stream)[10])(stream, &sig, 4);
    unsigned fileLen = 0;
    ((VFn)(*(void***)stream)[10])(stream, &fileLen, 4);
    a1->unk280 = fileLen;
    a1->unk274 = a1->unk270 + fileLen;
    unsigned version = sig >> 24;
    unsigned magic = sig & 0xFFFFFF;
    a1->unk278 = 0;
    a1->unk284 = version;
    a1->unk2A0 = 0;
    unsigned firstByte = (unsigned char)sig;
    if (magic != 0x535746 && magic != 0x535743 && magic != 0x584647 && magic != 0x584643) {
        if (a3)
            GFxLogBase_LogError_FromSubobject((char*)&a3->__vftable_GFxLogBase, str_ErrorGFxLoaderReadFailedFileDoesNotStart);
        return false;
    }
    if ((sig & 0xFF0000) == 0x580000)
        a1->unk2A0 = 0x10;
    if (firstByte == 0x43)
        a1->unk2A0 |= 1;

    bool doLog;
    if (a3 && a5 && (*(unsigned char*)&a5->ParseFlags & 1)) {
        doLog = a6;
        if (a6)
            GFxLog_LogMessageByType(a3, 0x30, str_SWFFileVersionFileLength, version, fileLen);
    } else {
        doLog = false;
    }

    RefCountImpl_AddRef(stream);
    if (firstByte == 0x43) {
        if (!a4) {
            if (a3)
                GFxLogBase_LogError_FromSubobject((char*)&a3->__vftable_GFxLogBase, str_ErrorGFxLoaderUnableToReadCompressedSWF);
            if (stream)
                RefCountImpl_Release((RefObj*)stream);
            return false;
        }
        if (doLog)
            GFxLog_LogMessageByType(a3, 0x30, str_SWFFileIsCompressed);
        char* zstream = (char*)((VFn)(*(void***)a4)[1])(a4, stream);
        RefCountImpl_Release((RefObj*)stream);
        stream = zstream;
        a1->unk274 = a1->unk280 - 8;
    }

    GFxStream_Initialize((char*)a1, stream, (unsigned long long)a3, (char*)a5);
    GFxStream_ReadRect(a1, (float*)((Struct_140df5c00_a1*)a1)->unk288);
    a1->unk298 = (float)(int)ReadU16((char*)a1) * 0.00390625f;
    a1->unk29C = ReadU16((char*)a1);

    bool ok = true;
    if ((a1->unk2A0 & 0x10) &&
        (unsigned)(a1->unk54 - a1->unk50 + (int)a1->unk4C) < a1->unk274) {
        if (GFxStream_OpenTag_78420(a1) == 0x3E8) {
            char* exp = (char*)((Struct_140df5c00_a1*)a1)->unk2A8;
            GFxExporterInfoImpl_ReadExporterInfoTag(exp, a1, 0x3E8);
            if ((((Struct_140df5c00_ret*)(GetExporterInfo(exp)))->unk18 & 0xFF00u) < 0x300 ||
                (((Struct_140df5c00_ret*)(GetExporterInfo(exp)))->unk18 & 0xFF00u) > 0x400) {
                if (a3)
                    GFxLogBase_LogError_FromSubobject((char*)&a3->__vftable_GFxLogBase, str_ErrorGFxLoaderReadFailedNoExporterInfo);
                ok = false;
            } else {
                GFxStream_CloseTag((char*)a1);
            }
        } else {
            if (a3)
                GFxLogBase_LogError_FromSubobject((char*)&a3->__vftable_GFxLogBase, str_ErrorGFxLoaderReadFailedIncompatibleGFX);
            ok = false;
        }
    }

    if (stream)
        RefCountImpl_Release((RefObj*)stream);
    return ok;
}
