// name: `anonymous namespace'::AudioLoadTask::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of BSTask; the LE vtable of the class has the same number of slots and this function there; 29 of 29 other sourced functions in this slot have the name)
// sub_140cd2a70 -- (deleting) destructor of the anonymous-namespace AudioLoadTask: set vtable, drop the live-task counter
#include "types/QueuedFile.h"
#include "types/_A0x207ffa87__AudioLoadTask.h"
#include <intrin.h>
#include "global_names.h"  // global names
struct QueuedFile;
// Drops the live-task counter, runs the base dtor, and frees the 0x40-byte object when flags&1.
extern "C" char vtbl_141a20348[];
extern "C" volatile long DAT_143273920;
extern "C" void* QueuedFile_dtor_c79a0(QueuedFile* self);  // 140fc79a0
extern "C" void operator_delete_sized(void* p, unsigned long long size);  // 1415a743c

extern "C" _A0x207ffa87__AudioLoadTask* sub_140cd2a70(_A0x207ffa87__AudioLoadTask* self, unsigned int flags) {
    *((void**)self) = vtbl_141a20348;
    _InterlockedDecrement(&AudioLoadTask_uiTaskCount);
    QueuedFile_dtor_c79a0(self);
    if (flags & 1) operator_delete_sized(self, 0x40);
    return self;
}
