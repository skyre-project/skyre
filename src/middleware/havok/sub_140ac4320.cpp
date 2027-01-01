// name: hkTrackerLayoutHandler::~hkTrackerLayoutHandler  // src: EXE (RTTI: slot 0 of hkTrackerLayoutHandler's vtable, the deleting destructor)
#include "types/hkMemoryAllocator.h"
#include "types/hkTrackerLayoutHandler.h"
#include <windows.h>
#include "global_names.h"  // global names
#include "havok_b_delete.h"

extern "C" char DAT_141820b98[];


extern "C" hkTrackerLayoutHandler* sub_140ac4320(hkTrackerLayoutHandler* self, unsigned flags) throw(...) {
    *(char**)self = hkBaseObject_vftable;
    havok::FinishDelete(self, flags, 0x10);
    return self;
}
