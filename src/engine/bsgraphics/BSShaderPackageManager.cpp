// BSShaderPackageManager: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSShaderPackageManager.h
#include "types/BSShaderPackageManager.h"
#include "types/Struct_141562af0.h"
#include <windows.h>
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/BSIStream.h"
#include <intrin.h>
#include "global_names.h"  // global names
extern "C" int crt_sprintf_s_18990(char* dst, unsigned long long cap, const char* fmt, ...);  // 140118990
extern "C" __int64 BSShaderPackageManager_LoadPackage(__int64 self, char* path, __int64 a4, __int64 a5);  // 141562920
extern "C" char DAT_141b58020[];
struct BSIStream;
namespace {
// Struct_141562920_stream: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141562920_stream {
    unsigned char _pad_0[0x8];
    unsigned int unk08;  // 08
};
static_assert(sizeof(Struct_141562920_stream) == 0xC, "Struct_141562920_stream layout");
}
extern "C" BSIStream* BSIStream_ctor_e46b0(void* self, const char* name, void* a3);  // 140fe46b0
extern "C" unsigned int* BSGraphics_Renderer_CreateVertexShaderFromStream(void* obj, BSIStream* key, void* flags);  // 14100fc10
extern "C" bool BSTScatterTable_Insert_634d0(void* a, const void* b, void* c, void* d);  // 1415634d0
extern "C" void BSShaderPackageManager_LoadPixelShader(void* a, BSIStream* b, void* c, void* d);  // 141562db0
extern "C" unsigned int BSIOStreamTraits_Read(void* s, void* a, unsigned int b);  // 140fe45a0
extern "C" void BSIStream_dtor(void* self);  // 140fe48a0
extern "C" char DAT_143331f40[];
extern "C" unsigned int DAT_14369a278;
namespace {
struct Pkg {
    void* self_;
    Struct_141562920_stream* stream;
    unsigned char flag;
    char pad19[7];
    void* f20;  // +0x18: sub_140fe46b0 / sub_140fe48a0 use the object to +0x20 (retail room 0x138)
    ~Pkg() { BSIStream_dtor(this); }
};
}


// sub_141562690  name: BSShaderPackageManager::LoadAllPackages  // src: LE_MAP (?LoadAllPackages@BSShaderPackageManager@@QAEXPBDIAAU?$MapType@PAVBSVertexShader@@@BSShaderTechniqueIDMap@@AAU?$MapType@PAVBSPixelShader@@@3@0@Z, matched by unique string "shadersfx?%s?%03d?P0%s.fxp")
// sub_141562690: builds P0/V0 shader .fxp paths and forwards each to sub_141562920.
__int64 BSShaderPackageManager::LoadAllPackages(const char* dirName /* src: GUESS (medium) */, int index /* src: GUESS (medium) */, __int64 loadFlags /* src: GUESS (low) */, __int64 loadState /* src: GUESS (low) */, const char* suffix /* src: GUESS (medium) */) {
    SKD_FN(141562690);
    Struct_141562af0* self /* src: GUESS (low) */ = (Struct_141562af0*)this;
    const char* suffixStr = str_Empty_19;  // src: GUESS (medium) default suffix when none given
    if (suffix)
        suffixStr = suffix;
    char Buffer[272];  // src: GUESS (high) path buffer passed to sprintf_s and the loader
    crt_sprintf_s_18990(Buffer, 0x104, "shadersfx\\%s\\%03d\\P0%s.fxp", dirName, index, suffixStr);
    BSShaderPackageManager_LoadPackage((__int64)self, Buffer, loadFlags, loadState);
    crt_sprintf_s_18990(Buffer, 0x104, "shadersfx\\%s\\%03d\\V0%s.fxp", dirName, index, suffixStr);
    return BSShaderPackageManager_LoadPackage((__int64)self, Buffer, loadFlags, loadState);
}

