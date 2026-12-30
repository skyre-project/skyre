// name: GFxCapabilities_ServerString  // src: LE_MAP (?GFxCapabilities_ServerString@@YA?AVGASString@@PAVGASEnvironment@@@Z, matched by unique string "Scaleform Windows")
// sub_140ddc6a0: builds Scaleform Capabilities serverString query string
#include "types/GASStringNode.h"
#include "types/GString__DataDesc.h"
#include "types/Struct_140ddcc60.h"
#include "types/GMemoryHeap.h"
#include <stdint.h>
#include <stddef.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_ReleaseASString_a0_2: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_ReleaseASString_a0_2 {
    unsigned char _pad_0[0x10];
    int unk10;  // 10
};
}

namespace {
// Struct_140ddc6a0_movie: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ddc6a0_movie {
    unsigned char _pad_0[0x10];
    unsigned char stateBag[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140ddc6a0_movie) == 0x18, "Struct_140ddc6a0_movie layout");
}

namespace {
// Struct_140ddc6a0_unkF0: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ddc6a0_unkF0 {
    unsigned char _pad_0[0x4F8];
    char* stringManager;  // 4F8  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ddc6a0_unkF0) == 0x500, "Struct_140ddc6a0_unkF0 layout");
}

namespace {
// Struct_140ddc6a0_sSf: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ddc6a0_sSf {
    char* sSfStr;  // 00  src: GUESS (low)
    unsigned char _pad_8[0x8];
    int refCount;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140ddc6a0_sSf) == 0x18, "Struct_140ddc6a0_sSf layout");
}

namespace {
// Struct_140ddc6a0_sWin: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ddc6a0_sWin {
    char* sWinStr;  // 00  src: GUESS (low)
    unsigned char _pad_8[0x8];
    int refCount;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140ddc6a0_sWin) == 0x18, "Struct_140ddc6a0_sWin layout");
}

namespace {
// Struct_140ddc6a0_sWin8: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ddc6a0_sWin8 {
    char* chars;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    int refCount;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140ddc6a0_sWin8) == 0x18, "Struct_140ddc6a0_sWin8 layout");
}

namespace {
struct RefObj;
struct Obj;

struct GViewport {
    int bufferWidth;
    int bufferHeight;
    int left;
    int top;
    int width;
    int height;
    int scissorLeft;
    int scissorTop;
    int scissorWidth;
    int scissorHeight;
    float scale;
    float aspectRatio;
    unsigned int flags;
};

struct GFxValue {
    char pad[8];
    int val;
    int pad2;
    char pad3[16];
};
}  // namespace

extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" char DAT_141b58020[];

extern "C" void RefCountImpl_Release(RefObj* p);  // 140cf3250
extern "C" void** GString_ctor_fc860(void** out, const char* str);  // 140cfc860
extern "C" void GString_ctor_fc9d0(unsigned long long* s);  // 140cfc9d0
extern "C" char* GStringBuffer_ctor_fcaa0(char* a, char* b);  // 140cfcaa0
extern "C" void sub_140cfd1d0(char* a);
extern "C" void Scaleform_StringBuffer_AppendString(long long* buffer, const void* src, unsigned long long byteCount);  // 140cfdf30
extern "C" void GString_Clear(unsigned long long* s);  // 140cfe280
extern "C" unsigned long long* GASStringManager_CreateConstStringNode(char* pool, const char* str, size_t len, unsigned flags);  // 140d09b20
extern "C" void** GASStringManager_CreateStringNode_0a130(long long self, char* str, unsigned long long len);  // 140d0a130
extern "C" void GASStringNode_ReleaseNode(Obj* o);  // 140d0a7e0
extern "C" void GASValue_dtor(char* a);  // 140d0be30
extern "C" long long* GASValue_ToStringImpl(char* v, long long* out, long long ctx, int base, char noMeta);  // 140d0ead0
extern "C" void sub_140d1f2e0(char* a, char* b, char* c);
extern "C" void GASEnvironment_GetMovieRoot(char* a);  // 140d27d70

namespace {
__forceinline void ReleaseASString(unsigned long long* node) {
    if (((((Struct_ReleaseASString_a0_2*)node)->unk10)--) == 1) {
        GASStringNode_ReleaseNode((Obj*)node);
    }
}

__forceinline void ReleaseGString(unsigned long long val) {
    void* p = (void*)(val & ~3ULL);
    if (_InterlockedExchangeAdd(&((GString__DataDesc*)p)->RefCount, -1) == 1) {
        GMemoryHeap* heap = GMemory_pGlobalHeap;
        heap->vtbl->Free(heap, p);
    }
}
}  // namespace

