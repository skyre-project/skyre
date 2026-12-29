// name: GFx_DefineExternalImageLoader  // src: SCALEFORM_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.556, 3 matched callees agree; declared void GFx_DefineExternalImageLoader(GFxLoadProcess *,GFxTagInfo const &))
// locals: src: GUESS (confidence: medium) (named from their use)
#include "types/GFxLoadProcess.h"
#include "types/GString__DataDesc.h"
#include "types/GMemoryHeap.h"
#include "types/Struct_140d271d0.h"
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140e0cee0_ULL: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140e0cee0_ULL {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08
};
}

namespace {
// Struct_140e0cee0_ULL_b: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140e0cee0_ULL_b {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08
};
}

// sub_140e0cee0: reads a 16-bit value and pair of handles from a stream/context, invokes sub_140e0e950, releases two refcounted handles.
extern "C" bool GFxStream_PopulateBuffer(Struct_140d271d0* self, int need);  // 140d78540
extern "C" unsigned short GFxLoadProcess_ReadU16(char* self);  // 140d4faa0
extern "C" void GFxResource_Release_07fb0(void** self);  // 140d07fb0
extern "C" void GString_ctor_fc9d0(void* p);  // 140cfc9d0
extern "C" void GFxStream_ReadStringWithLength_79810(Struct_140d271d0* self, void* p);  // 140d79810
extern "C" void GFxLogBase_LogParse_634c0(char* self, char* rdx, unsigned r8, int r9, unsigned s20, __int64 s28, __int64 s30, unsigned short s38, unsigned short s40);  // 140d634c0
extern "C" void GFx_AddImageFileResource(int* out, char* self, int* resourceId, __int64 fileName, __int64 exportName, unsigned short s28, unsigned short s30, unsigned short s38, bool s40);  // 140e0e950
extern "C" GMemoryHeap* DAT_143275ae0;

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" __int64 sub_140e0cee0(GFxLoadProcess* object /* src: GUESS (low) */, unsigned* tagInfo /* src: GUESS (high) */) {
    Struct_140d271d0* unk3E8 = (Struct_140d271d0*)(char*)object->pAltStream;
    if (!unk3E8)
        unk3E8 = (Struct_140d271d0*)&object->ProcessInfo_Stream___vftable;
    unsigned unk4C = unk3E8->unk4C;
    int bytesAvailable = unk3E8->unk50 - (int)unk4C;
    unk3E8->unk29 = 0;
    if (bytesAvailable < 2) {
        GFxStream_PopulateBuffer(unk3E8, 2);
        unk4C = unk3E8->unk4C;
    }
    unsigned char* buf = (unsigned char*)unk3E8->unk60;
    int v5 = buf[unk4C] | (buf[unk4C + 1] << 8);
    unk3E8->unk4C = unk4C + 2;
    unsigned short format = GFxLoadProcess_ReadU16((char*)object);
    unsigned short targetWidth = GFxLoadProcess_ReadU16((char*)object);
    unsigned short targetHeight = GFxLoadProcess_ReadU16((char*)object);
    // splitlocal_fix: retail stack record rsp+0xa8..0xb8 {v13 +0x0, v14 +0x8} as ONE object (were separate locals)
    alignas(16) unsigned char slf_v13[0x8 + 0x10];
    using slf_v13_t0 = unsigned __int64;
    slf_v13_t0& v13 = *reinterpret_cast<slf_v13_t0*>(slf_v13 + 0x8 + 0x0);
    static_assert(sizeof(slf_v13_t0) <= 0x8, "splitlocal_fix: v13 overruns its retail slot");
    using slf_v13_t1 = unsigned __int64;
    slf_v13_t1& v14 = *reinterpret_cast<slf_v13_t1*>(slf_v13 + 0x8 + 0x8);
    static_assert(sizeof(slf_v13_t1) <= 0x8, "splitlocal_fix: v14 overruns its retail slot");
    // splitlocal_fix: retail stack record rsp+0x50..0x60 {v10 +0x0, v11 +0x8} as ONE object (were separate locals)
    alignas(16) unsigned char slf_v10[0x0 + 0x10];
    using slf_v10_t0 = int;
    slf_v10_t0& v10 = *reinterpret_cast<slf_v10_t0*>(slf_v10 + 0x0 + 0x0);
    static_assert(sizeof(slf_v10_t0) <= 0x8, "splitlocal_fix: v10 overruns its retail slot");
    using slf_v10_t1 = __int64;
    slf_v10_t1& v11 = *reinterpret_cast<slf_v10_t1*>(slf_v10 + 0x0 + 0x8);
    static_assert(sizeof(slf_v10_t1) <= 0x8, "splitlocal_fix: v11 overruns its retail slot");
    int v12;
    GString_ctor_fc9d0(&v14);
    GString_ctor_fc9d0(&v13);
    GFxStream_ReadStringWithLength_79810(unk3E8, &v14);
    GFxStream_ReadStringWithLength_79810(unk3E8, &v13);
    GFxLogBase_LogParse_634c0((char*)unk3E8, "  DefineExternalImage: tagInfo.TagType = %d, id = 0x%X, fmt = %d, name = '%s', exp = '%s', w = %d, h = %d\n", *tagInfo, v5, format, (v13 & ~3ULL) + 0xc, (v14 & ~3ULL) + 0xc, targetWidth, targetHeight);
    v12 = v5;
    GFx_AddImageFileResource(&v10, (char*)object, &v12, (v13 & ~3ULL) + 0xc, (v14 & ~3ULL) + 0xc, format, targetWidth, targetHeight, true);
    if (!v10 && v11)
        GFxResource_Release_07fb0((void**)v11);
    __int64 result = (unsigned)_InterlockedExchangeAdd(&((GString__DataDesc*)(v13 & ~3ULL))->RefCount, -1);
    if ((int)result == 1)
        result = ((__int64 (*)(GMemoryHeap*, void*))GMemory_pGlobalHeap->vtbl->Free)(GMemory_pGlobalHeap, (void*)(v13 & ~3ULL));
    if (_InterlockedExchangeAdd(&((GString__DataDesc*)(v14 & ~3ULL))->RefCount, -1) == 1)
        return ((__int64 (*)(GMemoryHeap*, void*))GMemory_pGlobalHeap->vtbl->Free)(GMemory_pGlobalHeap, (void*)(v14 & ~3ULL));
    return result;
}
