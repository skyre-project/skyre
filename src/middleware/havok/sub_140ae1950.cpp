// name: hkbAttachmentSetup::~hkbAttachmentSetup  // src: EXE (RTTI: slot 0 of hkbAttachmentSetup's vtable, the deleting destructor)
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "types/hkbAttachmentSetup.h"
#include "global_names.h"  // global names
#include "havok_b_delete.h"
extern "C" char DAT_141820b98[];

// hkBaseObject ctor: set vtable; if (flags&1) free-or-virtual-dispatch via TLS manager
// locals: src: GUESS (confidence: high) (named from their use)
extern "C" hkbAttachmentSetup* sub_140ae1950(hkbAttachmentSetup* self, unsigned flags) throw(...) {
    *(void**)self = hkBaseObject_vftable;
    havok::FinishDelete(self, flags, 0x30);
    return self;
}
