// name: hkpConvexPieceStreamData::~hkpConvexPieceStreamData  // src: EXE (RTTI: slot 0 of hkpConvexPieceStreamData's vtable, the deleting destructor)
// Destroys the convex piece stream data and, if the flags say so, frees its memory.
#include "types/hkpConvexPieceStreamData.h"
#include "havok_object.h"

extern "C" void hkpConvexPieceStreamData_dtor_8d9d0(hkpConvexPieceStreamData* self);  // 140b8d9d0: the destructor proper

extern "C" hkpConvexPieceStreamData* sub_140b8daa0(hkpConvexPieceStreamData* self, unsigned flags) throw(...) {
    hkpConvexPieceStreamData_dtor_8d9d0(self);
    return havok::FreeDestroyed(self, flags);
}
