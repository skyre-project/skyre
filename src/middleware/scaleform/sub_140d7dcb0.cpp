// name: GFxMovieBindProcess::BindNextFrame  // src: SCALEFORM_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.417, 9 matched callees agree; declared GFxMovieDefImpl::BindStateType GFxMovieBindProcess::BindNextFrame(void))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d7dcb0 -- GFx movie-definition load task step: resolve the import list (loading each imported
// .swf/.gfx), run the resource binding loop, then publish the load-complete state to the movie.
// Returns the load state (3 = failed, 4 = import failed, otherwise the low nibble of the state word).
#include "types/GString__DataDesc.h"
#include "types/GFxMovieDefImpl__BindTaskData.h"
#include "types/GFxMovieBindProcess.h"
#include "types/GFxResourceBinding.h"
#include "types/GMemoryHeap.h"
#include "types/Struct_140d82580.h"
#include "types/Struct_140d82150.h"
#include "types/Struct_140d7dcb0.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names
#include "types/GFxLoaderImpl__LoadStackItem.h"
#include "types/GFxMovieDefImpl.h"
#include "types/GFxLoadUpdateSync.h"

namespace {
// Struct_getV5_x40_b: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_getV5_x40_b {
    unsigned char _pad_0[0x40];
    char* unk40;  // 40
};
}

namespace {
// Struct_140d7dcb0_x40_d: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140d7dcb0_x40_d {
    unsigned char _pad_0[0x40];
    char* loadData;  // 40  src: GUESS (medium)
};
}

namespace {
// Struct_getV5_v4: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_getV5_v4 {
    unsigned char _pad_0[0x30];
    char* unk30;  // 30
};
}

namespace {
// Struct_getV5_x40: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_getV5_x40 {
    unsigned char _pad_0[0xF0];
    char* unkF0;  // F0
};
}

namespace {
// Struct_failTail_x38: the fields this code uses; src: SHAPE (4 accesses, class not known)
struct Struct_failTail_x38 {
    unsigned char _pad_0[0x70];
    unsigned char unk70;  // 70
    unsigned char _pad_71[0x67];
    unsigned int unkD8;  // D8
    unsigned char _pad_DC[0x4];
    char* unkE0;  // E0
    unsigned char _pad_E8[0x8];
    unsigned char unkF0;  // F0
};
}

namespace {
// Struct_failTail_v87: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_failTail_v87 {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x28];  // +10
    unsigned char unk38[0x8];  // +38
    unsigned char unk40;  // 40
};
}

namespace {
// Struct_140d7dcb0_x38: the fields this code uses; src: SHAPE (13 accesses, class not known)
struct Struct_140d7dcb0_x38 {
    unsigned char _pad_0[0x20];
    unsigned long long movieDefImpl;  // 20  src: GUESS (medium)
    unsigned char _pad_28[0x48];
    unsigned char isBindingFinished;  // 70  src: GUESS (medium)
    unsigned char _pad_71[0x67];
    unsigned int bindState;  // D8  src: GUESS (medium)
    unsigned char _pad_DC[0xC];
    unsigned int bindingFrame;                 // E8  src: GUESS (medium)
    unsigned int bytesLoaded;                 // EC  src: GUESS (medium)
    unsigned char isBindingCanceled;                // F0  src: GUESS (medium)
};
}

namespace {
// Struct_140d7dcb0_x40: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140d7dcb0_x40 {
    unsigned char _pad_0[0x40];
    char* loadData;  // 40  src: GUESS (medium)
};
}

namespace {
// Struct_140d7dcb0_140d7dcb0: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140d7dcb0_140d7dcb0 {
    unsigned char _pad_0[0x8];
    char* next;  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_140d7dcb0_x10: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140d7dcb0_x10 {
    unsigned char _pad_0[0x28];
    char* progressHandler;  // 28  src: GUESS (medium)
};
}

namespace {
// Struct_140d7dcb0_unk28: the fields this code uses; src: SHAPE (4 accesses, class not known)
struct Struct_140d7dcb0_unk28 {
    unsigned char _pad_0[0x11];
    unsigned char unk11;                // 11
    unsigned char unk12;                // 12
    unsigned char unk13;                // 13
    unsigned char _pad_14[0x4];
    char* next;  // 18  src: GUESS (medium)
};
}

namespace {
// Struct_140d7dcb0_x40_b: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140d7dcb0_x40_b {
    unsigned char _pad_0[0x50];
    unsigned int fileLength;  // 50  src: GUESS (medium)
};
}

namespace {
// Struct_140d7dcb0_x40_c: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140d7dcb0_x40_c {
    unsigned char _pad_0[0x50];
    int fileLength;  // 50  src: GUESS (medium)
};
}

