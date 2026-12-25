// name: `anonymous namespace'::ScriptArchiveRegistered::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of BSTEventSink<BSResource::ArchiveRegisteredEvent>; the LE vtable of the class has the same number of slots and this function there; 1 of 1 other sourced functions in this slot have the name)
#include "types/_A0xd351a927__ScriptArchiveRegistered.h"
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" void BSResource_UnregisterNameFoundEventSink(void* a);  // 140ecf260
extern "C" void BSArchiveReader_dtor(void* self) noexcept;  // 140ec6230
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char DAT_141914320[];
extern "C" char DAT_1417f63d8[];

// ScriptArchiveRegistered scalar dtor: unlink vptr, base dtor, release refcount at +8, optional delete.
extern "C" _A0xd351a927__ScriptArchiveRegistered* sub_140661ee0(_A0xd351a927__ScriptArchiveRegistered* self /* src: GUESS (high) */, char freeSelf /* src: GUESS (medium) */) {
    *(void**)self = ScriptArchiveRegistered_vftable;
    BSResource_UnregisterNameFoundEventSink(self);
    volatile long* refCount = (volatile long*)self->miscArchive;  // src: GUESS (medium) refcount at +8
    if (refCount && _InterlockedExchangeAdd(refCount, -1) == 1) {
        BSArchiveReader_dtor((char*)refCount);
        operator_delete_sized((char*)refCount, 0x50);
    }
    *(void**)self = BSTEventSink_BSResource_ArchiveRegisteredEvent_vftable;
    if ((freeSelf & 1) != 0)
        operator_delete_sized(self, 0x10);
    return self;
}
