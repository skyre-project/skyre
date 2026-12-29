// name: `anonymous namespace'::HavokLink::`scalar deleting destructor'  // src: GUESS (confidence: high) (by vtable slot: slot 0x0 of BSExtraData; 168 of 168 other sourced functions in this slot have the name)
// HavokLink teardown: reset vtables, release refcounted member at +0x10, optional free of size 0x18 when flags&1.
#include "types/NiRefObject.h"
#include "types/_A0x7816fe07__HavokLink.h"
#include "types/bhkRefObject.h"
#include <intrin.h>
#include "global_names.h"  // global names
struct NiAVObject;

extern "C" void bhkWorldObject_SetAVObject(bhkRefObject* self, NiAVObject* target, int id);  // 141047f70
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char DAT_1418290b8[];
extern "C" char DAT_1417e5f20[];

extern "C" _A0x7816fe07__HavokLink* sub_1402f8ee0(_A0x7816fe07__HavokLink* self, char flags) {
    _A0x7816fe07__HavokLink* link = self;  // src: GUESS (medium) alias of self used for field offsets
    *(char**)link = HavokLink_vftable;
    bhkRefObject* held = (bhkRefObject*)self->unk10;  // src: GUESS (medium) refcounted member at +0x10
    if (held) {
        bhkWorldObject_SetAVObject(held, 0, 0);
        NiRefObject* released = (NiRefObject*)self->unk10;  // src: GUESS (medium) reload of +0x10 before clearing
        if (released) {
            self->unk10 = nullptr;
            // refcount drop; last reference runs the object's virtual destructor (slot 1)
            if (_InterlockedExchangeAdd((volatile long*)&released->_refCount, -1) == 1)
                released->DeleteThis();
        }
    }
    NiRefObject* remaining = (NiRefObject*)self->unk10;  // src: GUESS (low) second read of +0x10 after the first release
    if (remaining && _InterlockedExchangeAdd((volatile long*)&remaining->_refCount, -1) == 1)
        remaining->DeleteThis();
    *(char**)link = BSExtraData_vftable;
    if (flags & 1)
        operator_delete_sized(link, 0x18);
    return link;  // src: GUESS (low)
}
