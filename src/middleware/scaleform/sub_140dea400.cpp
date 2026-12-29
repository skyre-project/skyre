// name: GFxAmpViewStats::GetStats  // src: SCALEFORM_SDK (GFxAmpViewStats.h declares void GetStats(GStatBag* bag, bool reset); matched by what it does: GFxMovieRoot::GetStats, sub_140d48d40, calls it for its AdvanceStats and DisplayStats)
// sub_140dea400: With a stat bag: adds the time of every function the profiler saw (the call trees, and the total of each
// caller/function pair) to a new GFxAmpProfileFrame. With `reset`: forgets those totals and trees. Both under ViewLock.
#include "gfx_array.h"
#include "gfx_hash.h"
#include <windows.h>

namespace {

struct FuncTreeItem {  // GFxAmpProfileFrame.h  // src: SCALEFORM_SDK (member names)
    void* vtbl;                         // 00
    int RefCount;                       // 08
    unsigned long long FunctionId;      // 10  SWF handle and offset
    unsigned long long BeginTime;       // 18  microseconds
    unsigned long long EndTime;         // 20
    unsigned TreeItemId;                // 28
    FuncTreeItem** Children;            // 30  GArrayLH<GPtr<FuncTreeItem>>
    size_t ChildCount;                  // 38
};
static_assert(offsetof(FuncTreeItem, Children) == 0x30, "FuncTreeItem layout");

struct FunctionStatEntry {  // an entry of FunctionStatMap (GHashLH<ParentChildFunctionPair, AmpFunctionStats>); names src: SCALEFORM_SDK
    long long next;                     // 00
    size_t hash;                        // 08
    unsigned long long CallerId;        // 10
    unsigned long long FunctionId;      // 18
    unsigned TimesCalled;               // 20
    unsigned long long TotalTime;       // 28  microseconds
};
static_assert(sizeof(FunctionStatEntry) == 0x30, "layout");

struct ViewStats {  // GFxAmpViewStats  // src: SCALEFORM_SDK (member names); offsets src: SHAPE
    void* vtbl;                         // 00
    int RefCount;                       // 08
    void* FunctionTimingMap;            // 10  FunctionStatMap
    char unk18[0x20];                   // 18  FunctionInfoMap, ...
    gfx::ArrayData FunctionRoots;       // 38  GArrayLH<GPtr<FuncTreeItem>>
    unsigned NextTreeItemId;            // 50
    char unk54[0x1C];                   // 54
    CRITICAL_SECTION ViewLock;          // 70  GLock
};
static_assert(offsetof(ViewStats, FunctionRoots) == 0x38 && offsetof(ViewStats, ViewLock) == 0x70, "GFxAmpViewStats layout");

struct ProfileFrame;  // GFxAmpProfileFrame

struct TreeVisitor {  // what sub_140de6330 gets for each child; src: SHAPE
    ProfileFrame* frame;                // 00
    ViewStats* stats;                   // 08
};

constexpr size_t kProfileFrameSize = 0x140;
constexpr int GStat_Default_Mem = 2;  // src: SCALEFORM_SDK (name)

}  // namespace

extern "C" ProfileFrame* GFxAmpProfileFrame_ctor(void* memory);  // 140e57a40: GFxAmpProfileFrame::GFxAmpProfileFrame
extern "C" void RefCountImpl_Release(void* object);  // 140cf3250: Release
extern "C" void GFxAmpViewStats_UpdateStats(ViewStats* self, unsigned long long functionId, unsigned functionTime, ProfileFrame* frame);  // 140debb00: UpdateStats
extern "C" long long FuncTreeItem_Visit_FuncStatsVisitor(FuncTreeItem* item, TreeVisitor* visitor);  // 140de6330: the same for an item and its children
extern "C" void GArrayDataBase_GPtr_FuncTreeItem_ResizeNoConstruct(gfx::ArrayData* array, void* heapOwner, size_t size);  // 140deb630: GArray resize

extern "C" void sub_140dea400(ViewStats* self, void* bag /* src: SCALEFORM_SDK */, bool reset /* src: SCALEFORM_SDK */) {
    if (bag) {
        void* const memory = gfx::Allocate(self, kProfileFrameSize, GStat_Default_Mem);
        ProfileFrame* const frame = memory ? GFxAmpProfileFrame_ctor(memory) : nullptr;
        EnterCriticalSection(&self->ViewLock);
        TreeVisitor visitor = {frame, self};
        for (size_t i = 0; i < self->FunctionRoots.size; ++i) {
            FuncTreeItem* const root = ((FuncTreeItem**)self->FunctionRoots.items)[i];
            GFxAmpViewStats_UpdateStats(visitor.stats, root->FunctionId, root->EndTime - root->BeginTime, visitor.frame);
            for (size_t child = 0; child < root->ChildCount; ++child)
                FuncTreeItem_Visit_FuncStatsVisitor(root->Children[child], &visitor);
        }
        for (gfx::HashIterator<FunctionStatEntry> it(&self->FunctionTimingMap); !it.IsEnd(); it.Next())
            GFxAmpViewStats_UpdateStats(self, it->FunctionId, it->TotalTime, frame);
        LeaveCriticalSection(&self->ViewLock);
        if (frame)
            RefCountImpl_Release(frame);
    }
    if (reset) {
        EnterCriticalSection(&self->ViewLock);
        gfx::FreeHashTable<sizeof(FunctionStatEntry)>(&self->FunctionTimingMap);
        GArrayDataBase_GPtr_FuncTreeItem_ResizeNoConstruct(&self->FunctionRoots, &self->FunctionRoots, 0);
        self->NextTreeItemId = 0;
        LeaveCriticalSection(&self->ViewLock);
    }
}
