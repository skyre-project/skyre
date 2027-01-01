// name: hkpHavokSnapshot::ConvertListener::~ConvertListener  // src: EXE (RTTI: slot 0 of hkpHavokSnapshot::ConvertListener's vtable, the deleting destructor)
// Destroys the convert listener and, if the flags say so, frees its memory.
#include "types/hkpHavokSnapshot__ConvertListener.h"
#include "havok_object.h"

extern "C" void hkpHavokSnapshot_ConvertListener_dtor_97b50(hkpHavokSnapshot__ConvertListener* self);  // 140b97b50: hkpHavokSnapshot::ConvertListener::~ConvertListener

extern "C" hkpHavokSnapshot__ConvertListener* sub_140b983d0(hkpHavokSnapshot__ConvertListener* self, unsigned flags) throw(...) {
    hkpHavokSnapshot_ConvertListener_dtor_97b50(self);
    return havok::FreeDestroyed(self, flags);
}
