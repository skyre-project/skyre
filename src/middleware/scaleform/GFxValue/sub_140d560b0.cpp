// name: GFx_SpriteAttachMovie  // src: SCALEFORM_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.522, 6 matched callees agree; declared void GFx_SpriteAttachMovie(GASFnCall const &))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d560b0 -- MovieClip.attachMovie(exportName, newName, depth [, initObject]) native method.
//   resets the return value (*(a1+8)) to undefined; target clip = sub_140d606c0(a1); needs >= 3 args.
//   name = arg0 as string; looks the export up (sub_140d47d20 via the clip's vfuncs +0xa8/+0xb8); errors
//   (formatted through the movie's log, sub_140cf67a0(clip+0x18, fmt, ...)):
//     export name not found / resource is not a movieclip (vfunc +0x10 & 0x8000) / depth < 0 (id > 0x7efffffd).
//   Otherwise builds the 0x60-byte creation-params block (same layout as sub_140d56a90) plus the
//   {resource, resource->+0x48} pair (preceded by its int flag [res+0x18]), calls sub_140d5b9b0 with the
//   new-name string and the optional 4th arg object (sub_140d0e5f0); the created clip gets vfunc +0x40 and is
//   stored as the return value when sub_140d35710(clip) >= 6 (and flag bit 7 at +0x96).  Frees the params
//   scratch (MemoryManager vfunc +0x60), the lookup object and the name string.
#include "types/GString__DataDesc.h"
#include "types/GASValue.h"
#include "types/GASFnCall.h"
#include "types/GMemoryHeap.h"
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140d560b0_a: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d560b0_a {
    unsigned char _pad_0[0x18];
    int resourceId;  // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_140d560b0_a) == 0x1C, "Struct_140d560b0_a layout");
}

namespace {
// Struct_140d560b0_b: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d560b0_b {
    unsigned char _pad_0[0x48];
    long long unk48;  // 48
};
static_assert(sizeof(Struct_140d560b0_b) == 0x50, "Struct_140d560b0_b layout");
}

namespace {
// Struct_140d560b0_v11: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d560b0_v11 {
    unsigned char _pad_0[0x18];
    void* namePath;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d560b0_v11) == 0x20, "Struct_140d560b0_v11 layout");
}

namespace {
// Struct_140d560b0_v13: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d560b0_v13 {
    unsigned char _pad_0[0x18];
    void* namePath;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d560b0_v13) == 0x20, "Struct_140d560b0_v13 layout");
}

namespace {
// Struct_140d560b0_v23: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d560b0_v23 {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d560b0_v23) == 0xC, "Struct_140d560b0_v23 layout");
}

namespace {
// Struct_140d560b0_v28: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d560b0_v28 {
    unsigned char _pad_0[0x18];
    void* namePath;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d560b0_v28) == 0x20, "Struct_140d560b0_v28 layout");
}

extern "C" void GASValue_DropRefs(unsigned char* self);  // 140d0cd70
extern "C" long long GFx_SpriteGetTarget(GASFnCall* self);  // 140d606c0
extern "C" void* GASFnCall_Arg(char* self, int i);  // 140d0c7f0
extern "C" long long* GASValue_ToStringImpl(char* v, long long* out, long long ctx, int base, char noMeta);  // 140d0ead0
extern "C" void** GString_ctor_fc860(void** out, const char* str);  // 140cfc860
extern "C" char GFxMovieRoot_FindExportedResource(void* self, void* localDef, void* pdata, void* symbol);  // 140d47d20
extern "C" long long GFxASCharacter_CreateCharacterHandle(long long* p);  // 140d31c90
extern "C" long long GFxLogBase_GFxCharacter_LogScriptWarning(void* self, const char* pfmt, ...);  // 140cf67a0
extern "C" double GASValue_ToNumber(void* v, char* env);  // 140d0e090
extern "C" long long GASValue_ToObjectInterface(char* v, long long ctx);  // 140d0e5f0
extern "C" void GASStringNode_ReleaseNode(void* o);  // 140d0a7e0
extern "C" void* GFxCharacter_GetVersion(void* self);  // 140d35710
extern "C" void GASValue_SetAsCharacter(unsigned char* self, long long* character);  // 140d0d5c0
extern "C" void GFxResource_Release_07fb0(void** self);  // 140d07fb0
extern "C" void GRefCountNTSImpl_Release(void* p);  // 140cf3270
extern "C" long long GFxSprite_AddDisplayObject(long long a1, void* a2, void* a3, long long a4, long long a5, long long a6,
                                                long long a7, void* a8, long long a9);
