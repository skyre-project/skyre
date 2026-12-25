// gfx_amp_stats.h -- what Scaleform GFx measures for its profiler while ActionScript runs. Names: src: SCALEFORM_SDK
// (GFxAmpViewStats, GFxAmpProfileFrame.h), the offsets as the functions use them
#pragma once
#include <windows.h>
#include "gfx_array.h"
#include "gfx_hash.h"
#include "gfx_object.h"

extern "C" void RefCountImpl_AddRef(void* object);  // 140cf31e0: GRefCountImpl::AddRef

namespace {

constexpr int kAmpStatId = 2;

struct AmpFunctionDesc {        // GFxAmpFunctionDesc
    const void* vtbl;           // 00
    int refCount;               // 08
    unsigned unk0C;             // 0C
    gfx::String name;           // 10
    unsigned length;            // 18
    unsigned unk1C;             // 1C
    unsigned long long fileId;  // 20
    unsigned fileLine;          // 28
    unsigned asVersion;         // 2C
};
static_assert(sizeof(AmpFunctionDesc) == 0x30 && offsetof(AmpFunctionDesc, fileId) == 0x20, "GFxAmpFunctionDesc layout");

// One call of a function, with the calls that it made itself.
struct FuncTreeItem {               // FuncTreeItem
    const void* vtbl;               // 00
    int refCount;                   // 08
    unsigned unk0C;                 // 0C
    unsigned long long functionId;  // 10
    unsigned long long beginTime;   // 18  in microseconds
    unsigned long long endTime;     // 20
    unsigned treeItemId;            // 28
    unsigned unk2C;                 // 2C
    gfx::ArrayData children;        // 30
};
static_assert(sizeof(FuncTreeItem) == 0x48, "FuncTreeItem layout");

struct AmpViewStats {               // GFxAmpViewStats
    const void* vtbl;               // 00
    int refCount;                   // 08
    unsigned unk0C;                 // 0C
    void* functionTimingMap;        // 10
    void* functionInfoMap;          // 18  from ids to AmpFunctionDesc*
    gfx::ArrayData callstack;       // 20  of FuncTreeItem*
    gfx::ArrayData functionRoots;   // 38
    unsigned nextTreeItemId;        // 50
    unsigned unk54;                 // 54
    char unk58[0x18];               // 58
    CRITICAL_SECTION viewLock;      // 70
};
static_assert(offsetof(AmpViewStats, nextTreeItemId) == 0x50 && offsetof(AmpViewStats, viewLock) == 0x70, "GFxAmpViewStats layout");

// The functions of the player itself have this number instead of the one of a file.
constexpr unsigned kNativeFunctions = 1;  // src: GUESS (confidence: medium)
enum AmpNativeFunction : unsigned {       // AmpNativeFunctionId
    kBeginOfObjectInterface = 22,         // Func_Begin_GFxValue_ObjectInterface
    kEndOfObjectInterface = 60,           // src: GUESS (confidence: medium)
};

__forceinline unsigned long long FunctionId(unsigned swdHandle, unsigned swfOffset) { return ((unsigned long long)swdHandle << 32) + swfOffset; }

}  // namespace
