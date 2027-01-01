// name: hkRemoteObjectProcess::~hkRemoteObjectProcess  // src: EXE (RTTI: slot 0 of hkRemoteObjectProcess's vtable, the deleting destructor)
// Destroys the remote object process and, if the flags say so, frees its memory.
#include "types/hkRemoteObjectProcess.h"
#include "havok_object.h"

extern "C" void hkRemoteObjectProcess_dtor_24040(hkRemoteObjectProcess* self);  // 141124040: hkRemoteObjectProcess::~hkRemoteObjectProcess

extern "C" hkRemoteObjectProcess* sub_141124460(hkRemoteObjectProcess* self, unsigned flags) throw(...) {
    hkRemoteObjectProcess_dtor_24040(self);
    return havok::FreeDestroyed(self, flags);
}