namespace {
// Struct_140d80a40_unk18: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140d80a40_unk18 {
    unsigned char _pad_0[0x40];
    char* unk40;  // 40
};
}

namespace {
// Struct_140d7dcb0_A_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d7dcb0_A_2 {
    unsigned char _pad_0[0x18];
    void* loadStates;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d7dcb0_A_2) == 0x20, "Struct_140d7dcb0_A_2 layout");
}

namespace {
// Struct_140d7dcb0_v32: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d7dcb0_v32 {
    unsigned char _pad_0[0x18];
    unsigned char log[0x8];  // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140d7dcb0_v32) == 0x20, "Struct_140d7dcb0_v32 layout");
}

namespace {
// Struct_140d7dcb0_v7: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d7dcb0_v7 {
    unsigned char _pad_0[0x10];
    unsigned char lock[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140d7dcb0_v7) == 0x18, "Struct_140d7dcb0_v7 layout");
}

namespace {
// Struct_140d7dcb0_unk10_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d7dcb0_unk10_el {
    unsigned char resource[0x8];  // 00  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char _pad_8[0x8];
};
static_assert(sizeof(Struct_140d7dcb0_unk10_el) == 0x10, "Struct_140d7dcb0_unk10_el layout");
}

namespace {
// Struct_140d7dcb0_v110: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d7dcb0_v110 {
    unsigned char _pad_0[0x70];
    unsigned char parentPath[0x8];  // 70  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140d7dcb0_v110) == 0x78, "Struct_140d7dcb0_v110 layout");
}

namespace {
// Struct_140d7dcb0_v42: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d7dcb0_v42 {
    unsigned char _pad_0[0x8];
    unsigned long long sizeMask;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d7dcb0_v42) == 0x10, "Struct_140d7dcb0_v42 layout");
}

namespace {
// Struct_140d7dcb0_v39: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d7dcb0_v39 {
    void* creator;                        // 00  src: GUESS (medium)
    void* creatorData;                        // 08  src: GUESS (medium)
    int resourceId;                          // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140d7dcb0_v39) == 0x18, "Struct_140d7dcb0_v39 layout");
}

namespace {
// Struct_140d7dcb0_v41: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d7dcb0_v41 {
    unsigned long long slotIndex;           // 00  src: GUESS (low)
    unsigned long long hashValue;           // 08  src: GUESS (medium)
    int resourceId;                          // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140d7dcb0_v41) == 0x18, "Struct_140d7dcb0_v41 layout");
}

namespace {
struct Struct_140d7dcb0_v50;
}
namespace {
// Struct_140d7dcb0_v5: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d7dcb0_v5 {
    unsigned char _pad_0[0x4];
    unsigned int bytesLoaded;                 // 04  src: GUESS (medium)
    unsigned int fontCount;                 // 08  src: GUESS (medium)
    unsigned int importCount;                 // 0C  src: GUESS (medium)
    unsigned int resourceCount;                 // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
    void* pimport;                        // 18  src: GUESS (low)
    Struct_140d7dcb0_v50* fontList;        // 20  src: GUESS (low)
    Struct_140d7dcb0_v39* fontData;        // 28  src: GUESS (low)
};
static_assert(sizeof(Struct_140d7dcb0_v5) == 0x30, "Struct_140d7dcb0_v5 layout");
}

namespace {
// Struct_140d7dcb0_v50: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d7dcb0_v50 {
    unsigned char _pad_0[0x10];
    unsigned int fontId;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
    Struct_140d7dcb0_v50* next;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d7dcb0_v50) == 0x20, "Struct_140d7dcb0_v50 layout");
}

namespace {
// Struct_140d7dcb0_v6_unkE8: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_140d7dcb0_v6::unkE8; class not known)
struct Struct_140d7dcb0_v6_unkE8 {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x28];          // 10  src: SHAPE (embedded object: address only)
    unsigned char unk38[0x8];           // 38  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140d7dcb0_v6_unkE8) == 0x40, "Struct_140d7dcb0_v6_unkE8 layout");
}

namespace {
// Struct_140d7dcb0_v6: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d7dcb0_v6 {
    unsigned char _pad_0[0xD4];
    unsigned int loadState;  // D4  src: GUESS (medium)
    unsigned char _pad_D8[0x10];
    Struct_140d7dcb0_v6_unkE8* updateSync;  // E8  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d7dcb0_v6) == 0xF0, "Struct_140d7dcb0_v6 layout");
}

namespace {
// Struct_140d7dcb0_v61: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d7dcb0_v61 {
    unsigned char _pad_0[0x20];
    void* unk20;  // 20
    unsigned char _pad_28[0x10];
    void* fontPackParams;  // 38  src: GUESS (low)
};
static_assert(sizeof(Struct_140d7dcb0_v61) == 0x40, "Struct_140d7dcb0_v61 layout");
}

