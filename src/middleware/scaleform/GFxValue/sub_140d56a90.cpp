// name: GFx_SpriteAttachMovie_FromUrl  // src: GUESS (confidence: low) (makes a child from a resource name at a depth and returns it; GFx_SpriteAttachMovie calls it)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d56a90 -- native method: load/create a display object from arguments (url string = arg0,
// numeric depth-ish arg1, 4 more args).  Resets the return value (*(a1+8)) to undefined, looks up the
// target object (sub_140d606c0); when >= 6 args are present builds a 0x60-byte creation-params block on
// the stack (constants from DAT_1420cd868/878/cce50/cce60/cce64, id = (int)arg1 + 0x4000, flags 0x10002 /
// 0xc000000), calls sub_140d5b9b0 with the stringified arg0, and, when that yields an object, applies
// args 2..5 through its vfunc +0x238 (indices 0, 1, 8, 9) -- the null `v7` deref when the object lacks
// flag bit 7 at +0x96 is retail behaviour -- stores it in the return value and drops the creation ref.
// The params' first qword (scratch buffer) is freed via the global MemoryManager vfunc +0x60 afterwards.
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_140d56a90_vt: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d56a90_vt {
    unsigned char _pad_0[0x238];
    unsigned char unk238[0x8];  // 238  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140d56a90_vt) == 0x240, "Struct_140d56a90_vt layout");
}

namespace {
// Struct_140d56a90_a1: a record only this function uses, as far as it is known; src: SHAPE (passed to methods of GASFnCall, field names from there)
struct Struct_140d56a90_a1 {
    unsigned char _pad_0[0x8];
    char* Result;  // 08
    unsigned char _pad_10[0x20];
    char* Env;                        // 30
    int NArgs;                          // 38
    unsigned char _pad_3C[0x4];
};
static_assert(sizeof(Struct_140d56a90_a1) == 0x40, "Struct_140d56a90_a1 layout");
}

namespace {
// Struct_140d56a90_v10: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d56a90_v10 {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d56a90_v10) == 0xC, "Struct_140d56a90_v10 layout");
}
extern "C" void GASValue_DropRefs(unsigned char* self);  // 140d0cd70
extern "C" long long GFx_SpriteGetTarget(char* self);  // 140d606c0
extern "C" double GASValue_ToNumber(void* v, char* env);  // 140d0e090
extern "C" long long* GASValue_ToStringImpl(char* v, long long* out, long long ctx, int base, char noMeta);  // 140d0ead0
extern "C" void GASStringNode_ReleaseNode(void* o);  // 140d0a7e0
extern "C" void GASValue_SetAsCharacter(unsigned char* self, long long* character);  // 140d0d5c0
extern "C" void* GASFnCall_Arg(char* self, int i);  // 140d0c7f0
extern "C" void GRefCountNTSImpl_Release(void* p);  // 140cf3270
extern "C" long long GFxSprite_AddDisplayObject(long long a1, void* a2, void* a3, long long a4, long long a5, long long a6,
                                                long long a7, long long a8, long long a9);
extern "C" char DAT_1420cd868[];
extern "C" char DAT_1420cd878[];
extern "C" char DAT_1420cce50[];
extern "C" char DAT_1420cce60[];
extern "C" char DAT_1420cce64[];
extern "C" GMemoryHeap* DAT_143275ae0;

