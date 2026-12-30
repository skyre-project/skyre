// Console: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/Console.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with Console.cpp.
#include "types/GFxMovieView.h"
#include "types/NiNode.h"
#include "types/BSPortalGraph.h"
#include "types/NiAVObject.h"
#include "types/MenuCursorState.h"
#include "types/Console.h"
#include "types/NiRefObject.h"
#include "types/TESObjectREFR.h"
#include "types/NiCamera.h"
#include "types/ShadowSceneNode.h"
#include "types/TES.h"
#include "types/PlayerCamera.h"
#include <stdint.h>
#include <stddef.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_14090a930_DAT_143230740: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14090a930_DAT_143230740 {
    unsigned char _pad_0[0x128];
    void* camera;  // 128  src: GUESS (medium)
};
static_assert(sizeof(Struct_14090a930_DAT_143230740) == 0x130, "Struct_14090a930_DAT_143230740 layout");
}

namespace {
// Struct_14090bb40_DAT_1431dfb70: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14090bb40_DAT_1431dfb70 {
    unsigned char _pad_0[0x408];
    char* text;                       // 408  src: GUESS (medium)
    unsigned short textLength;              // 410  src: GUESS (medium)
    unsigned char _pad_412[0x6];
};
static_assert(sizeof(Struct_14090bb40_DAT_1431dfb70) == 0x418, "Struct_14090bb40_DAT_1431dfb70 layout");
}

namespace {
// Struct_14090a930_outArr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14090a930_outArr {
    void* storage;                        // 00  src: GUESS (medium)
    unsigned int capacity;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned int count;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_14090a930_outArr) == 0x18, "Struct_14090a930_outArr layout");
}

// Opaque_14090a930_savedNode: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14090a930_savedNode;
namespace {
struct IAllocatorFunctor {
    void* vtbl;
};
typedef char* P;
}
extern "C" P TESObjectREFR_FindReferenceFor3D(P node);  // 1402eece0
extern "C" unsigned* TESObjectREFR_GetHandle_f60c0(char* src, unsigned* out);  // 1402f60c0
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" bool BSTArrayBase_InsertUninitialized(unsigned* count, void** alloc, char* data, unsigned cap, unsigned index, int elem);  // 140ce0ab0
extern "C" void BSTArrayBase_dtor_e0ca0(void* a);  // 140ce0ca0
extern "C" char* BSTArrayHeapAllocator_ctor(char* a);  // 140ce0cb0
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* a);  // 140ce0f30
extern "C" char** BSFixedString_ctor_b0f90(char** out, const char* str);  // 140eb0f90
extern "C" float BSFixedString_Release(void* a);  // 140eb1100
extern "C" void* NiPick_ctor(char* self, unsigned short cap, unsigned short w);  // 140f1f810
extern "C" void NiPick_dtor(char* self);  // 140f1f8d0
extern "C" unsigned long long NiPick_PickObjects(int* self, void* param_2, void* param_3, char resetCount);  // 140f1f920
extern "C" char* BSPortalGraph_GetAlwaysRenderAt(char* a, unsigned int b);  // 140fda6c0
extern "C" unsigned int BSPortalGraph_GetAlwaysRenderArrayCount(char* a);  // 140fda6e0
extern "C" void BSShaderUtil_SetCameraFOV(long long* self, float f, char flag, void* obj, char b);  // 141516f90
extern "C" char vtbl_1417e1408[];
extern "C" char vtbl_1417e16e8[];
extern "C" ShadowSceneNode* DAT_1420d68b0;
extern "C" PlayerCamera* DAT_1431a5478;
extern "C" char* DAT_143210e38;
extern "C" TES* DAT_1432303b8;
extern "C" long long* DAT_143230740;
extern "C" unsigned int DAT_1433363c4;
extern "C" unsigned int DAT_1433363c8;
namespace {

struct NiPoint3 {
    uint64_t xy;
    uint32_t z;
    __forceinline NiPoint3() : xy(0), z(0) {}
};

struct PickerData {
    int f0;
    int f4;
    char pad8[9];
    char f11;
    char pad12[6];
    char* node;
    char pad20[8];
    char*** results;
    char pad30[8];
    unsigned int count;
    char pad3C[12];
    unsigned int f48;  // +0x48: ctor sub_140f1f810 writes it (retail object 0x50)
    unsigned int pad4C;

