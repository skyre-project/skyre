// name: hkbSetLocalTimeOfClipGeneratorCommand::~hkbSetLocalTimeOfClipGeneratorCommand  // src: EXE (RTTI: slot 0 of hkbSetLocalTimeOfClipGeneratorCommand's vtable, the deleting destructor)
// sub_1410d1fb0: hkBaseObject init; sets vtable, then optional free/dispatch by flags.
#include "types/hkbSetLocalTimeOfClipGeneratorCommand.h"
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names
#include "havok_b_delete.h"

extern "C" char DAT_141820b98[];

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" hkbSetLocalTimeOfClipGeneratorCommand* sub_1410d1fb0(hkbSetLocalTimeOfClipGeneratorCommand* self, unsigned flags) throw(...) {
    *(void**)self = hkBaseObject_vftable;
    havok::FinishDelete(self, flags, 0x20);
    return self;
}
