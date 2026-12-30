// name: GFx_SpriteCreateEmptyMovieClip  // src: GUESS (confidence: medium) (ActionScript createEmptyMovieClip: makes an empty child at a depth and returns it)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d56880: GAS MovieClip.createEmptyMovieClip(name, depth) -- creates an empty sprite child and returns it.
// Rewritten 2026-11-17 from the retail asm: the previous version left the tail of the 0x60-byte placement record
// (rsp+0x60: colour transform floats +0x48/+0x4c, depth +0x54, ids +0x58/+0x5c) unset and kept the name's id
// (rsp+0x58) apart from the name pointer (rsp+0x50), so the new clip got a garbage depth and the call returned
// undefined (MapMenu: WorldMap.MarkerContainer stayed undefined, no markers were ever created).
#include "types/GASValue.h"
#include "types/GASFnCall.h"
#include "types/GMemoryHeap.h"
#include <string.h>
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_140d56880_v11: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d56880_v11 {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d56880_v11) == 0xC, "Struct_140d56880_v11 layout");
}

namespace {
// Struct_140d56880_v12: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d56880_v12 {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d56880_v12) == 0x14, "Struct_140d56880_v12 layout");
}
struct Obj;
struct Val;
extern "C" void GASStringNode_ReleaseNode(Obj* o);  // 140d0a7e0
extern "C" void GASValue_DropRefs(unsigned char* self);  // 140d0cd70
extern "C" double GASValue_ToNumber(Val* v, char* env);  // 140d0e090
extern "C" long long* GASValue_ToStringImpl(char* v, long long* out, long long ctx, int base, char noMeta);  // 140d0ead0
extern "C" long long GFx_SpriteGetTarget(GASFnCall* self);  // 140d606c0
extern "C" char* GASFnCall_Arg(char* self, int flag);  // 140d0c7f0
extern "C" char* GFxSprite_AddDisplayObject(long long mgr, void* a, void* b, long long c, long long d, int e, int f, long long g, long long h);  // 140d5b9b0
extern "C" void GASValue_SetAsCharacter(long long a, char* b);  // 140d0d5c0
extern "C" void GRefCountNTSImpl_Release(char* o);  // 140cf3270
extern "C" char DAT_1420cd878[];
extern "C" char DAT_1420cd868[];
extern "C" char DAT_1420cce50[];
extern "C" float DAT_1420cce60;
extern "C" float DAT_1420cce64;
extern "C" GMemoryHeap* DAT_143275ae0;

namespace {
// retail rsp+0x50: the instance name and the id next to it
struct NameRec {
    long long name;                     // +0x00  string node (refcount at +0x10)
    int id;                             // +0x08  0x10001
    int pad0C;
};
// retail rsp+0x60 .. rsp+0xc0
struct PlaceRec {
    long long z00[2];                   // +0x00  (movdqa of zero)
    long long z10;                      // +0x10
    char m18[16];                       // +0x18  DAT_1420cd868
    char m28[16];                       // +0x28  DAT_1420cd878
    char m38[16];                       // +0x38  DAT_1420cce50
    float f48;                          // +0x48  DAT_1420cce60
    float f4c;                          // +0x4c  DAT_1420cce64
    float f50;                          // +0x50  0
    int depth;                          // +0x54
    int id58;                           // +0x58  0x10001
    int flags5c;                        // +0x5c  0xc000000
};
static_assert(offsetof(PlaceRec, m18) == 0x18 && offsetof(PlaceRec, depth) == 0x54 && sizeof(PlaceRec) == 0x60, "layout");
static_assert(offsetof(NameRec, id) == 8, "layout");
}  // namespace

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" long long sub_140d56880(GASFnCall* fnCall) {
    GASValue* resultValue = fnCall->Result;
    GASValue_DropRefs((unsigned char*)resultValue);
    resultValue->T = 0;
    long long result = GFx_SpriteGetTarget(fnCall);
    long long targetSprite = result;
    if (result && fnCall->NArgs >= 2) {
        NameRec nm;
        nm.id = 0x10001;
        char* depthArgument = GASFnCall_Arg((char*)fnCall, 1);
        double depthNumber = GASValue_ToNumber((Val*)depthArgument, (char*)fnCall->Env);
        char* attachedClip = 0;
        alignas(16) PlaceRec rec;
        rec.flags5c = 0xC000000;
        int depth = depthNumber;
        rec.z10 = 0;
        rec.id58 = 0x10001;
        rec.z00[0] = 0;
        rec.z00[1] = 0;
        depth += 0x4000;
        rec.depth = depth;
        memcpy(rec.m28, GRenderer_Cxform_Identity_BlueAlpha, 16);
        rec.f4c = g_MapMenu_GetVisibleRect_float_2;
        memcpy(rec.m18, GRenderer_Cxform_Identity, 16);
        memcpy(rec.m38, g_MapMenu_GetVisibleRect_vector, 16);
        rec.f48 = g_MapMenu_GetVisibleRect_float;
        rec.f50 = 0.0f;
        if ((unsigned)depth <= 0x7EFFFFFDu) {
            long long environment = (long long)fnCall->Env;
            char* nameArgument = GASFnCall_Arg((char*)fnCall, 0);
            GASValue_ToStringImpl(nameArgument, &nm.name, environment, -1, 0);
            Struct_140d56880_v11* newClip = (Struct_140d56880_v11*)GFxSprite_AddDisplayObject(targetSprite, &rec, &nm, 0, 0, -1, 1, 0, 0);
            if (newClip)
                ++newClip->refCount;
            Struct_140d56880_v12* name = (Struct_140d56880_v12*)nm.name;
            if ((name->refCount)-- == 1)
                GASStringNode_ReleaseNode((Obj*)name);
            if (newClip) {
                (*(void (**)(char*, long long))(*(char**)newClip + 0x40))((char*)newClip, 0);
                if (((char*)newClip)[0x96] < 0)
                    attachedClip = (char*)newClip;
                GASValue_SetAsCharacter((long long)fnCall->Result, attachedClip);
                GRefCountNTSImpl_Release((char*)newClip);
            }
        }
        return ((long long (*)(void*, long long))GMemory_pGlobalHeap->vtbl->Free)(GMemory_pGlobalHeap, rec.z00[0]);
    }
    return result;
}