    __forceinline PickerData() {
        NiPick_ctor((char*)this, 0, 8);
    }
    __forceinline ~PickerData() {
        NiPick_dtor((char*)this);
    }
};

struct TempArrayAlloc {
    void* data;
    unsigned int cap;
    unsigned int pad;
    __forceinline TempArrayAlloc() {
        BSTArrayHeapAllocator_ctor((char*)this);
    }
    __forceinline ~TempArrayAlloc() {
        BSTArrayHeapAllocator_dtor(this);
    }
};

struct TempArrayBase {
    unsigned int size;
    unsigned int pad;
    __forceinline TempArrayBase() {
        BSTArrayBase_ctor((char*)this);
    }
    __forceinline ~TempArrayBase() {
        BSTArrayBase_dtor_e0ca0(this);
    }
};

struct TempArray : TempArrayAlloc, TempArrayBase {
    __forceinline TempArray() : TempArrayAlloc(), TempArrayBase() {}
    __forceinline ~TempArray() {
        if (data) {
            BSTArrayHeapAllocator_Deallocate(&data);
            size = 0;
        }
    }
};

struct FixedStr {
    char* data;
    __forceinline FixedStr(const char* s) {
        BSFixedString_ctor_b0f90(&data, s);
    }
    __forceinline ~FixedStr() {
        BSFixedString_Release(&data);
    }
};

struct RefPtrGuard {
    char* p;
    __forceinline RefPtrGuard(char* ptr) : p(ptr) {
        if (ptr) {
            _InterlockedIncrement((volatile long*)(ptr + 0x28));
        }
    }
    __forceinline ~RefPtrGuard() {
        if (p) {
            volatile long* rc = (volatile long*)(p + 0x28);
            if (((_InterlockedExchangeAdd(rc, -1) - 1) & 0x3FF) == 0) {
                char* sub = p + 0x20;
                ((NiRefObject*)sub)->DeleteThis();
            }
        }
    }
};

struct AllocFunctor {
    IAllocatorFunctor base;
    void* alloc;
    __forceinline AllocFunctor(void* a) {
        base.vtbl = vtbl_1417e16e8;
        alloc = a;
    }
    __forceinline ~AllocFunctor() {
        base.vtbl = vtbl_1417e1408;
    }
};

__forceinline void AssignNodeRef(char*& dst, char* src) {
    char* old = dst;
    if (old != src) {
        if (src) {
            _InterlockedIncrement((volatile long*)(src + 8));
        }
        dst = src;
        if (old) {
            if (_InterlockedExchangeAdd((volatile long*)(old + 8), -1) == 1) {
                ((NiRefObject*)old)->DeleteThis();
            }
        }
    }
}

}
extern "C" char* DAT_1431dfb70;
extern "C" void* DAT_143255e50;
extern "C" char DAT_141b58020[];
extern "C" __declspec(dllimport) int fflush(void*);
extern "C" int fprintf_0f160(void* fp, const char* fmt, ...);  // 14090f160
extern "C" void GFxValue_ObjectInterface_ObjectRelease(void* unused, char* t, int* p);  // 140cf6890
extern "C" void BSString_AssignEmpty(char* self);  // 14090d290