extern "C" unsigned long long* GString_ctor_fc640(unsigned long long* self, unsigned long long* src);  // 140cfc640
extern "C" void GString_AppendString_fdd30(unsigned long long* self, const char* s, long long n);  // 140cfdd30
extern "C" void GString_Clear(unsigned long long* s);  // 140cfe280
extern "C" int GString_CompareNoCase(const char* a, const char* b);  // 140cfe2f0
extern "C" void GFxResource_Release_07fb0(void** self);  // 140d07fb0
extern "C" void GMutex_Lock(char* self);  // 140e14600
extern "C" void GWaitConditionImpl_NotifyAll(char** self);  // 140e14720
extern "C" void GMutex_Unlock(char* a);  // 140e14e40
extern "C" void GWaitCondition_Wait(char* a, char* b, unsigned c);  // 140e14ef0
extern "C" void GFx_GenerateFontBitmaps(void* a1, void* a2, void* a3, void* a4, void* a5, void* a6, void* a7, char a8);  // 140e2c900
extern "C" char* GFxMovieDefImpl_BindTaskData_GetMovieDefImplAddRef(char* self);  // 140d80a40
extern "C" void GFxResourceBinding_SetBindData(char* a, unsigned b, void* c);  // 140e154d0
extern "C" void GFxMovieBindProcess_SetBindState(char* a, int v);  // 140d82780
extern "C" void GFxResource_AddRef_077d0(void* a);  // 140d077d0
extern "C" char GFxResource_AddRef_NotZero(void* a);  // 140d077e0
extern "C" long RefCountImpl_AddRef(char* a);  // 140cf31e0
extern "C" void RefCountImpl_Release(void* a);  // 140cf3250
extern "C" char GFxMovieDefImpl_BindTaskData_ResolveImportThroughFontLib(void* a, Struct_140d82580* b);
extern "C" void sub_140d81db0(void* a, void* b, unsigned long long n);
extern "C" long long GFxLogBase_GFxLog_LogWarning(long long a, const char* fmt, ...);  // 140d816c0
extern "C" void GFxMovieDefImpl_BindTaskData_ResolveImport(char* a, Struct_140d82580* b, char* c, unsigned long long* d, char e);  // 140d82150
extern "C" long long* GFxLoaderImpl_CreateMovie_LoadState_f4840(char* self, long long location, unsigned int loadFlags, long long** loadStack, unsigned long long memoryArena);  // 140df4840
extern "C" void* GFxLoadStates_CloneForImport(char* loadStates);  // 140df8880
extern "C" void GFxResourceBinding_GetResourceData_Locked_153d0(GFxResourceBinding* a, void* b, unsigned c);  // 140e153d0

extern "C" char DAT_141a2e238[];
extern "C" char DAT_141a2dc58[];
extern "C" GMemoryHeap* DAT_143275ae0;
#define VT(obj, off) ((*(void***)(obj))[(off) / 8])

