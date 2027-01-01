// name: hkpNullContactMgrFactory::~hkpNullContactMgrFactory  // src: EXE (RTTI: slot 0 of hkpNullContactMgrFactory's vtable, the deleting destructor)
#include "types/hkMemoryAllocator.h"
#include "types/hkpNullContactMgrFactory.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names
#include "havok_b_delete.h"
extern "C" char DAT_141820b98[];

// hkBaseObject ctor/dtor: set vptrs, optional free-or-dispatch by flags bit 0/2.
// locals: src: GUESS (confidence: high) (named from their use)
extern "C" hkpNullContactMgrFactory* sub_140b5cb50(hkpNullContactMgrFactory* self, unsigned flags) throw(...) {
    *(void**)&self->contactMgr = hkBaseObject_vftable;
    *(void**)self = hkBaseObject_vftable;
    havok::FinishDelete(self, flags, 0x28);
    return self;
}