extern "C" void** sub_140ddc6a0(void** out, Struct_140ddcc60* ctx) {
    long long sb[6];
    GStringBuffer_ctor_fcaa0((char*)sb, (char*)GMemory_pGlobalHeap);

    Scaleform_StringBuffer_AppendString(sb, "A=f", ~0ULL);
    Scaleform_StringBuffer_AppendString(sb, "&SA=f", ~0ULL);
    Scaleform_StringBuffer_AppendString(sb, "&MP3=f", ~0ULL);
    Scaleform_StringBuffer_AppendString(sb, "&SV=f", ~0ULL);
    Scaleform_StringBuffer_AppendString(sb, "&EV=f", ~0ULL);
    Scaleform_StringBuffer_AppendString(sb, "&IME=", ~0ULL);

    Struct_140ddc6a0_movie* movie = (Struct_140ddc6a0_movie*)((char* (*)(char*))GASEnvironment_GetMovieRoot)((char*)ctx);
    char* bag = (char*)&movie->stateBag;
    RefObj* ime = (*(RefObj * (**)(char*, int))(*(char**)bag + 0x18))(bag, 0x1B);
    const char* imeStr;
    if (ime) {
        RefCountImpl_Release(ime);
        imeStr = "t";
    } else {
        imeStr = "f";
    }
    Scaleform_StringBuffer_AppendString(sb, imeStr, ~0ULL);

    Scaleform_StringBuffer_AppendString(sb, "&AE=f", ~0ULL);
    Scaleform_StringBuffer_AppendString(sb, "&VE=f", ~0ULL);
    Scaleform_StringBuffer_AppendString(sb, "&ACC=f", ~0ULL);
    Scaleform_StringBuffer_AppendString(sb, "&PR=f", ~0ULL);
    Scaleform_StringBuffer_AppendString(sb, "&SP=f", ~0ULL);
    Scaleform_StringBuffer_AppendString(sb, "&SB=f", ~0ULL);
    Scaleform_StringBuffer_AppendString(sb, "&DEB=f", ~0ULL);
    Scaleform_StringBuffer_AppendString(sb, "&V=", ~0ULL);

    unsigned long long temp;
    GString_ctor_fc9d0(&temp);

    char* mgr = ((Struct_140ddc6a0_unkF0*)ctx->globalContext)->stringManager;
    Struct_140ddc6a0_sWin8* sWin8 = (Struct_140ddc6a0_sWin8*)GASStringManager_CreateConstStringNode(mgr, "WIN 8,0,0,0", 0xB, 0);
    const char* sWin8Str = sWin8->chars;
    ++sWin8->refCount;
    unsigned long long gstrWin8;
    GString_ctor_fc860((void**)&gstrWin8, sWin8Str);
    ReleaseASString((unsigned long long*)sWin8);

    unsigned long long pWin8 = gstrWin8 & ~3ULL;
    sub_140d1f2e0((char*)&((GString__DataDesc*)pWin8)->Data[0], (char*)(*(unsigned long long*)pWin8 & 0x7FFFFFFFFFFFFFFFULL), (char*)&temp);
    unsigned long long pTemp = temp & ~3ULL;
    Scaleform_StringBuffer_AppendString(sb, (const void*)(pTemp + 0xC), *(unsigned long long*)pTemp & 0x7FFFFFFFFFFFFFFFULL);

    Scaleform_StringBuffer_AppendString(sb, "&M=", ~0ULL);
    GString_Clear(&temp);

    mgr = ((Struct_140ddc6a0_unkF0*)ctx->globalContext)->stringManager;
    Struct_140ddc6a0_sSf* sSf = (Struct_140ddc6a0_sSf*)GASStringManager_CreateConstStringNode(mgr, "Scaleform Windows", 0x11, 0);
    const char* sSfStr = sSf->sSfStr;
    ++sSf->refCount;
    unsigned long long gstrSf;
    GString_ctor_fc860((void**)&gstrSf, sSfStr);
    ReleaseASString((unsigned long long*)sSf);

    unsigned long long pSf = gstrSf & ~3ULL;
    sub_140d1f2e0((char*)&((GString__DataDesc*)pSf)->Data[0], (char*)(*(unsigned long long*)pSf & 0x7FFFFFFFFFFFFFFFULL), (char*)&temp);
    pTemp = temp & ~3ULL;
    Scaleform_StringBuffer_AppendString(sb, (const void*)(pTemp + 0xC), *(unsigned long long*)pTemp & 0x7FFFFFFFFFFFFFFFULL);

    GViewport vp;
    vp.bufferWidth = 0;
    vp.bufferHeight = 0;
    vp.left = 0;
    vp.top = 0;
    vp.width = 1;
    vp.height = 1;
    vp.scissorLeft = 0;
    vp.scissorTop = 0;
    vp.scissorWidth = 0;
    vp.scissorHeight = 0;
    unsigned one = 0x3F800000;
    vp.scale = *(float*)&one;
    vp.aspectRatio = *(float*)&one;
    vp.flags = 0;

    char* movie2 = ((char* (*)(char*))GASEnvironment_GetMovieRoot)((char*)ctx);
    (*(void (**)(char*, GViewport*))(*(char**)movie2 + 0xD0))(movie2, &vp);

    Scaleform_StringBuffer_AppendString(sb, "&R=", ~0ULL);

    GFxValue val1;
    val1.val = vp.bufferWidth;
    val1.pad[0] = 4;
    long long str1;
    GASValue_ToStringImpl((char*)&val1, &str1, (long long)ctx, -1, 0);
    Scaleform_StringBuffer_AppendString(sb, *(const void**)str1, ~0ULL);
    ReleaseASString((unsigned long long*)str1);
    GASValue_dtor((char*)&val1);

    Scaleform_StringBuffer_AppendString(sb, "x", ~0ULL);

    GFxValue val2;
    val2.val = vp.bufferHeight;
    val2.pad[0] = 4;
    long long str2;
    GASValue_ToStringImpl((char*)&val2, &str2, (long long)ctx, -1, 0);
    Scaleform_StringBuffer_AppendString(sb, *(const void**)str2, ~0ULL);
    ReleaseASString((unsigned long long*)str2);
    GASValue_dtor((char*)&val2);

    Scaleform_StringBuffer_AppendString(sb, "&DP=72", ~0ULL);
    Scaleform_StringBuffer_AppendString(sb, "&COL=color", ~0ULL);
    Scaleform_StringBuffer_AppendString(sb, "&AR=1.0", ~0ULL);
    Scaleform_StringBuffer_AppendString(sb, "&OS=", ~0ULL);

    GString_Clear(&temp);
    mgr = ((Struct_140ddc6a0_unkF0*)ctx->globalContext)->stringManager;
    Struct_140ddc6a0_sWin* sWin = (Struct_140ddc6a0_sWin*)GASStringManager_CreateConstStringNode(mgr, "Windows", 7, 0);
    const char* sWinStr = sWin->sWinStr;
    ++sWin->refCount;
    unsigned long long gstrWin;
    GString_ctor_fc860((void**)&gstrWin, sWinStr);
    ReleaseASString((unsigned long long*)sWin);

    unsigned long long pWin = gstrWin & ~3ULL;
    sub_140d1f2e0((char*)&((GString__DataDesc*)pWin)->Data[0], (char*)(*(unsigned long long*)pWin & 0x7FFFFFFFFFFFFFFFULL), (char*)&temp);
    pTemp = temp & ~3ULL;
    Scaleform_StringBuffer_AppendString(sb, (const void*)(pTemp + 0xC), *(unsigned long long*)pTemp & 0x7FFFFFFFFFFFFFFFULL);

    Scaleform_StringBuffer_AppendString(sb, "&L=en", ~0ULL);
    Scaleform_StringBuffer_AppendString(sb, "&PT=External", ~0ULL);
    Scaleform_StringBuffer_AppendString(sb, "&AVD=f", ~0ULL);
    Scaleform_StringBuffer_AppendString(sb, "&LFD=f", ~0ULL);
    Scaleform_StringBuffer_AppendString(sb, "&WD=f", ~0ULL);

    char* buf = sb[0] ? (char*)sb[0] : str_Empty_19;
    GASStringNode* res = (GASStringNode*)GASStringManager_CreateStringNode_0a130((long long)((Struct_140ddc6a0_unkF0*)ctx->globalContext)->stringManager, buf, sb[1]);
    *out = res;
    ++res->RefCount;

    ReleaseGString(gstrWin);
    ReleaseGString(gstrSf);
    ReleaseGString(gstrWin8);
    ReleaseGString(temp);
    sub_140cfd1d0((char*)sb);

    return out;
}