// sub_14090a930  name: Console::CalculateConsolePickRefs  // src: LE_MAP (?CalculateConsolePickRefs@Console@@IAEXXZ, Diaphora SE-LE pick (sharded run), its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 1)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14090a930: raycast / scene-graph form collector with sorted BSTArray deduplication
void Console::CalculateConsolePickRefs() {
    SKD_FN(14090a930);
    NiPoint3 pos;
    NiPoint3 dir;
    PickerData picker;

    picker.f11 = 1;
    NiNode* root = g_tes->objRoot;
    AssignNodeRef(picker.node, (char*)root);
    picker.f4 = 0;

    float fval = PlayerCamera_pInstance->worldFOV;
    BSShaderUtil_SetCameraFOV(Main_spWorldRoot, fval, 0, nullptr, 0);

    MenuCursorState* cursor = (MenuCursorState*)g_UIManager_ctor_pMenuCursorState;
    NiCamera* cam = (NiCamera*)((Struct_14090a930_DAT_143230740*)Main_spWorldRoot)->camera;
    float h = (float)(int64_t)g_BSGraphics_Renderer_Init_07b70_int_34;
    float w = (float)(int64_t)g_BSGraphics_Renderer_Init_07b70_int_33;
    int cy = cursor->cursorY;
    int cx = cursor->cursorX;
    cam->WindowPointToRay(cx, cy, (float*)&pos, (float*)&dir, w, h);

    // result array (+0x30) and its count (+0x48) live inside the this object
    Struct_14090a930_outArr* outArr = (Struct_14090a930_outArr*)&this->pickRefHandles;
    if (outArr->storage) {
        BSTArrayHeapAllocator_Deallocate((void**)outArr);
        outArr->count = 0;
    }
    this->selectedPickIndex = 0;

    TempArray sortedArr;

    NiPick_PickObjects(&picker.f0, &pos, &dir, 0);

    ShadowSceneNode* world = g_pMainShadowSceneNode;
    BSPortalGraph* mbList = world->portalGraph;
    if (mbList) {
        Opaque_14090a930_savedNode* savedNode = (Opaque_14090a930_savedNode*)picker.node;
        unsigned int count = BSPortalGraph_GetAlwaysRenderArrayCount((char*)mbList);
        ShadowSceneNode* world2 = g_pMainShadowSceneNode;
        for (unsigned int i = 0; i < count; ++i) {
            NiAVObject* n = (NiAVObject*)BSPortalGraph_GetAlwaysRenderAt((char*)world2->portalGraph, i);
            AssignNodeRef(picker.node, (char*)n);
            NiPick_PickObjects(&picker.f0, &pos, &dir, 1);
        }
        for (unsigned int i = 0; i < world2->children.freeIdx; ++i) {
            NiAVObject* child = (NiAVObject*)((char**)*(void**)&world2->children.data)[i];
            bool match = (child && (child->name.data == FixedStr("MultiBoundNode Node").data ||
                                    child->name.data == FixedStr("Portal-shared Node").data));
            if (match) {
                AssignNodeRef(picker.node, (char*)child);
                NiPick_PickObjects(&picker.f0, &pos, &dir, 1);
            }
        }
        AssignNodeRef(picker.node, (char*)savedNode);
    }

    unsigned int resCount = picker.count;
    for (unsigned int i = 0; i < resCount; resCount = picker.count, ++i) {
        TESObjectREFR* entry = (TESObjectREFR*)(*picker.results[i]);
        if (!entry)
            continue;

        RefPtrGuard ref(TESObjectREFR_FindReferenceFor3D((char*)entry));
        if (ref.p) {
            unsigned int hrefr /* name src: FO4_PDB */;
            TESObjectREFR_GetHandle_f60c0(ref.p, &hrefr);
            if (hrefr) {
                bool found = false;
                unsigned int idx = 0xFFFFFFFF;
                unsigned int sz = sortedArr.size;
                if (sz) {
                    int lo = 0;
                    int hi = (int)sz - 1;
                    if (hi >= 0) {
                        do {
                            if (idx != 0xFFFFFFFF)
                                break;
                            int mid = lo + ((hi - lo) >> 1);
                            unsigned int elem = ((unsigned int*)sortedArr.data)[(unsigned int)mid];
                            if (hrefr > elem) {
                                lo = mid + 1;
                            } else if (hrefr < elem) {
                                hi = mid - 1;
                            } else {
                                idx = mid;
                                found = true;
                            }
                        } while (lo <= hi);
                        if (idx == 0xFFFFFFFF)
                            idx = lo;
                    } else {
                        idx = lo;
                    }
                } else {
                    idx = 0;
                }

                unsigned int foundIdx = found ? idx : 0xFFFFFFFF;
                if (foundIdx == 0xFFFFFFFF) {
                    unsigned int newIdx;
                    {
                        AllocFunctor fn(((char*)outArr));
                        newIdx = BSTArrayBase_AddUninitialized(&outArr->count, &fn.base, outArr->capacity, 4);
                    }
                    if (newIdx != 0xFFFFFFFF) {
                        ((unsigned int*)outArr->storage)[newIdx] = hrefr;
                    }

                    unsigned int insIdx = 0xFFFFFFFF;
                    unsigned int sortedSize = sortedArr.size;
                    if (sortedSize) {
                        int lo = 0;
                        int hi = (int)sortedSize - 1;
                        if (hi >= 0) {
                            unsigned int v = hrefr;
                            do {
                                if (insIdx != 0xFFFFFFFF)
                                    break;
                                int mid = lo + ((hi - lo) >> 1);
                                unsigned int elem = ((unsigned int*)sortedArr.data)[(unsigned int)mid];
                                if (v > elem) {
                                    lo = mid + 1;
                                } else if (v < elem) {
                                    hi = mid - 1;
                                } else {
                                    insIdx = mid;
                                }
                            } while (lo <= hi);
                        }
                        if (insIdx == 0xFFFFFFFF) {
                            insIdx = lo;
                            if (lo == -1)
                                continue;
                        }
                    } else {
                        insIdx = 0;
                    }

                    bool ok;
                    {
                        AllocFunctor fn(&sortedArr.data);
                        ok = BSTArrayBase_InsertUninitialized(&sortedArr.size, &fn.base.vtbl, (char*)sortedArr.data, sortedArr.cap, insIdx, 4);
                    }
                    if (ok) {
                        ((unsigned int*)sortedArr.data)[insIdx] = hrefr;
                    }
                }
            }
        }
    }
}

