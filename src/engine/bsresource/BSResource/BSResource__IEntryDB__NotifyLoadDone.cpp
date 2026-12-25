// BSResource__IEntryDB__NotifyLoadDone: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSResource__IEntryDB__NotifyLoadDone.h
#include "types/BSResource__IEntryDB__NotifyLoadDone.h"
#include <stddef.h>
#include "global_names.h"  // global names
extern "C" char DAT_141a690a8[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_140fc7490  name: BSResource::IEntryDB::NotifyLoadDone::`scalar deleting destructor'  // src: LE_MAP (??_GNotifyLoadDone@IEntryDB@BSResource@@UAEPAXI@Z, matched by vtable slot 0x0 of BSResource::IEntryDB::NotifyLoadDone)
BSResource__IEntryDB__NotifyLoadDone* BSResource__IEntryDB__NotifyLoadDone::Dtor_sub_140fc7490(char flags /* src: GUESS (medium) */) {
    SKD_FN(140fc7490);
    *(void**)this = BSResource_IEntryDB_NotifyLoadDone_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8u);
    return this;  // src: GUESS (low)
}

// sub_140fc74c0  name: `private: virtual void __cdecl IOManager::DoOnPreRunTask(BSTaskThread *) __ptr64'::`2'::Pauser::`scalar deleting destructor'  // src: GUESS (confidence: medium) (by vtable slot: slot 0x0 of BSResource::IEntryDB::NotifyLoadDone; 1 of 1 other sourced functions in this slot have the name)
// NotifyLoadDone scalar deleting dtor: set vptr, optional free(this, 0x10), return this
BSResource__IEntryDB__NotifyLoadDone* BSResource__IEntryDB__NotifyLoadDone::Destruct_140fc74c0(char deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(140fc74c0);
    *(void**)this = BSResource_IEntryDB_NotifyLoadDone_vftable;
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 0x10);
    return this;  // src: GUESS (low)
}