extern "C" char DAT_1420cd868[];
extern "C" char DAT_1420cd878[];
extern "C" char DAT_1420cce50[];
extern "C" char DAT_1420cce60[];
extern "C" char DAT_1420cce64[];
extern "C" GMemoryHeap* DAT_143275ae0;

namespace {
struct Params {  // 0x60 bytes (same block as sub_140d56a90)
    unsigned long long scratch;         // +0x00 freed via MemoryManager vfunc +0x60
    unsigned long long pad0;            // +0x08
    unsigned long long q10;             // +0x10
    unsigned char blk18[16];            // +0x18 <- DAT_1420cd868
    unsigned char blk28[16];            // +0x28 <- DAT_1420cd878
    unsigned char blk38[16];            // +0x38 <- DAT_1420cce50
    unsigned int d48;                   // +0x48 <- DAT_1420cce60
    unsigned int d4c;                   // +0x4c <- DAT_1420cce64
    unsigned int d50;                   // +0x50 = 0
    unsigned id;                        // +0x54
    int flags;                          // +0x58 = [resource+0x18]
    int flagsB;                         // +0x5c = 0xc000000
};
struct Init {  // stack image: int flag, then {resource, resource->+0x48} (the pair is passed)
    int flag;
    char pad[4];
    long long res;
    long long extra;
};
struct Pair {  // 16-byte {obj, obj} out of sub_140d47d20
    long long a;
    Struct_140d560b0_b* b;
};
typedef long long (*Vf10)(void* self);
typedef void (*Vf40)(char* self, long long z);
typedef long long (*MmFree)(void* mm, unsigned long long p);

inline void copy16(void* d, const void* s) {
    ((long long*)d)[0] = ((const long long*)s)[0];
    ((long long*)d)[1] = ((const long long*)s)[1];
}
inline long long logCtx(long long* v4) {
    long long v = v4[0x1A];
    if (!v)
        v = GFxASCharacter_CreateCharacterHandle(v4);
    return v;
}
inline void releaseStr(unsigned long long key) {
    unsigned long long p = key & ~3ULL;
    if (_InterlockedExchangeAdd(&((GString__DataDesc*)p)->RefCount, -1) == 1) {
        void* mm = GMemory_pGlobalHeap;
        (*(MmFree*)(*(char**)mm + 0x60))(mm, p);
    }
}
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_140d560b0(GASFnCall* fnCall) {
    GASValue* resultValue = fnCall->Result;
    GASValue_DropRefs((unsigned char*)resultValue);
    resultValue->T = 0;
    long long result = GFx_SpriteGetTarget(fnCall);
    long long* targetChar = (long long*)result;
    if (result && fnCall->NArgs >= 3) {
        void** nameNode;  // name string node (ref counted)
        void* symbol;  // export-name FixedString (tagged)
        long long newNameNode;  // new-name string node
        Pair pdata;
        Init init;
        Params p;

        long long environment = (long long)fnCall->Env;
        void* exportArg = GASFnCall_Arg((char*)fnCall, 0);
        GASValue_ToStringImpl((char*)exportArg, (long long*)&nameNode, environment, -1, 0);
        pdata.a = 0;
        pdata.b = 0;
        GString_ctor_fc860(&symbol, (const char*)*nameNode);
        void* localDef = (void*)(*(Vf10*)(*(char**)targetChar + 0xB8))(targetChar);
        void* rootHandle = (void*)(*(Vf10*)(*(char**)targetChar + 0xA8))(targetChar);
        bool isMissing = GFxMovieRoot_FindExportedResource(rootHandle, localDef, &pdata, &symbol) == 0;
        releaseStr((unsigned long long)symbol);
        if (isMissing) {
            const char* missingName = (const char*)*nameNode;
            Struct_140d560b0_v11* missingLog = (Struct_140d560b0_v11*)logCtx(targetChar);
            result = GFxLogBase_GFxCharacter_LogScriptWarning(targetChar + 3, "Error: %s.attachMovie() failed - export name \"%s\" is not found.\n",
                                                              *(long long*)missingLog->namePath, missingName);
        } else if (((*(Vf10*)(*(char**)pdata.a + 0x10))((void*)pdata.a) & 0x8000) != 0) {
            init.res = pdata.a;
            int unk18 = ((Struct_140d560b0_a*)pdata.a)->resourceId;
            init.extra = pdata.b->unk48;
            init.flag = unk18;
            void* depthArgument = GASFnCall_Arg((char*)fnCall, 2);
            double depthNumber = GASValue_ToNumber(depthArgument, (char*)fnCall->Env);
            long long resultChar = 0;
            p.flagsB = 0xC000000;
            p.q10 = 0;
            p.flags = unk18;
            p.scratch = 0;
            p.pad0 = 0;
            unsigned id = (int)depthNumber + 0x4000;
            p.id = id;
            copy16(p.blk28, GRenderer_Cxform_Identity_BlueAlpha);
            p.d4c = *(unsigned*)g_MapMenu_GetVisibleRect_float_2;
            copy16(p.blk18, GRenderer_Cxform_Identity);
            copy16(p.blk38, g_MapMenu_GetVisibleRect_vector);
            p.d48 = *(unsigned*)g_MapMenu_GetVisibleRect_float;
            p.d50 = 0;
            if (id > 0x7EFFFFFDu) {
                const char* depthName = (const char*)*nameNode;
                Struct_140d560b0_v28* depthLog = (Struct_140d560b0_v28*)logCtx(targetChar);
                GFxLogBase_GFxCharacter_LogScriptWarning(targetChar + 3, "Error: %s.attachMovie(\"%s\") failed - depth (%d) must be >= 0\n",
                                                         *(long long*)depthLog->namePath, depthName, p.id);
            } else {
                long long pinitSource;
                if (fnCall->NArgs == 4) {
                    void* initArgument = GASFnCall_Arg((char*)fnCall, 3);
                    pinitSource = GASValue_ToObjectInterface((char*)initArgument, (long long)fnCall->Env);
                } else {
                    pinitSource = 0;
                }
                long long reloadedEnvironment = (long long)fnCall->Env;
                void* nameArgument = GASFnCall_Arg((char*)fnCall, 1);
                GASValue_ToStringImpl((char*)nameArgument, &newNameNode, reloadedEnvironment, -1, 0);
                Struct_140d560b0_v23* newCharacter = (Struct_140d560b0_v23*)GFxSprite_AddDisplayObject((long long)targetChar, &p, &newNameNode, 0, pinitSource, 0xFFFFFFFFLL, 1, &init.res, 0);
                char* heldCharacter = (char*)newCharacter;
                if (newCharacter)
                    ++newCharacter->refCount;
                int* rc = (int*)(newNameNode + 0x10);
                if ((*rc)-- == 1)
                    GASStringNode_ReleaseNode((void*)newNameNode);
                if (heldCharacter) {
                    (*(Vf40*)(*(char**)heldCharacter + 0x40))(heldCharacter, 0);
                    if ((unsigned)(unsigned long long)GFxCharacter_GetVersion(targetChar) >= 6) {
                        if ((signed char)heldCharacter[0x96] < 0)
                            resultChar = (long long)heldCharacter;
                        GASValue_SetAsCharacter((unsigned char*)fnCall->Result, (long long*)resultChar);
                    }
                    GRefCountNTSImpl_Release(heldCharacter);
                }
            }
            GMemoryHeap* mm = GMemory_pGlobalHeap;
            result = (*(MmFree*)(*(char**)mm + 0x60))(mm, p.scratch);
        } else {
            const char* spriteName = (const char*)*nameNode;
            Struct_140d560b0_v13* spriteLog = (Struct_140d560b0_v13*)logCtx(targetChar);
            result = GFxLogBase_GFxCharacter_LogScriptWarning(targetChar + 3, "Error: %s.attachMovie() failed - \"%s\" is not a movieclip.\n",
                                                              *(long long*)spriteLog->namePath, spriteName);
        }
        if (pdata.a)
            GFxResource_Release_07fb0((void**)pdata.a);
        int* rc2 = (int*)((long long)nameNode + 0x10);
        if ((*rc2)-- == 1) {
            GASStringNode_ReleaseNode(nameNode);
            return result;
        }
    }
    return result;
}
