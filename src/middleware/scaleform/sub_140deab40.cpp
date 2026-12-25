// name: GFxAmpViewStats::PushCallstack  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.673; declared void GFxAmpViewStats::PushCallstack(unsigned long,unsigned long,unsigned __int64))
// Notes that a function of ActionScript, or one of the player's own functions, begins. If a function of the game's side of the player is
// the first one, an entry for all of these functions together goes on the stack before it.
#include <windows.h>
#include <string.h>
#include "gfx_amp_stats.h"

extern "C" const char DAT_141a3b338[];  // vtable of FuncTreeItem
extern "C" void GArrayData_GPtr_FuncTreeItem_Resize(gfx::ArrayData* array, void* heapOwner, size_t size);  // 140deb590: Resize; new places are null

static __forceinline FuncTreeItem* NewTreeItem(void* heapOwner) {
    auto* item = (FuncTreeItem*)gfx::Allocate(heapOwner, sizeof(FuncTreeItem), kAmpStatId);
    if (!item)
        return nullptr;
    memset(item, 0, sizeof(*item));
    item->vtbl = DAT_141a3b338;
    item->refCount = 1;
    return item;
}

extern "C" void sub_140deab40(AmpViewStats* self, unsigned swdHandle, unsigned swfOffset, unsigned long long beginTime) {
    EnterCriticalSection(&self->viewLock);
    const bool isObjectInterfaceFunction =
        swdHandle == kNativeFunctions && swfOffset > kBeginOfObjectInterface && swfOffset <= kEndOfObjectInterface;
    if (isObjectInterfaceFunction && self->callstack.size == 0)
        sub_140deab40(self, kNativeFunctions, kBeginOfObjectInterface, beginTime);

    FuncTreeItem* item = NewTreeItem(self);
    item->beginTime = beginTime;
    item->functionId = FunctionId(swdHandle, swfOffset);
    item->treeItemId = ++self->nextTreeItemId;

    GArrayData_GPtr_FuncTreeItem_Resize(&self->callstack, &self->callstack, self->callstack.size + 1);
    FuncTreeItem** top = (FuncTreeItem**)self->callstack.items + self->callstack.size - 1;
    RefCountImpl_AddRef(item);
    *top = item;
    RefCountImpl_Release(item);
    LeaveCriticalSection(&self->viewLock);
}
