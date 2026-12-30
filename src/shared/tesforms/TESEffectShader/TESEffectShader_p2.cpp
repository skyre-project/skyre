// TESEffectShader: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TESEffectShader.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with TESEffectShader.cpp.
#include "module_tls.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/MemoryManager.h"
#include "types/NiAVObject.h"
#include "types/NiSourceTexture.h"
#include "types/BSFadeNode.h"
#include "types/TESEffectShader.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
struct NiAVObject;
struct NiSourceTexture;
struct TESEffectShader;
namespace {
// Struct_14026c0f0_obj_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14026c0f0_obj_2 {
    unsigned char _pad_0[0x54];
    unsigned char unk54[0x4];  // 54  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14026c0f0_obj_2) == 0x58, "Struct_14026c0f0_obj_2 layout");
}
namespace {
// Struct_14026c0f0_obj: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14026c0f0_obj {
    int refCount;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    long long unk08;                    // 08
    long long primaryTexture;                    // 10  src: GUESS (medium)
    long long fallbackTexture;                    // 18  src: GUESS (medium)
    long long auxTexture;                    // 20  src: GUESS (medium)
    long long unk28;                    // 28
    long long unk30;                    // 30
    long long unk38;                    // 38
    long long unk40;                    // 40
    int unk48;                          // 48
    int unk4C;                          // 4C
    int fillAlpha;                          // 50  src: GUESS (low)
    unsigned char _pad_54[0x8];
    int unk5C;                          // 5C
    int fillTextureScaleU;                          // 60  src: GUESS (low)
    int fillTextureScaleV;                          // 64  src: GUESS (low)
    long long edgeFalloff;                    // 68  src: GUESS (low)
    int srcBlendMode;                          // 70  src: GUESS (medium)
    int destBlendMode;                          // 74  src: GUESS (medium)
    long long zTestFunction;                    // 78  src: GUESS (low)
    short unk80;                        // 80
    char unk82;                         // 82
    unsigned char _pad_83[0x5];
};
static_assert(sizeof(Struct_14026c0f0_obj) == 0x88, "Struct_14026c0f0_obj layout");
}
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);
extern "C" void TESEffectShader_ResetEffectShaderData(TESEffectShader* self, void* obj, NiAVObject* root, NiSourceTexture* a3, void* a4, void* a5);
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" unsigned int DAT_14369a278;
namespace {
struct TagScope {
    char* tls;
    unsigned saved;
    TagScope(char* t) : tls(t) {
        saved = ((ModuleTls*)t)->memContext;
        ((ModuleTls*)t)->memContext = 0x5F;
    }
    ~TagScope() { ((ModuleTls*)tls)->memContext = saved; }
};
}

// sub_14026c0f0  name: TESEffectShader::CreateEffectShaderData  // src: FO4_PDB (order: between 14026b760 and 14026d190; position, no other candidate close, 1 direct neighbour paired; FO4 size 334, here 366)
// sub_14026c0f0: TLS-tagged allocation of a 0x88-byte object, init fields, call sub_14026c270 with it.
void* TESEffectShader::CreateEffectShaderData(BSFadeNode* srcA /* src: GUESS (low) */, NiSourceTexture* srcB /* src: GUESS (low) */, long long arg3 /* src: GUESS (low) */, long long arg4 /* src: GUESS (low) */) {
    SKD_FN(14026c0f0);
    // Per-thread slot selected by the TLS index stored in DAT_14369a278.
    ModuleTlsBlock* tls = (ModuleTlsBlock*)*(char**)(__readgsqword(0x58) + (unsigned long long)g_tls_index * 8);  // src: GUESS (medium)
    TagScope scope((char*)tls);
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    Struct_14026c0f0_obj* obj = (Struct_14026c0f0_obj*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x88, 0, false);  // src: GUESS (medium)
    if (obj) {
        obj->refCount = 0;
        obj->unk08 = 0;
        obj->primaryTexture = 0;
        obj->fallbackTexture = 0;
        obj->auxTexture = 0;
        obj->unk28 = 3;
        obj->unk30 = 0;
        obj->unk38 = 0;
        obj->unk40 = 0;
        obj->unk48 = 0;
        obj->unk4C = 0x3F800000;
        obj->fillAlpha = 0x3F800000;
        *(long long*)((Struct_14026c0f0_obj_2*)obj)->unk54 = 0x3F800000;
        obj->unk5C = 0;
        obj->fillTextureScaleU = 0x3F800000;
        obj->fillTextureScaleV = 0x3F800000;
        obj->edgeFalloff = 0x3F800000;
        obj->srcBlendMode = 6;
        obj->destBlendMode = 9;
        obj->zTestFunction = 1;
        obj->unk80 = 0;
        obj->unk82 = 0;
    } else {
        obj = 0;
    }
    // Take a reference on the new object before handing it to the callee.
    _InterlockedIncrement((volatile long*)obj);
    TESEffectShader_ResetEffectShaderData(this, obj, srcA, srcB, (void*)arg3, (void*)arg4);
    return obj;
}