namespace {
struct Params {  // 0x60 bytes
    unsigned long long scratch;         // +0x00 (freed through MemoryManager vfunc +0x60 on exit)
    unsigned long long pad0;            // +0x08
    unsigned long long q10;             // +0x10
    unsigned char blk18[16];            // +0x18 <- DAT_1420cd868
    unsigned char blk28[16];            // +0x28 <- DAT_1420cd878
    unsigned char blk38[16];            // +0x38 <- DAT_1420cce50
    float f48;                          // +0x48 <- DAT_1420cce60
    float f4c;                          // +0x4c <- DAT_1420cce64
    float f50;                          // +0x50 = 0
    unsigned id;                        // +0x54
    int flagsA;                         // +0x58 = 0x10002
    int flagsB;                         // +0x5c = 0xc000000
};
struct StrOut {  // out of sub_140d0ead0 (ref-counted string node)
    long long node;
    int w;
};
typedef void (*Vf238)(char* self, long long idx, void* val, long long z);
typedef void (*Vf40)(char* self, long long z);
typedef long long (*MmFree)(void* mm, unsigned long long p);

inline void copy16(void* d, const void* s) {
    ((long long*)d)[0] = ((const long long*)s)[0];
    ((long long*)d)[1] = ((const long long*)s)[1];
}
}

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" long long sub_140d56a90(Struct_140d56a90_a1* object /* src: GUESS (low) */) {
    unsigned char* unk08 = (unsigned char*)object->Result;
    GASValue_DropRefs(unk08);
    *unk08 = 0;
    long long result = GFx_SpriteGetTarget((char*)object);
    long long targetSprite = result;
    if (result && object->NArgs >= 6) {
        StrOut strOut;
        Params p;
        strOut.w = 0x10002;
        char* depthArgument = (char*)GASFnCall_Arg((char*)object, 1);
        double depthNumber = GASValue_ToNumber(depthArgument, object->Env);
        char* clipHandle = 0;
        p.flagsB = 0xC000000;
        p.q10 = 0;
        p.flagsA = 0x10002;
        p.scratch = 0;
        p.pad0 = 0;
        p.id = (int)depthNumber + 0x4000;
        copy16(p.blk28, GRenderer_Cxform_Identity_BlueAlpha);
        copy16(p.blk18, GRenderer_Cxform_Identity);
        copy16(p.blk38, g_MapMenu_GetVisibleRect_vector);
        p.f48 = *(float*)g_MapMenu_GetVisibleRect_float;
        p.f4c = *(float*)g_MapMenu_GetVisibleRect_float_2;
        p.f50 = 0.0f;
        if (p.id <= 0x7EFFFFFDu) {
            long long unk30 = (long long)object->Env;
            void* nameArgument = GASFnCall_Arg((char*)object, 0);
            GASValue_ToStringImpl((char*)nameArgument, (long long*)&strOut, unk30, -1, 0);
            Struct_140d56a90_v10* newClip = (Struct_140d56a90_v10*)GFxSprite_AddDisplayObject(targetSprite, &p, &strOut, 0, 0, 0xFFFFFFFFLL, 1, 0, 0);
            char* attachedClip = (char*)newClip;
            if (newClip)
                ++newClip->refCount;
            int* rc = (int*)(strOut.node + 0x10);
            if ((*rc)-- == 1)
                GASStringNode_ReleaseNode((void*)strOut.node);
            if (attachedClip) {
                (*(Vf40*)(*(char**)attachedClip + 0x40))(attachedClip, 0);
                if ((signed char)attachedClip[0x96] < 0)
                    clipHandle = attachedClip;
                Struct_140d56a90_vt* vt = (Struct_140d56a90_vt*)*(char**)clipHandle;
                (*(Vf238*)vt->unk238)(clipHandle, 0, GASFnCall_Arg((char*)object, 2), 0);
                vt = (Struct_140d56a90_vt*)*(char**)clipHandle;
                (*(Vf238*)vt->unk238)(clipHandle, 1, GASFnCall_Arg((char*)object, 3), 0);
                vt = (Struct_140d56a90_vt*)*(char**)clipHandle;
                (*(Vf238*)vt->unk238)(clipHandle, 8, GASFnCall_Arg((char*)object, 4), 0);
                vt = (Struct_140d56a90_vt*)*(char**)clipHandle;
                (*(Vf238*)vt->unk238)(clipHandle, 9, GASFnCall_Arg((char*)object, 5), 0);
                GASValue_SetAsCharacter((unsigned char*)object->Result, (long long*)clipHandle);
                GRefCountNTSImpl_Release(attachedClip);
            }
        }
        GMemoryHeap* mm = GMemory_pGlobalHeap;
        return (*(MmFree*)(*(char**)mm + 0x60))(mm, p.scratch);
    }
    return result;
}