// sub_14090bb40  name: Console::ProcessConsoleLog  // src: LE_MAP (?ProcessConsoleLog@Console@@IAEXXZ, matched by unique string "Console.AddHistory")
// sub_14090bb40: echo the console's current history string to the log stream, then send it to the UI
// as the "Console.AddHistory" invoke (args struct is ONE stack object: {a, flags, ptr}).
__int64 Console::ProcessConsoleLog() {
    SKD_FN(14090bb40);
    struct Arg {
        __int64 reserved;  // src: GUESS (low)
        unsigned int flags;  // src: GUESS (medium)
        unsigned int pad;  // src: GUESS (low)
        const char* ptr;  // src: GUESS (medium)
    };
    __int64 ret = (__int64)g_pConsoleLog;  // src: GUESS (low)
    if (((Struct_14090bb40_DAT_1431dfb70*)g_pConsoleLog)->textLength) {
        const char* text = ((Struct_14090bb40_DAT_1431dfb70*)g_pConsoleLog)->text;  // src: GUESS (medium)
        const char* fallback = str_Empty_19;  // src: GUESS (medium)
        if (g_Script_SetConsoleOutputFileFunction_data) {
            // echo to the log before the UI gets it
            fprintf_0f160(g_Script_SetConsoleOutputFileFunction_data, "%s", text ? text : fallback);
            fflush(g_Script_SetConsoleOutputFileFunction_data);
        }
        const char* historyText;  // src: GUESS (medium)
        if (((Struct_14090bb40_DAT_1431dfb70*)g_pConsoleLog)->textLength) {
            const char* histPtr = ((Struct_14090bb40_DAT_1431dfb70*)g_pConsoleLog)->text;  // src: GUESS (low)
            historyText = histPtr ? histPtr : fallback;
        } else {
            historyText = 0;
        }
        Arg args;  // src: GUESS (medium)
        args.reserved = 0;
        args.flags = 4;
        args.ptr = historyText;
        void* uiObj = this->uiMovie;  // src: GUESS (medium)
        ((GFxMovieView*)uiObj)->vtbl->Invoke((GFxMovieView*)uiObj, "Console.AddHistory", nullptr, &args, 1);
        BSString_AssignEmpty(g_pConsoleLog);
        ret = args.flags >> 6;
        if (args.flags & 0x40)
            GFxValue_ObjectInterface_ObjectRelease((void*)args.reserved, (char*)&args, (int*)args.ptr);
    }
    return ret;  // src: GUESS (low)
}