// sub_141562920  name: BSShaderPackageManager::LoadPackage  // src: LE_MAP (?LoadPackage@BSShaderPackageManager@@QAEIPBDAAU?$MapType@PAVBSVertexShader@@@BSShaderTechniqueIDMap@@AAU?$MapType@PAVBSPixelShader@@@3@@Z, matched by unique string "invalid package file : %s")
// Reads a package file header, runs per-record callbacks, returns the header count (or 0 on invalid).
unsigned int BSShaderPackageManager::LoadPackage(const char* path /* src: GUESS (medium) */, char* ctx /* src: GUESS (low) */, char* ctx2 /* src: GUESS (low) */) {
    SKD_FN(141562920);
    Pkg pk;
    unsigned int recIdx = 0;  // src: GUESS (medium)
    unsigned int headerCount;  // src: GUESS (high)
    unsigned int cbIdx;  // src: GUESS (medium)
    unsigned int tmp14;  // src: GUESS (low)
    unsigned int recCount;  // src: GUESS (high)
    unsigned int extraCount;  // src: GUESS (high)
    int magic;  // src: GUESS (high)
    int recVal;  // src: GUESS (medium)
    int savedTls;  // src: GUESS (medium)
    unsigned long long callbackArg[2];  // src: GUESS (medium)
    char errBuf[304];  // src: GUESS (medium)
    callbackArg[1] = 0xFFFFFFFFFFFFFFFEULL;
    BSIStream_ctor_e46b0(&pk, path, 0);
    recIdx = 0;
    if (pk.stream)
        headerCount = pk.stream->unk08;
    else
        headerCount = 0;
    if (pk.flag) {
        BSIOStreamTraits_Read(&pk.stream, &magic, 4);
        if (magic == 0x58465342) {
            BSIOStreamTraits_Read(&pk.stream, &recCount, 4);
            BSIOStreamTraits_Read(&pk.stream, &extraCount, 4);
            cbIdx = 0;
            if (recCount) {
                ModuleTlsBlock** tlsarr = (ModuleTlsBlock**)__readgsqword(0x58);
                int* slot = (int*)&tlsarr[g_tls_index]->memContext;
                savedTls = *(unsigned int*)slot;
                do {
                    savedTls = savedTls;
                    *slot = 0x1c;
                    int* rec = (int*)BSGraphics_Renderer_CreateVertexShaderFromStream(BSGraphics_gRenderer, (BSIStream*)&pk, 0);  // src: GUESS (low)
                    callbackArg[0] = (unsigned long long)rec;
                    if (rec) {
                        recVal = *rec;
                        BSTScatterTable_Insert_634d0(ctx + 8, &recVal, callbackArg, &tmp14);
                    }
                    *slot = savedTls;
                    ++cbIdx;
                } while (cbIdx < recCount);
            }
            if (extraCount) {
                do {
                    BSShaderPackageManager_LoadPixelShader(((Struct_141562af0*)this), (BSIStream*)&pk, &((Struct_141562af0*)this)->loadedShaderTail, ctx2);
                    ++recIdx;
                } while (recIdx < extraCount);
            }
        }
    } else {
        crt_sprintf_s_18990(errBuf, 0xFF, "invalid package file : %s", path);
    }
    return headerCount;  // src: GUESS (low)
}

// sub_1415628c0  name: BSShaderPackageManager::LoadShaderFile  // src: GUESS (confidence: medium) (formats "shadersfx\%s/%03d/%s" path with variant index, then passes it to a loader)
// Builds "shadersfx\<dir>/<index>/<name>" into a local buffer and passes it on.
// body: MUDCRAB (unmapped/support/Obj15628c0.cpp)
void BSShaderPackageManager::LoadShaderFile(const char* shaderDir /* src: GUESS (medium) */, const char* shaderName /* src: GUESS (medium) */, int variant /* src: GUESS (medium) */, __int64 loadFlags /* src: GUESS (low) */, __int64 loadState /* src: GUESS (low) */) {
    SKD_FN(1415628c0);
    char path[0x104];  // src: GUESS (medium) (full shader path buffer)
    crt_sprintf_s_18990(path, 0x104, "shadersfx\\%s/%03d/%s", shaderDir, variant, shaderName);
    BSShaderPackageManager_LoadPackage((__int64)this, path, loadFlags, loadState);
}
