// name: hkpReportContactMgr::~hkpReportContactMgr  // src: EXE (RTTI: slot 0 of hkpReportContactMgr's vtable, the deleting destructor)
// Destroys the report contact mgr and, if the flags say so, frees its memory.
#include "types/hkpReportContactMgr.h"
#include "havok_object.h"

extern "C" void hkBaseObject_dtor_7e560(hkpReportContactMgr* self);  // 140b7e560: the destructor proper

extern "C" hkpReportContactMgr* sub_140b7ec80(hkpReportContactMgr* self, unsigned flags) throw(...) {
    hkBaseObject_dtor_7e560(self);
    return havok::FreeDestroyed<0x38>(self, flags);
}