namespace {
#define PP(p, o) (*(char**)((char*)(p) + (o)))
#define QQ(p, o) (*(unsigned long long*)((char*)(p) + (o)))
#define UU(p, o) (*(unsigned*)((char*)(p) + (o)))
#define BB(p, o) (*(unsigned char*)((char*)(p) + (o)))

struct LoadKey {
    int kind;
    unsigned long long s1;
    unsigned long long s2;
};
struct StatusMsg {
    unsigned long long s;
    int a, b, c, d;
};

inline void freeNode(unsigned long long node) {
    ((void (*)(void*, void*))VT(GMemory_pGlobalHeap, 0x60))(GMemory_pGlobalHeap, (void*)node);
}
inline void releaseStr(unsigned long long s) {
    unsigned long long node = s & ~3ULL;
    if (_InterlockedExchangeAdd(&((GString__DataDesc*)node)->RefCount, -1) == 1) freeNode(node);
}
inline char* getV5(char* A) {
    char* v4 = *(char**)&((GFxMovieBindProcess*)A)->pFrameBindData;
    return v4 ? ((Struct_getV5_v4*)v4)->unk30 : ((Struct_getV5_x40*)(((Struct_getV5_x40_b*)(*(char**)&((GFxMovieBindProcess*)A)->pDataDef))->unk40))->unkF0;
}
inline void setStateLocked(char* obj, unsigned newState) {
    // lock (+0xe0 -> +0x10), store state word, notify, unlock
    char* v = *(char**)&(void*)((GFxMovieDefImpl__BindTaskData*)obj)->pBindUpdate;
    GMutex_Lock((char*)&((GFxLoadUpdateSync*)v)->Mutex);
    char* v2 = (char*)&((GFxLoadUpdateSync*)(*(char**)&(void*)((GFxMovieDefImpl__BindTaskData*)obj)->pBindUpdate))->WC;
    *(unsigned*)&((GFxMovieDefImpl__BindTaskData*)obj)->BindState = newState;
    GWaitConditionImpl_NotifyAll((char**)v2);
    GMutex_Unlock((char*)&((GFxLoadUpdateSync*)v)->Mutex);
}
long long failTail(char* A, int code) {
    char* h = *(char**)&((GFxMovieBindProcess*)A)->pImagePacker;
    if (h) ((void (*)(void*))VT(h, 0x20))(h);
    ((Struct_failTail_x38*)(*(char**)&((GFxMovieBindProcess*)A)->pBindData))->unk70 = 1;
    if (code < 0) code = 4 - (((Struct_failTail_x38*)(*(char**)&((GFxMovieBindProcess*)A)->pBindData))->unkF0 != 0);
    GFxMovieBindProcess_SetBindState(A, (unsigned)code | (*(unsigned*)&((Struct_failTail_x38*)(*(char**)&((GFxMovieBindProcess*)A)->pBindData))->unkD8 & 0xFFFFFFF0));
    char* v87 = ((Struct_failTail_x38*)(*(char**)&((GFxMovieBindProcess*)A)->pBindData))->unkE0;
    if (v87) RefCountImpl_AddRef(v87);
    char* v88 = *(char**)&((GFxMovieBindProcess*)A)->pBindData;
    if (v88) RefCountImpl_Release(v88);
    *(char**)&((GFxMovieBindProcess*)A)->pBindData = 0;
    GMutex_Lock((char*)&((Struct_failTail_v87*)v87)->unk10[0]);
    ((Struct_failTail_v87*)v87)->unk40 = 1;
    GWaitConditionImpl_NotifyAll((char**)&((Struct_failTail_v87*)v87)->unk38[0]);
    GMutex_Unlock((char*)&((Struct_failTail_v87*)v87)->unk10[0]);
    RefCountImpl_Release(v87);
    return code;
}
}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_140d7dcb0(GFxMovieBindProcess* self) {
    GFxMovieBindProcess* A = self;
    GFxMovieDefImpl__BindTaskData* bindData = A->pBindData;
    if (!bindData) return 3;
    unsigned result = bindData->BindState & 0xf;
    if (result != 1) {
        if (result) return result;
        GFxMovieBindProcess_SetBindState((char*)A, (*(unsigned*)&((Struct_140d7dcb0_x38*)(*(char**)&A->pBindData))->bindState & 0xFFFFFFF0) | 1);
    }
    Struct_140d7dcb0_v5* frameData = (Struct_140d7dcb0_v5*)getV5((char*)A);
    if (!frameData) {
        Struct_140d7dcb0_v6* dataDefinition = (Struct_140d7dcb0_v6*)(((Struct_140d7dcb0_x40*)(*(char**)&A->pDataDef))->loadData);
        Struct_140d7dcb0_v7* unkE8 = (Struct_140d7dcb0_v7*)dataDefinition->updateSync;
        GMutex_Lock((char*)&unkE8->lock);
        frameData = (Struct_140d7dcb0_v5*)getV5((char*)A);
        while (!frameData) {
            if (dataDefinition->loadState != 1 || ((Struct_140d7dcb0_x38*)(*(char**)&A->pBindData))->isBindingCanceled) break;
            GWaitCondition_Wait((char*)&dataDefinition->updateSync->unk38, (char*)&dataDefinition->updateSync->unk10, 0xFFFFFFFF);
            frameData = (Struct_140d7dcb0_v5*)getV5((char*)A);
        }
        if (dataDefinition->loadState == 3) ((Struct_140d7dcb0_x38*)(*(char**)&A->pBindData))->isBindingCanceled = 1;
        GMutex_Unlock((char*)&unkE8->lock);
        if (!frameData) return failTail((char*)A, -1);
    }
    if (((Struct_140d7dcb0_x38*)(*(char**)&A->pBindData))->isBindingCanceled) return failTail((char*)A, -1);

    GFxMovieDefImpl__BindTaskData* reloadedBindData = A->pBindData;
    GFxMovieDefImpl* unk20 = 0;
    Struct_140d82150* pls = (Struct_140d82150*)(((Struct_140d7dcb0_A_2*)A)->loadStates);
    *(void**)&A->pFrameBindData = frameData;
    unsigned unk28 = reloadedBindData->LoadFlags;
    if ((unk28 & 0x100000) == 0) {
        Struct_140d82580* pimport = (Struct_140d82580*)(frameData->pimport);
        unsigned index = 0;
        if (frameData->importCount) {
            for (;;) {
                char* unk18 = (char*)&pimport->sourceUrl;
                const char* urlData = (const char*)(pimport->sourceUrl & ~3ULL);
                unsigned long long maskedBits = *(const unsigned long long*)urlData & 0x7FFFFFFFFFFFFFFFULL;
                bool needLoad;
                if (maskedBits < 0xE || GString_CompareNoCase(&urlData[maskedBits - 2], "gfxfontlib.swf")) {
                    needLoad = true;
                } else {
                    needLoad = false;
                    Struct_140d82580* implAddRef = (Struct_140d82580*)GFxMovieDefImpl_BindTaskData_GetMovieDefImplAddRef((char*)A->pBindData);
                    if (implAddRef) {
                        void* o = &implAddRef->sourceUrl;
                        void* fontLibRef = ((void* (*)(void*, unsigned))(((void**)implAddRef->sourceUrl))[0x18 / 8])(o, 0x13);
                        if (!fontLibRef) {
                            GFxResource_Release_07fb0((void**)implAddRef);
                            needLoad = true;
                        } else {
                            GFxMovieDefImpl_BindTaskData_ResolveImportThroughFontLib(A->pBindData, pimport);
                            RefCountImpl_Release(fontLibRef);
                            GFxResource_Release_07fb0((void**)implAddRef);
                        }
                    }
                }
                if (needLoad) {
                    long long* movie = 0;
                    char* clone = (char*)GFxLoadStates_CloneForImport((char*)pls);
                    unsigned loadConstants = unk28 | 1;
                    unsigned long long stackEntry[2];
                    stackEntry[0] = ((Struct_140d7dcb0_x38*)(*(char**)&A->pBindData))->movieDefImpl;
                    char* loadStack = (char*)A->pLoadStack;
                    stackEntry[1] = 0;
                    if (loadStack) {
                        for (char* i = *(char**)&((GFxLoaderImpl__LoadStackItem*)loadStack)->pNext; i; i = ((Struct_140d7dcb0_140d7dcb0*)i)->next) loadStack = i;
                        *(char**)&((GFxLoaderImpl__LoadStackItem*)loadStack)->pNext = (char*)stackEntry;
                    } else {
                        *(void**)&A->pLoadStack = stackEntry;
                    }
                    if (A->Stripped) {
                        const char* reloadedUrlData = (const char*)(pimport->sourceUrl & ~3ULL);
                        unsigned long long reloadedUrlLength = *(const unsigned long long*)reloadedUrlData & 0x7FFFFFFFFFFFFFFFULL;
                        if (reloadedUrlLength > 4 && !GString_CompareNoCase(&reloadedUrlData[reloadedUrlLength + 8], ".swf")) {
                            LoadKey k;
                            k.kind = 1;
                            GString_ctor_fc640(&k.s1, (unsigned long long*)unk18);
                            GString_ctor_fc640(&k.s2, (unsigned long long*)((Struct_140d7dcb0_v110*)pls)->parentPath);
                            GString_Clear(&k.s1);
                            GString_AppendString_fdd30(&k.s1, ((GString__DataDesc*)(pimport->sourceUrl & ~3ULL))->Data,
                                                       (*(unsigned long long*)(pimport->sourceUrl & ~3ULL) & 0x7FFFFFFFFFFFFFFFULL) - 4);
                            GString_AppendString_fdd30(&k.s1, ".gfx", -1);
                            movie = GFxLoaderImpl_CreateMovie_LoadState_f4840(clone, (long long)&k, loadConstants, (long long**)A->pLoadStack, 0);
                            releaseStr(k.s2);
                            releaseStr(k.s1);
                        }
                    }
                    if (!movie) {
                        LoadKey k;
                        k.kind = 1;
                        GString_ctor_fc640(&k.s1, (unsigned long long*)unk18);
                        GString_ctor_fc640(&k.s2, (unsigned long long*)((Struct_140d7dcb0_v110*)pls)->parentPath);
                        movie = GFxLoaderImpl_CreateMovie_LoadState_f4840(clone, (long long)&k, loadConstants, (long long**)A->pLoadStack, 0);
                        releaseStr(k.s2);
                        releaseStr(k.s1);
                    }
                    char* reloadedLoadStack = (char*)A->pLoadStack;
                    if (reloadedLoadStack == (char*)stackEntry) {
                        A->pLoadStack = 0;
                    } else {
                        char* stackCursor = *(char**)&((GFxLoaderImpl__LoadStackItem*)reloadedLoadStack)->pNext;
                        if (stackCursor) {
                            bool found = true;
                            while (stackCursor != (char*)stackEntry) {
                                reloadedLoadStack = stackCursor;
                                stackCursor = *(char**)&((GFxLoaderImpl__LoadStackItem*)stackCursor)->pNext;
                                if (!stackCursor) {
                                    found = false;
                                    break;
                                }
                            }
                            if (found) *(char**)&((GFxLoaderImpl__LoadStackItem*)reloadedLoadStack)->pNext = *(char**)&((GFxLoaderImpl__LoadStackItem*)stackCursor)->pNext;
                        }
                    }
                    if (!movie) {
                        char* h = (char*)A->pImagePacker;
                        if (h) ((void (*)(void*))VT(h, 0x20))(h);
                        ((Struct_140d7dcb0_x38*)(*(char**)&A->pBindData))->isBindingFinished = 1;
                        GFxMovieBindProcess_SetBindState((char*)A, (*(unsigned*)&((Struct_140d7dcb0_x38*)(*(char**)&A->pBindData))->bindState & 0xFFFFFFF0) | 4);
                        if (clone) RefCountImpl_Release(clone);
                        return 4;
                    }
                    char* bindDataPtr = (char*)A->pBindData;
                    char recursive = (*(char**)&((GFxMovieDefImpl*)movie)->pBindData == bindDataPtr);
                    if (*(char**)&((GFxMovieDefImpl*)movie)->pBindData == bindDataPtr) {
                        Struct_140d7dcb0_v32* warnSink = (Struct_140d7dcb0_v32*)pls->unk18;
                        if (warnSink) {
                            GFxLogBase_GFxLog_LogWarning((long long)&warnSink->log, "Warning: Self recursive import detected in '%s'\n",
                                                         ((GString__DataDesc*)(pimport->sourceUrl & ~3ULL))->Data);
                            bindDataPtr = (char*)A->pBindData;
                        }
                    }
                    GFxMovieDefImpl_BindTaskData_ResolveImport(bindDataPtr, pimport, (char*)movie, (unsigned long long*)pls, recursive);
                    Struct_140d82580* progressHandler = (Struct_140d82580*)(((Struct_140d7dcb0_x10*)(*(char**)&pls->unk10))->progressHandler);
                    if (progressHandler) {
                        char* implAddRef = GFxMovieDefImpl_BindTaskData_GetMovieDefImplAddRef((char*)A->pBindData);
                        if (implAddRef) {
                            void* o = &progressHandler->sourceUrl;
                            ((void (*)(void*, void*, void*, unsigned long long))((void**)progressHandler->sourceUrl)[8 / 8])(
                                o, implAddRef, movie, (pimport->sourceUrl & ~3ULL) + 0xC);
                            GFxResource_Release_07fb0((void**)implAddRef);
                        }
                    }
                    GFxResource_Release_07fb0((void**)movie);
                    if (clone) RefCountImpl_Release(clone);
                }
                pimport = (Struct_140d82580*)pimport->unk28;
                bool more = (index + 1) < frameData->importCount;
                ++index;
                if (!more) {
                    reloadedBindData = A->pBindData;
                    unk20 = 0;
                    break;
                }
            }
        }
    }

    GFxResourceBinding* unk30 = (GFxResourceBinding*)&((GFxMovieDefImpl__BindTaskData*)reloadedBindData)->ResourceBinding_pHeap;
    char* bindingBase = (char*)(void*)reloadedBindData->pHeap;
    unsigned innerIndex = 0;
    Struct_140d7dcb0_v39* fontData = frameData->fontData;
    char* savedBindingBase = bindingBase;
    while (innerIndex < frameData->resourceCount) {
        void* unk00 = fontData->creator;
        if (unk00) {
            unsigned long long boundResource[2];
            boundResource[1] = (unsigned long long)unk30;
            boundResource[0] = 0;
            if (((unsigned char (*)(void*, void*, void*, void*, void*))VT(unk00, 0x18))(unk00, fontData->creatorData, boundResource, pls, bindingBase)) {
                if (A->pImagePacker && ((((unsigned long long (*)(void*))VT((void*)boundResource[0], 0x10))((void*)boundResource[0])) & 0xFF00) == 0x100) {
                    Struct_140d7dcb0_v42* packedImages = (Struct_140d7dcb0_v42*)*(char**)A->pTempBindData;
                    bool doReg = false;
                    if (!packedImages) {
                        doReg = true;
                    } else {
                        unsigned long long naturalIndex = (*(unsigned char*)&fontData->resourceId +
                                                           0x1003FULL * (((Struct_140d7dcb0_unk28*)fontData)->unk11 +
                                                                         0x1003FULL * (((Struct_140d7dcb0_unk28*)fontData)->unk12 + 0x1003FULL * ((Struct_140d7dcb0_unk28*)fontData)->unk13)) -
                                                           0x476F700348970FFBULL) &
                                                          packedImages->sizeMask;
                        unsigned long long slotIndex = naturalIndex;
                        unsigned long long wordOffset = naturalIndex + 2 * (naturalIndex + 1);
                        Struct_140d7dcb0_v41* tableEntry = (Struct_140d7dcb0_v41*)(&((unsigned long long*)packedImages)[wordOffset]);
                        if (tableEntry->slotIndex == 0xFFFFFFFFFFFFFFFEULL || tableEntry->hashValue != naturalIndex) {
                            doReg = true;
                        } else {
                            while (tableEntry->hashValue != naturalIndex || tableEntry->resourceId != fontData->resourceId) {
                                slotIndex = tableEntry->slotIndex;
                                if (slotIndex == 0xFFFFFFFFFFFFFFFFULL) {
                                    doReg = true;
                                    break;
                                }
                                tableEntry = (Struct_140d7dcb0_v41*)(&((unsigned long long*)packedImages)[(slotIndex + 2 * (slotIndex + 1))]);
                            }
                            if (!doReg && ((long long)slotIndex < 0 || !(&((unsigned long long*)packedImages)[3 * slotIndex + 4]))) doReg = true;
                        }
                    }
                    if (doReg) {
                        if (((unsigned char (*)(void*))VT((void*)boundResource[0], 0x10))((void*)boundResource[0]) == 1) {
                            char* implAddRef = GFxMovieDefImpl_BindTaskData_GetMovieDefImplAddRef((char*)A->pBindData);
                            ((void (*)(void*, void*, void*))VT(*(char**)&A->pImagePacker, 0x18))(A->pImagePacker, fontData, (void*)boundResource[0]);
                            if (implAddRef) GFxResource_Release_07fb0((void**)implAddRef);
                        }
                    }
                }
            } else if (((Struct_140d7dcb0_x38*)(*(char**)&A->pBindData))->isBindingCanceled) {
                long long r = failTail((char*)A, 3);
                if (boundResource[0]) GFxResource_Release_07fb0((void**)boundResource[0]);
                return r;
            }
            GFxResourceBinding_SetBindData((char*)unk30, fontData->resourceId, boundResource);
            if (boundResource[0]) GFxResource_Release_07fb0((void**)boundResource[0]);
            bindingBase = savedBindingBase;
        }
        fontData = (Struct_140d7dcb0_v39*)(((Struct_140d7dcb0_unk28*)fontData)->next);
        ++innerIndex;
    }

    if (frameData->fontCount) {
        unsigned index = 0;
        unsigned long long arr[3];
        arr[0] = 0;
        arr[1] = 0;
        arr[2] = 0;
        Struct_140d7dcb0_v50* fontList = frameData->fontList;
        do {
            unsigned char frozen = unk30->Frozen;
            unsigned unk10 = fontList->fontId;
            unsigned long long pdata[2];
            pdata[0] = 0;
            pdata[1] = 0;
            unsigned long long heldBinding;
            if (frozen && unk10 < unk30->ResourceCount) {
                unsigned long long* unk00 = (unsigned long long*)((Struct_140d7dcb0_unk10_el*)unk30->pResources)[unk10].resource;
                if (*unk00) {
                    GFxResource_AddRef_077d0((void*)*unk00);
                    if (pdata[0]) GFxResource_Release_07fb0((void**)pdata[0]);
                }
                heldBinding = *unk00;
                pdata[0] = unk00[0];
                pdata[1] = unk00[1];
            } else {
                GFxResourceBinding_GetResourceData_Locked_153d0(unk30, pdata, unk10);
                heldBinding = pdata[0];
            }
            if (heldBinding) {
                unsigned long long newFontCount = arr[1] + 1;
                bool grow = true;
                unsigned long long newCapacity = 0;
                if (newFontCount >= arr[1]) {
                    if (newFontCount < arr[2])
                        grow = false;
                    else
                        newCapacity = newFontCount + (newFontCount >> 2);
                } else {
                    if (newFontCount >= (arr[2] >> 1))
                        grow = false;
                    else
                        newCapacity = arr[1] + 1;
                }
                if (grow) sub_140d81db0(arr, arr, newCapacity);
                arr[1] = newFontCount;
                *(unsigned long long*)(arr[0] + 8 * newFontCount - 8) = heldBinding;
                if (pdata[0]) GFxResource_Release_07fb0((void**)pdata[0]);
            }
            fontList = fontList->next;
            ++index;
        } while (index < frameData->fontCount);
        if (arr[1]) {
            Struct_140d7dcb0_v61* unk10 = (Struct_140d7dcb0_v61*)pls->unk10;
            char* unk38 = (char*)unk10->fontPackParams;
            if (unk38) {
                char isThreadedLoad = pls->unk78 || pls->unk30;
                GFx_GenerateFontBitmaps(unk38, arr, unk10->unk20, pls->unk40, pls->unk18, &A->GlyphTextureIdGen, savedBindingBase, isThreadedLoad);
            }
        }
        freeNode(arr[0]);
        unk20 = 0;
    }

    *(unsigned*)&((Struct_140d7dcb0_x38*)(*(char**)&A->pBindData))->bytesLoaded = frameData->bytesLoaded;
    if (++*(unsigned*)&((Struct_140d7dcb0_x38*)(*(char**)&A->pBindData))->bindingFrame == 1) {
        GFxMovieDefImpl__BindTaskData* bindDataCopy = A->pBindData;
        unsigned stateBits = bindDataCopy->BindState | 0x100;
        if (bindDataCopy) setStateLocked((char*)bindDataCopy, stateBits);
    }
    GFxMovieDefImpl__BindTaskData* bindDataCurrent = A->pBindData;
    if (bindDataCurrent->BindingFrame == ((unsigned (*)(void*))VT(*(char**)&A->pDataDef, 0x50))(A->pDataDef)) {
        *(unsigned*)&((Struct_140d7dcb0_x38*)(*(char**)&A->pBindData))->bytesLoaded = *(unsigned*)&((Struct_140d7dcb0_x40_b*)(((Struct_140d7dcb0_x40_d*)(*(char**)&A->pDataDef))->loadData))->fileLength;
        if (A->pImagePacker) {
            GFxMovieDefImpl__BindTaskData* lockedBindData = A->pBindData;
            unsigned long long packerEntry[2];
            packerEntry[1] = (unsigned long long)A->pImagePacker;
            packerEntry[0] = (unsigned long long)DAT_141a2e238;
            EnterCriticalSection((LPCRITICAL_SECTION) & ((GFxMovieDefImpl__BindTaskData*)lockedBindData)->ImportSourceLock);
            GFxMovieDefImpl* defImplUnsafe = (GFxMovieDefImpl*)(void*)lockedBindData->pDefImpl_Unsafe;
            if (defImplUnsafe && GFxResource_AddRef_NotZero(defImplUnsafe)) unk20 = (GFxMovieDefImpl*)(void*)lockedBindData->pDefImpl_Unsafe;
            LeaveCriticalSection((LPCRITICAL_SECTION) & ((GFxMovieDefImpl__BindTaskData*)lockedBindData)->ImportSourceLock);
            ((void (*)(void*, void*, int))VT(unk20, 0xD0))(unk20, packerEntry, 2);
            GFxResource_Release_07fb0((void**)unk20);
            char* imagePacker = (char*)A->pImagePacker;
            packerEntry[0] = (unsigned long long)GFxMovieDef_ResourceVisitor_vftable;
            if (imagePacker) ((void (*)(void*))VT(imagePacker, 0x20))(imagePacker);
        }
        ((Struct_140d7dcb0_x38*)(*(char**)&A->pBindData))->isBindingFinished = 1;
        GFxMovieDefImpl__BindTaskData* finalBindData = A->pBindData;
        unsigned finalState = (finalBindData->BindState & 0xFFFFFDF0) | 0x202;
        if (finalBindData) setStateLocked((char*)finalBindData, finalState);
    }

    char* progressListener = (char*)pls->unk28;
    if (progressListener) {
        GFxMovieDefImpl__BindTaskData* progressBindData = A->pBindData;
        char* unk18 = (char*)(void*)progressBindData->pDataDef;
        int loadedFrameCount = ((Struct_140d7dcb0_x40_c*)(((Struct_140d80a40_unk18*)unk18)->unk40))->fileLength;
        int totalFrameCount = ((int (*)(void*))VT(unk18, 0x50))(unk18);
        int unkE8 = progressBindData->BindingFrame;
        unsigned v77lo = progressBindData->BytesLoaded;
        StatusMsg m;
        GString_ctor_fc640(&m.s, (unsigned long long*)(((Struct_140d80a40_unk18*)unk18)->unk40 + 0x48));
        m.a = v77lo;
        m.b = loadedFrameCount;
        m.c = unkE8;
        m.d = totalFrameCount;
        ((void (*)(void*, void*))VT(progressListener, 8))(progressListener, &m);
        releaseStr(m.s);
    }
    return *(unsigned*)&((Struct_140d7dcb0_x38*)(*(char**)&A->pBindData))->bindState & 0xf;
}
